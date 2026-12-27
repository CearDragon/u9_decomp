// O10h_5EB4F0.h: spell scroll/reagent item type -> 0xAC-byte process of class 7539B0 (5EB4F0)
#pragma once
struct Obj_5EB4F0h { char _0[0xa]; unsigned short type; };
struct Rec12_5EB4F0h { int a, b; Obj_5EB4F0h *id; };
extern Rec12_5EB4F0h *g_Recs_5EB4F0h;           // 8515D0
struct Slot_5EB4F0h {
    int v;
    void AssertValid();                               // 4C4E30
    Obj_5EB4F0h *obj() { AssertValid(); return g_Recs_5EB4F0h[v].id; }
    void Usecode_ReadMap();
};
struct Rr_5EB4F0h;
struct Mgr_5EB4F0h { Rr_5EB4F0h *GetRoot(); };  // 5C3FA0
extern Mgr_5EB4F0h *g_mgr_5EB4F0h;              // 13259C4
struct Av_5EB4F0h { char _0[0xcc]; int m_cc; };
extern Av_5EB4F0h *g_av_5EB4F0h;                // 850228
class Page_5EB4F0h {
public:
    char _0[0xac];
    Page_5EB4F0h(Rr_5EB4F0h *, int, int);       // 5D00F0
};
