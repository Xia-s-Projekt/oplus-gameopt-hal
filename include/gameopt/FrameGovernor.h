/*
 * FrameGovernor - reconstructed class declaration.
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

class FrameGovernor {
public:
    FrameGovernor();
    void calculateFps(float);
    int32_t decideFps();
    void endLoop();
    uint64_t getNLFrameLimit(float, int32_t&);
    void initModel(FrameModel&);
    uint32_t makeControl(int32_t, float);
    void notifyEnvTemp(float);
    void notifyFpsRangeChange(Range&);
    void notifyNLShape(std::map<int32_t, int32_t, std::less<int32_t>, std::allocator<std::pair<int32_t const, int32_t> > >&);
    void notifyResetScenes(std::vector<int32_t, std::allocator<int32_t> >&);
    void notifyShapeChange(std::vector<Line, std::allocator<Line> >&);
    void notifyTargetFps(int32_t);
    void notifyTemp(float);
    void notifyTempOffsetChange(int32_t);
    void recalculate();
    uint32_t releaseControl();
    void resetFps();
    void setRefreshRate(int32_t, float);
    ~FrameGovernor();
};

}  // namespace gopt
