/*
 * SystemContainer - reconstructed class declaration.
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

class SystemContainer {
public:
    SystemContainer(std::string);
    void adjustFreqLimitByFrame(int32_t);
    void applyAction(std::vector<ControllerAction, std::allocator<ControllerAction> >&);
    uint32_t checkActionSetAllowed(std::vector<ControllerAction, std::allocator<ControllerAction> >&);
    uint32_t doControlCore(std::vector<int32_t, std::allocator<int32_t> >);
    void getAllData(std::vector<EVENTTYPE, std::allocator<EVENTTYPE> >);
    void getControllerInfo(CONTROLTYPE, std::map<CONTROLTYPE, ClusterInfo, std::less<CONTROLTYPE>, std::allocator<std::pair<CONTROLTYPE const, ClusterInfo> > >&);
    void getCpuBusy();
    void getCpuFreq();
    void getCpuLimit();
    void getCpuLoad();
    uint64_t getCurrentControlFreq(CONTROLTYPE);
    uint64_t getCurrentControlLevel(CONTROLTYPE);
    void getFbgRunningTime();
    void getFbgUtil(RTGTYPE);
    uint64_t getGpuFreq();
    void getGpuLimit();
    void readAllInfo(std::shared_ptr<SysRecorder>&, bool);
    void refresh(std::string);
    void resetControl();
    void setupControllers(std::shared_ptr<SysRecorder>&);
    void startControl();
    void updateControllerLimit(CONTROLTYPE, int32_t, int32_t);
    void updateGoldControllerLimit(int32_t, int32_t);
    void updatePrimeControllerLimit(int32_t, int32_t);
    void updateSilverControllerLimit(int32_t, int32_t);
    void updateTitaniumControllerLimit(int32_t, int32_t);
    ~SystemContainer();
};

}  // namespace gopt
