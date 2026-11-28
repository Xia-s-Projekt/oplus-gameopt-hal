/*
 * Handler.h - the gameopt message queue and its worker thread.
 *
 * Reconstructed from the shipped binary.  Layout recovered from
 * gameopt::Handler::Handler(const char*, const sp<HandlerCallback>&):
 *
 *   0x00 vtable
 *   0x08 pthread_mutex_t             mMutex   (0x08..0x30)
 *   0x30 sp<Looper>                  mLooper
 *   0x38 android::String8            mWakeSource  ("noWakeSource" initially)
 *   0x40 int32_t                     mWakeCount
 *   0x48 sp<HandlerThread>           mThread
 *   0x58 android::VectorImpl         mMessages (objects at 0x60, count at 0x68,
 *                                               capacity 0x80)
 *
 * The vector holds GameMessage objects of 0x80 bytes each, which is how the
 * GameMessage size was pinned.
 */

#pragma once

#include <cstdint>
#include <mutex>
#include <vector>
#include <string>

// OS16 build adaptation: libutils owns Looper/sp; the donor's private
// android/handler.h is not present in this ROM's headers.
#include <utils/Looper.h>
#include <utils/RefBase.h>
#include <utils/Thread.h>
#include <utils/String8.h>

#include "gameopt/GameMessage.h"

namespace gopt {

// The donor's HandlerThread was only forward-declared; android::sp<> needs a
// complete type for its destructor. No call site instantiates it.
class HandlerThread : public android::Thread {
public:
    explicit HandlerThread(const char* name) : mName(name) {}

protected:
    bool threadLoop() override { return false; }

private:
    const char* mName;
};
class HandlerCallback;

/** Callback invoked by the handler thread. */
class HandlerCallback : public android::RefBase {
public:
    virtual ~HandlerCallback() = default;
    virtual void onMessage(const GameMessage& msg) = 0;
};

class Handler {
public:
    Handler(const char* name, const android::sp<HandlerCallback>& callback);
    virtual ~Handler();

    /** Moves every message whose delivery time has passed to the callback. */
    void dispatchOnce();

    /** Wakes the looper and records where the wakeup came from. */
    void wake(const android::String8& source);

    virtual void sendMessage(GameMessage& msg);
    virtual void sendMessageDelayed(GameMessage& msg, int64_t delayMs);
    virtual void sendMessageAtTime(GameMessage& msg, int64_t whenMs);

    /** Removes every queued message with the given discriminator. */
    int removeMessage(int what);

    /** Drops every queued message. */
    void clear();

    const android::String8& wakeSource() const { return mWakeSource; }

private:
    std::mutex mMutex;
    android::sp<android::Looper> mLooper;
    android::String8 mWakeSource;
    int32_t mWakeCount = 0;
    android::sp<HandlerThread> mThread;
    android::sp<HandlerCallback> mCallback;
    std::vector<GameMessage> mMessages;
};

}  // namespace gopt
