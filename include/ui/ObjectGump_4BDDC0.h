#ifndef ITEM_4BDDC0_H
#define ITEM_4BDDC0_H
// working name: speech/label box over an object (class 0x7488B0): places its rectangle on the screen
struct Rec12_4BDDC0 { int a, b, id; };
extern Rec12_4BDDC0 *g_Recs_4BDDC0;
struct P3_BDDC0 {
    int x, y; short z;
    void SetFromFloats(const float *);                      // 0x4DCE10
};
struct V3_BDDC0 {
    float x, y, z;
    V3_BDDC0() {}
    V3_BDDC0(const V3_BDDC0 &);                   // 0x5B3560
    V3_BDDC0(const P3_BDDC0 &);                   // 0x5B3580
    V3_BDDC0 operator-(const V3_BDDC0 &);         // 0x5B3870
    void Subtract(const V3_BDDC0 &);                   // 0x5B38D0
    void div(float);                              // 0x5B39B0
};
struct Mx_BDDC0 { void TransformPointTo(V3_BDDC0 *, V3_BDDC0 *); };
struct Inner_BDDC0 {
    char _p[0x2c]; Mx_BDDC0 mx; char _q[0xc8 - 0x2d];
    float fc8; char _r[0xe4 - 0xcc];
    V3_BDDC0 lo, hi;                              // 0xe4, 0xf0
    void UpdateRootMatrix();
};
struct Obj_BDDC0 {
    char _p[0xa]; unsigned short w0a; char _q[8]; unsigned flags14;
    P3_BDDC0 GetPosition();
    Inner_BDDC0 *GetAppearance();
    V3_BDDC0 *GetScale();
};
struct Slot_BDDC0 {
    int v;
    void AssertValid();                                 // 0x4C4E30
    Obj_BDDC0 *ent() { AssertValid(); return (Obj_BDDC0 *)g_Recs_4BDDC0[v].id; }
};
struct Rect_BDDC0 {
    int x1, y1, x2, y2;
    int w() { return x2 - x1; }
    int h() { return y2 - y1; }
    void MoveTo(int, int);                          // 0x5E1120
    char ov(const Rect_BDDC0 *);                  // 0x5E1240
};
struct Cam_BDDC0 { void WorldToScreen(const V3_BDDC0 &, int *, int *); };
struct Av_BDDC0 { char _p[0xbc]; Cam_BDDC0 *cam; Obj_BDDC0 *Avatar_GetObject(); };
extern Av_BDDC0 *g_Av_BDDC0;
extern Rect_BDDC0 g_rects_BDDC0[30];
extern int g_nrects_BDDC0;
extern int g_dx_BDDC0[6], g_dy_BDDC0[5];
struct Item_4BDDC0;
struct Sub50_BDDC0 { int a; void MoveToGump(Item_4BDDC0 *); };
struct Item_4BDDC0 {
    char _p[0x2c];
    Rect_BDDC0 rc;                                // 0x2c
    char _q[0x50 - 0x3c];
    Sub50_BDDC0 s50;                              // 0x50
    int f54;
    char _r[0x9c - 0x58];
    int f9c;                                      // placement mode
    char _s[0xac - 0xa0];
    Slot_BDDC0 sl;                                // 0xac
    int hit()
    {
        for (int i = 0; i < g_nrects_BDDC0; i++)
            if (rc.ov(&g_rects_BDDC0[i]))
                return 1;
        return 0;
    }
    void UpdatePosition();
};
#endif
