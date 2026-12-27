/* 5D0980: self-contained header (types, externs, inline helpers) for this one function; written by run SWEEP */
#pragma once
#ifndef AREA_5CCA90_H
#define AREA_5CCA90_H
// ---- shared model ----
struct Npc_5CCA90 { char _p[0x48]; unsigned char f48; };
struct Obj_5CCA90 { char _p[0xa]; unsigned short w0a; void AddFlags(int); Npc_5CCA90 *GetNpcRecord_4BF6A0(); };
struct Rec12_5CCA90 { int a, b; Obj_5CCA90 *id; };
extern Rec12_5CCA90 *g_Recs_5CCA90;                 // 0x8515D0
struct ElemSlot_5CCA90 {
    int v;
    ElemSlot_5CCA90() { v = 0; }
    int live() { return v != 0 && g_Recs_5CCA90[v].id != 0; }
    void Release(int);                               // 0x4C3B90
    int *acquire(int);                               // 0x4C3910
    void AssertValid();                                    // 0x4C4E30
    unsigned GetEnchantSpell();                              // 0x4C57A0
    void set(int id) { Release(v); v = (int)acquire(id); }
    ~ElemSlot_5CCA90() { Release(v); v = 0; }
};
struct ElemInl_5CCA90 {
    int v;
    void AddReference(int);                                 // 0x4C60A0
    ElemInl_5CCA90(const ElemSlot_5CCA90 &o) { v = o.v; AddReference(o.v); }

};
// ---- 5CCA90 class ----
struct NpcRec_5CCA90;
struct AvatarCls_5CCA90 { NpcRec_5CCA90 *Avatar_GetObject(); char _p[0xcc - 1]; int mcc; };   // 0x49D870
extern AvatarCls_5CCA90 *g_Av_5CCA90;                // 0x850228
struct Rr_5CCA90;
struct ObjMgr_5CCA90 { Rr_5CCA90 *GetRoot(); };      // 0x5C3FA0
extern ObjMgr_5CCA90 *g_ObjMgr_5CCA90;               // 0x13259C4
struct Wnd_5CCA90 {
    Wnd_5CCA90(Rr_5CCA90 *);                         // 0x5CA9A0
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(ElemInl_5CCA90);
    char _b[0xdc - 4];
};
class Cls_5CCA90 {
public:
    Wnd_5CCA90 *FindOpenBackpack();
    void OpenBackpack();
    void CloseBackpack();
};
// ---- 5CCFB0 ----
struct Tab_5CCFB0 { char GetInventoryPicture(unsigned short, unsigned short *); short GetDefaultPicture(); };
extern Tab_5CCFB0 *g_Tab_5CCFB0;                     // 0xAE7C84
struct Spell_5CCFB0 { short GetSpellIconShape(unsigned); };
extern Spell_5CCFB0 *g_Spell_5CCFB0;                 // 0x84F810
// ---- 5CF850 ----
struct Rect_5CF850 { int x0, y0, x1, y1; };
struct Gfx_5CF850 {
    virtual void v00(); virtual void v04(int, int, int, int, unsigned short); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(Rect_5CF850, int); virtual void v24(Rect_5CF850, unsigned short);
};
extern Gfx_5CF850 *g_Gfx_5CF850;                     // 0x133393C
class Tag_5CF850 {
public:
    void Panel_DrawPressed(Rect_5CF850, unsigned char);
    void f5cf850s(int, int, int, int, unsigned char);
};
// ---- 5D0980 ----
struct Obj6_5D0980 { char Get_6159D0(int); };
extern Obj6_5D0980 *g_Obj6_5D0980;                   // 0x1333E64
struct Rr_5D0980;
struct ObjMgr_5D0980 { Rr_5D0980 *GetRoot(); };
extern ObjMgr_5D0980 *g_ObjMgr_5D0980;               // 0x13259C4
struct Av_5D0980 { char _p[0xcc]; int mcc; int gcc() { return mcc; } };
extern Av_5D0980 *g_Av_5D0980;                       // 0x850228
struct Wnd_5D0980 { Wnd_5D0980(Rr_5D0980 *, int); char _b[0xac]; };   // 0x5CFF50
struct Msg_5D0980 { int f0, f4, f8, fc, f10, flags, f18, f1c; };
class Cls_5D0980 {
public:
    void __fastcall KeyCommand_OpenWorldMap(Msg_5D0980);
};
// ---- 5D2720 class ----
struct Rr_5D2720;
struct ObjMgr_5D2720 { Rr_5D2720 *GetRoot(); };
extern ObjMgr_5D2720 *g_ObjMgr_5D2720;
struct Big_5D2720 { Big_5D2720(Rr_5D2720 *, int, int); char _b[0x1cc]; };
extern Big_5D2720 *g_Big_5D2720;                     // 0x83D268
struct Wnd_5D2720 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
};
class Cls_5D2720 {
public:
    Wnd_5D2720 *FindOpenSpellbook();
    void OpenSpellbook();
    void CloseSpellbook();
};
#endif
