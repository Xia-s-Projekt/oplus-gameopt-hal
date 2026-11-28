/*
 * LooperThread.cpp
 *
 * Reconstructed from the shipped binary.  threadLoop() polls the looper with
 * an infinite timeout and reports the two failure statuses the shipped code
 * knows about:
 *
 *   -4  Looper::POLL_ERROR
 *   otherwise  "Looper::pollOnce() returned unknown status %d"
 */

#include "gameopt/LooperThread.h"

#include "gameopt/Log.h"

namespace gopt {

LooperThread::~LooperThread() = default;

bool LooperThread::threadLoop() {
    android::sp<android::Looper> looper = mLooper;
    if (looper == nullptr) {
        return false;
    }

    int result = looper->pollOnce(-1, nullptr, nullptr, nullptr);
    if (result == -4) {
        GAMEOPT_LOGF("Looper::POLL_ERROR", result);
    } else if (result != 0) {
        GAMEOPT_LOGF("Looper::pollOnce() returned unknown status %d", result);
    }

    return mLooper != nullptr;
}

}  // namespace gopt
