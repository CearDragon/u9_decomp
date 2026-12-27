#ifndef DRINKPOTIONPROCESS_H
#define DRINKPOTIONPROCESS_H
// DrinkPotionProcess (vtable 0x755170), object 0xEC B: potion slot at 0xE0, drinker at 0xDC, potion kind at 0xE8
struct Stat_DPP {                                    // current / maximum pair in the npc record
    unsigned short cur, max;
    void set(unsigned short v) { cur = max < v ? max : v; }
};
struct Npc_DPP {
    char _0[0x34];
    unsigned short w34, w36, w38;
    Stat_DPP st3a;
    unsigned short w3e;
    void AddHP(int);
};
struct Req_DPP { int id; char _4[8]; char b0c; char _0d[0x1b]; int m28; int m2c; char _30[0x28]; Req_DPP(); };   // 0x557B70
struct Anim_DPP { unsigned char TransitionToAnimation(Req_DPP *); };
struct Hold_DPP { char _0[0x28]; Anim_DPP *m28; };
struct Obj_DPP {
    char _0[0xa]; unsigned short w0a; char _c[8]; unsigned fl14;
    Npc_DPP *GetNpcRecord();                                  // 0x4BF6A0
    Hold_DPP *hold();                                // 0x4BF7B0
    void PlaySoundByName(const char *, const char *, int);      // 0x4C06C0
};
struct Rec12_DPP { int a, b; Obj_DPP *id; };
extern Rec12_DPP *g_Recs_DPP;
struct Slot_DPP {
    int v;
    Slot_DPP() { v = 0; }
    Slot_DPP(const Slot_DPP &);                      // 0x408870
    void Release(int);                               // 0x4C3B90
    void AddReference(int);                                 // 0x4C60A0
    void AssertValid();                                    // 0x4C4E30
    void Destroy();                                   // 0x4C4210
    void SetType(unsigned short);                             // 0x4C4250
    ~Slot_DPP() { Release(v); v = 0; }               // 0x401DE0
    Obj_DPP *obj() { AssertValid(); return g_Recs_DPP[v].id; }
    void set(const Slot_DPP &o) { Release(v); v = o.v; AddReference(o.v); }
};
struct Ent_DPP;
struct NpcMgr_DPP {
    int IsAvatarWeaponDrawn();
    Ent_DPP *GetAI(int);
    void poison(Ent_DPP *, int);                     // 0x4F9850
    void CurePoison(Ent_DPP *);
    void EndCharm(Obj_DPP *);
};
extern NpcMgr_DPP *g_Npc_DPP;
struct Rr_DPP { void RefreshContainerGumps(); };
struct Mgr_DPP { Rr_DPP *GetRoot(); };
extern Mgr_DPP *g_Mgr_DPP;
int __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39_5DDDC0_40_5DDDC0_41(int);
struct Fx_DPP;
Fx_DPP *__fastcall Effect_SpawnSpellOnObject(int, int, Slot_DPP, int, int, int, int);
extern "C" const char s_DrinkPotion_DPP[];
extern "C" const char s_Avatar_DPP[];
extern "C" const char s_Reserved2_DPP[];
class Process_DPP {
public:
    Process_DPP();                                   // 0x585560
    virtual ~Process_DPP();                          // 0x585600
    virtual void Run() {}
    virtual void vf008() {} virtual void vf00C() {} virtual void vf010() {} virtual void vf014() {}
    virtual void vf018() {} virtual void vf01C() {} virtual void vf020() {} virtual void vf024() {}
    virtual void vf028() {} virtual void vf02C() {} virtual void vf030() {} virtual void vf034() {}
    virtual void vf038() {} virtual void vf03C() {} virtual void vf040() {} virtual void vf044() {}
    virtual void vf048() {} virtual void vf04C() {} virtual void vf050() {}
    void SetName(const char *);                      // 0x5DDC40
    void SetRunMask(int);                                // 0x5DDCE0
    char _04[0x14];
    int m18;
    char _1c[0xd8 - 0x1c];
};
int __fastcall GetId(Process_DPP *);
class DrinkPotionProcess : public Process_DPP {
public:
    DrinkPotionProcess(Slot_DPP potion, Slot_DPP drinker, int kind);
    virtual ~DrinkPotionProcess();                   // 0x62E000
    virtual void Run();
    void CastInvisibility(); void CastManaBreath(); void MakeInvulnerable(); void CastCure();
    void CastLightHeal(); void CastInfernalArmor(); void RestoreEverything(); void StartSerpentVenom();
    int m_d8;
    Slot_DPP m_dc;
    Slot_DPP m_e0;
    char m_e4;
    int m_e8;
};
#endif
