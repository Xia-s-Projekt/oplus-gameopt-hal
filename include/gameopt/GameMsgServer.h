/*
 * GameMsgServer.h - the internal message bus of the gameopt HAL.
 *
 * Reconstructed from the shipped binary.  Layout recovered from
 * GameMsgServer::GameMsgServer():
 *
 *   0x00 std::recursive_mutex   (0x00..0x30, recursive count at 0x28)
 *   0x30 sp<Looper>             mLooper
 *   0x38 sp<LooperThread>       mThread
 *   0x40 std::weak_ptr          mWeakA (control block at 0x48)
 *   0x50 std::weak_ptr          mWeakB (control block at 0x60)
 *   0x68 uint64_t               mCounter
 *
 * The class is a singleton in the shipped binary: every user goes through a
 * file scope mutex plus a file scope pointer.  GameMsgServer::getInstance()
 * reproduces that.
 */

#pragma once

#include <cstdint>
#include <mutex>
#include <string>

// OS16 build adaptation: the donor's android/handler.h pulled in libutils
// types; this ROM exposes them through utils/Looper.h and utils/RefBase.h.
#include <utils/Looper.h>
#include <utils/RefBase.h>

#include "gameopt/GameMessage.h"

namespace gopt {

class LooperThread;

class GameMsgServer {
public:
    static GameMsgServer* getInstance();

    GameMsgServer();
    ~GameMsgServer();

    /** Starts the looper thread.  Called once from main(). */
    void runLoop();

    /** Posts a message onto the bus. */
    void sendMsg(const GameMessage& msg);

    /** Dispatches a message.  Runs on the looper thread. */
    void handleMessage(const GameMessage& msg);

    /** Reference counter for a message type, incremented on entry. */
    void gameMsgInc(int what);

    /** Reference counter for a message type, decremented on exit. */
    void gameMsgDec(int what);

    /** The foreground package changed. */
    void gameForeGround(const std::string& package, bool isGame, const std::string& reason);

    /** The background package changed. */
    void gameBackGround();

    /** The top application changed. */
    void packageSwitch(std::string package);

    /** A GPA event from the framework. */
    void parseGPAEvent(const std::string& event);

    /** A DataTracker command. */
    void dataTrackerCmd(const std::string& cmd);

    /** A surface buffer was produced. */
    void frameBufferProduceNotification(int surfaceId, int64_t produceTime);

private:
    std::recursive_mutex mMutex;
    android::sp<android::Looper> mLooper;
    android::sp<LooperThread> mThread;
    std::weak_ptr<void> mWeakA;
    std::weak_ptr<void> mWeakB;
    uint64_t mCounter;
};

}  // namespace gopt
