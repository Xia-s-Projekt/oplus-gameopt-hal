/*
 * SceneCenter - reconstructed class declaration.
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

class SceneCenter {
public:
    SceneCenter();
    void chooseTargetFps(std::map<int32_t, CommonModel, std::less<int32_t>, std::allocator<std::pair<int32_t const, CommonModel> > >&, int32_t, int32_t&);
    void chooseTargetFps(std::map<int32_t, FStabModel, std::less<int32_t>, std::allocator<std::pair<int32_t const, FStabModel> > >&, int32_t, int32_t&);
    void chooseTargetFps(std::map<int32_t, FrameModel, std::less<int32_t>, std::allocator<std::pair<int32_t const, FrameModel> > >&, int32_t, int32_t&);
    void chooseTargetFps(std::map<int32_t, FreqModel, std::less<int32_t>, std::allocator<std::pair<int32_t const, FreqModel> > >&, int32_t, int32_t&);
    void gameModeOff();
    void gameModeOn(std::string const&, bool);
    bool getEnvEnable();
    bool getEnvEnableFrs();
    int32_t getEtherParam(ETHERPARAM);
    int32_t getGameMaxFps();
    void getParseArray(Json::Value&, std::map<CONFIGNAME, bool, std::less<CONFIGNAME>, std::allocator<std::pair<CONFIGNAME const, bool> > >&, Json::Value&);
    int32_t getSceneState(SCENETYPE);
    void handleMessage(GameMessage const&);
    void makeSceneChangeRequest(SCENETYPE, int32_t);
    void notifyEtherMargin(std::string);
    void notifyGameScene(std::string);
    void notifyGpaState(bool);
    void notifySceneChange(SCENETYPE, int32_t);
    void notifySceneChangeAsync();
    void notifyTargetFpsChange();
    uint32_t parseConfig(std::string const&);
    void parseFpsStabConfig(Json::Value&, int32_t);
    void parseFrsConfig(Json::Value&, int32_t);
    void parseGameMode(int32_t, GAMEMODE, std::string, Json::Value&, FrameModel&);
    void parseGpaConfig(Json::Value&, int32_t);
    void parseThermalConfig(Json::Value&, int32_t);
    void sendMessage(GameMessage const&);
    void setEnvEnable(bool);
    void setEnvEnableFrs(bool);
    void updateModel(std::map<GPAFEATURES, bool, std::less<GPAFEATURES>, std::allocator<std::pair<GPAFEATURES const, bool> > > const&);
    ~SceneCenter();
};

}  // namespace gopt
