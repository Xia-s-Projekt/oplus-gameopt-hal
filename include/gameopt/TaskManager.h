/*
 * TaskManager - reconstructed class declaration.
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

class TaskManager {
public:
    TaskManager();
    int32_t clearAll();
    void dumpStopStatus();
    void getFinalBindList(std::map<int32_t, std::pair<std::string, BindType>, std::less<int32_t>, std::allocator<std::pair<int32_t const, std::pair<std::string, BindType> > > >&);
    void getFinalKeyTasks(std::map<int32_t, std::pair<std::string, int32_t>, std::less<int32_t>, std::allocator<std::pair<int32_t const, std::pair<std::string, int32_t> > > >&);
    uint64_t getPipelineList(std::map<int32_t, int32_t, std::less<int32_t>, std::allocator<std::pair<int32_t const, int32_t> > >&);
    void getPrimeTaskByGL();
    int32_t getPrimeTaskByLoad();
    int32_t getTaskLoad(std::vector<std::vector<std::string, std::allocator<std::string > >, std::allocator<std::vector<std::string, std::allocator<std::string > > > >&);
    void getWakeUpTasks();
    void getWakeUpTasksByGL();
    void getWhiteListByConfig();
    void handleKeyTasks();
    void handleMessage(GameMessage const&);
    void handleSystemTasks();
    void monitorPrimeTask();
    void monitorPrimeTaskByGL();
    void monitorPrimeTaskByLoad();
    void monitorTaskLoad(int32_t);
    void notifyGLThread();
    void parseBindType(std::string const&, BindType&);
    uint64_t parseConfig(std::string const&);
    void resetBindCore();
    void resetMonitorStatus();
    void resetUpdateInterval();
    void resetUxStatus();
    uint32_t setAffinity(int32_t, std::string const&, BindType&);
    void setGLThread();
    void setGameZone(std::string const&);
    void setKeyTask(int32_t, int32_t, int32_t);
    void setPipelineTask(std::map<int32_t, int32_t, std::less<int32_t>, std::allocator<std::pair<int32_t const, int32_t> > >&);
    void setSystemWhiteList(int32_t, std::string);
    void startByGLTask();
    void startByLoad();
    void startGameZone(std::string const&);
    void startTracking();
    void stopGameZone();
    ~TaskManager();
};

}  // namespace gopt
