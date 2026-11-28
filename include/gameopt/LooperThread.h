/*
 * LooperThread.h - android::Thread that drives an android::Looper.
 *
 * Recovered from the shipped binary.  Layout:
 *   0x88 sp<Looper>  mLooper
 *   0x90 RefBase
 *
 * The class exists so that a Looper can be owned by a thread that outlives
 * the object that created it.  The shipped GameMsgServer and gameopt::Handler
 * both use it.
 */

#pragma once

#include <utils/Looper.h>
#include <utils/RefBase.h>
#include <utils/Thread.h>

namespace gopt {

class LooperThread : public android::Thread {
public:
    explicit LooperThread(const android::sp<android::Looper>& looper) : mLooper(looper) {}
    ~LooperThread() override;

protected:
    bool threadLoop() override;

private:
    android::sp<android::Looper> mLooper;
};

}  // namespace gopt
