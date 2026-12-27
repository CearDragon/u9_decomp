#ifndef AREA_5E6860_H
#define AREA_5E6860_H
// ---- records
struct Hold_5E6860 { void SetMaterialFrame(int, int); };
struct P3_5E6860 { int x, y; short z; };
struct Obj_5E6860 {
    char _0[8];
    short w08;
    unsigned short w0a;
    char _c[8];
    unsigned flags;                  // 0x14
    void AddFlags(unsigned);
    void SetLinkNumber(int);
    P3_5E6860 GetPosition();
    Hold_5E6860 *GetAppearance();
};
struct Rec12_5E6860 { int a, b; Obj_5E6860 *id; };
extern Rec12_5E6860 *g_Recs_5E6860;
struct Trig_5E6860 { void Trigger_RunScript(Obj_5E6860 *, int, int); };   // 0x54F850
extern Trig_5E6860 *g_trig_5E6860;
class NpcEnt_5E6860 {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48();
};
struct NpcMgr_5E6860 { NpcEnt_5E6860 *GetAI(int); void ResetSide(NpcEnt_5E6860 *); };
extern NpcMgr_5E6860 *g_Npc_5E6860;
// ---- the "use" object: slot at +0
struct Slot_5E6860 {
    int v;
    void AssertValid();                    // 0x4C4E30
    int getprop(int);                // 0x4C5640
    void setprop(int, int);          // 0x4C56F0
};
// ---- process base (0x170 B) and the two spawned processes
struct V4_5E6860 { int x; float a, b, c; V4_5E6860(); };
class Proc_5E6860 {
public:
    Proc_5E6860(void *);             // 0x65D240
    virtual ~Proc_5E6860();          // 0x5EBFF0
    virtual void Run(); virtual void vf008(); virtual void vf00C(); virtual void vf010();
    virtual void vf014(); virtual void vf018(); virtual void vf01C(); virtual void vf020();
    virtual void vf024(); virtual void vf028(); virtual void vf02C(); virtual void vf030();
    virtual void vf034(); virtual void vf038(); virtual void vf03C(); virtual void vf040();
    virtual void vf044(); virtual void vf048(); virtual void vf04C(); virtual void vf050();
    void SetName(const char *);      // 0x5DDC40
    void SetRunMask(int);                // 0x5DDCE0
    char _04[0x14];
    int m18;
    char _1c[0xd8 - 0x1c];
    Slot_5E6860 m_d8;
    char _dc[0x170 - 0xdc];
};
extern "C" const char str_HangingItem_5E6860[];
extern "C" const char str_MonsterGen_5E6860[];
class HI_5E6860 : public Proc_5E6860 {
public:
    HI_5E6860(void *a) : Proc_5E6860(a) {
        SetName(str_HangingItem_5E6860);
        m18 = 0x3d;
        SetRunMask(0x3f);
        Init();
    }
    virtual void Init();
    char _170[0x194 - 0x170];
    V4_5E6860 v194, v1a4, v1b4, v1c4, v1d4;
    char _1e4[0x250 - 0x1e4];
};
struct Elem_5E6860 {
    int v;
    void Release(int);               // 0x4C3B90
    void AssertValid();                    // 0x4C4E30
    int live() { return v != 0 && g_Recs_5E6860[v].id != 0; }
    ~Elem_5E6860() { Release(v); v = 0; }
};
struct Cell_5E6860 { char _b[0x3c]; int CollectOfTypeNear(Obj_5E6860 **, int, const P3_5E6860 &, int, unsigned, unsigned); };   // 0x4C23B0
extern int g_tab_5E6860[];           // 0x785BE4
struct Npc2_5E6860 { };
class MGP_5E6860 : public Proc_5E6860 {
public:
    virtual void Run();
    MGP_5E6860(void *a) : Proc_5E6860(a) {
        SetName(str_MonsterGen_5E6860);
        m18 = 0;
        SetRunMask(0x3f);
    }
};
Elem_5E6860 __fastcall Object_CreateAt(int, const P3_5E6860 &, int);   // 0x413810
extern "C" int rand(void);
class Use_5E6860 : public Slot_5E6860 {
public:
    int m4, m8, mc, m10;
    void Usecode_PressurePlate();
    void Usecode_StartHangingItem();
    void Usecode_PushHangingItem();
    void Usecode_HitHangingItem();
    void Usecode_StartMonsterGenerator();
    void Usecode_UseAnimal();
};
// ---- avatar objects (0x5E8CA0)
struct Npc_5E8CA0 { void AddHP(int); };
struct Rec_5E8CA0 { Npc_5E8CA0 *GetNpcRecord(); void Play(const char *, const char *, int); };   // 0x4BF6A0 / 0x4C06C0
struct Av_5E8CA0 { Rec_5E8CA0 *Avatar_GetObject(); };                                        // 0x49D870
extern Av_5E8CA0 *g_Av_5E8CA0;
struct Ent_5E8CA0 { void RefreshContainerGumps(); };
struct Mgr_5E8CA0 { Ent_5E8CA0 *GetRoot(); };
extern Mgr_5E8CA0 *g_Mgr_5E8CA0;
struct NpcMgr2_5E8CA0 { NpcEnt_5E6860 *GetAI(int); void ApplyPoison(NpcEnt_5E6860 *, int); };
extern NpcMgr2_5E8CA0 *g_Npc2_5E8CA0;
extern "C" const char str_Avatar_a_5E8CA0[];     // 0x7A2D18
extern "C" const char str_Reserved3_5E8CA0[];    // 0x7A2D20
extern "C" const char str_Avatar_b_5E8CA0[];     // 0x7A2D2C
extern "C" const char str_Reserved2_5E8CA0[];    // 0x7A2D34
class Use_5E8CA0 : public Slot_5E6860 {
public:
    void Destroy();                   // 0x4C4210
    void Usecode_UseBandages();
    void Usecode_EatPoisonedFood();
    void Usecode_DrinkAlcohol();
};
// ---- 0x5E9500
struct Ent_5E9500 { };
struct Mgr_5E9500 { Ent_5E9500 *GetRoot(); };
extern Mgr_5E9500 *g_Mgr_5E9500;
struct Svc_5E9500 {
    Svc_5E9500(Ent_5E9500 *, int, int);          // 0x422580
    char _0[0x1ac];
    Obj_5E6860 *m1ac;
    char _1b0[0x1cc - 0x1b0];
};
extern Svc_5E9500 *g_Svc_5E9500;
class Use_5E9500 : public Slot_5E6860 {
public:
    void Usecode_ReadBook();
};
// ---- 0x5E88D0 (sound after an activity)
struct Slot_5E88D0 {
    int v;
    Slot_5E88D0(const Slot_5E88D0 &) throw();    // 0x408870
    ~Slot_5E88D0() {}
    void AssertValid();                    // 0x4C4E30
};
struct Res_5E88D0 { int FindByName(const char *, int *); };
extern Res_5E88D0 *g_Res_5E88D0;                 // 0xAD1310
struct Snd_5E88D0 {
    void PlayObjectSound(Slot_5E88D0, int, int);
    void SetObjectVolume(Slot_5E88D0, char);
    void SetObjectPitch(Slot_5E88D0, int);
};
extern Snd_5E88D0 *g_Snd_5E88D0;                 // 0xAD1324
extern "C" const char str_Snd_5E88D0[];          // 0x7A2CE0
class Use_5E88D0 : public Slot_5E88D0 {
public:
    void __fastcall PlayCreak(char, int);
};
// ---- 0x5E8550 / 0x5E8110: flag words built from an activity id and rand()
struct Bits_5E8110 {
    unsigned a : 1;
    unsigned b : 6;
    unsigned c : 6;
    unsigned d : 6;
};
struct Bits_5E8550 {
    unsigned a : 3;
    unsigned b : 6;
    unsigned c : 7;
    unsigned d : 6;
};
#endif
