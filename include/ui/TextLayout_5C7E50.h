// 5C7E50: word wrap of the UI text layout (M_E80::Wrap of TextButton); scan line = TL_5C7840 of Area_5C7840.h
#pragma once
struct Rect_5C7E50 { int x0, y0, x1, y1; };
struct State_5C7E50 {                      // 40 B, scan state (St_5C7840)
    unsigned char *p;
    int x, y;
    int font;
    Rect_5C7E50 r;                         // 0x10
    unsigned char col;                     // 0x20
    int f24;
    State_5C7E50() {}                      // 0x5C83A0
};
struct Word_5C7E50 { int m[5]; };          // 20 B: end, start, x, y, font
struct Ent_5C7E50 { char _0[0x10]; int id; };
struct Line_5C7E50 {                       // 0xCC B (TL_5C7840)
    unsigned char *end;
    State_5C7E50 s;                        // 0x04
    State_5C7E50 brk[4];                   // 0x2c, possible break positions
    void UseBreak(State_5C7E50 *);                                   // 0x5C7840
    void scan(State_5C7E50 *, Rect_5C7E50 *, Ent_5C7E50 *, int); // 0x5C7870
};
struct Wrap_5C7E50 {
    int font, m4, m8;
    void *mc;                              // paragraph table, line table, words
    int Wrap(unsigned char **texts, int ntexts, Rect_5C7E50 *rects, int nrects, Ent_5C7E50 *ents, int nents, int fill);
};
