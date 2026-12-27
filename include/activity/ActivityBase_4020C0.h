#pragma once
// 0x4020C0 (ActivityDrink region, no callers): is the held object ready and is the NPC in the current map?
struct Obj_4020C0 { char _0[0x14]; unsigned char b14; };
struct Rec12_4020C0 { int a, b; Obj_4020C0 *id; };
extern Rec12_4020C0 *g_Recs_4020C0;             // 0x8515D0
struct Slot_4020C0 {
    int v;
    void AssertValid();                               // 0x4C4E30
    int live() { return v != 0 && g_Recs_4020C0[v].id != 0; }
    Obj_4020C0 *obj() { AssertValid(); return g_Recs_4020C0[v].id; }
};
struct Npc_4020C0 { char _0[0x58]; int m58; };
struct Map_4020C0 { char _0[0x20]; int m20; };
struct Av_4020C0 { char _0[0xcc]; Map_4020C0 *mcc; };
extern Av_4020C0 *g_Av_4020C0;                  // 0x850228
class Act_4020C0 {
public:
    virtual void vf000(); virtual void vf004(); virtual void vf008(); virtual void vf00C();
    virtual void vf010(); virtual void vf014(); virtual void vf018(); virtual void vf01C();
    virtual void vf020(); virtual void vf024(); virtual void vf028(); virtual void vf02C();
    virtual void vf030(); virtual void vf034(); virtual void vf038(); virtual void vf03C();
    virtual void vf040(); virtual void vf044(); virtual void vf048(); virtual void vf04C();
    virtual void vf050(); virtual void vf054(); virtual void vf058(); virtual void vf05C();
    virtual void vf060(); virtual void vf064(); virtual void vf068(); virtual int vf06C();
    int IsNpcActive();                              // 0x4020C0
    char _4[0xf8 - 4];
    Npc_4020C0 *mf8;
    Slot_4020C0 mfc;
};
