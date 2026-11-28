/*
 * GpaCore - reconstructed class declaration.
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

class GpaCore {
public:
    GpaCore();
    uint64_t checkGPAFeatureEnable(uint64_t);
    void checkWhiteList();
    void freqControlOff();
    void freqControlOn();
    bool getGpaRunningState();
    bool getWhiteListFlag();
    void notifyFrameProduce(uint64_t);
    void notifyTimeBudget(uint64_t);
    void notifyTopApp(std::string);
    void notityFtrcFpsChanged(int32_t);
    void setFrameBudgetCallback(std::function<void ()>);
    void setGameModeNotification();
    void setGpaStateNotification();
    int32_t startCoreService(bool, ModelPackage&);
    void startEnvTempNotification();
    void startFrameConsumeNotification();
    void startFrameProduceNotification(bool);
    void stopCoreService();
    void stopFrameConsumeNotification();
    void stopFrameProduceNotification();
    void unsetGameModeNotification();
    void updateModel(CommonModel&);
};

}  // namespace gopt
