/*
 * GameOptHalService.cpp - implementation of the gameopt AIDL service.
 *
 * Reconstructed from the shipped binary
 *   erofs/vendor/bin/hw/vendor.oplus.hardware.gameopt-service
 *   sha256 80f0d63ec1113cdf1dbbac98f9bc49332ec2d347c475ee4f895ffd77269eb0da
 *
 * Every method here is thin: the HAL is a message bus front end.  The
 * constructor wires up the shared worker pool, and each AIDL call turns into
 * either a message on that bus or a direct call into a controller singleton.
 *
 * Singletons in this binary are all built the same way - a file scope mutex,
 * a file scope pointer, and a lazy accessor that locks, constructs on demand
 * and unlocks.  The helper below reproduces that shape.
 */

#include "gameopt/GameOptHalService.h"

#include <android/binder_process.h>


#include "gameopt/Boost.h"
#include "gameopt/FreqControl.h"
#include "gameopt/GameCallBackManager.h"
#include "gameopt/GameMessage.h"
#include "gameopt/GameMsgServer.h"
#include "gameopt/Log.h"
#include "gameopt/Singleton.h"
#include "gameopt/MultipleThreadPool.h"

namespace aidl::vendor::oplus::hardware::gameopt::implementation {



GameOptHalService::GameOptHalService() {
    GAMEOPT_LOGI("new GameOptHalService.");

    /* The frequency controller is created eagerly and immediately released:
     * the shipped code calls FreqControl::deleteController() right after the
     * singleton is materialised, which resets the controller but keeps the
     * instance alive for later use. */
    gopt::Singleton<gopt::FreqControl>::get()->deleteController();

    /* The worker pool is a process wide singleton with 17 worker threads
     * (MultipleThreadPool::MultipleThreadPool(0x11)).  It is created here and
     * its threads are started immediately. */
    auto pool = gopt::Singleton<gopt::MultipleThreadPool>::get(0x11);
    pool->initThreads();
}

GameOptHalService::~GameOptHalService() {
    GAMEOPT_LOGI("GameOptHalService destructor.");
}

ndk::ScopedAStatus GameOptHalService::setKeyThread(const std::string& keyThread) {
    GAMEOPT_LOGI("setKeyThread: %s", keyThread.c_str());

    if (keyThread.empty()) {
        GAMEOPT_LOGE("invalid params");
        return ndk::ScopedAStatus::ok();
    }

    /* The message carries what = MSG_SET_GAME_ZONE (5) and the thread name as
     * its payload; the bus forwards it to TaskManager::setGameZone(). */
    gopt::GameMessage msg;
    msg.what = gopt::MSG_SET_GAME_ZONE;
    msg.arg1 = -1;
    msg.str1 = keyThread;

    gopt::GameMsgServer::getInstance()->sendMsg(msg);
    return ndk::ScopedAStatus::ok();
}

ndk::ScopedAStatus GameOptHalService::notifySFBufferProduced(int32_t surfaceId,
                                                             int64_t produceTime) {
    /* The boost controller keeps the frame timing of the produced surface. */
    gopt::Singleton<gopt::Boost>::get()->setTimeStamp(produceTime);
    gopt::Singleton<gopt::Boost>::get()->setBufferNum(surfaceId);

    gopt::GameMsgServer::getInstance()->frameBufferProduceNotification(surfaceId, produceTime);
    return ndk::ScopedAStatus::ok();
}

ndk::ScopedAStatus GameOptHalService::notifyGameInfo(int32_t type, const std::string& jsonData) {
    GAMEOPT_LOGI("notifyGameInfo type:%d, jsonData %s", type, jsonData.c_str());

    /* The client supplied type becomes the message discriminator, the JSON
     * becomes the payload. */
    gopt::GameMessage msg;
    msg.what = type;
    msg.str1 = jsonData;

    gopt::GameMsgServer::getInstance()->sendMsg(msg);
    return ndk::ScopedAStatus::ok();
}

ndk::ScopedAStatus GameOptHalService::notifyTGPAfps(int32_t tgpaId, int32_t* _aidl_return) {
    GAMEOPT_LOGI("notifyTGPAfps targetFps:%d", tgpaId);

    gopt::GameMessage msg;
    msg.what = gopt::MSG_TGPA_FPS;
    msg.arg1 = tgpaId;

    gopt::GameMsgServer::getInstance()->sendMsg(msg);

    if (_aidl_return != nullptr) {
        *_aidl_return = 0;
    }
    return ndk::ScopedAStatus::ok();
}

ndk::ScopedAStatus GameOptHalService::setCallback(const std::shared_ptr<IGameCallback>& callback,
                                                  int32_t* _aidl_return) {
    GAMEOPT_LOGI("GameOptHalService setCallback");

    int32_t result = 0;
    if (callback == nullptr) {
        GAMEOPT_LOGE("gameopthalservice::setCallback get nullptr");
        result = -1;
    } else {
        gopt::GameCallBackManager::getInstance()->registerCallBack(callback);
    }

    if (_aidl_return != nullptr) {
        *_aidl_return = result;
    }
    return ndk::ScopedAStatus::ok();
}

ndk::ScopedAStatus GameOptHalService::unsetCallback(const std::shared_ptr<IGameCallback>& callback,
                                                    int32_t* _aidl_return) {
    GAMEOPT_LOGI("GameOptHalService unsetCallback");

    int32_t result = 0;
    if (callback == nullptr) {
        GAMEOPT_LOGI("gameopthalservice::unsetcallback get nullptr");
        result = -1;
    }

    if (_aidl_return != nullptr) {
        *_aidl_return = result;
    }
    return ndk::ScopedAStatus::ok();
}

}  // namespace aidl::vendor::oplus::hardware::gameopt::implementation
