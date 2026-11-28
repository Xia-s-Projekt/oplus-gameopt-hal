/*
 * FrameControl - reconstructed class declaration.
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

class FrameControl {
public:
    FrameControl();
    bool makeControlRequest(std::string const&, std::string const&, int32_t, float);
    int32_t releaseRequest(std::string const&, std::string const&);
    void setFps(int32_t, std::string const&, std::string const&, float);
};

}  // namespace gopt
