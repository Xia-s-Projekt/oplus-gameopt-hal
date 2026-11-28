/*
 * Boost - reconstructed class declaration.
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

class Boost {
public:
    Boost();
    void applyBoost(int32_t);
    int64_t calculateWaitTime(float, int32_t, int32_t&);
    void cancelBoost();
    void changedisableFlag(int32_t);
    int32_t checkBoostStatus(int32_t);
    uint64_t checkEnable(uint64_t);
    void deleteController();
    uint32_t doBoost(std::vector<uint64_t, std::allocator<uint64_t> >, int32_t);
    void forceStart();
    void forceStop();
    void frameTimeChange(int32_t);
    void getBoostFreq(int32_t);
    uint64_t getDynamicBoostFrameTH(int32_t);
    void getFTstage();
    void getFrameStep();
    void getStandardStage();
    void init(bool, FStabModel&);
    bool isDynamicBoostEnable();
    void notifyFrameProduce();
    uint32_t releaseBoost();
    void setBufferNum(int32_t);
    void setDisableFlag(bool);
    void setDrop(int32_t);
    void setDynamicBoostLowFps(bool);
    void setFrameBudget(uint64_t);
    void setSysrecorderCallBack(std::function<int32_t ()>&&);
    void setTimeStamp(long);
    void stopBoost();
    void updateBoostFreq();
    void updateDynamicBoostLowFpsStep(int32_t);
    void updateModel(FStabModel&);
    void waitForFrameBudgetUpdate();
};

}  // namespace gopt
