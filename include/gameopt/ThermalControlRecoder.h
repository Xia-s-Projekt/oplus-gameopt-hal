/*
 * ThermalControlRecoder - reconstructed class declaration.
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

class ThermalControlRecoder {
public:
    ThermalControlRecoder();
    void clearCloudModel();
    int32_t getLimit(ThermalConfig&, int32_t, bool);
    void getModel(bool);
    void loadData(std::string const&);
    void printModel(std::map<int32_t, ThermalConfig, std::greater<int32_t>, std::allocator<std::pair<int32_t const, ThermalConfig> > >&);
    void setCloudModel(std::map<int32_t, ThermalConfig, std::greater<int32_t>, std::allocator<std::pair<int32_t const, ThermalConfig> > >&);
    void setClusterMap(std::map<int32_t, CLUSTERS, std::less<int32_t>, std::allocator<std::pair<int32_t const, CLUSTERS> > >&);
    ~ThermalControlRecoder();
};

}  // namespace gopt
