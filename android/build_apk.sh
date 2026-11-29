#!/bin/sh
# Packages the APK (debug-signed, installable) with the cached Gradle and copies it to D:\ai\compiled\Tristan.
set -e
cd "$(dirname "$0")"
GRADLE=${GRADLE:-$(ls -d ~/.gradle/wrapper/dists/gradle-8.11.1-bin/*/gradle-8.11.1/bin | head -1)/gradle}
export JAVA_HOME=${JAVA_HOME_17:-"C:/Program Files/Eclipse Adoptium/jdk-17.0.17.10-hotspot"}
[ -f local.properties ] || echo 'sdk.dir=C:/Android' > local.properties
"$GRADLE" --offline -q assembleRelease -PsdlDir="${SDL2_SRC:-D:/ai/workdir/tristan/SDL2}"
mkdir -p /d/ai/compiled/Tristan
cp app/build/outputs/apk/release/app-release.apk /d/ai/compiled/Tristan/Tristan.apk
echo "APK: D:\ai\compiled\Tristan\Tristan.apk"
