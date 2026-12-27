#pragma once
// 0x563860: shrink a 16-bit image by averaging
// 16-bit image as shipped in the texture files: header, row table, pixels
struct Out_563860 {
    unsigned short w; char b2, b3; unsigned short h; unsigned short x6; int n;
    int ic, i10, i14, i18, i1c, i20, i24, i28;
    int rows[1];
};
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
void *operator new(unsigned);
void operator delete(void *);
struct Sub_563860 { int fl, w, h, x, y; };          // frame header, followed by the row table
Out_563860 *__fastcall Bitmap_ScaleDown16(Out_563860 *src, int w, int h);
