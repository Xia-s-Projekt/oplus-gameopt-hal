/*
 * InfoReader - reconstructed class declaration.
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

class InfoReader {
public:
    InfoReader();
    void getChipName();
    int32_t getCluster(int32_t);
    uint64_t getCoreIndex(CLUSTERS);
    void getCpuClustersOrigin();
    void getCpuStructureMap();
    void getCpuStructureOrigin();
    int32_t getLeadingCore(CLUSTERS);
    int32_t getMaxFreqLevel(CLUSTERS);
    void readAll(std::vector<EVENTTYPE, std::allocator<EVENTTYPE> >);
    void readCpuBusy();
    void readCpuLoad();
    void readCpuStructure();
    void readCpulimitedFreq();
    void readCurrentCpuFreq();
    void readCurrentGpuFreq();
    void readFbgRunningTime();
    uint64_t readFbgUtil(RTGTYPE);
    void readGpuAvailableFreqTableMTK();
    void readGpuAvailableFreqTableQC();
    void readGpuAvailableFreqTableZEKU();
    void readGpulimitedFreq();
    void readModelName();
    void readPlatformName();
    void readSoCVendor();
};

}  // namespace gopt
