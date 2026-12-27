// Area_561F40.h : shared declarations for the 0x561F40 area
struct Out_563860;
class Sub_561F40 {
public:
    virtual void s00() = 0; virtual void s04() = 0; virtual void s08() = 0; virtual void s0c() = 0;
    virtual void s10() = 0; virtual void s14() = 0;
#if U9_VER < 107        // the fog class of 1.05 has three more virtual functions
    virtual void s18a() = 0; virtual void s1ca() = 0; virtual void s20a() = 0;
#endif
    virtual void s18(int) = 0; virtual void s1c() = 0;
};
class Ctx_561F40 {
public:
    virtual void v00() = 0;
    virtual void v04() = 0;
    virtual void v08() = 0;
    virtual void v0c() = 0;
    virtual void v10() = 0;
    virtual void v14() = 0;
    virtual void v18() = 0;
    virtual void v1c() = 0;
    virtual void v20() = 0;
    virtual void v24() = 0;
    virtual void v28() = 0;
    virtual void v2c() = 0;
    virtual void v30() = 0;
    virtual void v34() = 0;
    virtual void v38() = 0;
    virtual void v3c(int,int) = 0;
    virtual void v40() = 0;
    virtual void v44() = 0;
#if U9_VER >= 118    // 1.18 added the slot at 0x48 (DrawMesh)
    virtual void v48() = 0;
#endif
    virtual void v4c() = 0;
    virtual void v50() = 0;
    virtual void v54() = 0;
    virtual void v58() = 0;
    virtual void v5c() = 0;
    virtual void v60() = 0;
    virtual void v64() = 0;
    virtual void v68() = 0;
    virtual void v6c() = 0;
    virtual void v70() = 0;
    virtual void v74() = 0;
    virtual void v78() = 0;
    virtual void v7c() = 0;
    virtual void v80() = 0;
    virtual void v84() = 0;
    virtual void v88() = 0;
    virtual void v8c(int) = 0;
    virtual void v90() = 0;
    virtual void v94() = 0;
    virtual void v98() = 0;
    virtual void v9c() = 0;
    virtual void va0() = 0;
    virtual void va4() = 0;
    virtual void va8() = 0;
    virtual void vac() = 0;
    virtual void vb0() = 0;
    virtual void vb4() = 0;
    virtual void vb8() = 0;
    virtual void vbc() = 0;
    virtual void vc0() = 0;
    virtual void vc4() = 0;
    virtual void vc8(char*) = 0;
    virtual Out_563860* vcc(int) = 0;
    char _a[8];
    Sub_561F40 *c;
};
struct Nd_561F40 { char _p[0x170]; unsigned flags; };
struct Lst_561F40 { void PushFront(Nd_561F40 *); void Unlink(Nd_561F40 *); };
struct Z_563840 { char _p[0x11c]; int f11c; };
class D_563840 {
public:
    void Restart();
    Z_563840 *z;
    int a4;
    int m8;
};
struct Sub_562E70 { void TransformPointTo(float *, float *); };
class V_562E70 {
public:
    void WorldToScreen(float *, int *, int *);
    char _a[8];
    float f8, fc;
    char _b[0x34];
    Sub_562E70 s44;
    char _c[0x5f];
    float fa4, fa8;
};
struct V3_561F40 {
    float x, y, z;
    V3_561F40() {}
    V3_561F40(const V3_561F40 &);
    V3_561F40(int, int, int);
    V3_561F40 &operator=(const V3_561F40 &);
    void AssignFromPoint(const V3_561F40 &);
};
struct Out_563860 { unsigned short w; char b2; char b3; unsigned short h; short x6; int c8; int ic; int i10; int i14; int i18; int i1c; int i20; int i24; int i28; };
class Obj_561F40 {
public:
    Obj_561F40();
    virtual ~Obj_561F40();
    virtual void v04();
    virtual void v08(int, int, int, int, int);
    void DrawSprite16From16(char *, int, int);
    char _p[0x448];
};
class Col_561F40 {
public:
    Col_561F40(int, int, int, V3_561F40, float, float, int);
    char _p[0x50];
};
class Mgr_561F40 {
public:
    void RemoveKey(Obj_561F40 *);
    void AddBitmap(Obj_561F40 *, int, int, int, int);
    void MoveToBottom(Obj_561F40 *, int);
};
class Gl_561F40 {
public:
    Gl_561F40();
    ~Gl_561F40();
    void RemoveAllLights();
    void Reset_4D68C0();
    void AddLight(Col_561F40 *, int);
    void ComputeLightAt(V3_561F40, float, float *, float *, float *, float *, float *, float *, int);
    char _p0[0x20];
    int m20, m24, m28;
    char _p1[0x1c];
    int m48, m4c, m50;
    char _p2[4];
    int m58;
    char _p3[0xc938c - 0x5c];
};
struct Rec12 { int a, b, id; };
extern Rec12 *g_Recs;
class Npc_561F40 { public: V3_561F40 GetPosition(); };
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    void Release(int);
    int *acquire(int);
    void touch();
    void set(int id) { Release(v); v = (int)acquire(id); }
    int live() { return v != 0 && g_Recs[v].id != 0; }
    Npc_561F40 *obj() { touch(); return (Npc_561F40 *)g_Recs[v].id; }
    ~ElemSlot() { Release(v); v = 0; }
};
class Ev_561F40 { public: void AvatarView_AnimateCrosshair(); };
class Av_561F40 { public: int Avatar_GetObject(); char _p[0xc0]; Ev_561F40 *mc0; };
class Rec134_561F40 { public: void Draw_432810(Ctx_561F40 *); char _p[0x134]; };
class Surf_561F40;
extern Mgr_561F40 *g_991938;
extern Gl_561F40 *g_78a978;
extern Gl_561F40 g_8515f0;
extern int g_flag_850220;
extern Av_561F40 *g_850228;
extern int g_851648;
extern int g_13206d8;
extern int g_13206f4;
class Gfx_561F40 { public: void DrawSky(); };
class C_561F40 {
public:
    virtual void v00() = 0;
    virtual void v04() = 0;
    virtual void v08() = 0;
    virtual void v0c() = 0;
    void BeginMenuScene();
    void EndMenuScene();
    void SaveScreenshot();
    void AddMenuModel(Nd_561F40 *);
    void RemoveMenuModel(Nd_561F40 *);
    void UpdateMatrices();
    void UpdateFrustumCorners();
    Ctx_561F40 *m4;
    char _b[0xbc];
    V3_561F40 mc4;
    char _c0[0x24];
    Out_563860 *mf4;
    Obj_561F40 *mf8;
    char _c1[4];
    Rec134_561F40 *m100;
    char _c2[4];
    char m108;
    char _c3[0x1b];
    Lst_561F40 l124;
    char _d[0x17];
    char m13c;
    char _e[0xe3];
    int m220;
};
struct File_561F40;
extern "C" int sprintf(char *, const char *, ...);
extern "C" File_561F40 *f711870(const char *, const char *);
extern "C" int f711600(File_561F40 *);
extern char g_fmt_794494[12];
extern char g_mode_7944a0[4];
extern "C" void *memset(void *, int, unsigned);
Out_563860 *__fastcall Bitmap_ScaleDown16(Out_563860 *, int, int);
void *op_new_561F40(unsigned);
void op_del_561F40(void *);
struct F3_561F40 { float x, y, z; };
