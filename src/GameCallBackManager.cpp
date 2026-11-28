/*
 * GameCallBackManager.cpp
 *
 * Reconstructed from the shipped binary.
 *
 * registerCallBack() stores the client's IGameCallback and then walks the
 * map of registered callback types, attaching a forwarder for every type
 * that is present.  invoke() looks the type up, creating an empty entry when
 * it is missing, and calls the handler while holding the recursive mutex.
 */

#include "gameopt/GameCallBackManager.h"

#include "gameopt/Log.h"
#include "gameopt/Singleton.h"

namespace gopt {

GameCallBackManager* GameCallBackManager::getInstance() {
    return Singleton<GameCallBackManager>::get();
}

GameCallBackManager::GameCallBackManager() = default;

GameCallBackManager::~GameCallBackManager() = default;

void GameCallBackManager::registerCallBack(
    const std::shared_ptr<aidl::vendor::oplus::hardware::gameopt::IGameCallback>& callback) {
    std::lock_guard<std::recursive_mutex> lock(mMutex);

    mCallback = callback;

    /* Wire the eight IGameCallback methods to the per type handler map.  The
     * shipped binary installs one forwarder per callback type, using the
     * callback ids 0..7. */
    if (mCallback == nullptr) {
        return;
    }

    auto client = mCallback;
    addCallBack([client](const std::string& info) { client->onNotify(info); },
                CALLBACK_ON_NOTIFY);
    addCallBack([client](const std::string& info) { client->onReadTop(info); },
                CALLBACK_ON_READ_TOP);
    addCallBack([client](const std::string& info) { client->onFrameLimit(info); },
                CALLBACK_ON_FRAME_LIMIT);
    addCallBack([client](const std::string& info) { client->onBigDataReport(info); },
                CALLBACK_ON_BIG_DATA_REPORT);
    addCallBack([client](const std::string& info) { client->onNotifyTemp(info); },
                CALLBACK_ON_NOTIFY_TEMP);
    addCallBack([client](const std::string& info) { client->onFrameProduce(info); },
                CALLBACK_ON_FRAME_PRODUCE);
    addCallBack([client](const std::string& info) { client->onInputCollect(info); },
                CALLBACK_ON_INPUT_COLLECT);
}

void GameCallBackManager::addCallBack(std::function<void(std::string)> callback,
                                      CALLBACKTYPE type) {
    std::lock_guard<std::recursive_mutex> lock(mMutex);
    mRegistered[type] = std::move(callback);
}

void GameCallBackManager::invoke(const std::string& info, CALLBACKTYPE type) {
    std::lock_guard<std::recursive_mutex> lock(mMutex);

    auto it = mHandlers.find(type);
    if (it == mHandlers.end()) {
        it = mHandlers.emplace(type, std::function<void(std::string)>()).first;
    }
    if (it->second) {
        it->second(info);
    }
}

void GameCallBackManager::invoke(const std::string& info, int type) {
    std::lock_guard<std::recursive_mutex> lock(mMutex);

    if (type < CALLBACK_ON_COMMON_CALL) {
        invoke(info, static_cast<CALLBACKTYPE>(type));
        return;
    }

    if (mCommonCallback) {
        mCommonCallback(info, type);
    }
}

void GameCallBackManager::onNotify(const std::string& info) {
    invoke(info, CALLBACK_ON_NOTIFY);
}

void GameCallBackManager::onFrameLimit(const std::string& info) {
    invoke(info, CALLBACK_ON_FRAME_LIMIT);
}

void GameCallBackManager::onBigDataReport(const std::string& info) {
    invoke(info, CALLBACK_ON_BIG_DATA_REPORT);
}

void GameCallBackManager::onNotifyTemp(const std::string& info) {
    invoke(info, CALLBACK_ON_NOTIFY_TEMP);
}

void GameCallBackManager::onFrameProduce(const std::string& info) {
    invoke(info, CALLBACK_ON_FRAME_PRODUCE);
}

void GameCallBackManager::onInputCollect(const std::string& info) {
    invoke(info, CALLBACK_ON_INPUT_COLLECT);
}

void GameCallBackManager::onCommonCall(const std::string& info, int type) {
    invoke(info, type);
}

}  // namespace gopt
