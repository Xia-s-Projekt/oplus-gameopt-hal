/*
 * FrsGovernor - reconstructed class declaration.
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

class FrsGovernor {
public:
    FrsGovernor();
    void initModel(FrsModel&);
    uint32_t makeFrameControl(int32_t, float);
    void notifyEnvTemp(float);
    void notifyMidPositionChange(float);
    void notifyMinimumFpsChange(int32_t);
    void notifyShellTemp(float);
    void notifySlopChange(float);
    void notifySpeedChange(float);
    void notifyStartTempChange(float);
    void notifyTargetTempChange(float);
    void notifyTempGapChange(float);
    void notifyTempOffsetChange(int32_t);
    void resetFps();
};

}  // namespace gopt
