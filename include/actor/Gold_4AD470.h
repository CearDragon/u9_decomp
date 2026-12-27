/* 4AD470: self-contained header (types, externs, inline helpers) for this one function; written by run SWEEP */
#pragma once
#ifndef AREA_4AD2F0_H
#define AREA_4AD2F0_H
struct Node_4AD2F0;
struct Rec12_4AD2F0 { int a, b; Node_4AD2F0 *id; };
extern Rec12_4AD2F0 *g_Recs_4AD2F0;
struct ElemSlot_4AD2F0 {
    int v;
    ElemSlot_4AD2F0() { v = 0; }
    ~ElemSlot_4AD2F0() { Release(v); v = 0; }
    void Release(int);
    int *acquire(int);
    void AssertValid();
    void fixup(int);
    void snd(int, int);
    void load(int);
    int getprop(int);
    void set(int id) { Release(v); v = (int)acquire(id); }
    int live() { return v != 0 && g_Recs_4AD2F0[v].id != 0; }
};
struct Node_4AD2F0 {
    char _0[0xa];
    unsigned short w0a;
    Node_4AD2F0 *FindChildOfType(unsigned short);
};
struct Npc_4AD2F0 {
    int Find();
    void GetEquippedItem(int, ElemSlot_4AD2F0 *);
};
extern Npc_4AD2F0 *g_Npc_4AD2F0;
struct Ent16_4AD2F0 { int a; short w4; char _6[10]; };
extern Ent16_4AD2F0 *g_Recs16_4AD2F0;
struct Ent12_4AD2F0 { unsigned short s; unsigned th; int c; };
extern Ent12_4AD2F0 g_tab_4AD2F0[6];
int __fastcall Gold_GetAvatarAmount(void);
unsigned __fastcall Gold_GetPileAmount(ElemSlot_4AD2F0);
int __fastcall Arrows_GetQuiverCount(void);

// ---- 4AEBD0 / 4AEC20: struct return through hidden pointer
struct S16_4AEBD0 { int a, b, c, d; };
struct HObj_4AEBD0;
struct HRec_4AEBD0 { HObj_4AEBD0 *GetAppearance(); };
void __fastcall MarkerPolygon_FindFirst(S16_4AEBD0 *, HObj_4AEBD0 *, int, int);
void __fastcall MarkerPolygon_FindNext(S16_4AEBD0 *, HObj_4AEBD0 *, int);
S16_4AEBD0 *__fastcall MarkerPolygon_FindFirstInObject(S16_4AEBD0 *, HRec_4AEBD0 *, int, int);
S16_4AEBD0 *__fastcall MarkerPolygon_FindNextInObject(S16_4AEBD0 *, HRec_4AEBD0 *, int);
// ---- 4AF690
struct V3_4AF690 { float x, y, z; V3_4AF690(const V3_4AF690 &); };
struct Hdl_4AF690;
int __fastcall HeadTurn_LookAtPoint(Hdl_4AF690 *, V3_4AF690);
struct Proc_4AF690 { Proc_4AF690(Hdl_4AF690 *, int, int); char _p[0xf0]; };
void __fastcall HeadTurn_LookAtPointFor(Hdl_4AF690 *, int, V3_4AF690);
// ---- factories
void *operator new(unsigned int);
struct ESlot_4B07D0 {
    int v;
    ESlot_4B07D0(const ESlot_4B07D0 &);
    ~ESlot_4B07D0() { Release(v); v = 0; }
    void Release(int);
};
struct V3_4B07D0;
struct Proc_4B07D0 { Proc_4B07D0(ESlot_4B07D0, V3_4B07D0 *, int, int, int); char _p[0x170]; };
Proc_4B07D0 *__fastcall ItemMover_StartRotate(V3_4B07D0 *, int, ESlot_4B07D0, int, int);
struct Proc_4B2A20 { Proc_4B2A20(ESlot_4B07D0, int, int, unsigned, unsigned, unsigned); char _p[0xf8]; };
Proc_4B2A20 *__fastcall FadeOutItem_Start(ESlot_4B07D0, int, int, int, int, int);
struct Obj_4B4D10 { Obj_4B4D10(int, int, int, int, int, int, int, int, int); char _p[0x118]; };
Obj_4B4D10 *__fastcall BeeLine_Create(int, int, int, int, int, int, int, int, int);
struct Proc_4B54C0 { Proc_4B54C0(int, float, int *, int *, int); char _p[0xc8]; };
Proc_4B54C0 *__fastcall TurnToAngle_Start(int, int *, float, int *, int);
// ---- 4B3AC0
float __stdcall Angle_Normalize(float);
// ---- 4B3C40 / 4B3CA0
struct Hv3_4B3C40 {
    float x, y, z;
    Hv3_4B3C40() {}
    Hv3_4B3C40(const float *);
    void Vector3(const Hv3_4B3C40 &);
};
class Vt_4B3C40 {
public:
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00C();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01C();
    virtual void v020();
    virtual void v024();
    virtual void v028();
    virtual void v02C();
    virtual void v030();
    virtual void v034();
    virtual void v038();
    virtual void v03C();
    virtual void v040();
    virtual void v044();
    virtual void v048();
    virtual void v04C();
    virtual void v050();
    virtual void v054();
    virtual void v058();
    virtual void v05C();
    virtual void v060();
    virtual void v064();
    virtual void v068();
    virtual void v06C();
    virtual void v070();
    virtual void v074();
    virtual void v078();
    virtual void v07C();
    virtual void v080();
    virtual void v084();
    virtual void v088();
    virtual void v08C();
    virtual void v090();
    virtual void v094();
    virtual void v098();
    virtual void v09C();
    virtual void v0A0();
    virtual void v0A4();
    virtual void v0A8();
    virtual void v0AC();
    virtual void v0B0();
    virtual void v0B4();
    virtual void v0B8();
    virtual void v0BC();
    virtual void v0C0();
    virtual void v0C4();
    virtual void v0C8();
    virtual void v0CC();
    virtual void v0D0();
    virtual float *vd4();
    virtual void vd8();
    virtual void vdc();
    virtual void ve0();
    virtual void ve4();
    virtual void ve8(Hv3_4B3C40 *, float, int);
};
struct Mid_4B3C40 { char _0[0xe8]; Vt_4B3C40 *m_e8; };
struct Ent_4B3C40 { Mid_4B3C40 *GetActorControl(); };
struct Tab_4B3C40 { int n; Ent_4B3C40 *a[1]; };
extern Tab_4B3C40 *g_ents_4B3C40;
Hv3_4B3C40 __fastcall Npc_GetPosition(int);
Hv3_4B3C40 __fastcall Npc_TeleportNear(int, Hv3_4B3C40, float);

// ---- 4B2100
struct Cell_4B2100 { char _0[0x1c]; unsigned flags; char _20[8]; };
struct Root_4B2100 { char _0[0x44]; Cell_4B2100 *m44; char _48[4]; int m4c; char _50[0x10]; int m60; };
struct Dim_4B2100 { char _0[0x2c]; int m2c; int m30; };
struct Mgr_4B2100 { char _0[0xcc]; Dim_4B2100 *mcc; };
extern Root_4B2100 *g_Root_4B2100;
extern Mgr_4B2100 *g_Mgr_4B2100;
unsigned __fastcall Map_IsRegionLoaded(int, int);
#endif
