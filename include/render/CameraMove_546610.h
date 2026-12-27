#pragma once
struct V3_546610 {
    float x, y, z;
    V3_546610() {}
    V3_546610(const V3_546610 &);              // 0x5B3560 (declared only)
    void Set(float, float, float);              // 0x5B35F0
    void ass(const V3_546610 *);                // 0x5B37D0
    void Subtract(const V3_546610 *);                // 0x5B38D0
    void Add(const V3_546610 *);                // 0x5B38A0
    void Scale(float);                            // 0x5B3980
    int EqualsRounded(const V3_546610 *);                  // 0x5B39E0
    float GetLength();                                // 0x5B3BA0
    V3_546610 operator-(const V3_546610 &);     // 0x5B3870
    V3_546610(float, float, float);             // 0x5B35B0
    float GetYaw();
    double GetTilt();
    void Normalize();                               // 0x5B3630
    V3_546610 *Plus(V3_546610 *, V3_546610 *); // 0x5B3840
};
struct Big_546610 { float CastSphere(V3_546610 *, V3_546610 *, V3_546610 *, float, int); };  // 0x566880
float __fastcall Angle_FromRpm_4E1BB0(unsigned, float);   // 0x4E1BB0
float __stdcall Math_EaseInOut_5845A0(float, float);       // 0x5845A0
struct Inner_546610 { V3_546610 *GetPosition(); };      // 0x5A7CA0
struct Inner_546610;
struct Big_546610;
struct Obj_546610 {
    char _p[0x14];
    unsigned char fl14;
    char _p15[3];
    void AddFlags(int);        // 0x4BEAE0
    Inner_546610 *GetAppearance();  // 0x4BF7B0
};
struct Rec12_546610 { int a, b; Obj_546610 *id; };
extern Rec12_546610 *g_Recs_546610;
struct E_546610 {
    int v;
    E_546610() { v = 0; }
    E_546610(const E_546610 &);                       // 0x408870 (declared only)
    ~E_546610() { Release(v); v = 0; }
    E_546610 &operator=(const E_546610 &o) { Release(v); v = o.v; AddReference(v); return *this; }
    void Release(int);                                // 0x4C3B90
    void AddReference(int);                                  // 0x4C60A0
    void snd(int, int);                               // 0x4C56F0
    void AssertValid();                                     // 0x4C4E30
    void Destroy();                                    // 0x4C4210
    Big_546610 *GetCollisionBody();                                // 0x4C4E40
    int live() { return v != 0 && g_Recs_546610[v].id != 0; }
};
struct Tgt_546610 {
    virtual void v00();
    virtual void v04(const V3_546610 *);
    virtual void v08(float, float, float);
    char _p0[0xc4 - 4];
    V3_546610 c4;
    char _pd0[0xe0 - 0xd0];
    V3_546610 e0;
    int ec;
    char _pf0[0x140 - 0xf0];
    float f140, f144;
    void SetYaw(float);
    void SetPitch(float);
    void SetDistance(int);
    int GetDistance();
};
float __stdcall Angle_Normalize_4B3AC0(float);
struct Q_546610 {
    char _p0[0x14];
    V3_546610 a14;
    float f20, f24, f28;
    char _p2c[0x80 - 0x2c];
    int v80;
    char _p84[0x94 - 0x84];
    int f94;
    char _p98[0xb0 - 0x98];
    int fb0, fb4;
    char fb8;
};
struct Sub_546610 { char _p[0x1c]; Q_546610 *q; void AvatarView_Update(); };
struct Cam_546610 { void SetDisabled(int); };
struct Mgr_546610 { char _p[0xc0]; Sub_546610 *c0; char _pc4[4]; Cam_546610 *c8; };
struct Snd_546610 { void SetCameraMoveMode(char); };
struct Sys_546610 { char _p[0x5c]; int f5c; };
extern Snd_546610 *g_Snd_546610;
extern Sys_546610 *g_Sys_546610;
extern int g_flag_546610;
struct Trig_546610 { void Trigger_RunScript(Obj_546610 *, int, int); };
extern Trig_546610 *g_Trig_546610;
extern int g_tick1_546610;
extern unsigned g_tick2_546610;
struct D8_546610 { int SetState(int); char ShowEquipment(char); };
struct R_546610 { char _p[0xd8]; D8_546610 *d8; void SetNameLabels(char); };
struct ObjMgr_546610 { R_546610 *GetRoot(); };
struct Npc_546610 { int get_bit28(); };
extern Mgr_546610 *g_Mgr_546610;
extern Npc_546610 *g_Npc_546610;
extern ObjMgr_546610 *g_ObjMgr_546610;
struct Mgr2_546610 { void UpdateVisibility(Tgt_546610 *); };
extern Mgr2_546610 *g_Mgr2_546610;
extern "C" double cos(double);
struct X_546610 {
    Tgt_546610 *o;       // 0
    int f4;
    E_546610 s8;
    unsigned f0c;
    float f10;
    V3_546610 a14;
    float f20, f24, f28;
    V3_546610 a2c;
    float f38, f3c, f40;
    V3_546610 a44;
    float f50, f54, f58;
    float f5c;
    int f60;
    V3_546610 a64;
    float f70, f74, f78, f7c;
    E_546610 s80;
    V3_546610 a84;
    int f90;
    int f94;
    int f98;
    int f9c;
    float fa0;
    char _pa4[4];
    char fa8;
    char _pa9[0xb0 - 0xa9];
    int fb0, fb4;
    char fb8;

    void SetNextShot(int, int, int, float, float, float, int);
    void RememberCamera();
    void StartNextShot();
    void Step_5474C0(int);
    void TrackObject();
    void Update_5475D0();
    void Finish();
    void OrbitObject();
    void SpiralAway();
    ~X_546610();
};

// ---- 0x546610 : random loot spawn per map ----
struct P3_546610 { int x, y, z; P3_546610(const float *); };    // 0x4DCD80
struct IV_546610 { int a[4]; IV_546610(); };                    // 0x4FF5C0
struct Ent_546610 { int id; int *list; int chance, mn, mx, flag; };
extern int g_tab_546610[];
int __fastcall f4ad430();
int __fastcall Random_Range_546610(int, int);
E_546610 __fastcall f437330_546610(int, P3_546610 *, IV_546610 *, int);
void __stdcall f546410(E_546610, V3_546610);
int __fastcall f546610(int, V3_546610);
