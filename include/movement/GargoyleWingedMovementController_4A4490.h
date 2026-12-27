/* 4A4490: types, externs and inline helpers for this function (run O11g) */
#pragma once
#ifndef GWMC_H
#define GWMC_H
#ifndef NPCMC_H
#define NPCMC_H
struct HEvReq;
extern "C" { extern unsigned long (__stdcall *g_GetTickCount)(void); }
struct Rec12 { int a, b, id; };
extern Rec12 *g_Recs;
extern int g_Tbl[];
struct Big;
struct ElemSlot { int v; Big *get(); void Save(int); void Load(int); void Release(int); int *acquire(int); void Destroy(); void AddReference(int); void touch(); void snd(int,int); int live() { return v != 0 && g_Recs[v].id != 0; } ElemSlot(const ElemSlot &o); ElemSlot() { v = 0; } void set(int id) { Release(v); v = (int)acquire(id); } ElemSlot &operator=(const ElemSlot &o) { Release(v); v = o.v; AddReference(v); return *this; } ElemSlot(int x) { v = x; AddReference(x); } ElemSlot(int x, volatile int *p) { v = x; AddReference(*p); } ~ElemSlot() { Release(v); v = 0; } };
class Process { public: virtual ~Process(); void SetRunMask(int); void SetName(const char *); char _body0[0x14]; int i18; unsigned u1c; char _body1[0xd4-0x1c]; };
struct Obj_A41 { void *getb(); };
struct Vobj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); };
struct ObjX { char _p[0x14]; unsigned char fl14; };
struct Obj2 { char _p[0x28]; Vobj *p28; };
struct Z5B { void Assign(void*); };
struct Tgt28 { void Unlock_558FA0(unsigned); };
struct Tgt { void SetIdleAnimation(int); };
struct Obj_B29 { char _p[0x28]; Tgt *t28; };
struct Obj_B28 { char _p[0x28]; Tgt28 *t28; };
void __fastcall Anim_GetBodyPartMask_4110C0(int, unsigned*);
struct ObjCC { char _p[0xC8]; int c8; int cc; };
struct Point3i { int x; int y; short z; Point3i() {} Point3i(int a, int b, short c) { x = a; y = b; z = c; } Point3i operator-(const Point3i &o) const { Point3i r; r.x = x - o.x; r.y = y - o.y; r.z = z - o.z; return r; } };
struct Vec3 { float x, y, z; Vec3(const Point3i *); Vec3(const Vec3 &); float len(); };
struct Z5D { void *w(void *, void *); };
struct Z5E { void u(float); };
struct EvReq { EvReq(); char b[0x58]; };
struct Z5C { void Normalize(); };
struct MgrX { void *h(void *, int, void *); void *k(void *, void *); };
struct GRoot { char _p[0x64]; MgrX *m; };
extern GRoot *g_MgrRoot;
struct V3 { float x, y, z; };
void __fastcall Footsteps_Play(int, struct ElemSlot);
struct Ent { int type; int p[5]; int a; int b; };
struct UAAnim { UAAnim(); void Attach(void *, int, int, int); void SetRunMask(int); char _[0x3c0]; };
struct HObjA { char _p[0x28]; UAAnim *anim; };
struct Q5 { void ShowElement(int,int); };
struct Rr { char _[0xd8]; Q5 *q; };
struct ObjMgr { Rr *GetRoot(); };
extern ObjMgr *g_ObjMgr;
class UAMovementCon : public Process {
public:
    union { struct { unsigned lo3:3, b3:1, b4:1, b5:1, b6:1, b7:1, lo2:2, b10:1, b11:1, rest:20; } fl_d8; unsigned int fl_d8w; };
    union { unsigned int fl_dc; struct { unsigned lo14:14, b14:1, hi17:17; } f14; unsigned char by_dc; struct { unsigned lo:5, b5:1, mid:5, b11:1, rest:20; } fb_dc; };
    char _pE0[0x14];
    float f0f4;
    char _pF8[4];
    ElemSlot m_fc;
    int i100;
    ElemSlot m_104;
    char _p108[4];
    char o10c[0xC];
    char o118[0xC];
    int i124;
    char o128[0xC];
    int i134;
    char o138[0xC];
    unsigned short w144;
    unsigned short w146;
    unsigned short w148;
    char _p14A[6]; float f150; char _p154[4];
    float f158;
    char _p15C[4];
    char o160[12];
    union { char o16c[0xC]; struct { float f16c, f170, f174; }; };
    char o178[0xC];
    char o184[0xC];
    float f190;
    float f194;
    union { int i198; float f198; };
    union { int i19c; float f19c; };
    union { int i1a0; float f1a0; };
    union { int i1a4; float f1a4; };
    union { int i1a8; float f1a8; };
    union { int i1ac; float f1ac; };
    union { int i1b0; float f1b0; };
    union { int i1b4; float f1b4; };
    int i1b8;
    float f1bc;
    union { int i1c0; float f1c0; };
    float f1c4;
    float f1c8;
    float f1cc;
    float f1d0;
    float f1d4;
    float f1d8;
    char _p1DC[4];
    int i1e0;
    char _p1E4[8]; float f1ec; float f1f0; int i1f4; float f1f8; char _p1FC[0x10]; float f20c; int i210; int i214;
    float f218;
    float f21c;
    float f220; char _p224[4];
    int i228;
    char _p22c[0x10];
    float f23c;
    int arr240[9][13];
    int a414[10];
    int i43c;
    int i440;
    int i444;
    int i448;
    int i44c;
    union { int i450; float f450; };
    int i454;
    char _p458[0x8];
    char o460[0x3c];
    unsigned int u49c;
    char _p4A0[4];
    int i4a4;
    Ent ents[9];
    char _p5C8[0x20];
    short w5e8;
    char _p5EA[0x2E];
    int i618;
    int i61c;
    int i620;
    int i624;
    union { int i628; void (__fastcall *fn628)(ElemSlot,int,int,int,int,int); void (__fastcall *fn628b)(ElemSlot,int,int,int,int,int,int); };
    int i62c;
    int i630;
    int i634;
    union { int i638; float f638; };
    char _p63c[8]; float f644; char _p648[4];
    int i64c;
    int i650;
    int i654;
    int i658;
    int i65c;
    char _p660[8];
    char b668;
    char b669;
    char _p66a[10];
    float f674;
    int i678;
    unsigned char b67c;
    char _tail[0x680-0x67d];
    virtual ~UAMovementCon();
    virtual void Run();
    virtual void s02(int);
    virtual int Load(int);
    virtual void s04();
    virtual void s05();
    virtual void s06();
    virtual void s07();
    virtual void s08();
    virtual void s09();
    virtual void s0A();
    virtual void s0B();
    virtual void s0C();
    virtual void s0D();
    virtual void s0E();
    virtual void s0F();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual int AttachToObject(ElemSlot);
    virtual ElemSlot *s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s1A();
    virtual void s1B();
    virtual void s1C();
    virtual void s1D();
    virtual void s1E();
    virtual void s1F();
    virtual void s20();
    virtual void s21();
    virtual void s22(float);
    virtual void s23();
    virtual void s24(float,int,int);
    virtual void s25();
    virtual void s26(int,int);
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s2A();
    virtual void s2B(float,float);
    virtual void s2C();
    virtual void s2D();
    virtual void s2E();
    virtual void s2F();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s3A();
    virtual void s3B();
    virtual void s3C();
    virtual void SetTravelType(int,int);
    virtual void s3E(void*,int);
    virtual void s3F();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void OnFootstep(int,int);
    virtual void s4B(void*,int,int);
    virtual void s4C(void*);
    virtual void UpdateRotation(int);
    virtual void ClearMoveQueue(int);
    virtual void s4F();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void ExecuteJump(int);
    virtual int s59();
    virtual void s5A();
    virtual void s5B();
    virtual void s5C();
    virtual void s5D();
    virtual void s5E();
    virtual void s5F();
    virtual void s60();
    virtual void BeginMove(int,int);
    virtual void s62();
    virtual int s63(int);
    virtual void s64();
    virtual void s65();
    virtual void s66();
    virtual void s67();
    virtual void s68();
    virtual void SetStrideForAnimation(int);
    virtual void s6A();
    virtual void s6B(int);
    virtual void s6C(int, HEvReq *);
    virtual void s6D();
    virtual void s6E();
    virtual void s6F();
    virtual void s70();
    virtual void s71();
    virtual void OnSlavedAnimEnd();
    virtual void s73(int);
    virtual void s74();
    virtual void s75();
    virtual void s76(int);
    virtual void s77(int,int);
    virtual void s78();
    virtual void s79();
    // matched methods (non-virtual stand-ins)
    void m0B0(int*,int*);
    void m05C();
    void m104();
    void m114(int,int,int);
    void m11C(int,int,int);
    void m1B0(int,int*);
    void m0F8(int*,int);
    void m128(int,int);
    void m0A0();
    void m0C0(int);
    void m110(int);
    void m124(int,int,int,int);
    void m138(int);
    void m108();
    void m1CC(int);
    int m09C();
    void m16C(int);
    int m060(int,int);
    int m064(int,int);
    int m068(int,int);
    int m06C(int,int);
    int m07C();
    void m08C(int,int);
    void m13C();
    void m140();
    void m080(void*);
    void m188();
    int m1B8(float,float*);
    void m0AC(float,float);
    void m1C4();
    void m1B4();
    int m084(int,float);
    void m1A0();
    void m0B4(float);
    void m0FC();
    void m148();
    void m14C();
    int m098(int,int);
    int m088(float);
    void m190(float);
    void m194(float);
    void m198(float);
    void m0F4(int,int);
    int m094(int);
    void m100();
    int m164();
};
struct Hv3 { float x, y, z; Hv3(float, float, float); Hv3 operator-(const Hv3 &); Hv3 &operator=(const Hv3 &); };
struct Hmtx { Hmtx(); void SetIdentity(); void Rotate(int, float); void TransformPointTo(float *, Hv3 *); union { char _m[0x30]; float fm[12]; }; };
struct HEvReq { HEvReq(); int f0, f4, f8, fc, f10, f14, f18, f1c; char _rest[0x58-0x20]; };
struct HAnim { virtual void v0(); virtual void vrel(); void SetIdleAnimation(); void ClearIdleAnimation(); void Unlock_558FA0(unsigned); unsigned char TransitionToAnimation(HEvReq *); };
struct HG { void AddFromCategory(int, int, int, int, int, int, int); };
extern HG *g_98f2fc;
struct HObj { char _p[0x28]; HAnim *anim28; };
struct HNpc;
struct HRec { HObj *GetAppearance(); HObj *GetAppearance(int); HNpc *GetNpcRecord(); };
struct HRow { int first; char rest[48]; };
struct HRow2 { char c[52]; };
extern HRow g_7889a0[];
extern HRow2 g_788aa8[];
struct HNpc { char _p[0x24]; char f24; void dmg(int, void *, int, int, int); };
struct HA1 { char _p[0x1c]; int v1c; int StartJolt(int, float, int); };
struct HA2 { char _p[0x20]; int v20; };
struct EvGlob { int Avatar_GetObject(); char _p[0xc0]; HA1 *p_c0; char _q[8]; HA2 *p_cc; };
extern EvGlob *g_Ev850228;
extern int g_83d3a0;
extern int g_7494d8;
struct Snd { int PlayObjectSound(ElemSlot, int, int); int PlayObjectSound(ElemSlot, unsigned char, int); int StopObjectSound(ElemSlot); int GetObjectSoundStatus(ElemSlot); };
extern Snd *g_SoundManager_00AD1324;
struct StreamSaver { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver *g_saver;
class HumanoidMoveCon : public UAMovementCon {
public:
    HumanoidMoveCon();
    virtual ~HumanoidMoveCon();
    virtual void Run();
    virtual void s02(int);
    virtual int Load(int);
    virtual void SetTravelType(int,int);
    virtual void OnFootstep(int,int);
    virtual void UpdateRotation(int);
    virtual void s5A();
    virtual int s63(int);
    virtual void SetStrideForAnimation(int);
    virtual void s6B(int);
    virtual void s76(int);
};
struct Lk { int FindByName(const char *, unsigned char *); };
extern Lk *g_ad1310;
extern int g_838f1c;
int Armor_GetMaxDefense_413D70();
extern int g_741f54, g_741f58, g_781538; extern float g_78b220, g_741f5c, g_741f60;
extern char g_str78156c[], g_str781580[];
struct Obj_C43 { Point3i GetPosition(); Point3i GetPosition(int,int,int,int); };
extern char g_str784d1c[], g_str784d2c[];
extern int g_784ce8;
extern "C" { void *Avatar_GetObject(void); }
struct L16 { float x, y, z, w; float len(); };
struct EvS { int a, b, c; EvS() {} void m38a0(const EvS &); };
struct Bq { char _p[0xdc]; int v; };
struct Big { char _p[0x50]; Bq *q; void ExpandBounds(int); };
int __stdcall GetWorldCenter(int);
struct Q16 { float a[4]; void GetRotation(L16 *); void GetCornerPosition(EvS *); };
struct Hm2 { union { char _m[0x30]; float fm[12]; }; void init(); void SetIdentity(); void Rotate(int, float); };
struct Gv { float x, y, z; void cp(const Vec3 *); };
struct Ev3 { float x, y, z; void set(float, float, float); void Times(V3 *, float); };
struct Gb { void UpdatePose(int, int); Vec3 *GetScale(); };
struct Ho { char _p[0x14]; unsigned char fl14; void use(int); Gb *getb(); L16 *GetRotation(L16 *); };
Ho *__fastcall Object_FindNearestOfType(int, int, Point3i);
void __fastcall MarkerPolygon_FindFirstInObject(Q16 *, Ho *, int, int);
float __stdcall f4b3ac0f(float);
struct V39 { virtual void p00(); virtual void p01(); virtual void p02(); virtual void p03(); virtual void p04(); virtual void p05(); virtual void p06(); virtual void p07(); virtual void p08(); virtual void p09(); virtual void p0a(); virtual void p0b(); virtual void p0c(); virtual void p0d(); virtual void p0e(); virtual void p0f(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p1a(); virtual void p1b(); virtual void p1c(); virtual void p1d(); virtual void p1e(); virtual void p1f(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p2a(); virtual void p2b(); virtual void p2c(); virtual void p2d(); virtual void p2e(); virtual void p2f(); virtual void p30(); virtual void p31(); virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35(); virtual void p36(); virtual void p37(); virtual void p38();  virtual void s39(void *, float, int, int); };
extern char g_str78b390[], g_str78b3c0[];
extern char g_str78b318[], g_str78b330[], g_str78b360[];
class NPCMovementController : public HumanoidMoveCon {
public:
    ElemSlot m_680;
    int i684;
    int i688;
    NPCMovementController();
    virtual ~NPCMovementController();
    int m008(int);
    int m00C(int);
    void m0FC();
    void m148();
    void m14C();
};
#endif

extern char g_strGargoyleWinged[];
extern char g_GWA[], g_GWB[];
extern float g_GWScale;
struct V3_GW { float x, y, z; V3_GW(const V3_GW *); V3_GW &operator=(const V3_GW &); };
struct Cx_GW { float x, y; char _p[0xc]; float f14; unsigned short w18; };
struct GWObj { char _p[0xe4]; float fe4, fe8; float GetWaveHeight(float, float); float GetWaterHeight(float, float); };
struct GWRec { char _p[0xc]; GWObj *m0c; };
struct GWSlot { GWRec *GetStore(); };
struct V_GW { virtual void p00(); virtual void p01(); virtual void p02(); virtual void p03(); virtual void p04(); virtual void p05(); virtual void p06(); virtual void p07(); virtual void p08(); virtual void p09(); virtual void p0A(); virtual void p0B(); virtual void p0C(); virtual void p0D(); virtual void p0E(); virtual void p0F(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p1A(); virtual void p1B(); virtual void p1C(); virtual void p1D(); virtual void p1E(); virtual void p1F(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p2A(); virtual void p2B(); virtual void p2C(); virtual void p2D(); virtual void p2E(); virtual void p2F(); virtual void p30(); virtual void p31(); virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35(); virtual void p36(); virtual void p37(); virtual void p38(); virtual void p39(); virtual void p3A(); virtual void p3B(); virtual void p3C(); virtual void p3D(); virtual void p3E(); virtual void p3F(); virtual void p40(); virtual void p41(); virtual void p42(); virtual void p43(); virtual void p44(); virtual void p45(); virtual void p46(); virtual void p47(); virtual void p48(); virtual void p49(); virtual void p4A(); virtual void p4B(); virtual void p4C(); virtual void p4D(); virtual void p4E(); virtual void p4F(); virtual void p50(); virtual void p51(); virtual void p52(); virtual void p53(); virtual void p54(); virtual void p55(); virtual void p56(); virtual void p57(); virtual void p58(); virtual void p59(); virtual void p5A(); virtual void p5B(); virtual void p5C(); virtual void p5D(); virtual void p5E(); virtual void p5F();  virtual void s60(void *, void *); };
extern float g_GW63c, g_GW640, g_GW644, g_GW648;
int __stdcall MovementCon_IsInvalidHeight_5846B0(float);
class GargoyleWingedMovementController : public NPCMovementController {
public:
    GargoyleWingedMovementController();
    virtual ~GargoyleWingedMovementController();
    virtual void s3F();
    virtual void SetStrideForAnimation(int);
    int CanMoveTo(const V3_GW *, V3_GW *, Cx_GW *);
};
#endif

extern "C" double atan(double);
#pragma intrinsic(atan)
inline int ftoi(float f)
{
    int i;
    unsigned short cw, cw2;
    
#ifdef U9_NO_MSASM
    i = (int)f;
#else
    __asm {
        fld f
        fstcw cw
        fwait
        mov ax, cw
        or ah, 0Ch
        mov cw2, ax
        fldcw cw2
        fistp i
        fldcw cw
    }
#endif

    return i;
}
static inline float hgt_4A4490(GWObj *o, float x, float y)
{
    float t0 = ((float)(ftoi(y) / 128) + o->fe8) * 8.0f;
    int iy = ftoi(t0);
    float t1 = ((float)(ftoi(x) / 128) + o->fe4) * 8.0f;
    int ix = ftoi(t1);
    o->GetWaveHeight(x, y);
    return o->GetWaterHeight(x, y);
}
