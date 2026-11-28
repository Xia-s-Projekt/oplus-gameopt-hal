/*
 * service.cpp - entry point of vendor.oplus.hardware.gameopt-service
 *
 * Reconstructed from the shipped binary.  The original file name is recovered
 * from the FATAL log site in main(): the binary passes
 * "vendor/oplus/hardware/gameopt/aidl/service.cpp" to android::base::
 * LogMessage, and the failing check sits at line 0x25 (37) of that file.
 *
 * Behaviour, in the order the instructions execute:
 *   1. log "oplus gameopt service init!" at priority 3 when the central
 *      Rianixia debug prop is enabled
 *   2. ABinderProcess_setThreadPoolMaxThreadCount(0)
 *   3. construct GameOptHalService (0x50 bytes) and wrap it in a SharedRefBase
 *   4. build the instance name  <descriptor> + "/default"
 *   5. AServiceManager_addService(binder, instance)
 *   6. on failure: LOG(FATAL) << "Check failed: status == STATUS_OK"
 *   7. GameMsgServer singleton -> runLoop()
 *   8. ABinderProcess_joinThreadPool()
 *   9. return 1
 *
 * Step 9 returns 1, not 0.  That is what the shipped code does
 * (0x12be84: mov w0, #0x1) and it is reproduced verbatim here.
 */

#include <android/binder_ibinder.h>
#include <android/binder_manager.h>
#include <android/binder_parcel.h>
#include <android/binder_process.h>
#include <android/base/Log.h>
#include <android/log.h>

#include <string>

#include <aidl/vendor/oplus/hardware/gameopt/IGameOptHalService.h>

#include "gameopt/GameMsgServer.h"
#include "gameopt/GameOptHalService.h"
#include "gameopt/Log.h"

namespace {

/* The descriptor is the AIDL interface name; the instance is descriptor +
 * "/default", which is the conventional AIDL service instance spelling. */
constexpr const char* kServiceDescriptor = "vendor.oplus.hardware.gameopt.IGameOptHalService";
constexpr const char* kServiceInstanceSuffix = "/default";

}  // namespace

int main() {
    GAMEOPT_LOGI("oplus gameopt service init!");

    /* The binder thread pool is sized by the framework; the HAL runs its own
     * worker pool (MultipleThreadPool) instead. */
    ABinderProcess_setThreadPoolMaxThreadCount(0);

    auto service = ndk::SharedRefBase::make<
        aidl::vendor::oplus::hardware::gameopt::implementation::GameOptHalService>();

    std::string instance(kServiceDescriptor);
    instance += kServiceInstanceSuffix;

    auto status = AServiceManager_addService(service->asBinder().get(), instance.c_str());
    if (status != EX_NONE) {
        LOG(FATAL) << "Check failed: status == STATUS_OK";
    }

    /* The message server owns the internal bus that every controller talks
     * to; its runLoop() starts the dedicated looper thread. */
    gopt::GameMsgServer::getInstance()->runLoop();

    ABinderProcess_joinThreadPool();
    return 1;
}
