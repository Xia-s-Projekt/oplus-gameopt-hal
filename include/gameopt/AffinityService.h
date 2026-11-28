/*
 * AffinityService - reconstructed class declaration.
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

class AffinityService {
public:
    AffinityService();
    uint32_t bindGroup(int32_t, CLUSTERGROUP);
    bool bindProcess(int32_t, std::string&, int32_t);
    void bindProcessor(int32_t, uint32_t);
    uint32_t clusterToCpuBitmask(std::vector<int32_t, std::allocator<int32_t> >&);
    uint64_t getCpuset(uint32_t, cpu_set_t&);
    void unbindCore(int32_t);
    bool unbindProcess(int32_t, std::string&);
    void unbindProcessAll();
};

}  // namespace gopt
