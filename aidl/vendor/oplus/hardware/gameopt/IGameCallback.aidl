// vendor.oplus.hardware.gameopt.IGameCallback
//
// Recovered from the shipped AIDL Java backend
//   system_ext/framework/vendor.oplus.hardware.gameopt-V1-java.jar
//   (classes.dex, class vendor/oplus/hardware/gameopt/IGameCallback)
//
// Descriptor : vendor.oplus.hardware.gameopt.IGameCallback
// Transaction ids are FIRST_CALL_TRANSACTION + declaration order and were read
// out of IGameCallback$Stub$Proxy transact() call sites:
//   1 onNotify        2 onReadTop        3 onFrameLimit     4 onBigDataReport
//   5 onNotifyTemp    6 onFrameProduce   7 onInputCollect   8 onCommonCall
//
// Every callback carries a single JSON string; onCommonCall carries an extra
// integer discriminator. GameCallBackManager::invoke() dispatches on a
// CALLBACKTYPE enum whose numeric values are the callback ids used by the
// internal message bus.

package vendor.oplus.hardware.gameopt;

/** @VintfStability added for OS16: referenced by a VINTF-stable interface. */
@VintfStability
interface IGameCallback {
    void onNotify(String json);
    void onReadTop(String json);
    void onFrameLimit(String json);
    void onBigDataReport(String json);
    void onNotifyTemp(String json);
    void onFrameProduce(String json);
    void onInputCollect(String json);
    void onCommonCall(String json, int type);
}
