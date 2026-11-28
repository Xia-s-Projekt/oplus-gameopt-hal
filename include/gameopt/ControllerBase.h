/*
 * ControllerBase - reconstructed class declaration.
 *
 * Signatures are recovered from the mangled symbols of
 * vendor.oplus.hardware.gameopt-service
 * (sha256 80f0d63ec1113cdf1dbbac98f9bc49332ec2d347c475ee4f895ffd77269eb0da).
 * Method bodies live in the matching .cpp; the raw decompilation is
 * under docs/pseudocode/.
 */

#pragma once

#include <cstdint>
#include <functional>
#include <list>
#include <map>
#include <memory>
#include <set>
#include <string>
#include <utility>
#include <vector>

#include "gameopt/Types.h"

namespace gopt {

class ControllerBase {
public:
    ControllerBase();
    void applyControl();
    bool contains(CONTROLTYPE);
    int32_t freqLevel(CONTROLTYPE);
    uint64_t freqVal(CONTROLTYPE);
    void getAllowedControlTable(int32_t, int32_t);
    void getController(CONTROLTYPE);
    void releaseControl();
    ~ControllerBase();
};

}  // namespace gopt
