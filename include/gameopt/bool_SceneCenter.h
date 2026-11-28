/*
 * bool SceneCenter - reconstructed class declaration.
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

class bool SceneCenter {
public:
    void chooseTargetFps<CommonModel>(std::map<int32_t, CommonModel, std::less<int32_t>, std::allocator<std::pair<int32_t const, CommonModel> > >&, int32_t, int32_t&);
    void chooseTargetFps<FStabModel>(std::map<int32_t, FStabModel, std::less<int32_t>, std::allocator<std::pair<int32_t const, FStabModel> > >&, int32_t, int32_t&);
    void chooseTargetFps<FrameModel>(std::map<int32_t, FrameModel, std::less<int32_t>, std::allocator<std::pair<int32_t const, FrameModel> > >&, int32_t, int32_t&);
    void chooseTargetFps<FreqModel>(std::map<int32_t, FreqModel, std::less<int32_t>, std::allocator<std::pair<int32_t const, FreqModel> > >&, int32_t, int32_t&);
};

}  // namespace gopt
