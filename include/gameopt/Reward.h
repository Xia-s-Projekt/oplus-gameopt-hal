/*
 * Reward - reconstructed class declaration.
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

class Reward {
public:
    Reward();
    int32_t getCpuBusyRew(float, int32_t, int32_t);
    RewParam getCpuFreqRew();
    int32_t getCpuLoadRew(float);
    float getFpsReward(float, float, int32_t);
    RewParam getFpsTrendReward();
    float getFrameTimeRew(float, float);
    RewParam getGpuFreqRew();
    RewParam getGpuLoadRew();
    int32_t getStabRew();
    RewParam getTempRew();
    RewParam getUsageRew();
};

}  // namespace gopt
