/*
 * Qlearning - reconstructed class declaration.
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

class Qlearning {
public:
    Qlearning();
    void checkActionInTable(std::vector<ControllerAction, std::allocator<ControllerAction> >&);
    void destroy();
    void getAction(bool, std::shared_ptr<SysRecorder>&, std::shared_ptr<SystemContainer>&, int32_t, int32_t&);
    QActionSet*getActionSet(int32_t&);
    void getMaxQ();
    void getStageReward(std::shared_ptr<SysRecorder>&, std::shared_ptr<SystemContainer>&);
    void init(std::shared_ptr<SysRecorder>&);
    int32_t loadQtable(std::string, std::shared_ptr<SysRecorder>&);
    void outputLog();
    void regularUpdate();
    void restart();
    void runIntel(bool, std::shared_ptr<SysRecorder>&, std::shared_ptr<SystemContainer>&);
    bool saveNewTable(std::string, std::shared_ptr<SysRecorder>&);
    void updateDecisions();
    void updateQState(QActionSet&, int32_t&, std::vector<float, std::allocator<float> >&, int32_t&);
    void updateQTable(int32_t, float, float);
    ~Qlearning();
};

}  // namespace gopt
