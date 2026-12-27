/* D1e_44B570: debug drawing list (0x84F124), unused members; see Area_449BA0.h for the used ones */
#pragma once
void *operator new(unsigned);
struct V3_D1e { float x, y, z; V3_D1e() {} V3_D1e(const V3_D1e &); V3_D1e &operator=(const V3_D1e &); V3_D1e Plus(const V3_D1e &); };
struct DbgNode_D1e { int a; int kind; int b; int c; V3_D1e p; V3_D1e q; DbgNode_D1e *next; };
struct DbgList_D1e {
    unsigned flags; unsigned mode; DbgNode_D1e *head;
    void SetCategoryEnabled(int on, int bit);              // 0x44B570
    int IsCategoryEnabled(int bit);                       // 0x44B5A0
    void DrawPoint(const V3_D1e &a, unsigned c);  // 0x44B5D0
    void dot2(const V3_D1e &a, unsigned c); // 0x44B610
    void DrawLine(const V3_D1e &a, const V3_D1e &b, unsigned c); // 0x44B650
    void addArrow(int a, int b, const V3_D1e &v, const V3_D1e &w, int e); // 0x44BFA0
};
extern DbgList_D1e *g_dbg_D1e;              // 0x84F124
#define DV_D1e(n) virtual void n() = 0;
struct Draw_D1e {
    DV_D1e(d0) DV_D1e(d1) DV_D1e(d2) DV_D1e(d3) DV_D1e(d4) DV_D1e(d5) DV_D1e(d6) DV_D1e(d7) DV_D1e(d8) DV_D1e(d9) DV_D1e(d10) DV_D1e(d11) DV_D1e(d12)
    DV_D1e(d13) DV_D1e(d14) DV_D1e(d15) DV_D1e(d16) DV_D1e(d17)
#if U9_VER >= 118    // 1.18 added the slot at 0x48 (DrawMesh)
    DV_D1e(d18)
#endif
    DV_D1e(d19) DV_D1e(d20) DV_D1e(d21) DV_D1e(d22) DV_D1e(d23) DV_D1e(d24)
    virtual void v64(V3_D1e &, V3_D1e &, unsigned) = 0; DV_D1e(d26)
    virtual void v6c(V3_D1e &, V3_D1e &, unsigned) = 0;
    virtual void v70(V3_D1e &, V3_D1e &, unsigned, int) = 0;
};
struct DrawH_D1e { int m0; Draw_D1e *m4; };
struct DSys_D1e { char _0[0x60]; DrawH_D1e *m60; };
extern DSys_D1e *g_dsys_D1e;                // 0xAD127C
extern char g_sColl_D1e[], g_sPhys_D1e[], g_sFast_D1e[], g_sWall_D1e[], g_sPath_D1e[];
