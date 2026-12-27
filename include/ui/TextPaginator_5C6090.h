#pragma once
struct Gq_f { unsigned info; };
struct Tq_f { int off, pad; };
struct Dq_f { int _0; unsigned short h; short _6; int _8[2]; Tq_f tab[1]; };
struct Fnt_5C6090 {
    Dq_f *data;
    int spacing;
    int c;
    Gq_f *glyph(int i) { return data == 0 ? 0 : (Gq_f *)((char *)data + data->tab[i].off); }
    int adv(unsigned char ch) {
        int w;
        if (ch >= 0x20)
            w = (glyph(ch - 0x20)->info & 0xff) + spacing;
        else
            w = ((glyph(0)->info & 0xff) + spacing) * 4;
        return w;
    }
    int adv2(unsigned char ch) {
        if (ch >= 0x20) return (glyph(ch - 0x20)->info & 0xff) + spacing;
        return ((glyph(0)->info & 0xff) + spacing) * 4;
    }
};
extern Fnt_5C6090 *g_fnt_5C6090;            // 0x1325A60
extern int g_nfnt_5C6090;                   // 0x1325A64
inline Fnt_5C6090 *fnt_5C6090(int k) { return k < g_nfnt_5C6090 ? &g_fnt_5C6090[k] : g_fnt_5C6090; }
inline int ws_5C6090(int c) { return c == 0x20 || c == 9; }
struct Rs_5C62C0 { int w; char *p; int a, b; };
struct Lx_5C62C0 {
    int w, x, y;            // +0 +4 +8
    int _0c, ls, nl;        // +c +10 +14
    char **lines;           // +18
    int n1c, n20, line, col; // +1c +20 +24 +28
    Rs_5C62C0 MeasureSpaces();
};
