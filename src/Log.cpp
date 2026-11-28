/*
 * Log.cpp - the global verbosity gate.
 *
 * The shipped binary keeps the log level in a single global word and
 * compares it before every log statement:
 *   priority <= 3  ->  printed when level > 0
 *   priority >= 4  ->  printed when level > -1
 *
 * The level is changed at runtime by the "loglevel switch %s" message, which
 * accepts any value below 4.
 */

#include "gameopt/Log.h"

namespace gopt {

int gLogLevel = 1;

}  // namespace gopt
