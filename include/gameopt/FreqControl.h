/*
 * FreqControl - reconstructed class declaration.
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

class FreqControl {
public:
    FreqControl();
    void addMaxRequest(int32_t, uint64_t);
    void addMinRequest(int32_t, uint64_t);
    uint64_t decideMax(std::map<std::string, uint64_t, std::less<std::string >, std::allocator<std::pair<std::string const, uint64_t> > >);
    uint64_t decideMin(std::map<std::string, uint64_t, std::less<std::string >, std::allocator<std::pair<std::string const, uint64_t> > >);
    void deleteController();
    void doAllControl(std::vector<uint64_t, std::allocator<uint64_t> >, std::string const&);
    uint64_t doBoost(std::vector<uint64_t, std::allocator<uint64_t> >, std::string const&, int32_t);
    uint64_t doCoreControl(std::vector<int32_t, std::allocator<int32_t> >);
    bool doCpuMaxControl(uint64_t, std::string const&, CLUSTERS);
    bool doCpuMinControl(uint64_t, std::string const&, CLUSTERS);
    void formatFreqString();
    bool formatMaxString();
    bool formatMinString();
    uint64_t freqWrite(int32_t, std::string const&);
    void reformatFreqString();
    bool reformatMaxString();
    bool reformatMinString();
    void registerAuthority(std::string, PRIOLEVEL, FREQCONTROLTYPE);
    void releaseAllControl(std::string const&);
    uint64_t releaseBoost(std::string const&);
    uint64_t releaseCoreControl();
    bool releaseCpuAll();
    int32_t releaseCpuMaxControl(std::string const&, CLUSTERS);
    int32_t releaseCpuMinControl(std::string const&, CLUSTERS);
    void reset();
    void setMtkORMS(bool);
};

}  // namespace gopt
