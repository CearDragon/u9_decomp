/* 5C5C00: self-contained header (types, externs, inline helpers) for this one function; written by run SWEEP */
#pragma once
/* small local view of Lx_5C62C0 (Area_5C62C0.h has too many declarations for these functions) */
struct Gq_5C5C00 { unsigned info; };
struct Tq_5C5C00 { int off, pad; };
struct Dq_5C5C00 { int _0; unsigned short h; short _6; int _8[2]; Tq_5C5C00 tab[1]; };
struct FG_5C62C0 {
    Dq_5C5C00 *data;
    int spacing;
    int c;
    int GetAscent();
    char *DrawGlyph(int, int, unsigned char);
    Gq_5C5C00 *glyph(int i) { return data == 0 ? 0 : (Gq_5C5C00 *)((char *)data + data->tab[i].off); }
    int height() { return data->h; }
    int tab4() { return ((glyph(0)->info & 0xff) + spacing) * 4; }
    int adv(unsigned char ch) {
        int w;
        if (ch >= 0x20)
            w = (glyph(ch - 0x20)->info & 0xff) + spacing;
        else
            w = ((glyph(0)->info & 0xff) + spacing) * 4;
        return w;
    }
};
extern FG_5C62C0 *auto_01325a60;
extern int auto_01325a64;
inline FG_5C62C0 *fnt_5C5C00(int k) { return k < auto_01325a64 ? &auto_01325a60[k] : auto_01325a60; }
struct Rc_5C62C0 { int a, b, c, d; };
struct Org_5C5B10 { int a, x, y; };
extern Org_5C5B10 *g_org_5C5B10;            // 0x133393C
extern char s_Bad_5C5C00[];
void Debug_Print_556480_10_556480_11(char *);
struct Lx_5C62C0 {
    int w, x, y;            // +0 +4 +8
    void DrawText_5C5C00(const char *, int);
    void MeasureText(Rc_5C62C0 *, const char *, int);
};
