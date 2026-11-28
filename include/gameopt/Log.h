/*
 * Log.h - logging shim used across the gameopt HAL.
 *
 * The shipped binary gated its INFO/WARN lines on a runtime global set by a
 * "loglevel switch" message. That per-binary knob has been replaced by the
 * one central Rianixia debug property (see DebugGate.h). ERROR/FATAL lines
 * stay unconditional.
 *
 * Numeric priorities used here (raw __android_log_print values):
 *   3 = INFO, 4 = WARN, 5 = ERROR, 6 = FATAL.
 * INFO and WARN are gated; ERROR/FATAL always reach logcat.
 */

#pragma once

#include <android/log.h>

#include "gameopt/DebugGate.h"

namespace gopt {

/** Log tag used by every message in the shipped service. */
static constexpr const char* kLogTag = "gameoptHal";

/**
 * Emits a log line. INFO/WARN require the central debug prop; ERROR/FATAL
 * are genuine failures and are never silenced.
 */
#define GAMEOPT_LOG(prio, ...)                                        \
    do {                                                              \
        if ((prio) <= 4 && !::gopt::debugEnabled()) break;            \
        __android_log_print((prio), ::gopt::kLogTag, __VA_ARGS__);     \
    } while (0)

#define GAMEOPT_LOGI(...) GAMEOPT_LOG(3, __VA_ARGS__)
#define GAMEOPT_LOGW(...) GAMEOPT_LOG(4, __VA_ARGS__)
#define GAMEOPT_LOGE(...) GAMEOPT_LOG(5, __VA_ARGS__)
#define GAMEOPT_LOGF(...) GAMEOPT_LOG(6, __VA_ARGS__)

}  // namespace gopt
