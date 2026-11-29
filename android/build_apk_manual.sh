#!/bin/sh
# Packages the APK without Gradle (offline), with the Android SDK build-tools directly:
#   javac (SDL2 Java glue + TristanActivity) -> d8 -> aapt2 (manifest, res) -> + dex, libs, game assets
#   -> zipalign -> apksigner (debug key, created on first use).  Result: D:\ai\compiled\Tristan\Tristan.apk
# Needs the native libraries first: android/build_native.sh.
#   SDL2_SRC=<SDL2 source>  GAME=<folder with the original Tristan files>
set -e
cd "$(dirname "$0")"
SDK=${SDK:-/c/Android}
BT=$SDK/build-tools/36.0.0
JAR=$SDK/platforms/android-35/android.jar
SDL2_SRC=${SDL2_SRC:-/d/ai/workdir/tristan/SDL2}
GAME=${GAME:-../..}
JDK=${JDK:-"/c/Program Files/Eclipse Adoptium/jdk-17.0.17.10-hotspot"}
KS=${KS:-$HOME/.android/debug.keystore}
O=build/manual
rm -rf $O; mkdir -p $O/classes $O/res $O/apk/assets/TRISTAN $O/apk/lib

# Java
find "$SDL2_SRC/android-project/app/src/main/java" app/src/main/java -name '*.java' | while read f; do cygpath -m "$f"; done > $O/sources.txt
"$JDK/bin/javac" -nowarn -source 8 -target 8 -bootclasspath "$JAR" -classpath "$JAR;$(cygpath -m $BT/core-lambda-stubs.jar)" -d $O/classes @$O/sources.txt 2>&1 | grep -v "^warning\|^Note:\|^1 warning\|^3 warnings" || true
[ -f $O/classes/org/libsdl/app/SDLActivity.class ] && [ -f $O/classes/org/tristanport/tristan/TristanActivity.class ] || { echo "javac failed"; exit 1; }
"$JDK/bin/jar" cf $O/classes.jar -C $O/classes .
cmd //c "$(cygpath -w $BT/d8.bat)" --release --min-api 21 --lib "$(cygpath -w $JAR)" --output "$(cygpath -w $O/apk)" "$(cygpath -w $O/classes.jar)"

# resources + manifest (aapt2 needs the package attribute; Gradle takes it from build.gradle instead)
sed 's#<manifest #<manifest package="org.tristanport.tristan" #' app/src/main/AndroidManifest.xml > $O/AndroidManifest.xml
"$BT/aapt2.exe" compile --dir app/src/main/res -o $O/res.zip
"$BT/aapt2.exe" link -o $O/base.apk -I "$JAR" --manifest $O/AndroidManifest.xml \
  --min-sdk-version 21 --target-sdk-version 35 --version-code 1 --version-name 1.0 $O/res.zip

# dex, native libraries, game files
for f in TRIST256.EXE RES.LIB SOUNDS.LIB SOUNDS.INS FM.LIB PCSNDS.LIB TRISTAN.CFG; do cp "$GAME/$f" $O/apk/assets/TRISTAN/; done
cp -r app/jniLibs/* $O/apk/lib/
cp $O/base.apk $O/unaligned.apk
py -I -c "
import zipfile, os, sys
z = zipfile.ZipFile(sys.argv[1], 'a')
root = sys.argv[2]
for d, _, fs in os.walk(root):
    for f in fs:
        p = os.path.join(d, f); a = os.path.relpath(p, root).replace(os.sep, '/')
        z.write(p, a, zipfile.ZIP_STORED if a.startswith('lib/') else zipfile.ZIP_DEFLATED)
z.close()" "$(cygpath -w $O/unaligned.apk)" "$(cygpath -w $O/apk)"

"$BT/zipalign.exe" -f -p 4 $O/unaligned.apk $O/aligned.apk
if [ ! -f "$KS" ]; then
  mkdir -p "$(dirname "$KS")"
  "$JDK/bin/keytool" -genkeypair -keystore "$KS" -storepass android -keypass android -alias androiddebugkey \
    -dname "CN=Android Debug,O=Android,C=US" -keyalg RSA -keysize 2048 -validity 10000 > /dev/null 2>&1
fi
JAVA_HOME="$JDK" cmd //c "$(cygpath -w $BT/apksigner.bat)" sign --ks "$(cygpath -w $KS)" --ks-pass pass:android \
  --out "$(cygpath -w $O/Tristan.apk)" "$(cygpath -w $O/aligned.apk)"
JAVA_HOME="$JDK" cmd //c "$(cygpath -w $BT/apksigner.bat)" verify "$(cygpath -w $O/Tristan.apk)"
mkdir -p /d/ai/compiled/Tristan
cp $O/Tristan.apk /d/ai/compiled/Tristan/Tristan.apk
ls -la /d/ai/compiled/Tristan/Tristan.apk
