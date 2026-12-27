// Region_546F40: 0x548900, the "special function" trigger (op 0x3D): free __fastcall function; types local to it
#pragma once
struct Obj_548900;
struct HObj_548900 { char _0[0xc8]; float fc8; char _cc[0x20]; float fec; char _f0[8]; float ff8; void UpdatePose(int, int); };
struct P3i_548900 { int x, y, z; P3i_548900() {} P3i_548900(const float *); };
struct V3f_548900 {
    float x, y, z;
    V3f_548900(const P3i_548900 &);                 // 0x5B3580
    V3f_548900(const V3f_548900 &);                 // 0x5B3560
    V3f_548900(float, float, float);                // 0x5B35B0
};
struct P3p_548900 { int x, y, z; };
struct AI_548900 {
    virtual void v00(); virtual void v04(); virtual void v08();
#if U9_VER >= 118    // 1.18 added this slot (TryMoveTo)
    virtual void v0c();
#endif
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(int, int, int, int);
};
struct Mover_548900 {
#define V4_548900(a) virtual void a##0(); virtual void a##4(); virtual void a##8(); virtual void a##c();
    V4_548900(w0) V4_548900(w1) V4_548900(w2) V4_548900(w3) V4_548900(w4) V4_548900(w5) V4_548900(w6) V4_548900(w7)
    V4_548900(w8) V4_548900(w9) V4_548900(wa) V4_548900(wb) V4_548900(wc) V4_548900(wd) virtual void we0(); virtual void we4();
    virtual void we8(V3f_548900 *, float, int);
};
struct Ent_548900 { char _0[0xe8]; Mover_548900 *me8; };
struct Obj_548900 {
    char _0[0xa]; unsigned short type;
    P3i_548900 GetPosition();
    P3p_548900 GetPosition_4BE730_2();
    Obj_548900 *FirstChild();
    Obj_548900 *NextSibling();
    HObj_548900 *GetAppearance();
    Ent_548900 *GetActorControl();
    int AddItem(Obj_548900 *, char *, char);
    Obj_548900 *RemoveFromContainer(int, int);
    Obj_548900 *RemoveFromContainerTo(int, P3p_548900, int);
};
struct Rec12_548900 { int a, b; Obj_548900 *id; };
extern Rec12_548900 *g_Recs_548900;
struct Rec16_548900 { int a; short w4; char _6[10]; };
extern Rec16_548900 *g_Recs16_548900;
struct ElemSlot_548900 {
    int v;
    ElemSlot_548900() { v = 0; }
    ElemSlot_548900(const ElemSlot_548900 &);       // 0x408870
    void Release(int);                              // 0x4C3B90
    int acquire(Obj_548900 *);                      // 0x4C3910
    void Destroy();                                  // 0x4C4210
    void AssertValid();                                   // 0x4C4E30
    void snd(int, int);                             // 0x4C56F0
    void fixup(int);                                // 0x4C60A0
    void set(Obj_548900 *o) { Release(v); v = acquire(o); }
    Obj_548900 *obj() { AssertValid(); return g_Recs_548900[v].id; }
    ~ElemSlot_548900() { Release(v); v = 0; }
};
struct SlotI_548900 {                               // same slot, copy constructor expanded in place
    int v;
    SlotI_548900(const ElemSlot_548900 &o) { v = o.v; AddReference(o.v); }
    void AddReference(int);
    ~SlotI_548900() {}
};
AI_548900 *__stdcall MovingSupport_FindByCarrier(SlotI_548900);  // 0x4EA0D0
struct Light_548900 {                               // 0x50 bytes
    char _0[0x50];
    Light_548900(int, int, int, V3f_548900, float, float, int);     // 0x4D5F10
    void SetOffset(V3f_548900);
};
struct Lights_548900 {                              // global at 0x8515F0
    void MarkAllDirty(int, int);
    void AttachLight(Light_548900 *, ElemSlot_548900, int);
    void RemoveLightOfObject(ElemSlot_548900, int);
};
extern Lights_548900 g_Lights_548900;
struct Hero_548900 { void SetRoll(float); };
struct Conv_548900 { void ReleaseControl(); ~Conv_548900(); };   // 0x5478E0, 0x546F40
void __fastcall StartScreenEffect(Conv_548900 *);
struct C0_548900 { char _0[0x1c]; Conv_548900 *m1c; };
struct Av_548900 { char _0[0xbc]; Hero_548900 *mbc; C0_548900 *mc0; };
extern Av_548900 *g_Av_548900;
struct Npc_548900 {                                 // 0x13C bytes
    char _0[0x34]; short hp; char _36[4]; short mana, maxMana, baseMaxMana; char _40[0x13c - 0x40];
    Obj_548900 *GetObject_4F1D90();
    int IsInConversation();
    void SetStrength(unsigned char); void SetDexterity(unsigned char); void SetIntelligence(unsigned char); void IncreaseMaxMana(unsigned short); void IncreaseStrength(unsigned char); void IncreaseDexterity(unsigned char); void IncreaseIntelligence(unsigned char);
};
extern Npc_548900 *g_NpcTable_548900;
struct NpcMgr_548900 { int IsAvatarWeaponDrawn(); };
extern NpcMgr_548900 *g_NpcMgr_548900;
struct L20_548900 { int k, a, b, c, d; unsigned m14; int m18, m1c; L20_548900(int, int, int, int, int, int, int); };
void __fastcall KeyCommand_ToggleWeapon(char *, L20_548900);   // 0x4F5810 (ecx unused there)
struct Wdg_548900 { void OpenJournal(); };
struct D8_548900 { void EnableElement(int, char); Wdg_548900 *GetElement(int); void SetEffectsEnabled(char); void SetSoundsEnabled(char); void PlaySound_5AF190(int); };
struct Rr_548900 { char _0[0xd8]; D8_548900 *d8; void RefreshContainerGumps(); };
struct ObjMgr_548900 { Rr_548900 *GetRoot(); };
extern ObjMgr_548900 *g_ObjMgr_548900;
struct Obj6_548900 { unsigned char Get_6159D0(int); void Set_6159F0(int, char); };
extern Obj6_548900 *g_Obj6_548900;
struct Spells_548900 { void TerminateAllSpells(); };
extern Spells_548900 *g_Spells_548900;
struct Glob_548900 { void PlaceInNearestBed(); void LeaveSeatOrBed(int); };
extern Glob_548900 *g_Glob_548900;
struct Tele_548900 { char _0[0x3c]; int m3c; };
extern Tele_548900 *g_Tele_548900;
extern int g_ae7c58_548900;
extern int g_ae7c5c_548900;
struct Quat_548900 { float w, x, y, z; float GetYaw(); };
struct L1_548900 { int k; int a, b, c; float *GetCornerPosition(float *); Quat_548900 GetRotation(); };
void __fastcall MarkerPolygon_FindFirstInObject(L1_548900 *, Obj_548900 *, int, int);
void __fastcall ShrineCleansing_Start_630EC0(int);
void __fastcall Object_DeleteFromMap(Obj_548900 *, int);
void __fastcall Inventory_GiveBackMarkedItems(Obj_548900 *, Obj_548900 *);
void operator delete(void *);
