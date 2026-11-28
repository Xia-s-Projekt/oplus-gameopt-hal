/*
 * GameSceneRecognition - reconstructed class declaration.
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

class GameSceneRecognition {
public:
    GameSceneRecognition();
    void doRecognize(GAMESCENETYPE, int32_t);
    void init(std::string, int32_t);
    void recognizeDrive();
    void recognizeFierceBattle();
    void recognizeGameStart();
    void recognizeLanding();
    void recognizeLoading();
    void recognizeParachute();
    void recognizeRoleFreeze();
    void recognizeSceneSwitch();
    void recognizeTuanzhan();
    void startCollectDrawcall(int32_t);
    void startCollectFrameInfo(bool);
    void startCollectInput();
    void stopCollectDrawcall();
    void stopCollectInput();
    ~GameSceneRecognition();
};

}  // namespace gopt
