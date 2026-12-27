#include "ui/GumpBitmapNode.h"
/* symbol count decides stack slots and operand order here: 100 fits */
typedef int zp0, zp1, zp2, zp3, zp4, zp5, zp6, zp7, zp8, zp9, zp10, zp11, zp12, zp13, zp14, zp15, zp16, zp17, zp18, zp19;
typedef int zp20, zp21, zp22, zp23, zp24, zp25, zp26, zp27, zp28, zp29, zp30, zp31, zp32, zp33, zp34, zp35, zp36, zp37, zp38, zp39;
typedef int zp40, zp41, zp42, zp43, zp44, zp45, zp46, zp47, zp48, zp49, zp50, zp51, zp52, zp53, zp54, zp55, zp56, zp57, zp58, zp59;
typedef int zp60, zp61, zp62, zp63, zp64, zp65, zp66, zp67, zp68, zp69, zp70, zp71, zp72, zp73, zp74, zp75, zp76, zp77, zp78, zp79;
typedef int zp80, zp81, zp82, zp83, zp84, zp85, zp86, zp87, zp88, zp89, zp90, zp91, zp92, zp93, zp94, zp95, zp96, zp97, zp98, zp99;

// 5088B0 GumpBitmapNode::CopyTile: Copies one tile of the bitmap into a texture record with a transparent color; returns the record.
unsigned short *Cls_5088B0::CopyTile(unsigned short *old, int x, int y, Sz_5088B0 z) {
    int h0 = z.h, w0 = z.w;
    char key = 0;
    int lw = 0, lh = 0;
    if (z.w < 32) z.w = 32;
    if (z.h < 32) z.h = 32;
    if (bmp->bpp < 1 || bmp->bpp > 2) return 0;
    int t;
    for (t = z.w >> 1; t; t >>= 1) lw++;
    for (t = z.h >> 1; t; t >>= 1) lh++;
    int ph = 1 << lh, pw = 1 << lw;
    if (z.w > pw) { lw++; z.w = 1 << lw; }
    if (z.h > ph) { lh++; z.h = 1 << lh; }
    int size = z.w * z.h * bmp->bpp;
    int total = size + z.h * 4 + 0x2c;
    char *p;
    if (old == 0) {
        p = (char *)NewBlk_5088B0(total);
    } else if (z.w != ((Hd_5088B0 *)old)->w || z.h != ((Hd_5088B0 *)old)->h) {
        FUN_007108e0(old);
        p = (char *)NewBlk_5088B0(total);
    } else p = (char *)old;
    unsigned short *blk = (unsigned short *)p;
    Hd_5088B0 *hd = (Hd_5088B0 *)p;
    p += 16;
    H2_5088B0 *h2 = (H2_5088B0 *)p;
    p += 8;
    H3_5088B0 *h3 = (H3_5088B0 *)p;
    p += z.h * 4; p += 0x14;
    if (bmp->bpp == 1) {
        char *src = ((BmpI_5088B0 *)bmp)->At(x, y);
        if (z.w != w0 || z.h != h0) memset(p, 0xfe, z.w * z.h);
        for (int r = h0; r > 0; r--) {
            char *s = src;
            if (!key) {
                for (int c = w0; c > 0; c--) { unsigned char v = *s; if (v == 0xfe) key = 1; *p = v; p++; s++; }
                p += z.w - w0;
            } else {
                memcpy(p, s, w0);
                p += z.w;
            }
            src += bmp->pitch;
        }
    } else {
        unsigned short *src = (unsigned short *)(((BmpI_5088B0 *)bmp)->At(x, y));
        unsigned short *d = (unsigned short *)p;
        for (int r = h0; r > 0; r--) {
            unsigned short *s = src;
            if (!key) {
                for (int c = w0; c > 0; c--) { unsigned short v = *s; if (v == 0x7c1f) key = 1; *d = v; d++; s++; }
                if (z.w != w0) {
                    for (int k = z.w - w0; k > 0; k--) *d++ = 0x7c1f;
                }
            } else {
                memcpy(d, s, z.w * 2);
                if (z.w != w0) {
                    d += w0;
                    for (int k = z.w - w0; k > 0; k--) *d++ = 0x7c1f;
                } else d += z.w;
            }
            src += bmp->pitch;
        }
        for (int k = (z.h - h0) * z.w; k > 0; k--) *d++ = 0x7c1f;
    }
    h2->m0 = 0x18;
    h2->m4 = size + z.h * 4 + 0x14;
    h3->mc = 0; h3->m10 = 0;
    h3->w = z.w; h3->h = z.h;
    h3->m0 = 0x20000000;
    if (!key) h3->m0 = 0x60000000;
    if (bmp->bpp == 2) h3->m0 = (h3->m0 & ~0x200) | 0x7c1f500;
    hd->h = z.h;
    hd->w = z.w;
    hd->m8 = 1;
    hd->mc = (((lh & 0xf) << 4) | (lw & 0xf)) << 12;
    return blk;
}
