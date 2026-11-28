/*
 * SysRecorder - reconstructed class declaration.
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

class SysRecorder {
public:
    SysRecorder(bool);
    void addFreqToRecorder(CLUSTERS, uint64_t);
    int32_t calculateFF(int32_t);
    void changeCoreControlConfig(std::vector<int32_t, std::allocator<int32_t> >);
    void changeMaxGoldLevel(int32_t);
    void changeMaxPrimeLevel(int32_t);
    void changeMaxSilverLevel(int32_t);
    void changeMaxTitaniumLevel(int32_t);
    void changeMinGoldLevel(int32_t);
    void changeMinPrimeLevel(int32_t);
    void changeMinTitaniumLevel(int32_t);
    bool getBuckState();
    void getCoreControlConfig();
    float getCpuBusy(CLUSTERS);
    int32_t getCpuBusyLimit();
    int32_t getCpuBusyThresIndex();
    void getCpuLoad(CLUSTERS);
    void getCpuStructure();
    uint64_t getCurrentFps();
    int32_t getCurrentFrameTime();
    int32_t getCurrentTargetFps();
    void getFastDecisionConfig();
    uint64_t getFbgUtil(RTGTYPE);
    void getFeedbackConfig();
    float getFrameBudget();
    uint64_t getFrameDrop();
    int32_t getFramesInOneSeconds();
    int32_t getFramesInShortTime();
    RewParam getGpuLoad();
    bool getJumpState();
    int32_t getLastFrameTime();
    uint64_t getLastTime();
    void getLimitedCpuFreq();
    int32_t getMFCpuLevel();
    int32_t getMaxGameFps();
    int32_t getMaxGoldLevel();
    int32_t getMaxPrimeLevel();
    int32_t getMaxSilverLevel();
    int32_t getMaxTitaniumLevel();
    int32_t getMinGoldLevel();
    int32_t getMinPrimeLevel();
    int32_t getMinTitaniumLevel();
    void getPlatInfo();
    bool getPowerSave();
    void initVoltageMap();
    void newFramesProduced(uint64_t);
    void resetOriginLevel();
    void setBuckState(bool);
    void setClusterCur(std::vector<uint64_t, std::allocator<uint64_t> >);
    void setClusterInfo(std::vector<ClusterInfo, std::allocator<ClusterInfo> >);
    void setClusterMax(std::vector<uint64_t, std::allocator<uint64_t> >);
    void setClusterMin(std::vector<uint64_t, std::allocator<uint64_t> >);
    void setCpuBusy(std::vector<float, std::allocator<float> >);
    void setCpuBusyLimit(int32_t);
    void setCpuBusyThresIndex(int32_t);
    void setCpuLoad(std::vector<float, std::allocator<float> >);
    void setCpuStructure(std::vector<CpuCluster, std::allocator<CpuCluster> >);
    void setCpuStructureMap(std::map<CLUSTERS, CpuCluster, std::less<CLUSTERS>, std::allocator<std::pair<CLUSTERS const, CpuCluster> > > const&);
    void setDecisionRes(std::string const&);
    void setFastDecisionConfig(std::vector<int32_t, std::allocator<int32_t> >);
    void setFbgRunningTime(uint64_t);
    void setFbgUtil(RTGTYPE, uint64_t);
    void setFeedbackConfig(std::vector<int32_t, std::allocator<int32_t> >);
    void setFrameBudget(uint64_t);
    void setFrameDrop(FrameDrop const&);
    void setGpuCur(uint64_t);
    void setGpuMax(uint64_t);
    void setGpuMin(uint64_t);
    void setGpuStructure(std::vector<uint64_t, std::allocator<uint64_t> >);
    void setJumpState(bool);
    void setMFCpuLevel(int32_t);
    bool setMaxGameFps(int32_t);
    void setPlatInfo(PlatformInfo&);
    void setPowerSave(bool);
    ~SysRecorder();
};

}  // namespace gopt
