// Central debug gate for the gameopt HAL.
//
//   persist.vendor.rianixia.debug   (vendor alias, checked FIRST)
//   persist.sys.rianixia.debug      (canonical property)
//
// "1" / "true" enables verbose logging; unset, "0", "false" or anything else
// disables it. Production builds are quiet by default.
#pragma once

namespace gopt {

/// True when the central Rianixia debug prop is enabled.
bool debugEnabled();

}  // namespace gopt
