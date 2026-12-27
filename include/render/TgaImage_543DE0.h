#ifndef D2G_543DE0_H
#define D2G_543DE0_H
// unused TGA file reader of the bitmap class (0x543C50 init, 0x543C80 free, 0x543CD0 create)
struct File_D2ge;
extern "C" File_D2ge *fopen_D2ge(const char *, const char *);          // 0x711870
extern "C" int fclose_D2ge(File_D2ge *);                               // 0x711600
extern "C" unsigned fread_D2ge(void *, unsigned, unsigned, File_D2ge *);   // 0x7116B0
extern "C" int fseek_D2ge(File_D2ge *, long, int);                     // 0x7126F0
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
void *operator new(unsigned);
void operator delete(void *);
extern const char s_rb_D2ge[];                                         // 0x790C98
class Tga_D2ge {
public:
    unsigned char idLen, mapType, type;                                // 18-byte TGA header
    unsigned char first[2], len[2], mapBits;
    unsigned char org[4];
    unsigned char w[2], h[2];
    unsigned char bpp, desc;
    unsigned char _12[2];
    int *pal;                                                          // +14
    int nPal;
    char *bits;                                                        // +1c
    int height, width, bytes;                                          // +20
    void clear() {
        memset(&idLen, 0, 0x12);
        if (pal) operator delete(pal);
        pal = 0; nPal = 0;
        if (bits) operator delete(bits);
        bits = 0; height = 0; width = 0; bytes = 0;
    }
    int Load_543DE0(const char *name);
    int ReadColor(File_D2ge *f, int *out, int bits);                     // 0x544740: one colour
    int color(File_D2ge *f, int *out, int rle, int *count, int *rep) {  // the same for true colour, inlined
        if (rle) {
            if (*count == 0) {
                unsigned char c;
                if (fread_D2ge(&c, 1, 1, f) != 1) return 0;
                *rep = c & 0x80;
                *count = (c & 0x7f) + 1;
            } else if (*rep) {
                --*count;
                return 1;
            }
        }
        if (!ReadColor(f, out, bpp)) return 0;
        --*count;
        return 1;
    }
    int ReadRunIndex(File_D2ge *f, unsigned short *out, unsigned short *c, int rle, int *count, int *rep);   // 0x5449B0: one index
};
#endif
