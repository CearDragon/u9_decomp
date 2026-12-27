// O20a: copy of O4c_61EC60.h; only ElemSlot::obj() changed (index in a local). Never both in one .cpp.
// O4c: Ship = the carried object with attached parts (same object as C_620B80 / Anon_61EFE0 / C_622bb0)
#pragma once
struct P3_O4c;
struct V3_O4c {
    float x, y, z;
    V3_O4c() {}
    V3_O4c(const V3_O4c &);            // 5B3560
    V3_O4c(const P3_O4c &);            // 5B3580
    V3_O4c(float, float, float);       // 5B35B0
    V3_O4c(int, int, int);             // 5B35D0
    void Set(float, float, float);     // 5B35F0
    V3_O4c &operator=(const V3_O4c &); // 5B37D0
    V3_O4c &operator=(const P3_O4c &); // 5B37F0
    V3_O4c operator+(const V3_O4c &);  // 5B3840
    void Add(const V3_O4c &);          // 5B38A0
    void Subtract(const V3_O4c &);          // 5B38D0
    void Scale(float);                   // 5B3980
    float GetLength();                       // 5B3BA0
};
struct P3_O4c { int x, y; short z; P3_O4c(const V3_O4c &); };   // 4DCD80
struct Mat_O4c { float m[12]; Mat_O4c(); void TransformPointTo(const V3_O4c *, V3_O4c *); };   // 4E1D50 4E1F60
struct Quat_O4c {
    float w; V3_O4c v;
    Quat_O4c();                        // 4FF5C0
    Quat_O4c(int, float);              // 4FF690
    void MultiplyBy(const Quat_O4c &);        // 5012D0
    void ToMatrixTransposed(Mat_O4c *);               // 500FF0
    void mat2(Mat_O4c *);              // 501120
    float GetYaw();                       // 500800
};
struct Loc_O4c { int a, b, c, d; V3_O4c GetCornerPosition(); Quat_O4c GetRotation(); };   // 4AE7C0 4AE960
struct Phys_O4c {
    virtual void s000();
    virtual void s004();
    virtual void s008();
    virtual void s00c();
    virtual void s010();
    virtual void s014();
    virtual void s018();
    virtual void s01c();
    virtual void s020();
    virtual void s024();
    virtual void s028();
    virtual void s02c();
    virtual void s030();
    virtual void s034();
    virtual void s038();
    virtual void s03c();
    virtual void s040();
    virtual void s044();
    virtual void s048();
    virtual void s04c();
    virtual void s050();
    virtual void s054();
    virtual void s058();
    virtual void s05c();
    virtual void s060();
    virtual void s064();
    virtual void s068();
    virtual void s06c();
    virtual void s070();
    virtual void s074();
    virtual void s078();
    virtual void s07c();
    virtual void s080();
    virtual void s084();
    virtual void s088();
    virtual void s08c();
    virtual void s090();
    virtual void s094();
    virtual void s098();
    virtual void s09c();
    virtual void s0a0();
    virtual void s0a4();
    virtual void s0a8();
    virtual void s0ac();
    virtual void s0b0();
    virtual void s0b4();
    virtual void s0b8();
    virtual void s0bc();
    virtual void s0c0();
    virtual void s0c4();
    virtual void s0c8();
    virtual float vcc();
    virtual void s0d0();
    virtual V3_O4c *vd4();
    virtual V3_O4c *vd8();
    virtual void s0dc();
    virtual void ve0(V3_O4c *);
    virtual void ve4(V3_O4c *, float, int, int);
    virtual void ve8(V3_O4c *, float, int);
    virtual void s0ec();
    virtual void s0f0();
    virtual void vf4(int, int);
    virtual void s0f8();
    virtual void s0fc();
    virtual void s100();
    virtual void s104();
    virtual void s108();
    virtual void s10c();
    virtual void s110();
    virtual void s114();
    virtual void s118();
    virtual void s11c();
    virtual void s120();
    virtual void s124();
    virtual void s128();
    virtual void v12c(V3_O4c *, int, int);
    virtual void s130();
    virtual void s134();
    virtual void s138();
    virtual void s13c();
    virtual void s140();
    char _4[0xd8 - 4]; unsigned fd8;
};
struct Body_O4c { char _0[0xe8]; Phys_O4c *e8; };
struct Flg_O4c { unsigned f; void set(unsigned m) { f |= m; } };
struct Inner_O4c { V3_O4c *GetPosition(); Quat_O4c *GetRotation(); void SetCylinderPosition(V3_O4c *); void UpdatePose(int, int); char _0[0x170]; Flg_O4c f170; };   // 5A7CA0 5A7BE0 5A7BF0
struct Obj_O4c {
    char _0[0xa]; unsigned short w0a; char _c[8]; unsigned f14;
    Inner_O4c *inner();                // 4BF7B0
    Body_O4c *GetActorControl();                  // 4BF7E0
    P3_O4c GetPosition();                      // 4BE730
    Quat_O4c GetRotation();                    // 4BECE0
    void setf(int);                    // 4BEAE0
    void clrf(int);                    // 4BEB00
};
struct Ent_O4c { char _0[0x4c]; unsigned f4c; void ResetAtObject(); void UpdateFromModel(); void UpdateTouches(); float FindGround(float *, float *, int); };
struct Rec12_O4c { int a, b; Obj_O4c *id; };
extern Rec12_O4c *g_Recs_O4c;
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);        // 408870
    ElemSlot(const ElemSlot &o, int) { v = o.v; AddReference(o.v); }
    void Release(int);                 // 4C3B90
    int *acquire(int);                 // 4C3910
    void touch();                      // 4C4E30
    ElemSlot &operator=(const ElemSlot &o) { Release(v); v = o.v; AddReference(v); return *this; }
    void AddReference(int);                   // 4C60A0
    Ent_O4c *ent();                    // 4C4E40
    void MoveInstance(V3_O4c *, Quat_O4c *, int);
    int live() { return v != 0 && g_Recs_O4c[v].id != 0; }
    Obj_O4c *obj() { touch(); int i = v; return g_Recs_O4c[i].id; }
    void set(int id) { Release(v); v = (int)acquire(id); }
    inline void glow();
    ~ElemSlot() { Release(v); v = 0; }
};
struct Part_O4c { ElemSlot s; char _4[0x34]; Quat_O4c q38; V3_O4c v48; Part_O4c *next; };
struct Ctl_O4c { void SetControlledObject(ElemSlot, Body_O4c *); void LeaveShipMode(); void EnterShipMode(); };
extern Ctl_O4c *g_Ctl_O4c;             // 131F668
struct Cam_O4c { char _0[0x1c]; int m1c; char _20[0x24]; float m44, m48, m4c; };
struct AvB_O4c { char _0[0xf0]; int mf0; char _f4[0x78]; float m16c, m170; float g16c() { return m16c; } float g170() { return m170; } int GetDistance(); void SetFarClip(float); void SetMiddleClip(float); };
struct AvC_O4c { int GetMode(); };
struct Av_O4c { char _0[0xbc]; AvB_O4c *mbc; Cam_O4c *mc0; char _c4[4]; AvC_O4c *mc8; struct Npc_O4c *mcc; char _d0[0x28]; int mf8; int Avatar_GetObject(); };   // 49D870
extern Av_O4c *g_Av_O4c;               // 850228
extern int g_i1333e80_O4c, g_i1333e84_O4c;
inline void ElemSlot::glow() {
    Ent_O4c *e = ent();
    if (e) {
        if (g_Av_O4c->mc8->GetMode() != 1 && (obj()->f14 & 0x4000)) e->f4c |= 4;
        else { e->f4c &= ~4; e->ResetAtObject(); }
    }
}
struct Tgt_O4c { char _0[0x28]; int m28; };
struct Sel_O4c { char _0[0xb74]; Obj_O4c *mb74; };
struct Npc_O4c { char _0[0x20]; Obj_O4c *m20; };
extern Tgt_O4c *g_Tgt_O4c;             // 98F320
extern Sel_O4c *g_Sel_O4c;             // 98F31C
void __fastcall MarkerPolygon_FindFirstInObject(Loc_O4c *, Obj_O4c *, int, int);
void __stdcall MovingSupport_AddRider_4EA210(ElemSlot, ElemSlot);
struct Proj_O4c { char _0[0xe0]; float fe0; char _e4[0x28]; float f10c; char _110[0x48]; int f158;
    void SetStepCallback(int, int, int); void SetDoneCallback(int, int, int); };
Proj_O4c *__fastcall ItemMover_StartMove(ElemSlot, const P3_O4c &, int, float);
ElemSlot __fastcall Object_CreateAt(unsigned short, const P3_O4c &, int);
struct Lst_O4c { int CreateTrail(int, int, int); void AddImageAtObject(int, ElemSlot, const V3_O4c &, int, int); };
extern Lst_O4c *g_Lst_O4c;             // 8513C4
struct Dlg_O4c { void ShowElement(int, int); int SetState(int); char ShowEquipment(char); };
struct Ui_O4c { char _0[0xd8]; Dlg_O4c *md8; };
struct UiM_O4c { Ui_O4c *GetRoot(); };
extern UiM_O4c *g_UiM_O4c;             // 13259C4
struct Wld_O4c { int IsChunkLoadedAt(V3_O4c); };
extern Wld_O4c *g_Wld_O4c;             // AD127C
extern unsigned g_Tick_O4c;            // 83D3A0
inline unsigned dt_O4c() { return g_Tick_O4c > 200 ? 200 : g_Tick_O4c; }
void __fastcall Creature_TeleportTo(Obj_O4c *, const P3_O4c *, int, float);
float __stdcall Angle_Normalize_4B3AC0_10_4B3AC0_11_4B3AC0_12_4B3AC0_13_4B3AC0_14_4B3AC0_15_4B3AC0_16_4B3AC0_17_4B3AC0_18_4B3AC0_19(float);
extern "C" double sin(double); extern "C" double cos(double);
#pragma intrinsic(sin, cos)
struct Shot_O4c { char _0[0x14]; V3_O4c m14; float m20, m24, m28; char _2c[0xbc - 0x2c];
    Shot_O4c(AvB_O4c *, int, int, int, float, float, float, int, int, int, Obj_O4c *); };   // 546FD0
void *operator new(unsigned);          // 7108F0
struct Prb_O4c { float h, f1, f2; float rest[4]; Prb_O4c() { h = -1.0f; } };
struct Shk_O4c { void StopMusic(int, int); void StartMusic(int, int, int, int); };
extern Shk_O4c *g_Shk_O4c;             // AD1324
struct Snd_O4c { void Set_6159F0(int, char); };
extern Snd_O4c *g_Snd_O4c;             // 1333E64
extern int g_iae7c58_O4c, g_iae7c5c_O4c, g_i794490_O4c, g_i1333e6c_O4c, g_i1333e74_O4c;
extern float g_f79448c_O4c, g_f1333e68_O4c, g_f1333e70_O4c, g_f1333e78_O4c, g_f1333e7c_O4c;
void __stdcall Game_LeaveHandMode_49CB40();
Obj_O4c *__fastcall Object_FindNearestOfType(P3_O4c, int, int, int, int, int, int);
struct Base_O4c {
    int m04, m08; ElemSlot m0c; char _10[0x1c]; Part_O4c *m2c;
    virtual ~Base_O4c();               // 4E9D80
    Part_O4c *FindRider(ElemSlot, Part_O4c **);   // 4EA6A0
    int has(int t) {
        for (Part_O4c *p = m2c; p; p = p->next)
            if (p->s.obj()->w0a == t) return 1;
        return 0;
    }
};
struct C_O4c : public Base_O4c {
    ElemSlot m30;
    float m34; int m38, m3c; float m40, m44, m48;
    V3_O4c m4c, m58, m64;
    char _70[8]; int m78; V3_O4c m7c;
    float m88; int m8c, m90; float m94, m98; int m9c, ma0, ma4, ma8, mac, mb0, mb4, mb8; unsigned mbc; int mc0;
    V3_O4c mc4, md0; float mdc, me0; int me4, me8;
    float mec, mf0; int mf4; float mf8; int mfc, m100; char m104;
    virtual ~C_O4c();                  // 61EC60
    int HandleMessage(int, V3_O4c *, float, int);
    void FireCannon();
    void StoreRiderDeckPosition(ElemSlot, V3_O4c);
    void StartTurn();
    void KeepCompanionAboard();
    void vf01c();
    void UpdateDocking();
    int IsWaterAt(V3_O4c *);
    void MoveRiders();
    void ToggleSailing(ElemSlot, int);
};
