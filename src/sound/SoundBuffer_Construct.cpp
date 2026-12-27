#include "u9.h"

/* 0x00532830, 77 B: thiscall initialiser returning *this (Sonnet worker W3). Store order follows the disassembly. */
struct Obj532830 {
    int a0, a4, a8, ac, a10, a14, a18, a1c, a20, a24, a28, a2c, a30, a34, a38, a3c, a40, a44, a48, a4c;
    char b50, b51, b52, b53, b54, b55, b56;
    Obj532830* FUN_00532830(int p, int q);
};
// 532830 SoundBuffer::SoundBuffer: Constructor: keeps the DirectSound device and the listener, everything else empty.
Obj532830* Obj532830::FUN_00532830(int p, int q) {
    a4 = p; a8 = q;
    ac = 0; a10 = 0; a14 = 0; a18 = 0;
    a28 = 0; a2c = 0; a38 = 0; a34 = 0; a40 = 0;
    a48 = -1; a4c = -1;
    b52 = 0; b53 = 0; b54 = 0; b55 = 0; b56 = 0; b50 = 0;
    a0 = 0;
    return this;
}
