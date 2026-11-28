/*
 * FeatureReactor - reconstructed class declaration.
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

class FeatureReactor {
public:
    FeatureReactor();
    void registerGameSceneObserver(std::string const&, std::vector<int32_t, std::allocator<int32_t> >, std::function<void (int32_t)>, bool);
    void releaseGameSceneObserver(std::string const&);
    void switchGameSceneObserver(std::string const&, std::vector<int32_t, std::allocator<int32_t> >, std::function<void (int32_t)>, bool);
};

}  // namespace gopt
