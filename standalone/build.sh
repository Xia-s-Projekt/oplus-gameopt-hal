#!/usr/bin/env bash
# Build a standalone gameopt AIDL HAL for aarch64-linux-android.
set -euo pipefail
HERE="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
ROOT="$(cd "$HERE/.." && pwd)"
NDK="${NDK:-/mnt/project/android-ndk-r27c}"
TC="$NDK/toolchains/llvm/prebuilt/linux-x86_64"
SYS="$TC/sysroot"
AIDL="${AIDL:-/opt/android-sdk/build-tools/34.0.0/aidl}"
BH="${BINDER_HEADERS:-/mnt/project/Misc/aosp_headers/api36/frameworks/native/libs/binder/ndk/include_platform}"
LIBBINDER="${LIBBINDER_NDK:-/mnt/project/RomTools/ROM_WORKDIR/cos16/erofs/system/system/lib64/libbinder_ndk.so}"
BUILD="$HERE/build"
DIST="$HERE/dist"
rm -rf "$BUILD"; mkdir -p "$BUILD/gen" "$BUILD/inc" "$BUILD/obj" "$DIST"
"$AIDL" --lang=ndk --structured --stability=vintf --version=2 \
    -I"$ROOT/aidl" -o"$BUILD/gen" -h"$BUILD/inc" \
    "$ROOT/aidl/vendor/oplus/hardware/gameopt/IGameOptHalService.aidl" \
    "$ROOT/aidl/vendor/oplus/hardware/gameopt/IGameCallback.aidl"
CFLAGS=(--target=aarch64-linux-android34 -std=c++17 -fno-exceptions -fno-rtti
    -fvisibility=hidden -fPIC -O2 -I"$BUILD/inc" -I"$SYS/usr/include" -I"$BH")
OBJS=()
for s in "$HERE/main.cpp" "$BUILD/gen/vendor/oplus/hardware/gameopt/IGameOptHalService.cpp" "$BUILD/gen/vendor/oplus/hardware/gameopt/IGameCallback.cpp"; do
    o="$BUILD/obj/$(basename "${s%.cpp}").o"
    "$TC/bin/clang++" "${CFLAGS[@]}" -c "$s" -o "$o"
    OBJS+=("$o")
done
"$TC/bin/clang++" --target=aarch64-linux-android34 -stdlib=libc++ -fPIC -pie \
    "${OBJS[@]}" "$SYS/usr/lib/aarch64-linux-android/libc++_static.a" \
    "$SYS/usr/lib/aarch64-linux-android/libc++abi.a" \
    -L"$(dirname "$LIBBINDER")" -lbinder_ndk -llog -lm -ldl -lc \
    -Wl,--no-as-needed -o "$DIST/vendor.oplus.hardware.gameopt-service"
"$TC/bin/llvm-strip" --strip-unneeded "$DIST/vendor.oplus.hardware.gameopt-service"
ls -l "$DIST/vendor.oplus.hardware.gameopt-service"
