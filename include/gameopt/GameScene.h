/*
 * GameScene - reconstructed class declaration.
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

class GameScene {
public:
    GameScene();
    void addGameSceneToRecognize(GAMESCENETYPE, SceneStrategy&);
    void addMapSignal();
    void getSceneName(GAMESCENETYPE);
    void handleMessage(GameMessage const&);
    void initRecorder(std::shared_ptr<SysRecorder>);
    void notifyAbypass();
    void notifyCYJYVillage();
    void notifyDQCity();
    void notifyDQVillage();
    void notifyDrawcall(int32_t, int32_t);
    void notifyFDCity();
    void notifyFDVillage();
    void notifyFrameProduce(uint64_t);
    void notifyGameScene(GAMESCENETYPE);
    void notifyGameSignalChange(int32_t, int32_t, int32_t);
    void notifyInputData(std::vector<int32_t, std::allocator<int32_t> >&&);
    void notifyLYCity();
    void notifyLYVillage();
    void notifyMDCity();
    void notifyMDVillage();
    void notifyTcg();
    void notifyXMCity();
    void notifyXMVillage();
    void notifyYXGVillage();
    void parseConfig(uint64_t, std::string);
    void parseSceneStrategy(Json::Value&);
    void prepare(bool);
    void provideGameMessageCallback(std::function<void (GameMessage)>);
    void runMainLoop();
    void sendMessage(GameMessage const&);
    void start(bool);
    void stop();
    void updateFreqModel(std::vector<int32_t, std::allocator<int32_t> >);
    ~GameScene();
};

}  // namespace gopt
