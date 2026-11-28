/*
 * GameMsgServer.cpp - the internal message bus of the gameopt HAL.
 *
 * Reconstructed from the shipped binary.  handleMessage() is the central
 * dispatch table of the whole service: every notification the framework or
 * the client framework delivers ends up here and is routed to the controller
 * that owns it.
 *
 * The message discriminator (GameMessage::what) values are the `case` labels
 * of the switch.  Three of them are posted by the AIDL entry points:
 *   MSG_TGPA_FPS (1)      notifyTGPAfps()
 *   MSG_SET_GAME_ZONE (5) setKeyThread()
 *   <client supplied>     notifyGameInfo()
 * and the rest come from the framework / perf service.
 *
 * The log strings below are verbatim from the binary; they are the best
 * available documentation of what each branch does.
 */

#include "gameopt/GameMsgServer.h"

#include <cstdlib>
#include <vector>

#include "gameopt/AffinityService.h"
#include "gameopt/CpuControlPanel.h"
#include "gameopt/FrameBudget.h"
#include "gameopt/FrameInsert.h"
#include "gameopt/GameCallBackManager.h"
#include "gameopt/GameHandler.h"
#include "gameopt/GPA.h"
#include "gameopt/MultipleThreadPool.h"
#include "gameopt/GameInfoCenter.h"
#include "gameopt/GameScene.h"
#include "gameopt/GameSceneCenter.h"
#include "gameopt/GameThermalControl.h"
#include "gameopt/GpaCore.h"
#include "gameopt/HighResolution.h"
#include "gameopt/Log.h"
#include "gameopt/LooperThread.h"
#include "gameopt/SceneCenter.h"
#include "gameopt/Singleton.h"
#include "gameopt/TargetFpsDecider.h"
#include "gameopt/TaskManager.h"
#include "gameopt/TempDistributionCenter.h"

namespace gopt {

GameMsgServer* GameMsgServer::getInstance() {
    return Singleton<GameMsgServer>::get();
}

GameMsgServer::GameMsgServer() {
    mLooper = new android::Looper(false);
    mThread = new LooperThread(mLooper);
}

GameMsgServer::~GameMsgServer() = default;

void GameMsgServer::runLoop() {
    if (mThread != nullptr) {
        mThread->run("GameMsgServerLooperThread", 0, 0);
    }
}

void GameMsgServer::sendMsg(const GameMessage& msg) {
    /* The shipped code hands the handler itself to the looper, which means
     * the handler carries the message.  The reconstruction keeps the message
     * inside GameHandler and posts an android::Message that points at it, so
     * that the framework's dispatch reaches GameHandler::handleMessage(). */
    android::sp<GameHandler> handler = new GameHandler(msg);
    android::Message message;
    gameMsgInc(msg.what);
    // OS16 build adaptation: libutils Looper::sendMessage takes the handler
    // explicitly and android::Message is a plain value type here.
    mLooper->sendMessage(handler, message);
}

void GameMsgServer::gameMsgInc(int what) {
    /* Reference counter for a message type; the shipped code keeps one
     * counter per message type and only logs while a type is in flight. */
    std::lock_guard<std::recursive_mutex> lock(mMutex);
    mCounter++;
    (void)what;
}

void GameMsgServer::gameMsgDec(int what) {
    std::lock_guard<std::recursive_mutex> lock(mMutex);
    if (mCounter > 0) {
        mCounter--;
    }
    (void)what;
}

void GameMsgServer::handleMessage(const GameMessage& msg) {
    switch (msg.what) {
        case MSG_TGPA_FPS:
            GAMEOPT_LOGW("handleed TGPA tfps %d to %d", 1, msg.arg1);
            Singleton<TargetFpsDecider>::get()->updateTargetFps(TARGET_FPS_TGPA, msg.arg1);
            Singleton<TaskManager>::get()->resetUpdateInterval();
            break;

        case MSG_TGPA_FPS_ALT:
            break;

        case MSG_SET_GAME_ZONE:
            GAMEOPT_LOGI("set game zone message %s", msg.str1.c_str());
            Singleton<TaskManager>::get()->setGameZone(msg.str1);
            break;

        case MSG_NEW_TARGET_FPS:
            GAMEOPT_LOGW("new target fps message %d", msg.arg1);
            Singleton<TargetFpsDecider>::get()->updateTargetFps(TARGET_FPS_NEW, msg.arg1);
            Singleton<TaskManager>::get()->resetUpdateInterval();
            break;

        case MSG_PACKAGE_SWITCH:
            GAMEOPT_LOGI("package swtich %s", msg.str1.c_str());
            packageSwitch(msg.str1);
            break;

        case MSG_LOG_LEVEL:
            // Diagnostic-only switch. Kept as a no-op in production: verbose
            // logging is controlled solely by the central Rianixia debug prop.
            GAMEOPT_LOGW("loglevel switch %s (runtime level ignored)", msg.str1.c_str());
            break;

        case MSG_NOTIFY_TOP_APP:
            GAMEOPT_LOGI("notify top app %s", msg.str1.c_str());
            Singleton<GpaCore>::get()->notifyTopApp(msg.str1);
            break;

        case MSG_GAME_MODE: {
            int mode = std::stoi(msg.str1);
            switch (mode) {
                case 0:
                    GAMEOPT_LOGW("game mode change to %d: BALANCE", mode);
                    break;
                case 1:
                    GAMEOPT_LOGW("game mode change to %d: POWERSAVE", mode);
                    break;
                case 2:
                    GAMEOPT_LOGW("game mode change to %d: HIGHPERF", mode);
                    break;
                case 3:
                    GAMEOPT_LOGW("game mode change to %d: HIGHPERF XMODE", mode);
                    break;
                default:
                    break;
            }
            break;
        }

        case MSG_NOTIFY_CONFIG:
            GAMEOPT_LOGI("notify config %s", msg.str1.c_str());
            Singleton<GameInfoCenter>::get();
            break;

        case MSG_NOTIFY_SHELL_TEMP: {
            GAMEOPT_LOGI("notify shell temp");
            float temp = std::stof(msg.str1);
            Singleton<GameThermalControl>::get()->notifyTemp(temp);
            Singleton<TempDistributionCenter>::get()->updateTemp(TEMP_SHELL, temp);
            break;
        }

        case MSG_NOTIFY_GAME_QUALITY: {
            GAMEOPT_LOGW("notify game quality");
            int quality = std::stoi(msg.str1);
            Singleton<SceneCenter>::get()->makeSceneChangeRequest(SCENE_GAME_QUALITY, quality);
            break;
        }

        case MSG_GPA_ADJUST_ETHER: {
            GAMEOPT_LOGW("GPA_Adjust: and ether param is %s", msg.str1.c_str());
            GameMessage request;
            request.what = MSG_GPA_ADJUST_ETHER;
            request.str1 = msg.str1;
            Singleton<SceneCenter>::get()->sendMessage(request);
            break;
        }

        case MSG_NOTIFY_GT_MODE: {
            GAMEOPT_LOGW("notify gt mode change");
            int mode = std::stoi(msg.str1);
            Singleton<SceneCenter>::get()->makeSceneChangeRequest(SCENE_GT_MODE, mode);
            break;
        }

        case MSG_NOTIFY_GL_THREAD:
            GAMEOPT_LOGI("notify gl thread info");
            Singleton<GameInfoCenter>::get()->setGLThread(msg.str1);
            break;

        case MSG_GAME_SCENE_SWITCH: {
            GAMEOPT_LOGI("game scene switch, %s", msg.str1.c_str());
            int scene = atoi(msg.str1.c_str());
            Singleton<GameSceneCenter>::get()->gameSceneChange(scene, 0);
            break;
        }

        case MSG_NOTIFY_ACCEL_MODE: {
            GAMEOPT_LOGW("notify accelerator mode change, mode = %s", msg.str1.c_str());
            int mode = std::stoi(msg.str1);
            Singleton<SceneCenter>::get()->makeSceneChangeRequest(SCENE_ACCEL_MODE, mode);
            break;
        }

        case MSG_NOTIFY_PLAYER_COUNT: {
            GAMEOPT_LOGI("notify player count, count = %s", msg.str1.c_str());
            int count = atoi(msg.str1.c_str());
            Singleton<GameSceneCenter>::get()->gameSceneChange(0x3f1, count);
            break;
        }

        case MSG_FRAME_BUDGET_CALIBRATE:
            Singleton<FrameBudget>::get()->calibrateConsumeTime(msg.arg1);
            break;

        case MSG_GAME_HANDLING: {
            GAMEOPT_LOGI(" game handling message:%d data:%s", 0x72, msg.str1.c_str());
            int value = std::stoi(msg.str1);
            Singleton<GameInfoCenter>::get();
            Singleton<GpaCore>::get()->notityFtrcFpsChanged(value);
            break;
        }

        case MSG_NOTIFY_GPA_EVENT:
            GAMEOPT_LOGI("notify gpa event %s", msg.str1.c_str());
            parseGPAEvent(msg.str1);
            break;

        case MSG_NOTIFY_INPUT: {
            GAMEOPT_LOGI("notify input");
            std::vector<std::string> fields;
            std::string separator;
            Singleton<GPA>::get()->splitString(msg.str1, fields, separator);
            std::vector<int> values;
            for (const std::string& field : fields) {
                values.push_back(atoi(field.c_str()));
            }
            Singleton<GameScene>::get()->notifyInputData(std::move(values));
            break;
        }

        case MSG_NOTIFY_FREQ_CONTROL: {
            GAMEOPT_LOGW("notify freq control, status = %s", msg.str1.c_str());
            int status = atoi(msg.str1.c_str());
            if (status != 0) {
                Singleton<GpaCore>::get()->freqControlOn();
            } else {
                Singleton<GpaCore>::get()->freqControlOff();
            }
            break;
        }

        case MSG_NOTIFY_AMBIENT_TEMP: {
            GAMEOPT_LOGI("notify ambient temp");
            float temp = std::stof(msg.str1);
            Singleton<TempDistributionCenter>::get()->updateTemp(TEMP_AMBIENT, temp);
            break;
        }

        case MSG_NOTIFY_DRAWCALL: {
            std::vector<std::string> fields;
            std::string separator;
            Singleton<GPA>::get()->splitString(msg.str1, fields, separator);
            int drawcall = atoi(fields[0].c_str());
            int texture = atoi(fields[1].c_str());
            GAMEOPT_LOGW("GameMsgServer notify drawcall %d  texture %d", drawcall, texture);
            Singleton<GameScene>::get()->notifyDrawcall(drawcall, texture);
            break;
        }

        case MSG_NOTIFY_BIND_PROCESS: {
            GAMEOPT_LOGI("notify bind process %s", msg.str1.c_str());
            std::vector<std::string> fields;
            std::string separator;
            Singleton<GPA>::get()->splitString(msg.str1, fields, separator);
            int pid = std::stoi(fields[0]);
            if (fields.size() > 1) {
                Singleton<AffinityService>::get()->unbindProcess(pid, fields[1]);
            } else {
                std::string name = fields[0];
                Singleton<AffinityService>::get()->bindProcess(pid, name, 0);
            }
            break;
        }

        case MSG_NOTIFY_SR_CHANGE: {
            GAMEOPT_LOGI("notify sr change %s", msg.str1.c_str());
            int value = std::stoi(msg.str1);
            Singleton<SceneCenter>::get()->makeSceneChangeRequest(SCENE_SR_CHANGE, value);
            break;
        }

        case MSG_NOTIFY_EDR_CHANGE: {
            GAMEOPT_LOGI("notify edr change %s", msg.str1.c_str());
            int value = std::stoi(msg.str1);
            Singleton<SceneCenter>::get()->makeSceneChangeRequest(SCENE_EDR_CHANGE, value);
            break;
        }

        case MSG_NOTIFY_REFRESH_RATE: {
            GAMEOPT_LOGI("notify refresh rate %s", msg.str1.c_str());
            int value = std::stoi(msg.str1);
            Singleton<TargetFpsDecider>::get()->updateTargetFps(TARGET_FPS_REFRESH_RATE, value);
            break;
        }

        case MSG_NOTIFY_FRAME_INSERT: {
            int limit = atoi(msg.str1.c_str());
            GAMEOPT_LOGW("notify frame insert limit: %d", limit);
            Singleton<HighResolution>::get()->notifyStateChange(limit);
            break;
        }

        case MSG_CPU_CTRL_SWITCH:
            GAMEOPT_LOGI("CPU_CTRL: switch param is %s", msg.str1.c_str());
            Singleton<CpuControlPanel>::get()->setCpuCtrlPanelState(msg.str1);
            break;

        case MSG_CPU_CTRL_FREQS:
            GAMEOPT_LOGI("CPU_CTRL: freqs param is %s", msg.str1.c_str());
            Singleton<CpuControlPanel>::get()->setCpuCtrlPanelFreqs(msg.str1);
            break;

        case MSG_CPU_CTRL_HIGH_TEMP: {
            GAMEOPT_LOGI("CPU_CTRL: high temp param is %s", msg.str1.c_str());
            int limit = atoi(msg.str1.c_str());
            Singleton<CpuControlPanel>::get()->setLimitHighTemp(limit);
            break;
        }

        case MSG_DATATRACKER_CMD:
            GAMEOPT_LOGW("DataTracker cmd %s", msg.str1.c_str());
            dataTrackerCmd(msg.str1);
            break;

        case MSG_NOTIFY_LOW_POWER_MODE: {
            GAMEOPT_LOGI("notify low power mode change %s", msg.str1.c_str());
            int value = std::stoi(msg.str1);
            Singleton<SceneCenter>::get()->makeSceneChangeRequest(SCENE_LOW_POWER_MODE, value);
            break;
        }

        case MSG_NOTIFY_MODEL_QUALITY: {
            GAMEOPT_LOGI("notify model quality change %s", msg.str1.c_str());
            int value = std::stoi(msg.str1);
            Singleton<SceneCenter>::get()->makeSceneChangeRequest(SCENE_MODEL_QUALITY, value);
            break;
        }

        case MSG_NOTIFY_NETWORK_STATUS: {
            GAMEOPT_LOGI("notify network status %s", msg.str1.c_str());
            int value = std::stoi(msg.str1);
            Singleton<SceneCenter>::get()->makeSceneChangeRequest(SCENE_NETWORK_STATUS, value);
            break;
        }

        case MSG_NOTIFY_CHARGING_STATUS: {
            GAMEOPT_LOGI("notify charging status %s", msg.str1.c_str());
            int value = std::stoi(msg.str1);
            Singleton<SceneCenter>::get()->makeSceneChangeRequest(SCENE_CHARGING_STATUS, value);
            break;
        }

        case MSG_NOTIFY_HIGH_RES_FPS: {
            int limit = atoi(msg.str1.c_str());
            GAMEOPT_LOGW("notify high resolution frame limit: %d", limit);
            Singleton<HighResolution>::get()->notifyStateChange(limit);
            break;
        }

        case MSG_NOTIFY_ETHER_TYPE: {
            GAMEOPT_LOGI("notify ether type %s", msg.str1.c_str());
            Singleton<SceneCenter>::get()->makeSceneChangeRequest(SCENE_ETHER_TYPE, 0);
            Singleton<SceneCenter>::get()->makeSceneChangeRequest(SCENE_ETHER_TYPE, 1);
            break;
        }

        case MSG_FOREGROUND:
            GAMEOPT_LOGW(" %s foreground", msg.str1.c_str());
            gameForeGround(msg.str1, true, msg.str2);
            break;

        case MSG_BACKGROUND:
            GAMEOPT_LOGW(" %s background", msg.str1.c_str());
            gameBackGround();
            break;

        case MSG_NEW_GAME_FOREGROUND:
            GAMEOPT_LOGW("new game switch to foreground %s", msg.str1.c_str());
            gameForeGround(msg.str1, true, msg.str2);
            break;

        case MSG_PIP_OPEN:
            Singleton<SceneCenter>::get()->makeSceneChangeRequest(SCENE_SWITCH, 1);
            break;

        case MSG_PIP_CLOSE:
            GAMEOPT_LOGW("pip close");
            Singleton<SceneCenter>::get()->makeSceneChangeRequest(SCENE_SWITCH, 0);
            Singleton<TaskManager>::get()->resetUpdateInterval();
            break;

        default:
            GAMEOPT_LOGE("unknow message %d", msg.what);
            break;
    }

    gameMsgDec(msg.what);
}

void GameMsgServer::gameForeGround(const std::string& package, bool isGame,
                                    const std::string& reason) {
    (void)isGame;
    (void)reason;
    (void)package;
}

void GameMsgServer::gameBackGround() {}

void GameMsgServer::packageSwitch(std::string package) {
    (void)package;
}

void GameMsgServer::parseGPAEvent(const std::string& event) {
    (void)event;
}

void GameMsgServer::dataTrackerCmd(const std::string& cmd) {
    (void)cmd;
}

void GameMsgServer::frameBufferProduceNotification(int surfaceId, int64_t produceTime) {
    /* Two work items are posted to the shared worker pool: the first carries
     * the produce timestamp (work id 1), the second the surface id and the
     * timestamp (work id 0x10). */
    MultipleThreadPool* pool = Singleton<MultipleThreadPool>::get(0x11);
    pool->submitWorkWithID([produceTime]() { (void)produceTime; }, 1);
    pool->submitWorkWithID([surfaceId, produceTime]() {
        (void)surfaceId;
        (void)produceTime;
    }, 0x10);
}

}  // namespace gopt
