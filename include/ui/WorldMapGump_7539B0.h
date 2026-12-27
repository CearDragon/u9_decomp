#pragma once
struct Rect4 { int x0, y0, x1, y1; void ClipTo(int); };
struct ObjG { void DrawSprite(int, int, int); };
extern ObjG *g_objG;
struct Tex_007539B0;
struct BMgr_007539B0 { Tex_007539B0 *LoadFrame(int, int); };
extern BMgr_007539B0 *g_ActiveBitmapFlx_0084F7F4;
struct Cfg_00753EE0 { int a, b; char c; Cfg_00753EE0(int a_, int b_, char c_) { a = a_; b = b_; c = c_; } };
struct Ent_007539B0 { int id, x0, y0, x1, y1, tex, u0, v0, u1, v1; };   // 0x28 bytes
struct Rec12 { int a, b, id; };
extern Rec12 *g_Recs;
struct ElemSlot {
    int v;
    void Release(int);
    int *acquire(int);
    void Destroy();
    ElemSlot() { v = 0; }
    int live() { return v != 0 && g_Recs[v].id != 0; }
    void set(int id) { Release(v); v = (int)acquire(id); }
    ~ElemSlot() { Release(v); v = 0; }
};
extern int g_tab_007539B0[];
extern int g_tex_007539B0[2];
extern int g_7A1FE8;
struct Obj_007539B0 { char p[0x20]; int f20; char q[8]; int f2c; int GetCellHeight(int, int); };
struct G4DF_007539B0 { Obj_007539B0 *f4DF250(); };
struct Tex_007539B0 { char p[8]; int h; };
struct V3_007539B0 { float x, y, z; V3_007539B0(float, float, float); };
struct X_007539B0 { float a, b, c, d; X_007539B0(); };
struct V3i_007539B0 { int x, y, z; };
struct Npc_007539B0 { V3i_007539B0 GetPosition(); int FindContainedType(int); };
struct Av_007539B0 { char p0[4]; int f4; char p1[0xac]; int fb4; char p2[0x1c]; int *pd4; Npc_007539B0 *Avatar_GetObject(); void ChangeMap(Obj_007539B0 *, int, int, V3_007539B0 *, X_007539B0 *, int); };
extern Av_007539B0 *g_Av_007539B0;
struct Glob_007539B0 { void StopMoving(int); };
extern Glob_007539B0 *g_Glob_007539B0;
struct Snd_007539B0 { void SetPaused(int); void Update_5351B0(); };
extern Snd_007539B0 *g_Snd_007539B0;
extern int g_13259C8;
struct G4970_007539B0 { int Game_IsEditorRunning(); };
extern G4970_007539B0 *g_G4970_007539B0;
struct Tele_007539B0 { char p[0x34]; int f34; };
extern Tele_007539B0 *g_Tele_007539B0;
extern int g_flag_007539B0;
extern unsigned g_tick_007539B0;
struct Msg14_007539B0 { char p[0xc]; int code; char p2[4]; unsigned char flags; };
struct Msg8_007539B0 { int code; int x, y; };
struct M_007539B0 { int a, b, c, d; M_007539B0(int x) { a = x; b = 0; c = 0; d = 0; } ~M_007539B0(); };
void f4E8D60_007539B0();
void __stdcall f4E8CF0_007539B0(int, int, int, int);
void __stdcall f4E8800_007539B0(int);

class Base_00753EE0 {
public:
    Base_00753EE0(Cfg_00753EE0, int, int);
    virtual ~Base_00753EE0();
    virtual void v04();  virtual int vf008(Msg8_007539B0 *);  virtual void v0C();
    virtual void v10();  virtual int OnKey(Msg14_007539B0 *);  virtual void v18();  virtual void v1C();
    virtual void v20();  virtual void v24();  virtual void v28();  virtual void v2C();
    virtual void Draw(int, int, int);  virtual void v34();  virtual void v38();  virtual void v3C();
    virtual void v40();  virtual void v44();  virtual void v48();  virtual void v4C();
    virtual void v50();  virtual void v54();  virtual void v58x();
    virtual int NeedsRedraw();
    char _a[0x20];
    int f24, f28;
};

class WorldMapGump : public Base_00753EE0 {
public:
    WorldMapGump(int, Obj_007539B0 *);
    WorldMapGump(int, int, Obj_007539B0 *);
    virtual ~WorldMapGump();
    virtual int vf008(Msg8_007539B0 *);
    virtual int OnKey(Msg14_007539B0 *);
    virtual void Draw(int, int, int);
    virtual int NeedsRedraw();
    int f2c, f30, f34, f38;
    char _p3c[0x6c - 0x3c];
    int f6c, f70, f74, f78, f7c, f80, f84;
    Ent_007539B0 *f88;
    Obj_007539B0 *f8c;
    Tex_007539B0 *f90[2];
    Tex_007539B0 *f98;
    M_007539B0 m9c;
    void TakeFullScreen();
    void bg(int a, int b, int c);   // inline, 5D0330
};
void AddWantedKeys(WorldMapGump *, int);
