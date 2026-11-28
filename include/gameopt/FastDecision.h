/*
 * FastDecision - reconstructed class declaration.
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

class FastDecision {
public:
    FastDecision();
    void decideTargetFreq(uint64_t, CONTROLTYPE, std::map<CONTROLTYPE, ClusterInfo, std::less<CONTROLTYPE>, std::allocator<std::pair<CONTROLTYPE const, ClusterInfo> > >&, std::map<CONTROLTYPE, uint64_t, std::less<CONTROLTYPE>, std::allocator<std::pair<CONTROLTYPE const, uint64_t> > >&);
    void doBuckCorrection(uint64_t&, uint64_t&);
    void doDecision(std::shared_ptr<SysRecorder>&, std::map<CONTROLTYPE, ClusterInfo, std::less<CONTROLTYPE>, std::allocator<std::pair<CONTROLTYPE const, ClusterInfo> > >&);
    void doJumpCorrection(uint64_t&, std::map<uint64_t, uint64_t, std::less<uint64_t>, std::allocator<std::pair<uint64_t const, uint64_t> > >);
    void frameDropChange(FrameDrop);
    float getSucProb();
    uint32_t init(std::shared_ptr<SysRecorder>&);
    void notifyThermalState(bool);
    void targetFpsChange(int32_t);
    void updateFeedbackconfig(std::shared_ptr<SysRecorder>&);
    void updateIntel(std::shared_ptr<SysRecorder>&);
    ~FastDecision();
};

}  // namespace gopt
