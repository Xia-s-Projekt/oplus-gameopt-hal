/*
 * MultipleThreadPool.h - the shared worker pool of the gameopt HAL.
 *
 * Reconstructed from the shipped binary.  Layout recovered from
 * MultipleThreadPool::MultipleThreadPool(int):
 *
 *   0x00 vtable
 *   0x08 .. 0x28   unused / padding
 *   0x28 WorkQueue* mQueues          (array of mThreadCount entries, 0x90 bytes each)
 *   0x30 WorkQueue* mQueueCursor
 *   0x38 WorkQueue* mQueueEnd
 *   0x40 std::vector<std::thread> mThreads (begin / end / capacity at 0x48 / 0x50)
 *   0x58 android::VectorImpl          (capacity 0x80)
 *   0x68 uint32_t                     mQueueSize
 *   0x78 std::weak_ptr
 *   0x88 int32_t                      mThreadCount
 *   0x8c bool                         mDelayEnabled
 *
 * The pool is created with 17 requested workers, but the constructor clamps
 * that to cpuCount / 3 - the shipped code computes the available CPU count
 * from a vector of cpu ids and divides it by three before taking the
 * minimum with the request.
 */

#pragma once

#include <cstdint>
#include <functional>
#include <mutex>
#include <queue>
#include <thread>
#include <vector>

namespace gopt {

class MultipleThreadPool {
public:
    /** Work id meaning "pick a worker at random". */
    static constexpr int kRandomWorker = -1;

    explicit MultipleThreadPool(int requestedThreads);
    ~MultipleThreadPool();

    /** Starts the worker threads. */
    void initThreads();

    /** Submits a job.  Returns 0 on success and -1 when the job was rejected. */
    int submitWorkWithID(std::function<void()> work, int workerId);

    void enableDelay();
    void disableDelay();

    /** Pins the current thread as the UX thread inside the pool. */
    void setUxTask();

    int threadCount() const { return mThreadCount; }

private:
    struct WorkQueue {
        std::mutex mutex;
        std::queue<std::function<void()>> jobs;
    };

    void workerLoop(int index);

    std::vector<WorkQueue*> mQueues;
    std::vector<std::thread> mThreads;
    std::mutex mDelayMutex;
    bool mDelayEnabled = false;
    int32_t mThreadCount = 0;
};

}  // namespace gopt
