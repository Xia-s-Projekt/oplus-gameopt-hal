/*
 * void GPA - reconstructed class declaration.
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
#include <map>
#include <memory>
#include <set>
#include <string>
#include <utility>
#include <vector>

#include "gameopt/Types.h"

namespace gopt {

class void GPA {
public:
    void listSort<int>(std::list<int32_t, std::allocator<int32_t> >&, int32_t, int32_t);
    void listSort<unsigned long>(std::list<uint64_t, std::allocator<uint64_t> >&, uint64_t, uint64_t);
};

}  // namespace gopt
