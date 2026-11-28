/*
 * TargetFpsDecider - reconstructed class declaration.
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

class TargetFpsDecider {
public:
    TargetFpsDecider();
    void deliverMessage(std::map<SETTARGETFPSTYPE, int32_t, std::less<SETTARGETFPSTYPE>, std::allocator<std::pair<SETTARGETFPSTYPE const, int32_t> > >);
    int32_t getTargetFps();
    void init(std::string);
    int32_t registerTargetFpsCallback(SETTARGETFPSTYPE, std::function<void (int32_t)>&&);
    void reset();
    void updateMaxGameFps(int32_t, SETTARGETFPSTYPE);
    void updateTargetFps(SETTARGETFPSTYPE, int32_t);
};

}  // namespace gopt
