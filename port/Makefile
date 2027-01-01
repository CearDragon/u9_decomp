# Programs for the player: `make -C port` builds all into port/out/bin
#   linux/u9linux  Linux loader (OpenGL, SDL2 sound, mods)      linux/u9mods  tool for makers of mods
#   windows/glide2x.dll  renderer and mods, beside u9.exe        windows/u9mods.exe
B  = out/bin
MODS = mods/mods.c mods/tables.c mods/texts.c mods/dialogue.c mods/football.c mods/flintlock.c
MH = mods/mods.h mods/football_draw.h mods/scene.h mods/flintlock_draw.h out/gen/schema.inc
IM = imgui imgui_draw imgui_tables imgui_widgets imgui_impl_opengl2
CF = -O2 -fno-exceptions -fno-rtti -fno-threadsafe-statics -w -DIMGUI_DISABLE_DEMO_WINDOWS -DIMGUI_DISABLE_DEBUG_TOOLS -DIMGUI_DISABLE_WIN32_FUNCTIONS -Iimgui
L  = /usr/lib/i386-linux-gnu
LF = -m32 -O2 -g -ffile-prefix-map=$(CURDIR)=. -std=gnu11 -fcommon -fno-stack-protector -fno-pie -mstackrealign -mno-sse -mfpmath=387 -w -D_FILE_OFFSET_BITS=32 -Iout/inc -I/usr/include/x86_64-linux-gnu -Iout/gen -Imods
LL = -m elf_i386 -no-pie -z noexecstack -dynamic-linker /lib/ld-linux.so.2 --allow-shlib-undefined
WC = i686-w64-mingw32-gcc -O2 -w -static-libgcc -Wl,--no-insert-timestamp -Iout/gen -Imods
LO = $(patsubst linux/%.c,out/o/%.o,$(wildcard linux/*.c)) out/o/crt.o out/o/overlay.o out/o/settings.o $(IM:%=out/o/%.o)
MO = $(patsubst mods/%.c,out/o/m_%.o,$(MODS))

all: linux windows
linux: $(B)/linux/u9linux $(B)/linux/u9mods
windows: $(B)/windows/glide2x.dll $(B)/windows/u9glide.dll $(B)/windows/u9vrhost.exe $(B)/windows/u9mods.exe $(B)/windows/u9patch.exe
$(B)/windows/u9patch.exe: patch/u9patch.c patch/apply.h | dirs
	i686-w64-mingw32-gcc -Os -s -Wall -static-libgcc -Wl,--no-insert-timestamp -mwindows -o $@ $<
out/o/main.o: patch/apply.h
$(B)/linux/u9linux: $(LO) $(MO) | dirs
	ld $(LL) -o $@ $^ $(addprefix $(L)/,libc.so.6 libm.so.6 libSDL2-2.0.so.0 libGL.so.1 libgcc_s.so.1 ld-linux.so.2)
$(B)/linux/u9mods: out/o/u9mods.o out/o/m_dialogue_extract.o out/o/crt.o $(MO) | dirs
	ld $(LL) -o $@ $^ $(addprefix $(L)/,libc.so.6 libm.so.6 libgcc_s.so.1 ld-linux.so.2)
$(B)/windows/glide2x.dll: glide/u9glide.c $(wildcard glide/*.h vr/*) glide/u9glide.def $(MODS) $(MH) out/o/w_overlay.o out/o/w_settings.o $(IM:%=out/o/w_%.o) | dirs
	$(WC) -Iout/inc/xr -DU9_WITH_MODS -shared -o $@ glide/u9glide.c glide/u9glide.def $(MODS) $(filter %.o,$^) -lopengl32 -lgdi32 -ladvapi32
$(B)/windows/u9glide.dll: $(B)/windows/glide2x.dll                        # the same under the name that u9_vr.exe looks for: another glide2x.dll can stay
	cp $< $@
$(B)/windows/u9vrhost.exe: vr/vrhost.c vr/xr.c vr/ipc.h | dirs                # 64 bits: holds the headset for the game
	x86_64-w64-mingw32-gcc -O2 -s -Wall -Wno-misleading-indentation -static-libgcc -Wl,--no-insert-timestamp -mwindows -Iout/inc/xr -o $@ vr/vrhost.c -ld3d11 -ldxgi -ladvapi32
out/o/overlay.o out/o/settings.o: out/o/%.o: glide/%.cpp glide/overlay.h glide/settings.h glide/menufont.inc fixes.h Makefile | dirs
	clang++ $(filter-out -std=gnu11,$(LF)) $(CF) -nostdinc++ -c -o $@ $<
out/o/w_overlay.o out/o/w_settings.o: out/o/w_%.o: glide/%.cpp glide/overlay.h glide/settings.h glide/menufont.inc fixes.h Makefile | dirs
	i686-w64-mingw32-g++ $(CF) -c -o $@ $<
$(IM:%=out/o/w_%.o): out/o/w_%.o: imgui/%.cpp | dirs
	i686-w64-mingw32-g++ $(CF) -c -o $@ $<
$(IM:%=out/o/%.o): out/o/%.o: imgui/%.cpp | dirs
	clang++ $(filter-out -std=gnu11,$(LF)) $(CF) -nostdinc++ -c -o $@ $<
$(B)/windows/u9mods.exe: mods/u9mods.c fixes.h mods/dialogue_extract.c out/gen/dialogue.inc $(MODS) $(MH) | dirs
	$(WC) -o $@ mods/u9mods.c mods/dialogue_extract.c $(MODS)
out/o/m_%.o: mods/%.c $(MH) Makefile | dirs
	clang $(LF) -c -o $@ $<
out/o/u9mods.o: mods/u9mods.c fixes.h $(MH) Makefile | dirs
	clang $(LF) -c -o $@ $<
out/o/%.o: linux/%.c linux/u9linux.h $(wildcard glide/* vr/*) Makefile | dirs
	clang $(LF) -c -o $@ $<
out/o/crt.o: linux/crt.S | dirs
	clang -m32 -c -o $@ $<
out/gen/schema.inc: $(wildcard mods/schema/*.txt) mods/schema_inc.py | dirs
	python3 mods/schema_inc.py $@
out/gen/dialogue.inc: $(wildcard mods/dialogue/*.txt) mods/schema_inc.py | dirs
	python3 mods/schema_inc.py $@ dialogue
out/o/m_dialogue_extract.o: out/gen/dialogue.inc
dirs:
	@mkdir -p out/o out/gen $(B)/linux $(B)/windows out/inc/gnu; touch out/inc/gnu/stubs-32.h; mkdir -p out/inc/xr; ln -sfn /usr/include/openxr out/inc/xr/openxr
clean:
	rm -rf out/o out/gen out/inc $(B)
.PHONY: all linux windows dirs clean
