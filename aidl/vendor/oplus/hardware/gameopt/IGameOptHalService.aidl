// vendor.oplus.hardware.gameopt.IGameOptHalService
//
// Recovered from the shipped AIDL Java backend
//   system_ext/framework/vendor.oplus.hardware.gameopt-V1-java.jar
//   (classes.dex, class vendor/oplus/hardware/gameopt/IGameOptHalService)
//
// Descriptor : vendor.oplus.hardware.gameopt.IGameOptHalService
// Transaction ids are FIRST_CALL_TRANSACTION + declaration order and were read
// out of IGameOptHalService$Stub$Proxy transact() call sites:
//   1 notifyGameInfo   2 notifySFBufferProduced   3 notifyTGPAfps
//   4 setCallback      5 setKeyThread             6 unsetCallback
//
// The interface is a VINTF-stable (frozen) vendor AIDL interface: the Java
// backend carries getInterfaceHash()/getInterfaceVersion() and the Stub calls
// markVintfStability().

package vendor.oplus.hardware.gameopt;

import vendor.oplus.hardware.gameopt.IGameCallback;

/** @VintfStability added for OS16: the interface is declared in the device VINTF manifest. */
@VintfStability
interface IGameOptHalService {
    /**
     * type    : notification discriminator, forwarded verbatim into
     *           GameMessage::arg1 of the internal message bus
     * jsonData: free-form payload, forwarded verbatim into GameMessage::str1
     */
    void notifyGameInfo(int type, String jsonData);

    /**
     * surfaceId   : surface/buffer identifier
     * produceTime : timestamp of the produced frame buffer
     */
    void notifySFBufferProduced(int surfaceId, long produceTime);

    /**
     * Returns 0 on success.
     */
    int notifyTGPAfps(int tgpaId);

    /**
     * Registers the client callback. Returns 0 on success, -1 when the
     * callback handle is null.
     */
    int setCallback(IGameCallback callback);

    /**
     * Name of the thread that has to be treated as the key/UX thread.
     */
    void setKeyThread(String keyThread);

    /**
     * Unregisters the client callback. Returns 0 on success, -1 when the
     * callback handle is null.
     */
    int unsetCallback(IGameCallback callback);
}
