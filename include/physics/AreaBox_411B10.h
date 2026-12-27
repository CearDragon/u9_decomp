#pragma once
struct Pt_412980 { int x, y; short z; };
struct Box_412980 {
    int x0, y0; short z0; int x1, y1; short z1;
    int ContainsPoint(Pt_412980 *p);
};
struct Ent_414390 { int a, b, c; };
extern Ent_414390 g_tab_414390[30];
struct V3_417070 { int x, y, z; V3_417070(const V3_417070 &); };
struct P16_417070 {
    V3_417070 pos; int w;
    P16_417070(const P16_417070 &o);
};
