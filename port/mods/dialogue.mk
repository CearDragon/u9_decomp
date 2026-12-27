# make -f dialogue.mk test      converts the conversations and compares every one with the original machine code
# make -f dialogue.mk start     do all files get through dialogue_start with the real mods.c?
# make -f dialogue.mk windows   only: does dialogue.c compile for the DLL?
# Needs clang, ld and the 32-bit run-time library (libc6:i386), python3; the player's own game in GAME.
O = ../out/dialogue
GAME ?= ../../../../gamedata
L = /usr/lib/i386-linux-gnu
CFLAGS = -m32 -O2 -g -std=gnu11 -fno-stack-protector -fno-pie -fno-strict-aliasing -fno-omit-frame-pointer -mno-sse -mfpmath=387 -Wall -Wextra -Wno-unused-function -Wno-missing-field-initializers -Wno-empty-body -Wno-misleading-indentation -Wno-clobbered -Wno-unknown-warning-option -I$(O)/inc -I/usr/include/x86_64-linux-gnu -D_FILE_OFFSET_BITS=32
.PHONY: test start windows convert
test: $(O)/dialogue_test convert
	$(O)/dialogue_test $(GAME)/u9.exe $(O) $(SEEDS) $(NAMES)
convert:
	U9_GAME=$(abspath $(GAME)) python3 conv2text.py
$(O)/dialogue_test: dialogue_test.c dialogue.c mods.h dialogue.mk
	mkdir -p $(O)/inc/gnu; touch $(O)/inc/gnu/stubs-32.h
	clang $(CFLAGS) -c -o $@.o dialogue_test.c
	ld -m elf_i386 -no-pie -z noexecstack -o $@ -dynamic-linker /lib/ld-linux.so.2 $@.o $(L)/libc.so.6 $(L)/ld-linux.so.2 --allow-shlib-undefined
# all files in one mod, read by dialogue_start with the real mods.c
start: convert
	mkdir -p $(O)/start/mods/all/dialogue; rm -f $(O)/start/mods/log.txt; cp $(O)/files/*.txt $(O)/start/mods/all/dialogue/
	clang $(CFLAGS) -DREAL_MODS -c -o $(O)/start/t.o dialogue_test.c
	clang $(CFLAGS) -Wno-unused-parameter -Wno-parentheses -Dtables_start=no_tables -Dtexts_start=no_texts -c -o $(O)/start/m.o mods.c
	echo 'void no_tables(void){} void no_texts(void){}' | clang -m32 -x c -c -o $(O)/start/n.o -
	ld -m elf_i386 -no-pie -z noexecstack -o $(O)/start/t -dynamic-linker /lib/ld-linux.so.2 $(O)/start/t.o $(O)/start/m.o $(O)/start/n.o $(L)/libc.so.6 $(L)/ld-linux.so.2 --allow-shlib-undefined
	cd $(O)/start && ./t $(abspath $(GAME))/u9.exe; cat mods/log.txt 2>/dev/null || true
windows:
	i686-w64-mingw32-gcc -O2 -Wall -Wextra -Wno-missing-field-initializers -Wno-empty-body -Wno-misleading-indentation -Wno-clobbered -Wno-unknown-warning-option -Wno-cast-function-type -c -o $(O)/dialogue_windows.o dialogue.c
