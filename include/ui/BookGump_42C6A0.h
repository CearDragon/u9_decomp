#pragma once
// 0x42C6A0: build a one-frame texture blob from an image (8 or 16 bits per pixel)
void *__cdecl operator new(unsigned int);
extern "C" void *memcpy(void *, const void *, unsigned);
#pragma intrinsic(memcpy)
struct Img_42C6A0 { char _0[0x14]; int w, h; char _1c[4]; int bpp; char _24[0x43c - 0x24]; char *data; };
struct Hd_42C6A0 {
    union { int i0; short w; };
    union { int i4; short h; };
    int n; unsigned flags;
    void clear() { i0 = 0; i4 = 0; n = 0; flags = 0; }
};
struct Ref_42C6A0 { int off, size; };
struct Mip_42C6A0 { unsigned flags; int w, h, d, e; };
struct Win_42C6A0 { int *CreatePageBitmap(Img_42C6A0 *img); };   // the callers pass their own this (not used)
