/*
 * Log.h - logging shim used across the gameopt HAL.
 *
 * The shipped binary logs through android_log_write() with the fixed tag
 * "gameoptHal" and a level gate stored in a single global (DAT_001f0800 in the
 * decompilation). The gate is checked with `0 < gate` before INFO level logs
 * and `-1 < gate` before ERROR level logs, i.e. the global is a log level
 * where higher means more verbose, and the binary is compiled against a
 * logging macro that looks like:
 *
 *     ALOG_LOG(level, "gameoptHal") << "...";
 *
 * The numeric priorities observed in the binary are
 *   3 = INFO, 4 = WARN, 5 = ERROR, 6 = FATAL
 * (android_log_write priorities are 3..7, so these are the raw prio values
 * passed to __android_log_print).
 */

#pragma once

#include <android/log.h>

namespace gopt {

/** Log tag used by every message in the shipped service. */
static constexpr const char* kLogTag = "gameoptHal";

/**
 * Global verbosity gate. The binary keeps it in one global word and compares
 * it with 0 / -1 before emitting a log line, so a lower value silences the
 * service. It is settable at runtime (the "loglevel switch %s" message).
 */
extern int gLogLevel;

/** Emits a log line when the current level allows it. */
#define GAMEOPT_LOG(prio, ...)                             \
    do {                                                   \
        if ((prio) >= 4 ? (-1 < ::gopt::gLogLevel)     \
                        : (0 < ::gopt::gLogLevel)) {    \
            __android_log_print((prio), ::gopt::kLogTag, __VA_ARGS__); \
        }                                                  \
    } while (0)

#define GAMEOPT_LOGI(...) GAMEOPT_LOG(3, __VA_ARGS__)
#define GAMEOPT_LOGW(...) GAMEOPT_LOG(4, __VA_ARGS__)
#define GAMEOPT_LOGE(...) GAMEOPT_LOG(5, __VA_ARGS__)
#define GAMEOPT_LOGF(...) GAMEOPT_LOG(6, __VA_ARGS__)

}  // namespace gopt
