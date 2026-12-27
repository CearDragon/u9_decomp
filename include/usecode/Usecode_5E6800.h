#pragma once
// unused "use" handlers of 0x5E6800-0x5EBFB0: valve, reserved food, floating item, sign, skeleton, region switches, cannon, music
void *operator new(unsigned);
void operator delete(void *);
extern "C" { int __cdecl rand(void); unsigned strlen(const char *); }
#pragma intrinsic(strlen)
struct V3_D3h {
    float x, y, z;
    V3_D3h() {}
    V3_D3h(float, float, float);        // 5B35D0
    V3_D3h(const V3_D3h &);             // 5B3560
    void Add(const V3_D3h &);           // 5B38A0
    void Scale(float);                    // 5B3980
};
struct Ax_D3h { int x, y, z; Ax_D3h(int, int, int); };                      // 5B35D0 with whole numbers
struct Dir_D3h : V3_D3h { Dir_D3h(float, float, float); };                  // 5B35B0
struct P3_D3h { int x, y, z; };
struct P3b_D3h { int x, y; short z; P3b_D3h(const V3_D3h &); };                         // 4DCD80
struct P3v_D3h { int x, y, z; P3v_D3h() {} P3v_D3h(const P3v_D3h &); };     // 5B3580
struct P3m_D3h { int x, y, z; P3m_D3h() {} P3m_D3h(const P3m_D3h &); void AssignFromPoint(const P3m_D3h &); };   // 5B3560 5B37F0
struct Q_D3h { float x, y, z, w; float angle(); };                          // 500800
struct Bits_D3h { unsigned lo : 15, b15 : 1, hi : 8, b24 : 8; };           // sound or colour in property 0x62
struct Mtx_D3h { float m[3][4]; Mtx_D3h(); void SetIdentity(); void Rotate(int, float); };         // 4E1D50 4E1D80 4E20B0
struct Inner_D3h { void UpdatePose(int, int); };
struct Npc_D3h { void AddHP(int); };
struct Obj_D3h {
    char _0[0xa];
    unsigned short w0a;
    char _c[8];
    unsigned flags;                     // 0x14
    void setf(unsigned);                // 4BEAE0
    void clrf(unsigned);                // 4BEB00
    P3_D3h *GetPosition(P3_D3h *);              // 4BE730
    P3v_D3h *posv(P3v_D3h *);
    P3m_D3h *posm(P3m_D3h *);
    V3_D3h *posf(V3_D3h *);
    P3_D3h GetPosition();
    Q_D3h GetRotation();                        // 4BECE0
    Inner_D3h *inner();                 // 4BF7B0
    Npc_D3h *GetNpcRecord();                     // 4BF6A0
    void PlaySoundByName(const char *, const char *, int);   // 4C06C0
};
struct Rec12_D3h { int a, b; Obj_D3h *id; };
extern Rec12_D3h *g_Recs_D3h;           // 8515D0
struct ES_D3h {                         // record handle, copied by 408870
    int v;
    ES_D3h() { v = 0; }
    ES_D3h(const ES_D3h &) throw();
    ~ES_D3h() { Release(v); }
    void Release(int);                  // 4C3B90
    int acquire(Obj_D3h *);             // 4C3910
    void set(Obj_D3h *o) { Release(v); v = acquire(o); }
    void tele(const P3b_D3h *, int);    // 4C3C10
};
struct EN_D3h {                         // the same as an argument only (no clean-up)
    int v;
    EN_D3h(const EN_D3h &) throw();     // 408870
    ~EN_D3h() {}
};
struct EI_D3h {                         // the same, copy in line
    int v;
    void AddReference(int) throw();            // 4C60A0
    EI_D3h(const EI_D3h &o) throw() { int t = o.v; v = t; AddReference(t); }
    ~EI_D3h() {}
};
struct Slot_D3h {
    int v;
    void AssertValid();                       // 4C4E30
    int getprop(int);                   // 4C5640
    void setprop(int, int);             // 4C56F0
    void Destroy();                      // 4C4210
    void become(int);                   // 4C4250
    Obj_D3h *Get();                     // 408BA0
    Obj_D3h *id() { return g_Recs_D3h[v].id; }
    Obj_D3h *obj() { AssertValid(); return g_Recs_D3h[v].id; }
    void f4c4660(const Slot_D3h &);
};
struct Trig_D3h { void Trigger_RunScript(Obj_D3h *, int, int); };        // 54F850
extern Trig_D3h *g_trig_D3h;                               // AE7C6C
struct Av_D3h { Obj_D3h *Avatar_GetObject(); };                         // 49D870
extern Av_D3h *g_Av_D3h;                                   // 850228
struct Ent_D3h { void RefreshContainerGumps(); };
struct Mgr_D3h { Ent_D3h *GetRoot(); };
extern Mgr_D3h *g_Mgr_D3h;                                 // 13259C4
struct Res_D3h { int FindByName(const char *, int *); };
extern Res_D3h *g_Res_D3h;                                 // AD1310
struct Snd_D3h {
    int PlayObjectSound(EN_D3h, int, int);
    int PlaySampleAt(int, P3m_D3h, int *, char, int, int, int);
    int RemovePlacedSound(int);
};
extern Snd_D3h *g_Snd_D3h;                                 // AD1324
struct Lights_D3h {
    void AddLightArea(P3v_D3h, int, int, int);
    void RemoveLightAreaAt(P3v_D3h);
    void AddDarknessSource(EI_D3h);
    void RemoveDarknessSource(EI_D3h);
};
extern Lights_D3h g_Lights_D3h;                            // 13206D8
int __fastcall Game_IsItemDragged(Obj_D3h *);
char *__fastcall Books_GetText_42E560_4(int);
void __fastcall Subtitle_ShowReplacing(Obj_D3h *, const char *, char *, int, int);
unsigned __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39_5DDDC0_40_5DDDC0_41_5DDDC0_42_5DDDC0_43_5DDDC0_44_5DDDC0_45_5DDDC0_46_5DDDC0_47_5DDDC0_48_5DDDC0_49_5DDDC0_50_5DDDC0_51_5DDDC0_52_5DDDC0_53_5DDDC0_54(int);                          // 5DDDC0
class Proc_D3h {
public:
    Proc_D3h(void *);                                      // 65D240
    virtual ~Proc_D3h();                                   // 5EBFF0
    virtual void vf004(); virtual void vf008(); virtual void vf00C(); virtual void vf010();
    virtual void vf014(); virtual void vf018(); virtual void vf01C(); virtual void vf020();
    virtual void vf024(Proc_D3h *);
    void SetName(const char *);                            // 5DDC40
    void SetRunMask(int);                                      // 5DDCE0
    void SetDoneCallback(int, int, int);
    void SetStepCallback(int, int, int);
    char _04[0x14];
    int m18;
    char _1c[0xd8 - 0x1c];
    Slot_D3h m_d8;
    char _dc[0x158 - 0xdc];
    int m158, m15c;
    char _160[0x10];
};
extern "C" {
extern const char s_UseValve_D3h[];      // 7A2CF4
extern const char s_Avatar_D3h[];        // 7A2D04
extern const char s_Reserved3_D3h[];     // 7A2D0C
extern const char s_FloatingItem_D3h[];  // 7A2D54
extern const char s_sign_D3h[];          // 7A2D90
extern const char s_Hit_D3h[];           // 7A2DB0
extern const char s_CannonBall_D3h[];    // 7A2DB4
extern const char s_SpellFX1_D3h[];      // 7A2DC0
}
class Valve_D3h : public Proc_D3h {
public:
    Valve_D3h(void *a) : Proc_D3h(a) { SetName(s_UseValve_D3h); m18 = 0x32; SetRunMask(0x3f); }
    virtual ~Valve_D3h();
};
class Floating_D3h : public Proc_D3h {
public:
    Floating_D3h(void *a) : Proc_D3h(a) {
        SetName(s_FloatingItem_D3h);
        m18 = 0x48;
        SetRunMask(0x3f);
        m_d8.AssertValid();
        P3_D3h t;
        m178 = *m_d8.id()->GetPosition(&t);
        m170 = Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39_5DDDC0_40_5DDDC0_41_5DDDC0_42_5DDDC0_43_5DDDC0_44_5DDDC0_45_5DDDC0_46_5DDDC0_47_5DDDC0_48_5DDDC0_49_5DDDC0_50_5DDDC0_51_5DDDC0_52_5DDDC0_53_5DDDC0_54(3000) * 0.00033333333f;
        m174 = Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39_5DDDC0_40_5DDDC0_41_5DDDC0_42_5DDDC0_43_5DDDC0_44_5DDDC0_45_5DDDC0_46_5DDDC0_47_5DDDC0_48_5DDDC0_49_5DDDC0_50_5DDDC0_51_5DDDC0_52_5DDDC0_53_5DDDC0_54(2000) * 0.0005f;
    }
    virtual ~Floating_D3h();
    float m170, m174;
    P3_D3h m178;
    int m184;
};
class SkelReform_D3h { public: SkelReform_D3h(EI_D3h); char _[0x4f0]; };   // 526DE0
Proc_D3h *__fastcall ItemMover_StartMoveAndRotate(EN_D3h, const P3_D3h *, float, const Ax_D3h &, float, int, float);
Proc_D3h *__fastcall ItemMover_StartMove(EN_D3h, const P3b_D3h &, int, float);
Obj_D3h *__fastcall Object_FindNearestOfType(int, int, P3_D3h, int, int, int, int);
struct Loc_D3h { int a, b, c, d; V3_D3h GetCornerPosition(); };          // 4AE7C0
void __fastcall MarkerPolygon_FindFirstInObject(Loc_D3h *, Obj_D3h *, int, int);
struct Lst_D3h { int CreateTrail(int, int, int); void AddImageAtObject(int, EN_D3h, const Ax_D3h &, int, int); };
extern Lst_D3h *g_Lst_D3h;                                 // 8513C4
void __fastcall Effect_SpawnOnObject(int, int, EN_D3h, float, float, float, int, float, float, float, float, float, float, float, float);
class Use_D3h : public Slot_D3h {       // what is used, by what, and which event it is
public:
    Slot_D3h b;
    int m8, mc, m10;
    void f5e6800_D3h();
    void Usecode_ResetPressurePlate();
    void Usecode_UseValve();
    void Usecode_EatFood();
    void Usecode_StartFloating();
    int  Usecode_TouchShrine();
    void Usecode_ReadSign();
    void Usecode_StartSkeletonReform();
    void Usecode_LightAreaAppear();
    void Usecode_LightAreaTrigger();
    void Usecode_ColorFieldAppear();
    void Usecode_DamageCobweb();
    void Usecode_FireCannon();
    void Usecode_SoundEmitter();
    void Usecode_IgnoreTouch();
    void Usecode_UseTelescope();
};
