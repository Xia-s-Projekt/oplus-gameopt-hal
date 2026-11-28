/*
 * Singleton.h - the lazy singleton shape used throughout the shipped HAL.
 *
 * Every controller in the shipped binary is a process wide singleton built
 * the same way: a file scope mutex, a file scope pointer, and an inline
 * accessor that locks, constructs on demand and unlocks.  The pattern is
 * visible in the decompilation of every call site, for example
 * GameOptHalService::setCallback():
 *
 *     pthread_mutex_lock(&gMutex);
 *     if (gInstance == nullptr) gInstance = new GameCallBackManager();
 *     inst = gInstance;
 *     pthread_mutex_unlock(&gMutex);
 *
 * The template below reproduces that shape.  It is deliberately not
 * std::call_once: the shipped code uses a real mutex on every access, and the
 * difference is observable under contention.
 */

#pragma once

#include <mutex>
#include <utility>

namespace gopt {

template <typename T>
class Singleton {
public:
    template <typename... Args>
    static T* get(Args&&... args) {
        std::lock_guard<std::mutex> lock(mutex());
        if (instance() == nullptr) {
            instance() = new T(std::forward<Args>(args)...);
        }
        return instance();
    }

private:
    static std::mutex& mutex() {
        static std::mutex m;
        return m;
    }

    static T*& instance() {
        static T* inst = nullptr;
        return inst;
    }
};

}  // namespace gopt
