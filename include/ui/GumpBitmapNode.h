/* 5088B0: types and inline helpers for this function (run O11g) */
#pragma once
struct Bmp_5088B0 { char _0[0x14]; int pitch; char _18[8]; int bpp; char _24[0x418]; char *base; };
void FUN_007108e0(void *);
struct Sz_5088B0 { int w, h; };
struct Cls_5088B0 {
    virtual void v00(); virtual void v04(); virtual void v08();
    int m4; Bmp_5088B0 *bmp;
    virtual unsigned short *CopyTile(unsigned short *old, int x, int y, Sz_5088B0 z);
};
extern "C" void *__cdecl memset(void *, int, unsigned int);
extern "C" void *__cdecl memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memset, memcpy)
struct BmpI_5088B0 : Bmp_5088B0 { char *At(int x, int y) { return base + (pitch * y + x) * bpp; } };
struct Hd_5088B0 { unsigned short w, _2, h, _6; int m8, mc; };
struct H2_5088B0 { int m0, m4; };
struct H3_5088B0 { unsigned m0; int w, h, mc, m10; };
static inline unsigned short *NewBlk_5088B0(int n) { unsigned short *q = (unsigned short *)operator new(n); memset(q, 0, 16); return q; }
