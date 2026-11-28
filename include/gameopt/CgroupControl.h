/*
 * CgroupControl - reconstructed class declaration.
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

class CgroupControl {
public:
    CgroupControl();
    uint64_t applyCpusControl(std::map<OPLUS_CGROUP, std::string, std::less<OPLUS_CGROUP>, std::allocator<std::pair<OPLUS_CGROUP const, std::string > > >&, std::vector<OPLUS_CGROUP, std::allocator<OPLUS_CGROUP> >&);
    void doCpusControl(std::map<OPLUS_CGROUP, std::string, std::less<OPLUS_CGROUP>, std::allocator<std::pair<OPLUS_CGROUP const, std::string > > >&);
    void getCpusetCpusPath(OPLUS_CGROUP);
    void getOriginCpusValue(OPLUS_CGROUP);
    void releaseAll();
};

}  // namespace gopt
