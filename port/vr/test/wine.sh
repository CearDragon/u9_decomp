#!/bin/sh
# wine.sh DIR: the small test and u9vrhost.exe with a simulated headset, under Wine with 32 and 64 bits (and DISPLAY). Pictures: DIR/eyeN_0.ppm, eyeN_1.ppm. Wine has no shared textures between OpenGL and Direct3D, so they go through memory.
P=$(cd "$(dirname "$0")/../.."; pwd); mkdir -p "$1"; cd "$1" || exit 1
i686-w64-mingw32-gcc -O2 -w -static-libgcc -I$P/out/inc/xr -I$P/glide -I$P/out/gen -I$P/mods -o u9vrtest.exe $P/vr/test/vrtest.c -lopengl32 -lgdi32 -ladvapi32 || exit 1
x86_64-w64-mingw32-gcc -O2 -w -shared -static-libgcc -I$P/out/inc/xr -o fakexr.dll $P/linux/fakexr.c -ld3d11 || exit 1
cp $P/out/bin/windows/u9vrhost.exe .; echo '{ "runtime": { "library_path": "fakexr.dll" } }' > fake.json; rm -f *.log *.ppm
env -i HOME=$HOME PATH=/usr/bin:/bin DISPLAY=$DISPLAY WINEPREFIX=${WINEPREFIX:-/tmp/wine_u9} WINEDEBUG=${WINEDEBUG:--all} XR_RUNTIME_JSON=fake.json FAKEXR="${FAKEXR:-0 0 0 0 0 0}" FAKEXR_SHOT=${SHOT:-20} FAKEXR_SIZE=${SIZE:-640} timeout 150 wine u9vrtest.exe ${N:-60}
for f in *.log; do echo "== $f"; cat $f; done
