// Minimal standalone implementation of the gameopt AIDL HAL.
// Keeps the exact wire interface; no OPlus libraries or libcutils dependency.
#include <aidl/vendor/oplus/hardware/gameopt/BnGameOptHalService.h>
#include <aidl/vendor/oplus/hardware/gameopt/IGameCallback.h>
#include <android/binder_auto_utils.h>
#include <android/binder_ibinder.h>
#include <cstdint>
#include <memory>
#include <string>

extern "C" {
int AServiceManager_addService(AIBinder* binder, const char* instance);
void ABinderProcess_setThreadPoolMaxThreadCount(uint32_t numThreads);
void ABinderProcess_joinThreadPool(void);
}

using ::aidl::vendor::oplus::hardware::gameopt::BnGameOptHalService;
using ::aidl::vendor::oplus::hardware::gameopt::IGameCallback;

class GameOptStub final : public BnGameOptHalService {
 public:
  ::ndk::ScopedAStatus notifyGameInfo(int32_t, const std::string&) override {
    return ::ndk::ScopedAStatus::ok();
  }
  ::ndk::ScopedAStatus notifySFBufferProduced(int32_t, int64_t) override {
    return ::ndk::ScopedAStatus::ok();
  }
  ::ndk::ScopedAStatus notifyTGPAfps(int32_t, int32_t* out) override {
    if (out) *out = 0;
    return ::ndk::ScopedAStatus::ok();
  }
  ::ndk::ScopedAStatus setCallback(const std::shared_ptr<IGameCallback>&,
                                   int32_t* out) override {
    if (out) *out = 0;
    return ::ndk::ScopedAStatus::ok();
  }
  ::ndk::ScopedAStatus setKeyThread(const std::string&) override {
    return ::ndk::ScopedAStatus::ok();
  }
  ::ndk::ScopedAStatus unsetCallback(const std::shared_ptr<IGameCallback>&,
                                     int32_t* out) override {
    if (out) *out = 0;
    return ::ndk::ScopedAStatus::ok();
  }
};

int main() {
  ABinderProcess_setThreadPoolMaxThreadCount(0);
  auto service = ::ndk::SharedRefBase::make<GameOptStub>();
  const char* kInstance =
      "vendor.oplus.hardware.gameopt.IGameOptHalService/default";
  if (AServiceManager_addService(service->asBinder().get(), kInstance) != 0)
    return 1;
  ABinderProcess_joinThreadPool();
  return 1;
}
