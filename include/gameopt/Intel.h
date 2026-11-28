/*
 * Intel - reconstructed class declaration.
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

class Intel {
public:
    Intel();
    void allowTraining();
    void allowTryInsufficient();
    uint64_t checkActionInTable(std::vector<ControllerAction, std::allocator<ControllerAction> >&);
    void destroy();
    void disallowTraining();
    void doDecision(std::shared_ptr<SysRecorder>&, std::map<CONTROLTYPE, ClusterInfo, std::less<CONTROLTYPE>, std::allocator<std::pair<CONTROLTYPE const, ClusterInfo> > >&);
    uint64_t findActInTable(std::vector<std::vector<ControllerAction, std::allocator<ControllerAction> >, std::allocator<std::vector<ControllerAction, std::allocator<ControllerAction> > > >&, std::vector<ControllerAction, std::allocator<ControllerAction> >);
    void frameDropChange(FrameDrop);
    RewParam getSucProb();
    void getTotalRewards(std::shared_ptr<SysRecorder>&, int32_t);
    uint64_t init(std::shared_ptr<SysRecorder>&);
    bool isRandom();
    bool isSufficient();
    void loadQtable(std::string, std::shared_ptr<SysRecorder>&);
    void notifyThermalState(bool);
    void outputLog();
    void regularUpdate();
    void restart();
    void runIntel(bool, std::shared_ptr<SysRecorder>&, std::shared_ptr<SystemContainer>&);
    uint64_t saveNewTable(std::string, std::shared_ptr<SysRecorder>&);
    void targetFpsChange(int32_t);
    void updateFeedbackconfig(std::shared_ptr<SysRecorder>&);
    void updateIntel(std::shared_ptr<SysRecorder>&);
    ~Intel();
};

}  // namespace gopt
