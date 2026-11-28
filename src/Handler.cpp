/*
 * Handler.cpp - the gameopt message queue.
 *
 * Reconstructed from the shipped binary.
 *
 * The queue is a vector of GameMessage objects.  dispatchOnce() takes the
 * current time, moves every message whose delivery timestamp has passed
 * into a local vector and then hands them to the callback outside the lock.
 * The delivery timestamp lives at offset 0x18 of GameMessage, which the
 * decompilation shows as `msg + 0x18 - now`.
 */

#include "gameopt/Handler.h"

#include <sys/time.h>
#include <vector>

#include "gameopt/Log.h"

namespace gopt {

namespace {

/** Milliseconds since the epoch, the clock the shipped code compares against. */
int64_t nowMs() {
    struct timespec ts;
    clock_gettime(CLOCK_REALTIME, &ts);
    return static_cast<int64_t>(ts.tv_sec) * 1000 + ts.tv_nsec / 1000000;
}

}  // namespace

Handler::Handler(const char* name, const android::sp<HandlerCallback>& callback) {
    mWakeSource = android::String8("noWakeSource");
    mCallback = callback;
    mLooper = new android::Looper(false);
    GAMEOPT_LOGI("HandlerThread create");
    (void)name;
}

Handler::~Handler() = default;

void Handler::dispatchOnce() {
    std::vector<GameMessage> due;

    {
        std::lock_guard<std::mutex> lock(mMutex);
        const int64_t now = nowMs();
        for (auto it = mMessages.begin(); it != mMessages.end();) {
            if (it->arg5 <= now) {
                due.push_back(*it);
                it = mMessages.erase(it);
            } else {
                ++it;
            }
        }
    }

    for (const GameMessage& msg : due) {
        if (mCallback != nullptr) {
            mCallback->onMessage(msg);
        }
    }
}

void Handler::wake(const android::String8& source) {
    {
        std::lock_guard<std::mutex> lock(mMutex);
        mWakeSource = source;
        mWakeCount++;
    }
    mLooper->wake();
}

void Handler::sendMessage(GameMessage& msg) {
    sendMessageAtTime(msg, 0);
}

void Handler::sendMessageDelayed(GameMessage& msg, int64_t delayMs) {
    sendMessageAtTime(msg, nowMs() + delayMs);
}

void Handler::sendMessageAtTime(GameMessage& msg, int64_t whenMs) {
    {
        std::lock_guard<std::mutex> lock(mMutex);
        msg.arg5 = whenMs;
        mMessages.push_back(msg);
    }
    mLooper->wake();
}

int Handler::removeMessage(int what) {
    std::lock_guard<std::mutex> lock(mMutex);
    for (auto it = mMessages.begin(); it != mMessages.end();) {
        if (it->what == what) {
            GAMEOPT_LOGI("remove message, what = %d", what);
            it = mMessages.erase(it);
        } else {
            ++it;
        }
    }
    return 0;
}

void Handler::clear() {
    std::lock_guard<std::mutex> lock(mMutex);
    mMessages.clear();
}

}  // namespace gopt
