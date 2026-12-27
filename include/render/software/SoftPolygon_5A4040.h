#ifndef O9L_5A4040_H
#define O9L_5A4040_H
// software rasterizer front end: polygon node (one list per 16-pixel tile row / column), its edge spans and packed edge records
typedef unsigned u32;
extern "C" unsigned long __cdecl _rotl(unsigned long, int);
#pragma intrinsic(_rotl)
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
extern int g_afc5d4_O9l;                           // 0xAFC5D4, x origin of the column
struct Rec_O9l {                                   // packed edge record
    u32 a, b;
    void SoftEdge_Set(int, u32, u32);                   // 0x5A4610
    void set(int x, u32 y, u32 z) {
        a = _rotl(g_afc5d4_O9l + x, 16) | (z & 0x1ff) << 7;
        b = _rotl(y, 16) & 0xffff007f | (z >> 9 & 0xff80);
    }
};
struct Span_O9l { Span_O9l *next; int x; int slope; u32 key; };
struct Poly_O9l {
    Poly_O9l *next;
    u32 m4;                                        // depth key
    u32 m8;                                        // last row << 16 | first row
    unsigned char fl, _d, nl, nr;                  // number of left / right records
    void (*m10)();
    Rec_O9l *l, *r;
    Span_O9l *sl, *sr;
    int m24, m28;                                  // three interpolants: value, step per 16, step per row
    int m2c, m30, m34;
    int m38, m3c, m40, m44, m48, m4c, m50;
    void StepShade(int);                             // 0x5A45F0
    void AdvanceTile();
    void ClipToTileColumn();
};
struct Head_O9l { Poly_O9l *next; u32 m4; int m8; unsigned char fl, _d, nl, nr; int m10[5]; };
extern Poly_O9l g_end_O9l;                         // 0xAFC3A8, sentinel
extern Poly_O9l *g_rows_1336000, *g_rows_1336004;
extern int g_line_1336014;
extern Rec_O9l *g_recs_12fc6a8;                    // next free record
extern int g_count_131c6c4, g_clip_131c6ac, g_key_afc680, g_col_12fc698;
extern Poly_O9l *g_rows_afc3d0[], *g_cols_afc5dc[];
#endif
