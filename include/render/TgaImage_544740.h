/* D2h: targa image class, unused pixel/palette helpers (544740 .. 545140) + 545560 545570 */
#ifndef D2H_544740_H
#define D2H_544740_H
struct FILE_D2h;
extern "C" unsigned __cdecl fread_D2h(void *, unsigned, unsigned, FILE_D2h *);
extern "C" unsigned __cdecl fwrite_D2h(const void *, unsigned, unsigned, FILE_D2h *);
extern "C" void *memcpy(void *, const void *, unsigned);
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memcpy, memset)
void *operator new(unsigned);
void operator delete(void *);
struct Rgba_D2h {
    unsigned char b, g, r, a;
    Rgba_D2h() {}
    Rgba_D2h(int R, int G, int B, int A) { r = R; g = G; b = B; a = A; }
};
struct W555_D2h { unsigned b : 5, g : 5, r : 5, x : 17; };
union U555_D2h { unsigned short v; W555_D2h c; };
struct Hdr_D2h { unsigned char h0, h1, h2, h3, h4, h5, h6, h7, h8, h9, ha, hb, hc, hd, he, hf, bpp, h11; };
class Img_D2h {
public:
    Hdr_D2h h;
    Rgba_D2h *pal;
    int ncol;
    void *data;
    int height;
    int width;
    int m28;
    Img_D2h() { memset(&h, 0, 0x12); pal = 0; ncol = 0; data = 0; height = 0; width = 0; m28 = 0; h.h1 = 1; }
    int readPixel(FILE_D2h *f, Rgba_D2h *out, int bpp);
    int readRle(FILE_D2h *f, Rgba_D2h *out, Rgba_D2h *cur, int rle, int *count, int *run);
    int readRleIndex(FILE_D2h *f, unsigned short *out, unsigned short *cur, int rle, int *count, int *run);
    int writePixel(FILE_D2h *f, unsigned char *p);
    int writeIndex(FILE_D2h *f, unsigned short v, int bpp);
    Img_D2h *remap(Rgba_D2h *p, int n);
    void setIndex(unsigned v, int x, int y);
    void setPixel(const Rgba_D2h &c, int x, int y);
    unsigned index_i(int x, int y)
    {
        unsigned v;
        if (x < width && y < height && x >= 0 && y >= 0) {
            if (h.bpp == 8) v = ((unsigned char *)data)[y * width + x];
            else if (h.bpp == 15 || h.bpp == 16) v = ((unsigned short *)data)[y * width + x];
            return v;
        }
        return 0;
    }
    Rgba_D2h pixel_i(int x, int y)
    {
        if (x < width && y < height && x >= 0 && y >= 0) return ((Rgba_D2h *)data)[y * width + x];
        return Rgba_D2h(0, 0, 0, 0);
    }
    Rgba_D2h color_i(int x, int y)
    {
        if (ncol > 0) return pal[index_i(x, y)];
        return pixel_i(x, y);
    }
    int readIndex_i(FILE_D2h *f, unsigned short *out)
    {
        unsigned char c, lo, hi;
        if (h.bpp == 8) {
            if (fread_D2h(&c, 1, 1, f) != 1) return 0;
            *out = c;
        } else if (h.bpp == 15 || h.bpp == 16) {
            if (fread_D2h(&lo, 1, 1, f) != 1) return 0;
            if (fread_D2h(&hi, 1, 1, f) != 1) return 0;
            *out = (hi << 8) + lo;
        } else return 0;
        return 1;
    }
    unsigned getIndex(int x, int y);
    Rgba_D2h getPixel(int x, int y);
    void setPalette(const Rgba_D2h *p, int n);
    void transpose();
};
struct K545560_D2h { K545560_D2h(); };
#endif
