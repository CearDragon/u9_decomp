#ifndef ANON_5A60D0_H
#define ANON_5A60D0_H
struct V3_5A60D0 {
    float x, y, z;
    V3_5A60D0() {}
    V3_5A60D0(float, float, float);
    V3_5A60D0 &operator=(const V3_5A60D0 &);
};
struct H_5A60D0 { volatile int v; int Load(); int val() { if (v == 0) return Load(); return v; } };
struct Ref_5A60D0 { H_5A60D0 *h; int off; };
struct Rec_5A60D0 { unsigned char flags; char _1[7]; V3_5A60D0 pos; float vol; };
struct Res_5A60D0 { char _0[0x30]; Ref_5A60D0 ref; };
struct Node_5A60D0;
struct Cat_5A60D0 { void Light_MarkElementDirty(Node_5A60D0 *, int); };
extern Cat_5A60D0 g_cat_8515F0;
struct Node_5A60D0 {
    char _0[0xa8];
    Res_5A60D0 *a8, *ac;
    char _b0[4];
    Node_5A60D0 *b4, *b8;
    int bc;
    float c0;
    unsigned c4;
    char _c8[4];
    V3_5A60D0 vcc, vd8;
    char _e4[0x110 - 0xe4];
    V3_5A60D0 v110;
    float m11c, m120;
    char b124;
    char _125[3];
    V3_5A60D0 v128;
    char _134[0x140 - 0x134];
    float m140;
    void SetMesh(Res_5A60D0 *r);
    void SetScale(const V3_5A60D0 &p);
    void SetParentScale(float s);
};
#endif
