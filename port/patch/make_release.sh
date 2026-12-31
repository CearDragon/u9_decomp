#!/bin/bash
# make_release.sh GOG/u9.exe OUT [1.19f/u9.exe]: the packages for players, from what is built in port/out. Nothing is uploaded. Afterwards: repocheck.py --release OUT/*.zip OUT/*.tar.gz
set -e; H=$(dirname "$(readlink -f "$0")"); P=$(dirname "$H"); G=$(readlink -f "$1"); [ -z "$3" ] || set -- "$1" "$2" "$(readlink -f "$3")"; mkdir -p "$2"; O=$(readlink -f "$2"); V=${V:-1.0}; W=ultima9-clang-$V-windows; L=ultima9-clang-$V-linux
for d in $W $L; do rm -rf "${O:?}/$d"; mkdir -p "$O/$d/examples" "$O/$d/licenses"; cp -r "$P/mods/examples/football" "$P/mods/examples/flintlock" "$O/$d/examples/"; rm -f "$O/$d/examples/log.txt"; cp "$H/RELEASE.md" "$O/$d/README.md"; cp "$H/u9patch.py" "$O/$d/"; cp "$P/../LICENSE.md" "$O/$d/licenses/" 2>/dev/null || cp "$P/../tools/public/source/LICENSE.md" "$O/$d/licenses/"; cp "$P/imgui/LICENSE.txt" "$O/$d/licenses/dear-imgui.txt"; cp "$P/glide/Inter-OFL.txt" "$O/$d/licenses/inter-font.txt"; done
{ echo "PL_MPEG, https://github.com/phoboslab/pl_mpeg"; echo; sed '1,/Omar Cornut/{s/^Copyright.*/Copyright (c) Dominic Szablewski/}' "$P/imgui/LICENSE.txt"; } > "$O/$L/licenses/pl_mpeg.txt"          # both MIT, the same words
${PY:-python3} "$H/make_patch.py" "$G" "$P/out/u9_clang.exe" "$O/$W/u9_clang.patch" ${3:+"$3"}; cp "$O/$W/u9_clang.patch" "$O/$L/"
for f in glide2x.dll u9mods.exe u9patch.exe; do cp "$P/out/bin/windows/$f" "$O/$W/"; i686-w64-mingw32-strip -p "$O/$W/$f"; done
for f in u9linux u9mods; do cp "$P/out/bin/linux/$f" "$O/$L/"; strip "$O/$L/$f"; done
for d in $W $L; do (cd "$O/$d"; find . -type f ! -name SHA256SUMS | sort | xargs sha256sum > SHA256SUMS); done
cd "$O"; rm -f $W.zip $L.tar.gz; zip -qr -X $W.zip $W; tar --owner=0 --group=0 --numeric-owner -czf $L.tar.gz $L; sha256sum $W.zip $L.tar.gz > SHA256SUMS; ls -l $W.zip $L.tar.gz; cat SHA256SUMS
