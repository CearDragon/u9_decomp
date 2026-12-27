#ifndef D4B_628500_H
#define D4B_628500_H
// unused functions 628500-6336A0: item classes that call a trigger, lights, potions, shrine, moongate (D4b)
struct V3_D4b; struct Q_D4b;
struct P3_D4b { int x, y; short z; };                 // object position
struct IV_D4b { int x, y; short z; IV_D4b(const V3_D4b &); IV_D4b(const IV_D4b &); };   // 4DCD80
struct V3_D4b {
    float x, y, z;
    V3_D4b() {}
    V3_D4b(const P3_D4b &);                           // 5B3580
    V3_D4b(const V3_D4b &);                           // 5B3560
    V3_D4b(float, float, float);                      // 5B35B0
    V3_D4b(int, int, int);                            // 5B35D0
    V3_D4b &operator=(const V3_D4b &);                // 5B37D0
    void Scale(float);                                   // 5B3980
    void Add(const V3_D4b &);                         // 5B38A0
    V3_D4b operator-(const V3_D4b &);                 // 5B3870
    float GetLength();                                      // 5B3BA0
    V3_D4b *RotatedBy(V3_D4b *, const Q_D4b &);             // 5B4130
    void AssignFromPoint(const P3_D4b &);                         // 5B37F0
};
struct I3_D4b { int x, y, z; I3_D4b(const P3_D4b &); };   // 5B3580, floats kept as bits
struct R3_D4b { int x, y, z; R3_D4b(int, int, int); };    // 5B35B0
struct Q_D4b { float w; V3_D4b v; };
struct Q16_D4b { float a[4]; void SetAxisAngle(const V3_D4b &, float); };
struct Npc_D4b {
    char _0[0x34];
    unsigned short w34, w36, w38;
    struct St { unsigned short cur, max; void set(unsigned short v) { cur = max < v ? max : v; } } st3a;
    unsigned short w3e;
};
struct Req_D4b { int id, m4, m8; char mc; float m10; int m14[5]; int m28; int m2c; int m30; int m34[9]; Req_D4b(); };   // 557B70
struct Anim_D4b { char TransitionToAnimation(Req_D4b *); void SetIdleAnimation(int); };
struct Joint_D4b { void SetRotation(Q16_D4b *); };
struct Hold_D4b { char _0[0x28]; Anim_D4b *m28; Joint_D4b *FindElement(int, int, int); };
struct Obj_D4b {
    char _0[0xa]; unsigned short w0a; char _c[8];
    union { unsigned flags; unsigned char b14; };
    P3_D4b GetPosition();
    Q_D4b GetRotation();
    void AddFlags(int);
    void MaskFlags(int);
    unsigned short GetLinkNumber();
    Npc_D4b *GetNpcRecord_4BF6A0();
    Hold_D4b *GetAppearance();
    Anim_D4b *GetAnimCon();
};
struct Rec_D4b { int a, b; Obj_D4b *id; };
extern Rec_D4b *g_Recs_D4b;                           // 8515D0
struct Slot_D4b {
    int v;
    Slot_D4b() { v = 0; }
    Slot_D4b(const Slot_D4b &);                       // 408870
    void Release(int);                                // 4C3B90
    void AddReference(int);                                  // 4C60A0
    void AssertValid();                                     // 4C4E30
    void Destroy();                                    // 4C4210
    int getprop(int);                                 // 4C5640
    void snd(int, int);                               // 4C56F0
    ~Slot_D4b() { Release(v); v = 0; }                // 401DE0
    int live() { return v != 0 && g_Recs_D4b[v].id != 0; }
    Obj_D4b *o() { return g_Recs_D4b[v].id; }
    Obj_D4b *obj() { AssertValid(); return g_Recs_D4b[v].id; }
};
struct SlotI_D4b {                                    // by-value argument copied inline
    int v;
    SlotI_D4b(const Slot_D4b &s) { v = s.v; ((Slot_D4b *)this)->AddReference(v); }
    ~SlotI_D4b() { ((Slot_D4b *)this)->Release(v); v = 0; }
};
struct SlotN_D4b { int v; SlotN_D4b(const SlotN_D4b &) throw(); ~SlotN_D4b() {} };

// ---- 628500: hits everything within 0x240 units
struct Iter_D4b {
    char b[0x3c];
    int CollectOfTypeNear(Obj_D4b **, int, const IV_D4b &, int, int, unsigned);           // 4C23B0
    int findT(Obj_D4b **, int, struct Map_D4b *, const P3_D4b &, int, int, unsigned);   // 4C23F0
};
struct R16_D4b { char b[16]; void Usecode_SendEvent(int, Obj_D4b *, int, int, int); };
extern R16_D4b *g_R16_D4b;                            // AE7C7C
// ---- torch
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();
void __fastcall Light_RemoveFromItem(int, SlotN_D4b);
void __fastcall Light_CreateForItem(int, SlotN_D4b, float);
struct Torch_D4b {
    char _0[0xd8]; SlotN_D4b md8; char _dc[0xc];
    unsigned long me8; int mec; unsigned mf0;
    void MarkLit(); void MarkUnlit(); void StartFlicker();
    void SetFlameHeight(float);
};
// ---- items used on something: the item, the user, state
struct Trig_D4b { void Trigger_RunScript(Obj_D4b *, int, int); };
extern Trig_D4b *g_Trig_D4b;                          // AE7C6C
int __fastcall MovingSupport_AddRider(Slot_D4b, SlotI_D4b);
int __fastcall MovingSupport_RemoveRider(Slot_D4b, SlotI_D4b);
void __stdcall MovingSupport_DeleteByCarrier(SlotI_D4b);
struct Mover_754FF8_D4b { char b[0xa8]; Mover_754FF8_D4b(SlotI_D4b); };      // 629000
struct Mover_755088_D4b { char b[0x90]; Mover_755088_D4b(SlotI_D4b); };      // 62ABD0
struct Lanthorn_D4b { char b[0x140]; Lanthorn_D4b(SlotI_D4b); };             // 629E80
struct Light_D4b { char b[0x50]; Light_D4b(unsigned char, unsigned char, unsigned char, V3_D4b, float, float, int); };   // 4D5F10
struct Lights_D4b { char b[92]; void RemoveLightOfObject(Slot_D4b, int); void AttachLight(Light_D4b *, Slot_D4b, int); };
extern Lights_D4b g_Lights_D4b;                       // 8515F0
struct Teleport_D4b { char b[0xc0]; Teleport_D4b(Slot_D4b, P3_D4b, int); Teleport_D4b(Slot_D4b, IV_D4b, int); };   // 631110
struct Map_D4b { Obj_D4b *Shrine_FindObjectOfType(int, const P3_D4b &); };
int __fastcall ObjectArray_RemoveDeleted(Obj_D4b **, int);
Obj_D4b *__fastcall Map_FindByClassAndLinkNear(Map_D4b *, unsigned, unsigned, const P3_D4b &, int);
struct Av_D4b {
    char _0[0xcc]; Map_D4b *mcc; char _d0[0x28]; int mf8;
    void ChangeMap(int, int, int, V3_D4b *, Q_D4b *, int);
};
extern Av_D4b *g_Av_D4b;                              // 850228
struct Flags_D4b { void Set_6159F0(int, char); };
extern Flags_D4b *g_Flags_D4b;                        // 1333E64
struct Rr_D4b { char _0[0xb8]; char mb8; };
struct Win_D4b { Rr_D4b *GetRoot(); };
extern Win_D4b *g_Win_D4b;                            // 13259C4
struct Sect_D4b { int FindId(const char *); };
extern Sect_D4b *g_Sect_D4b;                          // AD0F5C
extern "C" const char s_Sect_1_D4b[];                 // 7A7C38
extern int g_Shrines_D4b[36];     /* rows: quality, object type, avatar form, ghost form */                     // 7A7AF8
struct Item_D4b : public Slot_D4b {
    Slot_D4b m4; int m8; unsigned mc; int m10;
    void Usecode_TouchFloatingPlatform(); void Usecode_FloatingPlatformAppear(); void Usecode_FloatingLanternAppear(); void Usecode_LiftAppear(); void Usecode_TouchLift(); void Usecode_LeaveLevitationDisc();
    void Usecode_PortcullisAppear(); void Usecode_SlidingPortcullisAppear(); void Usecode_LeverAppear(); void Usecode_UseLever(); void Usecode_TouchTriggerArea(); void Usecode_TouchDetectorArea();
    void Usecode_DamageFireMissile(); void Usecode_TouchMoongate();
    void Usecode_TriggerLever();
};
struct Own_D4b { int m0; Own_D4b *f62bf20(); };
void __stdcall f62bee0_D4b();
void __stdcall Usecode_IgnoreUse();
void __stdcall Usecode_TouchArcheryTarget();
// ---- potion
struct NpcEnt_D4b;
struct NpcMgr_D4b { NpcEnt_D4b *GetAI(int); void ApplyPoison(NpcEnt_D4b *, int); };
extern NpcMgr_D4b *g_Npcs_D4b;                        // 98F324
int __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39_5DDDC0_40(int);
int __fastcall GetId_5DDC90_5(void *);
struct Potion_D4b {
    char _0[0xd8]; int md8; Slot_D4b mdc, me0; char me4; int me8;
    void ResetStage(); void OnDrinkAnimEnd(int, int); void PlayDrinkAnimation(); int GetEmptyContainerType(); void ApplyEffect();
    void PoisonDrinker(); void RestoreMana();
    void CastInvisibility(); void CastManaBreath(); void MakeInvulnerable(); void CastCure(); void CastLightHeal(); void CastInfernalArmor(); void RestoreEverything(); void StartSerpentVenom();
};
// ---- shrine
struct NpcRec_D4b { char b[0x13c]; Obj_D4b *GetObject_4F1D90(); };
extern NpcRec_D4b *g_NpcTable_D4b;                    // 98F31C
struct Bolt_D4b { int from, to, t; };
struct Shrine_D4b {
    char _0[0x12c]; int m12c; char _130[0x24];
    Bolt_D4b m154[100];
    int m604;
    void PlayNpcAnimation(int, int, float, int, int);
    void AddLightningArc(int, int, int);
    void AddLightningRing(int, int);
    void add(int a, int b, int c) {
        if (m604 + 1 < 100) { m154[m604].from = a; m154[m604].to = b; m154[m604].t = c; m604++; }
    }
};
// ---- moongate
struct Gate_D4b { int m0, m4, m8, mc; V3_D4b m10; ~Gate_D4b(); };                // 65B820
struct Gates_D4b { Gate_D4b e[8]; Gates_D4b(); ~Gates_D4b() {} };                // 65B840
struct QE_D4b { float w; V3_D4b v; QE_D4b(); QE_D4b &operator=(const Q_D4b &o) { w = o.w; v = o.v; return *this; } };   // 4FF5C0
struct QT_D4b { char b[16]; Q_D4b *SetAxisAngle(const V3_D4b &, float); };                // 4FF600
Q_D4b *__fastcall Quaternion_Multiply(QT_D4b *, QE_D4b *, QE_D4b *);                         // 501470
int __fastcall Map_GetManager_4DF250_9(int);
void __fastcall Effect_StopByKey_50BEE0_4(int, char);
Obj_D4b *__fastcall Object_FindNearestOfType(int, int, P3_D4b, int, int, int, int);
#endif
