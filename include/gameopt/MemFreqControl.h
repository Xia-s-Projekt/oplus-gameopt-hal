/*
 * MemFreqControl - reconstructed class declaration.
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

class MemFreqControl {
public:
    MemFreqControl();
    void doDdrControl(std::string, std::string const&);
    void doMemFreqControl(std::vector<int32_t, std::allocator<int32_t> >, std::string const&);
    void releaseDdrControl(std::string const&);
    void releaseMemFreqControl(std::string const&);
    void writeControl(std::vector<int32_t, std::allocator<int32_t> >&);
};

}  // namespace gopt
