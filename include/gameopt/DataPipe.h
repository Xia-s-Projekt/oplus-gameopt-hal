/*
 * DataPipe - reconstructed class declaration.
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

class DataPipe {
public:
    DataPipe();
    uint32_t controlCore(std::vector<int32_t, std::allocator<int32_t> >);
    uint32_t controlCpuMaxFreqs(uint64_t, CLUSTERS);
    uint32_t controlCpuMinFreqs(uint64_t, CLUSTERS);
    void formatFreqControl();
    void getAllData(std::vector<EVENTTYPE, std::allocator<EVENTTYPE> >);
    void getChipName();
    void readCpuBusy();
    void readCpuLoad();
    void readCpuStructure(bool);
    void readCpulimitedFreq();
    void readCurrentCpuFreq();
    void readCurrentGpuFreq();
    void readFbgRunningTime();
    void readFbgUtil(RTGTYPE);
    void readGpuAvailableFreqTable(CHIPVENDOR);
    void readGpulimitedFreq();
    void readModelName();
    void readPlatformName();
    void readSoCVendor();
    void releaseControlCore();
    uint32_t releaseCpuMaxFreqs(CLUSTERS);
    uint32_t releaseCpuMinFreqs(CLUSTERS);
};

}  // namespace gopt
