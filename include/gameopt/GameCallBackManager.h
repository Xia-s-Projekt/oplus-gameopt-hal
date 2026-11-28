/*
 * GameCallBackManager.h - dispatches events back to the registered client.
 *
 * Reconstructed from the shipped binary.  Layout recovered from
 * GameCallBackManager::GameCallBackManager():
 *
 *   0x00 std::recursive_mutex           (0x00..0x30, recursive count at 0x28)
 *   0x28 std::shared_ptr<IGameCallback> mCallback (object / control block)
 *   0x40 std::weak_ptr
 *   0x60 std::function<void(std::string, int)> mCommonCallback
 *   0x70 std::map<int, std::function<void(std::string)>>  (root at 0x78, size at 0x80)
 *   0x88 std::map<CALLBACKTYPE, std::function<void(std::string)>> (root at 0x90, size at 0x98)
 *
 * The two maps have different jobs:
 *   - the map at 0x70 holds the *per callback type* handlers that are looked
 *     up by invoke(const std::string&, CALLBACKTYPE);
 *   - the map at 0x88 holds the handlers that were registered for every
 *     callback type when the client registered its IGameCallback.
 *
 * invoke(const std::string&, int) routes a type below 8 to the per type
 * handler and every other type to the common callback.
 */

#pragma once

#include <cstdint>
#include <functional>
#include <map>
#include <mutex>
#include <memory>
#include <string>

#include <aidl/vendor/oplus/hardware/gameopt/IGameCallback.h>

namespace gopt {

/**
 * Callback identifiers.
 *
 * The values 0..7 are the eight methods of the AIDL IGameCallback interface,
 * in the order the binary uses them.  A type of 8 or more is routed to the
 * common callback instead.
 */
enum CALLBACKTYPE : int32_t {
    CALLBACK_ON_NOTIFY = 0,
    CALLBACK_ON_READ_TOP = 1,
    CALLBACK_ON_FRAME_LIMIT = 2,
    CALLBACK_ON_BIG_DATA_REPORT = 3,
    CALLBACK_ON_NOTIFY_TEMP = 4,
    CALLBACK_ON_FRAME_PRODUCE = 5,
    CALLBACK_ON_INPUT_COLLECT = 6,
    CALLBACK_ON_COMMON_CALL = 7,
};

class GameCallBackManager {
public:
    static GameCallBackManager* getInstance();

    GameCallBackManager();
    ~GameCallBackManager();

    /** Stores the client callback and wires the per type handlers to it. */
    void registerCallBack(
            const std::shared_ptr<aidl::vendor::oplus::hardware::gameopt::IGameCallback>& callback);

    /** Registers a handler for one callback type. */
    void addCallBack(std::function<void(std::string)> callback, CALLBACKTYPE type);

    void onNotify(const std::string& info);
    void onFrameLimit(const std::string& info);
    void onBigDataReport(const std::string& info);
    void onNotifyTemp(const std::string& info);
    void onFrameProduce(const std::string& info);
    void onInputCollect(const std::string& info);
    void onCommonCall(const std::string& info, int type);

    /** Invokes the handler registered for one callback type. */
    void invoke(const std::string& info, CALLBACKTYPE type);

    /** Invokes the handler for a numeric callback id. */
    void invoke(const std::string& info, int type);

private:
    std::recursive_mutex mMutex;
    std::shared_ptr<aidl::vendor::oplus::hardware::gameopt::IGameCallback> mCallback;
    std::weak_ptr<void> mWeak;
    std::function<void(std::string, int)> mCommonCallback;
    std::map<int, std::function<void(std::string)>> mHandlers;
    std::map<CALLBACKTYPE, std::function<void(std::string)>> mRegistered;
};

}  // namespace gopt
