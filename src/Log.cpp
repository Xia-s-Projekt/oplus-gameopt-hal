/*
 * Log.cpp - the central debug gate.
 *
 * All verbose lines are gated by ONE property, shared with the other
 * Rianixia HALs:
 *
 *   persist.vendor.rianixia.debug  (checked first)
 *   persist.sys.rianixia.debug
 *
 * "1" / "true" enables; unset / "0" / "false" disables. On Android the value
 * is read with __system_property_get(); host build checks RIANIXIA_DEBUG.
 *
 * The old per-binary runtime "loglevel switch" was diagnostic-only and is
 * no longer honoured in production: it emitted logs but changed no game
 * behaviour. ERROR/FATAL lines are unconditional.
 */

#include "gameopt/Log.h"
#include "gameopt/DebugGate.h"

#include <cstdlib>
#include <cstring>
#include <strings.h>

#ifdef __ANDROID__
#include <sys/system_properties.h>
#endif

namespace gopt {
namespace {

bool enabledValue(const char* v) {
    return v != nullptr &&
           (std::strcmp(v, "1") == 0 || ::strcasecmp(v, "true") == 0);
}

}  // namespace

bool debugEnabled() {
#ifdef __ANDROID__
    char value[PROP_VALUE_MAX] = {};
    int n = __system_property_get("persist.vendor.rianixia.debug", value);
    if (n <= 0) {
        value[0] = '\0';
        n = __system_property_get("persist.sys.rianixia.debug", value);
    }
    return n > 0 && enabledValue(value);
#else
    // No property service off-target; the env var is only a host-test aid.
    return enabledValue(std::getenv("RIANIXIA_DEBUG"));
#endif
}

}  // namespace gopt
