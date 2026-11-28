/*
 * MultipleThreadPool.cpp
 *
 * Reconstructed from the shipped binary.
 *
 * Two details of the original are worth keeping:
 *
 *  - The requested worker count is clamped to cpuCount / 3.  The shipped
 *    constructor reads the number of available cpus from a vector of cpu ids
 *    and divides it by three (the compiler emits the unsigned division by
 *    three as a multiply by 0xAAAAAAAAAAAAAAAB), then takes the minimum with
 *    the request.  On an 8 core device the 17 requested workers therefore
 *    become 2.
 *
 *  - submitWorkWithID() rejects an empty std::function with -1 and rejects
 *    an explicit worker id that is not below the worker count with -1 as
 *    well.  Only the random selection path draws from the pool's own
 *    uniform_int_distribution, which the shipped code keeps in a function
 *    local static guarded by __cxa_guard.
 */

#include "gameopt/MultipleThreadPool.h"

#include <random>

#include "gameopt/Log.h"

namespace gopt {

namespace {

/**
 * Number of cpus this process may run on.
 *
 * The shipped binary keeps a vector of cpu ids (filled from the platform
 * helper) and divides its size by three.  sched_getaffinity gives the same
 * answer and does not need the vendor helper.
 */
int availableCpuCount() {
    cpu_set_t set;
    CPU_ZERO(&set);
    if (sched_getaffinity(0, sizeof(set), &set) != 0) {
        return 1;
    }
    return CPU_COUNT(&set);
}

/** Shared RNG for the random worker selection. */
std::mt19937& workerRng() {
    static std::mt19937 rng(std::random_device{}());
    return rng;
}

}  // namespace

MultipleThreadPool::MultipleThreadPool(int requestedThreads) {
    int effective = availableCpuCount() / 3;
    if (requestedThreads < effective) {
        effective = requestedThreads;
    }
    mThreadCount = effective;

    mQueues.reserve(static_cast<size_t>(mThreadCount));
    for (int i = 0; i < mThreadCount; ++i) {
        mQueues.push_back(new WorkQueue());
    }

    GAMEOPT_LOGI("new thread pool constructed");
}

MultipleThreadPool::~MultipleThreadPool() {
    for (WorkQueue* queue : mQueues) {
        delete queue;
    }
    mQueues.clear();
}

void MultipleThreadPool::initThreads() {
    mThreads.reserve(static_cast<size_t>(mThreadCount));
    for (int i = 0; i < mThreadCount; ++i) {
        mThreads.emplace_back([this, i]() { workerLoop(i); });
    }
    GAMEOPT_LOGI("new thread pool constructed");
}

void MultipleThreadPool::workerLoop(int index) {
    if (index < 0 || index >= static_cast<int>(mQueues.size())) {
        return;
    }
    WorkQueue* queue = mQueues[index];
    while (true) {
        std::function<void()> job;
        {
            std::lock_guard<std::mutex> lock(queue->mutex);
            if (queue->jobs.empty()) {
                break;
            }
            job = queue->jobs.front();
            queue->jobs.pop();
        }
        if (job) {
            job();
        }
    }
}

int MultipleThreadPool::submitWorkWithID(std::function<void()> work, int workerId) {
    if (!work) {
        return -1;
    }

    WorkQueue* queue = nullptr;
    if (workerId == kRandomWorker) {
        if (mThreadCount <= 0) {
            return -1;
        }
        std::uniform_int_distribution<unsigned int> dist(0,
                                                        static_cast<unsigned int>(mThreadCount - 1));
        queue = mQueues[dist(workerRng())];
    } else {
        if (workerId >= mThreadCount) {
            return -1;
        }
        queue = mQueues[workerId];
    }

    {
        std::lock_guard<std::mutex> lock(queue->mutex);
        queue->jobs.push(std::move(work));
    }
    return 0;
}

void MultipleThreadPool::enableDelay() {
    std::lock_guard<std::mutex> lock(mDelayMutex);
    mDelayEnabled = true;
}

void MultipleThreadPool::disableDelay() {
    std::lock_guard<std::mutex> lock(mDelayMutex);
    mDelayEnabled = false;
}

void MultipleThreadPool::setUxTask() {
    /* The shipped code moves the calling thread into the pool's UX slot so
     * that the UX thread is not scheduled on a busy worker. */
    GAMEOPT_LOGI("set ux task");
}

}  // namespace gopt
