#ifndef O9J_5443C0_H
#define O9J_5443C0_H
struct File_5443C0;
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
void FUN_007108e0(void *);
extern "C" File_5443C0 *fopen_5443C0(const char *, const char *);
extern "C" int fclose_5443C0(File_5443C0 *);
extern "C" unsigned fwrite_5443C0(const void *, unsigned, unsigned, File_5443C0 *);
extern const char s_wb_5443C0[];
struct Tga_5443C0 {
    unsigned char idLen, mapType, type, map0, map1, mapN0, mapN1, mapBits, x0, x1, y0, y1, w0, w1, h0, h1, bpp, desc;
};
struct Rgba_5443C0 { unsigned char b, g, r, a; Rgba_5443C0() {} Rgba_5443C0(int R, int G, int B, int A) { r = R; g = G; b = B; a = A; } };
// three colour bytes / one palette index of 8 or 16 bits; both return 0 when a write fails
static inline int putRgb_5443C0(const Rgba_5443C0 *c, File_5443C0 *f) {
    return fwrite_5443C0(&c->b, 1, 1, f) == 1 && fwrite_5443C0(&c->g, 1, 1, f) == 1 && fwrite_5443C0(&c->r, 1, 1, f) == 1;
}
static inline int putIdx_5443C0(unsigned v, int bits, File_5443C0 *f) {
    if (bits == 8) {
        if (fwrite_5443C0(&v, 1, 1, f) != 1) return 0;
    } else if (bits == 16) {
        unsigned char lo = (unsigned char)v, hi = (unsigned char)((unsigned short)v >> 8);
        if (fwrite_5443C0(&lo, 1, 1, f) != 1 || fwrite_5443C0(&hi, 1, 1, f) != 1) return 0;
    } else return 0;
    return 1;
}
class Img_5443C0 {
public:
    Tga_5443C0 h;
    Rgba_5443C0 *pal; int nPal; unsigned char *px; int hgt, wid, m28;
    unsigned pix(int x, int y) {
        unsigned r;                       // not set for other depths (as in the original, see 545020)
        if (x < wid && y < hgt && x >= 0 && y >= 0) {
            if (h.bpp == 8) r = (px + y * wid)[x];
            else if (h.bpp == 15 || h.bpp == 16) r = ((unsigned short *)px)[y * wid + x];
            return r;
        }
        return 0;
    }
    Rgba_5443C0 rgb(int x, int y) {
        if (x < wid && y < hgt && x >= 0 && y >= 0) return ((Rgba_5443C0 *)px)[y * wid + x];
        return Rgba_5443C0(0, 0, 0, 0);
    }
    void clear() {
        memset(&h, 0, 0x12);
        if (pal) FUN_007108e0(pal);
        pal = 0; nPal = 0;
        if (px) FUN_007108e0(px);
        px = 0; hgt = 0; wid = 0; m28 = 0;
    }
    int save(const char *name);
};
#endif
