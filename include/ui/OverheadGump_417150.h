#pragma once
struct Rec12_41A930 { int a, b; struct Obj_41A930 *id; };
extern Rec12_41A930 *g_Recs_41A930;
struct V3_41A930 { int x, y, z; V3_41A930() {} };
struct Vf_41A930 { float x, y, z; Vf_41A930() {} Vf_41A930 &Vector3(const V3_41A930 &); };     // 0x5B3580
struct Obj_41A930 { V3_41A930 GetPosition(); };
struct Slot_41A930 {
    int v;
    void AssertValid();                                              // 0x4C4E30
    Obj_41A930 *obj() { AssertValid(); return g_Recs_41A930[v].id; }
};
struct View_41A930 { void WorldToScreen(const Vf_41A930 &, int *, int *); };
struct Mgr_41A930 { char _p[0xbc]; View_41A930 *mbc; };
extern Mgr_41A930 *g_Mgr_41A930;
struct Rc_41A930 {
    int x0, y0, x1, y1;
    int w() { return x1 - x0; }
    int h() { return y1 - y0; }
    bool MoveTo(int, int);                                     // 0x5E1120
};
struct Class_742 {
    char _p0[0x2c]; Rc_41A930 r2c;
    char _p3c[0x1c]; int m58;
    char _p5c[0x50]; Slot_41A930 mac;
    void PlaceAboveObject();
};
struct Ent_41DF90 { int d[12]; };
struct Hdr_41E020 { unsigned a, b, n, c; };
struct BEnt_41E020 { int off, len; };
struct Blob_00742BE8 { Hdr_41E020 h; BEnt_41E020 e[1]; };
struct Fr_41E020 {
    unsigned f0 : 8;
    unsigned b8 : 1;
    unsigned b9 : 1;
    unsigned b10 : 1;
    unsigned b11 : 1;
    unsigned key : 16;
    unsigned f28 : 4;
    int w, h, d, e;
};
struct Pal_41E020 { unsigned char r, g, b, a; };
extern Pal_41E020 **g_pal_41E020;
struct BMgr {
    char _p0[0x36c];
    Ent_41DF90 m36c[0x2000];
    char _p6036c[0x63270 - 0x36c - 0x2000 * 0x30];
    int m63270[(0x69f6c - 0x63270) / 4];
    int m69f6c[0x400];
    int m6af6c;
    void ReleaseFreedBitmaps();
    char *ConvertPaletteTo1555(Blob_00742BE8 *b);
};
extern int g_cnt_41DF90;
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
