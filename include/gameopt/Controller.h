/*
 * Controller - reconstructed class declaration.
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

class Controller {
public:
    void applyAction(ControllerAction&);
    void bindControlFunction(std::function<bool (uint64_t, CLUSTERS)>, std::function<bool (CLUSTERS)>);
    void changeLevel(int32_t);
    bool checkAllowedRange(ControllerAction const&);
    void doLinkControllers(std::shared_ptr<Controller>&, std::shared_ptr<Controller>&, CONTROLLERLINKTYPE, CONTROLLERLINKTYPE, int32_t);
    uint64_t getCeilingFreq();
    void getControllerName();
    uint64_t getFloorFreq();
    uint64_t getFreq();
    void getFreqTable();
    int32_t getLevel();
    void initController();
    void setControllerName(std::string);
    void setFreqTable(std::vector<uint64_t, std::allocator<uint64_t> >&);
    void updatePairRelation();
};

}  // namespace gopt
