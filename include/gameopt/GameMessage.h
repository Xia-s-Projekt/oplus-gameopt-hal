/*
 * GameMessage.h - internal message envelope of the OPlus gameopt HAL.
 *
 * Reconstructed from vendor.oplus.hardware.gameopt-service
 * (sha256 80f0d63ec1113cdf1dbbac98f9bc49332ec2d347c475ee4f895ffd77269eb0da).
 *
 * The layout below is not a guess: GameHandler::GameHandler(GameMessage const&)
 * copies the message field by field into an embedded copy, which pins every
 * offset:
 *
 *   msg+0x00 -> handler+0x10   (8 bytes)   what / arg1
 *   msg+0x08 -> handler+0x18   (8 bytes)   arg2 / arg3
 *   msg+0x10 -> handler+0x20   (8 bytes)
 *   msg+0x18 -> handler+0x28   (8 bytes)
 *   msg+0x20 -> handler+0x30   (24 bytes)  std::function<void()> manager+invoker
 *   msg+0x50 -> handler+0x60   (24 bytes)  std::string str1
 *   msg+0x68 -> handler+0x78   (24 bytes)  std::string str2
 *
 * so sizeof(GameMessage) == 0x80 and handleMessage() reads the discriminator
 * with `*(int32_t*)param_1` and the primary payload with `param_1 + 0x50`.
 */

#pragma once

#include <cstdint>
#include <functional>
#include <string>

namespace gopt {

/**
 * Message discriminator (GameMessage::what).
 *
 * The numeric values are the `case` labels of
 * GameMsgServer::handleMessage(GameMessage const&) and are load bearing: the
 * very same numbers are what the AIDL entry points inject into the bus, e.g.
 * GameOptHalService::setKeyThread() posts what = 5 and
 * GameOptHalService::notifyTGPAfps() posts what = 1.
 */
enum GameMessageType : int32_t {
    /* --- posted by the AIDL entry points ------------------------------- */
    MSG_TGPA_FPS = 1,           // "handleed TGPA tfps %d to %d"
    MSG_TGPA_FPS_ALT = 2,       // second fps related slot, handler has no body
    MSG_SET_GAME_ZONE = 5,      // "set game zone message %s"  <- setKeyThread()
    MSG_NEW_TARGET_FPS = 10,    // "new target fps message %d"

    /* --- posted by the framework / perf service ------------------------- */
    MSG_PACKAGE_SWITCH = 100,   // "package swtich %s"
    MSG_LOG_LEVEL = 101,        // "loglevel switch %s"
    MSG_NOTIFY_TOP_APP = 102,   // "notify top app %s"
    MSG_GAME_MODE = 103,        // BALANCE / POWERSAVE / HIGHPERF / HIGHPERF XMODE
    MSG_NOTIFY_CONFIG = 104,    // "notify config %s"
    MSG_NOTIFY_SHELL_TEMP = 105,// "notify shell temp"
    MSG_NOTIFY_GAME_QUALITY = 106,
    MSG_GPA_ADJUST_ETHER = 107, // "GPA_Adjust: and ether param is %s"
    MSG_NOTIFY_GT_MODE = 108,   // "notify gt mode change"
    MSG_NOTIFY_GL_THREAD = 109, // "notify gl thread info"
    MSG_GAME_SCENE_SWITCH = 110,// "game scene switch, %s"
    MSG_NOTIFY_ACCEL_MODE = 111,// "notify accelerator mode change, mode = %s"
    MSG_NOTIFY_PLAYER_COUNT = 112,
    MSG_FRAME_BUDGET_CALIBRATE = 113,
    MSG_GAME_HANDLING = 114,    // " game handling message:%d data:%s"
    MSG_NOTIFY_GPA_EVENT = 115, // "notify gpa event %s"
    MSG_NOTIFY_INPUT = 116,     // "notify input"
    MSG_NOTIFY_FREQ_CONTROL = 117,
    MSG_NOTIFY_AMBIENT_TEMP = 118,
    MSG_NOTIFY_DRAWCALL = 119,  // "GameMsgServer notify drawcall %d  texture %d"
    MSG_NOTIFY_BIND_PROCESS = 120,
    MSG_NOTIFY_SR_CHANGE = 121, // "notify sr change %s"
    MSG_NOTIFY_EDR_CHANGE = 122,// "notify edr change %s"
    MSG_NOTIFY_REFRESH_RATE = 123,
    MSG_NOTIFY_FRAME_INSERT = 124,
    MSG_CPU_CTRL_SWITCH = 125,  // "CPU_CTRL: switch param is %s"
    MSG_CPU_CTRL_FREQS = 126,   // "CPU_CTRL: freqs param is %s"
    MSG_CPU_CTRL_HIGH_TEMP = 127,
    MSG_DATATRACKER_CMD = 128,  // "DataTracker cmd %s"
    MSG_NOTIFY_LOW_POWER_MODE = 129,
    MSG_NOTIFY_MODEL_QUALITY = 130,
    MSG_NOTIFY_NETWORK_STATUS = 132,
    MSG_NOTIFY_CHARGING_STATUS = 133,
    MSG_NOTIFY_HIGH_RES_FPS = 134,
    MSG_NOTIFY_ETHER_TYPE = 135,

    /* --- lifecycle ------------------------------------------------------ */
    MSG_FOREGROUND = 400,       // " %s foreground"
    MSG_BACKGROUND = 401,       // " %s background"
    MSG_NEW_GAME_FOREGROUND = 402,
    MSG_PIP_OPEN = 403,
    MSG_PIP_CLOSE = 404,        // "pip close"
};

/**
 * Internal message envelope.
 *
 * The struct is 0x80 bytes with the field offsets listed at the top of this
 * file. `func` is the cancellation hook: a producer that installs one gets it
 * invoked when the message is dropped ("empty cancel function" /
 * "cannot erase event" in the log strings).
 */
struct GameMessage {
    int32_t what = 0;                       // 0x00 GameMessageType
    int32_t arg1 = 0;                       // 0x04 primary integer argument
    int32_t arg2 = 0;                       // 0x08 secondary integer argument
    int32_t arg3 = 0;                       // 0x0c tertiary integer argument
    int64_t arg4 = 0;                       // 0x10 64-bit argument
    int64_t arg5 = 0;                       // 0x18 64-bit argument
    std::function<void()> func;             // 0x20 cancellation hook
    std::string str1;                       // 0x50 primary payload
    std::string str2;                       // 0x68 secondary payload
};

static_assert(sizeof(GameMessage) == 0x80, "GameMessage layout is pinned by the binary");

}  // namespace gopt
