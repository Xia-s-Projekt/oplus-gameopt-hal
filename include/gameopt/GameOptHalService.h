/*
 * GameOptHalService.h - implementation of vendor.oplus.hardware.gameopt.IGameOptHalService
 *
 * Reconstructed from the shipped binary.  The class is
 *   aidl::vendor::oplus::hardware::gameopt::implementation::GameOptHalService
 * and derives from the AIDL generated BnGameOptHalService base.
 *
 * The NDK backend of AIDL passes a non-void return value through an out
 * parameter, which is why the three methods that return int carry a trailing
 * `int32_t*` in their mangled name:
 *   _ZN...GameOptHalService11setCallbackERKNSt3__110shared_ptrINS3_13IGameCallbackEEEPi
 *   _ZN...GameOptHalService13notifyTGPAfpsEiPi
 *   _ZN...GameOptHalService13unsetCallbackERKNSt3__110shared_ptrINS3_13IGameCallbackEEEPi
 * The int* is the `_aidl_return` out parameter of the AIDL NDK backend.
 */

#pragma once

#include <aidl/vendor/oplus/hardware/gameopt/BnGameOptHalService.h>
#include <aidl/vendor/oplus/hardware/gameopt/IGameCallback.h>

#include <cstdint>
#include <memory>
#include <string>

namespace aidl::vendor::oplus::hardware::gameopt::implementation {

class GameOptHalService : public BnGameOptHalService {
public:
    GameOptHalService();
    ~GameOptHalService() override;

    ndk::ScopedAStatus setKeyThread(const std::string& keyThread) override;
    ndk::ScopedAStatus notifySFBufferProduced(int32_t surfaceId, int64_t produceTime) override;
    ndk::ScopedAStatus notifyGameInfo(int32_t type, const std::string& jsonData) override;
    ndk::ScopedAStatus notifyTGPAfps(int32_t tgpaId, int32_t* _aidl_return) override;
    ndk::ScopedAStatus setCallback(const std::shared_ptr<IGameCallback>& callback,
                                    int32_t* _aidl_return) override;
    ndk::ScopedAStatus unsetCallback(const std::shared_ptr<IGameCallback>& callback,
                                      int32_t* _aidl_return) override;
};

}  // namespace aidl::vendor::oplus::hardware::gameopt::implementation
