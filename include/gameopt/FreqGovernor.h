/*
 * FreqGovernor - reconstructed class declaration.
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

class FreqGovernor {
public:
    FreqGovernor();
    uint8_t checkSysDataStatus();
    void clear();
    void init(bool);
    void initRecorder();
    void modeSwitch(FreqModel&);
    void notifyBoostStateChange(bool);
    void notifyBuckStateChange(int32_t);
    void notifyCoreControlChange();
    void notifyCpuBusyLimitChange(int32_t);
    void notifyCpuBusyThreshold(std::vector<CpuBusyThreshold, std::allocator<CpuBusyThreshold> >&);
    void notifyCpuLoadParams(std::vector<int32_t, std::allocator<int32_t> >&);
    void notifyDataTracker(bool);
    void notifyFastParamChange(std::vector<int32_t, std::allocator<int32_t> >);
    void notifyFrameBudget(uint64_t);
    void notifyFrameDrop(FrameDrop);
    void notifyFrameProduce(uint64_t);
    void notifyFreqLimitChange();
    void notifyIntervalChange(int32_t);
    void notifyMFCpuLevel(int32_t);
    void notifyPowerSaveChange(bool);
    void notifyTunningStateChange(bool);
    void notifyfeedbackChange(std::vector<int32_t, std::allocator<int32_t> >);
    uint64_t run(bool, bool, std::string);
    void setFreqModel(FreqModel&);
    void setMainLoopState(bool);
    void startService(bool);
    void stopService();
    void systemContainerConstruction();
    void systemContainerDeconstruction();
    ~FreqGovernor();
};

}  // namespace gopt
