#pragma once
// 0x41D260-0x41E396: unused members of the texture manager (bitmap.flx)
#include "render/BitmapFlx_41C850.h"
void *operator new(unsigned);
extern "C" void *memcpy(void *, const void *, unsigned);
#pragma intrinsic(memcpy)
extern "C" int printf(const char *, ...);
extern "C" int fflush(void *);
extern char s_Texture_781694[];
extern char g_stream_41D7F0[];                             // 0x8340E0
struct Ent_41D7F0 { int off, len; };
struct Hdr_41D7F0 { int a, b, count, d; };
struct Tex_41D7F0 { Hdr_41D7F0 h; Ent_41D7F0 e[1]; };
struct Mip_41DD20 { int v[5]; };
struct Tm_41DC70 { char _0[0x36c + 0x2c]; unsigned short w; };
struct Fr_41E250 {
    unsigned f0 : 8; unsigned b8 : 2; unsigned b10 : 2; unsigned key : 16; unsigned f28 : 2; unsigned b30 : 1; unsigned b31 : 1;
    int w, h, d, e;
};
struct TexMgr_41D260 : TexMgr_41D0C0 {
    char isLoaded();                                       // 0x41D260
    char *copyMip(int id, int mip);                        // 0x41D7F0
    int refs(int i);                                       // 0x41DC70
    char *rec(int i) { return recs[i * 0x30 + 0xf] ? &recs[i * 0x30] : 0; }
    D_41e3a0 *setRec(int id, int a, int b);                // 0x41DCE0
    bool ReadFrameInfo(int id, int mip, Hdr_41D7F0 *h, Mip_41DD20 *m);   // 0x41DD20
    bool isNull(int id);                                   // 0x41DFF0
    char *to555(Tex_41D7F0 *b);                            // 0x41E250
};
void __fastcall MessageGump_Show_41F450(const char *);              // 0x41F450
extern const char s_test_783AF0[];
void __stdcall KeyCommand_TestMessageGump(int, int, int, int, int, int, int, int);
