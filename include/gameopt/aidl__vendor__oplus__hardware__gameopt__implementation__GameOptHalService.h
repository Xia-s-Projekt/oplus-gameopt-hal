/*
 * aidl::vendor::oplus::hardware::gameopt::implementation::GameOptHalService - reconstructed class declaration.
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

class GameOptHalService {
public:
    GameOptHalService();
    void notifyGameInfo(int32_t, std::string const&);
    void notifySFBufferProduced(int32_t, long);
    void notifyTGPAfps(int32_t, int32_t*);
    void setCallback(std::shared_ptr<aidl::vendor::oplus::hardware::gameopt::IGameCallback> const&, int32_t*);
    void setKeyThread(std::string const&);
    void unsetCallback(std::shared_ptr<aidl::vendor::oplus::hardware::gameopt::IGameCallback> const&, int32_t*);
    ~GameOptHalService();
};

}  // namespace gopt
