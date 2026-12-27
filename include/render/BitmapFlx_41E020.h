#pragma once
// 0x41E020: convert a paletted texture blob (8 bits per pixel, value 0xFE = the key colour) to 16 bits per pixel
void *__cdecl operator new(unsigned int);
struct Hdr_41E020 { unsigned a, b, n, c; };
struct BEnt_41E020 { int off, len; };
struct Blob_41E020 { Hdr_41E020 h; BEnt_41E020 e[1]; };
struct Fr_41E020 {
    unsigned f0 : 8;
    unsigned b8 : 1;
    unsigned b9 : 1;
    unsigned b10 : 1;
    unsigned b11 : 1;
    unsigned key : 16;
    unsigned f28 : 4;
    int w, h, d, e;
};
struct Pal_41E020 { unsigned char r, g, b, a; };
extern Pal_41E020 **g_pal_41E020;               // 0x84F1C0
struct TexMgr_41E020 { char *ConvertPaletteTo1555(Blob_41E020 *b); };   // 0x41E020
