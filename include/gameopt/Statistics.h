/*
 * Statistics - reconstructed class declaration.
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

class Statistics {
public:
    Statistics();
    void addBoostStat(int32_t, bool);
    void addCurFreqStat(CLUSTERS, uint64_t);
    void addGameSceneStat(std::string const&);
    void addMaxFreqStat(CLUSTERS, uint64_t);
    void addMinFreqStat(CLUSTERS, uint64_t);
    void addTargetFpsStat(int32_t);
    void clear();
    void init();
    void initGameSceneStr(std::string const&, std::string const&);
    void notifyStat(STATISTICSTYPE, int32_t, uint64_t, int32_t, CLUSTERS, bool);
    void print();
    void reportBigData(std::string);
};

}  // namespace gopt
