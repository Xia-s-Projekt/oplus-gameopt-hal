/*
 * DataTracker - reconstructed class declaration.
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

class DataTracker {
public:
    DataTracker();
    void addAllData(std::vector<float, std::allocator<float> > const&, uint64_t, float);
    void output();
    void outputData(std::vector<std::vector<float, std::allocator<float> >, std::allocator<std::vector<float, std::allocator<float> > > >&, std::vector<uint64_t, std::allocator<uint64_t> >&, std::vector<float, std::allocator<float> >&);
    void pause();
    void resume();
    void start();
    void stop();
    uint64_t writeData(std::string const&, std::string const&);
};

}  // namespace gopt
