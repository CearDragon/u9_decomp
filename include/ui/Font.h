#pragma once
/* working names, 0x5C6020 / 0x5C6240 */
struct Sink_5C6020 {
    int m0, m4;
    void SetPosition(int a, int b);
};
struct Glyph_5C6240 { unsigned info; };
struct Ent_5C6240 { int off; int pad; };
struct Data_5C6240 { char _p[0x10]; Ent_5C6240 tab[1]; };
struct Font_5C6240 {
    Data_5C6240 *data;
    int spacing;
    Glyph_5C6240 *glyph(int i) { return data == 0 ? 0 : (Glyph_5C6240 *)((char *)data + data->tab[i].off); }
    int width(const char *s);
};
