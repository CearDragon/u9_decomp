#pragma once
/* 5510A0: Trigger_SendToObject, one command of the trigger script sent to one object (O8b) */
void *operator new(unsigned);
void operator delete(void *);
extern "C" double __cdecl atan2(double, double);
#pragma intrinsic(atan2)
struct Obj_5510A0;
struct P3_5510A0 { int x, y; short z; };
struct V3_5510A0 {
    float x, y, z;
    V3_5510A0() {}
    V3_5510A0(int, int, int);                         // 5B35D0
    V3_5510A0(const P3_5510A0 &);                     // 5B3580
    V3_5510A0(const V3_5510A0 &);                     // 5B3560
    V3_5510A0 &operator=(const V3_5510A0 &);          // 5B37D0
    void from(const P3_5510A0 &);
    void Set(float, float, float);                    // 5B35F0
    float GetLength();                                      // 5B3BA0
};
struct Q_5510A0 {
    float w; V3_5510A0 v;
    Q_5510A0();                                       // 4FF5C0
    float angle();                                    // 500800
};
struct Rec12_5510A0 { int a, b; Obj_5510A0 *obj; };
extern Rec12_5510A0 *g_Recs_5510A0;                   // 8515D0
struct Slot_5510A0 {
    int v;
    Slot_5510A0() { v = 0; }
    Slot_5510A0(const Slot_5510A0 &);                 // 408870
    void Release(int);                                // 4C3B90
    int acquire(int);                        // 4C3910
    void AddReference(int);                                  // 4C60A0
    void AssertValid();                                     // 4C4E30
    void set(int o) { Release(v); v = acquire(o); }
    Slot_5510A0 &operator=(const Slot_5510A0 &o) { Release(v); v = o.v; AddReference(v); return *this; }
    Obj_5510A0 *obj() { AssertValid(); return g_Recs_5510A0[v].obj; }
    ~Slot_5510A0() { Release(v); v = 0; }
};
struct SlotI_5510A0 {
    int v;
    SlotI_5510A0(const Slot_5510A0 &o) { v = o.v; AddReference(o.v); }
    void release(int);
    void AddReference(int);
    ~SlotI_5510A0() { release(v); v = 0; }
};
struct Body_5510A0;
struct Con_5510A0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C();
    virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
    virtual void vB0(); virtual void vB4(float); virtual void vB8(); virtual void vBC();
    virtual void vC0(); virtual void vC4(); virtual void vC8(); virtual void vCC();
    virtual float vD0(); virtual V3_5510A0 *vD4(); virtual void vD8(); virtual void vDC();
    virtual void vE0(); virtual void vE4(); virtual void vE8(V3_5510A0 *, float, int);
    virtual void vEC(int); virtual void vF0();
};
struct Map_5510A0;
struct Body_5510A0 { char _00[0xe0]; Map_5510A0 *me0; char _e4[4]; Con_5510A0 *me8; Con_5510A0 *con() { return me8; } };
struct Npc_5510A0 {
    char _00[0x34]; unsigned short w34; char _36[0x48 - 0x36]; unsigned f48; char _4c[0xc4 - 0x4c]; unsigned fc4;
    char _c8[0xe6 - 0xc8]; unsigned short we6; char _e8[8]; int f0; unsigned f4; int f8; char _fc[0x13c - 0xfc];
    unsigned short hp() { return w34; }
    void on(unsigned m) { fc4 |= m; }
    void off(unsigned m) { fc4 &= ~m; }
    void on2(unsigned m) { f48 |= m; }
    void off2(unsigned m) { f48 &= ~m; }
    P3_5510A0 GetPosition();
    void AddHP(int);
    void TakeEnvironmentDamage(int, const V3_5510A0 *, int, int, int);
};
struct Lit_5510A0 { char _00[0x144]; float r, g, b; };
struct Obj_5510A0 {
    unsigned fl() { return fl14; }
    int isNpc() { return w0a < 0x200; }
    char _00[8]; short w08; unsigned short w0a; char _0c[8]; unsigned fl14;
    unsigned short id() { return w0a; }
    P3_5510A0 GetPosition();
    Q_5510A0 GetRotation();
    int CanBePlacedAt(P3_5510A0 *, Q_5510A0 *);
    void SetProperty(int, int);
    int GetProperty(int);
    void AddFlags(int);
    void MaskFlags(int);
    void SetLinkNumber(unsigned short);
    unsigned short GetLinkNumber();
    void Use(int);
    void ObjectGump_CloseForObject();
    Npc_5510A0 *GetNpcRecord_4BF6A0();
    Lit_5510A0 *GetAppearance();
    Body_5510A0 *GetActorControl();
    void ApplyImpulse(const V3_5510A0 &, const V3_5510A0 &);
    void SetScale(const V3_5510A0 &, int);
    V3_5510A0 *GetScale();
};
struct Reg_5510A0 {
    virtual void v00();
    virtual Obj_5510A0 *v04(P3_5510A0 *, Q_5510A0 *);
    void UnlinkObject(Obj_5510A0 *);
    void ChangeAppearance(Obj_5510A0 *, unsigned short, int);
    void ApplyImpulse(Obj_5510A0 *, V3_5510A0, V3_5510A0);
    void LinkObjectToCells(Obj_5510A0 *, int, int, int, int, int);
};
struct Map_5510A0 {
    char _00[0xd0]; Reg_5510A0 *md0;
    V3_5510A0 GetShortestVector(const V3_5510A0 &, const V3_5510A0 &);   // 4E1370
};
Obj_5510A0 *__fastcall Map_FindByClassAndLinkNear(Map_5510A0 *, unsigned, unsigned, const P3_5510A0 &, int);
struct Av_5510A0 { Reg_5510A0 *reg() { return mcc->md0; } char _00[0xcc]; Map_5510A0 *mcc; Npc_5510A0 *Avatar_GetObject(); };
extern Av_5510A0 *g_Av_5510A0;                        // 850228
struct R16_5510A0 { int _[4]; void Usecode_SendEvent(int, Obj_5510A0 *, Obj_5510A0 *, int, int); };
extern R16_5510A0 *g_R16_5510A0;                      // AE7C7C
struct Hdr_5510A0 { char a, b; short c, d; Hdr_5510A0() { a = 0; b = 0x10; c = 0; d = 0; } };   // out-of-line copy 5532C0
struct Ctx_5510A0 {
    Hdr_5510A0 *cells; int w[11]; Ctx_5510A0 *next;
    Ctx_5510A0() { next = 0; cells = new Hdr_5510A0[85]; }
    void SaveState();                                      // 549D00
};
struct Trig_5510A0;
extern Trig_5510A0 *g_trig_5510A0;                    // AE7C6C
extern Ctx_5510A0 *g_Pool_5510A0;                     // AE7C70
extern int g_flag_5510A0;                             // AE7C68
static inline void setfl() { g_flag_5510A0 = 1; }
static inline int getfl() { return g_flag_5510A0; }
struct Trig_5510A0 {
    void setq(Obj_5510A0 *obj, unsigned short v) { obj->SetLinkNumber(v); if (obj == m8) m18 = m8->GetLinkNumber(); }
    Hdr_5510A0 *cells; int w04; Obj_5510A0 *m8; unsigned mc; Obj_5510A0 **m10; int m14; unsigned m18; Obj_5510A0 *m1c;
    float m20, m24; int m28; int m2c, m30, m34; int m38;
    void Trigger_RunScript(Obj_5510A0 *, int, int);                 // 54F850
    void turn(Obj_5510A0 *, unsigned, int);           // 550E50
    void Trigger_ConcealObject(int, unsigned, Obj_5510A0 *, int);      // 54F350
    void Trigger_RevealObject(int, unsigned, Obj_5510A0 *);       // 54EC00
    void Trigger_SendToObject(int, unsigned, Obj_5510A0 *);           // 5510A0
};
extern unsigned g_in_5510A0[], g_out_5510A0[];        // 7930D8 793108
extern int g_prop_5510A0[4];                          // 793138
extern int g_dx_5510A0[8], g_dy_5510A0[8];            // 793148 793168
extern int g_spd_5510A0[8];                           // 793188
extern int g_snd_5510A0[16];                          // 7931A8
extern char g_fxon_5510A0[];                          // 7A35D8
struct Q844_5510A0 { void Add_4B6EF0(Obj_5510A0 *); };
extern Q844_5510A0 *g_q844_5510A0;                    // 851344
unsigned __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39_5DDDC0_40_5DDDC0_41_5DDDC0_42_5DDDC0_43_5DDDC0_44_5DDDC0_45_5DDDC0_46_5DDDC0_47_5DDDC0_48_5DDDC0_49_5DDDC0_50_5DDDC0_51_5DDDC0_52(unsigned);             // 5DDDC0
struct RdOut_5510A0 { int id; char _[0x24]; };
struct Rd_5510A0 { int ReadRecord(unsigned char, void *); };
extern Rd_5510A0 *g_rd_5510A0;                        // AD1310
extern int g_sndon_5510A0;                            // AD1320
struct Snd_5510A0 { int PlayObjectSound(Slot_5510A0, int, int); int StopObjectSound(SlotI_5510A0); };
extern Snd_5510A0 *g_Snd_5510A0;                      // AD1324
struct ItemMover_5510A0 { ItemMover_5510A0(unsigned, Obj_5510A0 *, Obj_5510A0 *); char _[0x118]; };
struct AbsItemMover_5510A0 { AbsItemMover_5510A0(unsigned, Obj_5510A0 *, int); char _[0x100]; };
struct PathEgg_5510A0 { PathEgg_5510A0(unsigned, Obj_5510A0 *); char _[0x110]; };
struct Floating_5510A0 { Floating_5510A0(unsigned, Obj_5510A0 *); char _[0x100]; };
void __fastcall Process_StopByObject(Obj_5510A0 *, int);
extern unsigned g_use_5510A0;                         // 837BA4
void __fastcall Effect_SpawnOnObject(int, int, Slot_5510A0, float, float, float, float, float, float, float, float, float, float, float, float); // 60C300
void __fastcall Effect_SpawnObjectToObject(int, int, Slot_5510A0, Slot_5510A0, float, float, float, float, float, float, float, float, float, float, float, float); // 60C8E0
void __stdcall Effect_StopByObject(SlotI_5510A0);
struct Cam_5510A0 { void MoveStorm(V3_5510A0, float, float, int); };
extern Cam_5510A0 g_cam_5510A0;                       // 13206D8
void __fastcall Trigger_SpecialFunction(unsigned, Obj_5510A0 *);
extern Npc_5510A0 *g_npcs_5510A0;                     // 98F31C
struct Ref_5510A0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
};
struct Sp_5510A0 { Ref_5510A0 *GetSpell(); };
struct Spm_5510A0 {
    Sp_5510A0 *FindSpellByCaster(int, SlotI_5510A0);
    void CastSpell(Slot_5510A0, int, Slot_5510A0, int, int, int);   // 5ED950
};
extern Spm_5510A0 *g_spm_5510A0;                      // 84F810
Slot_5510A0 __fastcall Object_CreateAt(int, const P3_5510A0 &, int);
struct Wld_5510A0 { char _00[0x44]; int m44, m48, m4c, m50; void RemoveObjectLinks(Obj_5510A0 *); };
extern Wld_5510A0 *g_wld_5510A0;                      // AD127C
struct Lst_5510A0 { void Light_MarkModelDirty(Lit_5510A0 *, int); };
extern Lst_5510A0 g_lst_5510A0;                       // 8515F0
struct Mgr_5510A0 { Con_5510A0 *t[1]; Con_5510A0 *at(int i) { return t[i]; } void StartFight(Obj_5510A0 *, Npc_5510A0 *); };
extern Mgr_5510A0 *g_mgr_5510A0;                      // 98F324
Npc_5510A0 *__fastcall Object_FindNearestOfType(int, int, P3_5510A0, int, int, int, int);
Npc_5510A0 *__fastcall Object_FindNearestByLink(int, int, P3_5510A0, int, int, int, int);
float __stdcall Angle_Normalize_4B3AC0_10(float);
void __fastcall TurnToAngle_Start_4B54C0_3(int, int, float, int, int);
