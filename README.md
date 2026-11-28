# OPlus gameopt AIDL HAL

Standalone implementation of `vendor.oplus.hardware.gameopt.IGameOptHalService` (v2) for AArch64 Android. No OPlus libraries and no `libcutils` shadow are required; the binary links only to system libs (`libbinder_ndk`, `liblog`, `libm`, `libdl`, `libc`, `libc++`).

Build:

```sh
./standalone/build.sh
```

The built service is staged at `standalone/dist/vendor.oplus.hardware.gameopt-service`.
