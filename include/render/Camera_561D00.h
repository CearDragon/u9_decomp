// Area_560FD0 shared header
struct Hv3_560FD0 {
    float x, y, z;
    Hv3_560FD0 &operator=(const Hv3_560FD0 &);
    Hv3_560FD0() {}
    Hv3_560FD0(int, int, int);
    Hv3_560FD0(float, float, float);
    Hv3_560FD0(const Hv3_560FD0 &);
    Hv3_560FD0 Times(float);
    Hv3_560FD0 Plus(Hv3_560FD0 &);
};
struct Col_560FD0 { unsigned c; Col_560FD0(unsigned v) { c = v; } };
class Dev_560FD0 {
public:
    virtual void s00() = 0;
    virtual void s04() = 0;
    virtual void s08() = 0;
    virtual void s0c() = 0;
    virtual void s10() = 0;
    virtual void s14() = 0;
    virtual void s18() = 0;
    virtual void s1c() = 0;
    virtual void s20() = 0;
    virtual void s24() = 0;
    virtual void s28() = 0;
    virtual void s2c() = 0;
    virtual void s30() = 0;
    virtual void s34() = 0;
    virtual void v38(int) = 0;
    virtual void v3c(int,int) = 0;
    virtual void v40() = 0;
    virtual void v44() = 0;
#if U9_VER >= 118    // 1.18 added the slot at 0x48 (DrawMesh)
    virtual void s48() = 0;
#endif
    virtual void s4c() = 0;
    virtual void s50() = 0;
    virtual void s54() = 0;
    virtual void s58() = 0;
    virtual void s5c() = 0;
    virtual void s60() = 0;
    virtual void s64() = 0;
    virtual void s68() = 0;
    virtual void s6c() = 0;
    virtual void v70(Hv3_560FD0*,Hv3_560FD0*,Col_560FD0,int) = 0;
    virtual void s74() = 0;
    virtual void s78() = 0;
    virtual void s7c() = 0;
    virtual void s80() = 0;
    virtual void s84() = 0;
    virtual void s88() = 0;
    virtual void v8c(int) = 0;
    virtual float v90(float*,float*) = 0;
    virtual void s94() = 0;
    virtual void s98() = 0;
    virtual void s9c() = 0;
    virtual void sa0() = 0;
    virtual void sa4() = 0;
    virtual void va8() = 0;
    virtual void sac() = 0;
    virtual void sb0() = 0;
    virtual void vb4(int) = 0;
};
struct Hmtx_560FD0 { char _b[0x60]; void TransformPointTo(float *, Hv3_560FD0 *); };
struct Rec134_560FD0 { char _b[0x134]; void Draw_432810(Dev_560FD0 *); };
struct PosRef_560FD0 { char _p[0xc]; float f0c; };
struct Node_560FD0 { char _p0[4]; Node_560FD0 *next; PosRef_560FD0 *pos; };
struct Root_560FD0 { char _p[0xdc]; Node_560FD0 *head; };
extern Root_560FD0 *g_98f328_560FD0;
extern Hv3_560FD0 g_ae8fe8_560FD0[16];
struct Svc_560FD0 { void UpdatePages(); };
struct Ev_560FD0 { void AvatarView_AnimateCrosshair(); };
struct EvRoot_560FD0 { char _p[0xc0]; Ev_560FD0 *e; };
struct Gfx_560FD0 { void DrawSky(); };
class C_560FD0;
struct A4l_560FD0 { void Draw_508ED0(C_560FD0 *, int); };
extern Svc_560FD0 *g_svc_560FD0;
extern int g_flag_560FD0;
extern EvRoot_560FD0 *g_ev_560FD0;
extern Gfx_560FD0 g_gfx_560FD0;
extern A4l_560FD0 *g_a4l_560FD0;
extern char g_ae90dc_560FD0;
struct Elem7c_560FD0 { int idx; int _p4; Hv3_560FD0 pos; char _r[0x7c - 0x14]; };
struct Mesh_560FD0 {
    char _p0[0x38]; int count; char _p1[0x14];
    Elem7c_560FD0 *p50();
    Hv3_560FD0 *p58();
};
struct Cont_560FD0 {
    int data; int refs;
    char *load();
    char *base() { if (data == 0) return load(); return (char *)data; }
};
struct Lock_560FD0 { Cont_560FD0 *c; ~Lock_560FD0() { c->refs--; } };
struct Sub_560FD0 { char _p[0x30]; Cont_560FD0 *cont; int off; };
struct Mid_560FD0 { char _p[0xa8]; Sub_560FD0 *sub; };
struct Obj_560FD0 { char _p[0x174]; Mid_560FD0 *mid; Hv3_560FD0 *GetPosition(); };
extern Hv3_560FD0 g_f6a8_560FD0;
struct Tgt_560FD0 { char _p[0x14]; };
struct Ent_560FD0 { void GetPosition(Hv3_560FD0 *); };
struct ElemSlot {
    ElemSlot() { v = 0; }
    int v;
    void Release(int);
    int *acquire(int);
    Ent_560FD0 *get();
    ~ElemSlot() { Release(v); v = 0; }
};
struct SrcPtr_560FD0 { char _p[0xa]; unsigned short w0a; };
struct Src_560FD0 { char _p[0x14]; SrcPtr_560FD0 *p14; char _q[0xc8 - 0x18]; float c8; float cc; };
class C_560FD0 {
public:
    virtual void s0();
    virtual void s4();
    virtual void s8();
    virtual void vc();
    virtual void v10();
    Dev_560FD0 *dev;      // +4
    float f8, fc;
    char _p1[0x34];
    Hmtx_560FD0 mtx;      // +0x44
    float fa4, fa8;
    char _p2[0x54];
    Rec134_560FD0 *recs;  // +0x100
    char _p3[0x38];
    char b13c;
    char _p4[0xe3];
    int f220;
    void UpdateMatrices();
    void UpdateFrustumCorners();
    void DrawNpcCylinders(int);
    void DrawObjectCylinder(Src_560FD0 *);
    void DrawNpcSight();
    void DrawNormals(Obj_560FD0 *);
    void DrawStrikeZones();
    void TransformVertices(int);
    void ProjectVertices(int);
    void DrawFrame();
    void ClearFrame();
    void ShowFrame();
};
struct C_00576280 { int get_field_24(void); };
