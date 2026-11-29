#!/bin/sh
# Builds libSDL2.so and libmain.so (the port) for Android into android/app/jniLibs/<abi>.
#   NDK=<android ndk folder>  SDL2_SRC=<SDL2 source folder>  [ABIS="arm64-v8a armeabi-v7a x86_64"]
# then:  android/build_apk.sh
set -e
cd "$(dirname "$0")/.."
NDK=${NDK:-/c/Android/ndk/27.2.12479018}
SDL2_SRC=${SDL2_SRC:-/d/ai/workdir/tristan/SDL2}
ABIS=${ABIS:-"arm64-v8a armeabi-v7a x86_64"}
for abi in $ABIS; do
  b=build-android/$abi
  cmake -S . -B $b -G Ninja -DCMAKE_BUILD_TYPE=Release \
    -DCMAKE_TOOLCHAIN_FILE=$NDK/build/cmake/android.toolchain.cmake \
    -DANDROID_ABI=$abi -DANDROID_PLATFORM=android-21 -DANDROID_STL=c++_static -DANDROID_SUPPORT_FLEXIBLE_PAGE_SIZES=ON \
    -DCMAKE_POLICY_VERSION_MINIMUM=3.5 -DSDL2_SRC=$SDL2_SRC > /dev/null
  cmake --build $b
  mkdir -p android/app/jniLibs/$abi
  cp $b/libmain.so android/app/jniLibs/$abi/
  cp $b/sdl2/libSDL2.so android/app/jniLibs/$abi/ 2>/dev/null || cp $(find $b -name libSDL2.so | head -1) android/app/jniLibs/$abi/
  $NDK/toolchains/llvm/prebuilt/windows-x86_64/bin/llvm-strip.exe --strip-unneeded android/app/jniLibs/$abi/*.so
  echo "$abi done"
done
