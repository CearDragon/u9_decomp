#ifndef AREA_648B40_H
#define AREA_648B40_H
struct P3i_648B40 { int x, y, z; P3i_648B40(const float *); };
struct V3_648B40 {
    float x, y, z;
    V3_648B40() {}
    V3_648B40(const V3_648B40 &);
    void AssignFromPoint(const V3_648B40 &);
    void Subtract(const V3_648B40 &);
    V3_648B40 operator-(const V3_648B40 &);
    V3_648B40 Times(float);
    float Dot(const V3_648B40 &);
    void nz();
    void set(const V3_648B40 &);
};
struct Ent_648B40 { char _p[0xc8]; float f_c8; float f_cc; };
struct Q_648B40 { float a[4]; float angle(); };
struct Mover_648B40 {
    virtual void vfpad00();
    virtual void vfpad04();
    virtual void vfpad08();
    virtual void vfpad0c();
    virtual void vfpad10();
    virtual void vfpad14();
    virtual void vfpad18();
    virtual void vfpad1c();
    virtual void vfpad20();
    virtual void vfpad24();
    virtual void vfpad28();
    virtual void vfpad2c();
    virtual void vfpad30();
    virtual void vfpad34();
    virtual void vfpad38();
    virtual void vfpad3c();
    virtual void vfpad40();
    virtual void vfpad44();
    virtual void vfpad48();
    virtual void vfpad4c();
    virtual void vfpad50();
    virtual void vfpad54();
    virtual void vfpad58();
    virtual void vfpad5c();
    virtual void vfpad60();
    virtual void vfpad64();
    virtual void vfpad68();
    virtual void vfpad6c();
    virtual void vfpad70();
    virtual void vfpad74();
    virtual void vfpad78();
    virtual void vfpad7c();
    virtual void vfpad80();
    virtual void vfpad84();
    virtual void vfpad88();
    virtual void vfpad8c();
    virtual void vfpad90();
    virtual void vfpad94();
    virtual void vfpad98();
    virtual void vfpad9c();
    virtual void vfpada0();
    virtual void vfpada4();
    virtual void vfpada8();
    virtual void vfpadac();
    virtual void vfpadb0();
    virtual void vfpadb4();
    virtual void vfpadb8();
    virtual void vfpadbc();
    virtual void vfpadc0();
    virtual void vfpadc4();
    virtual void vfpadc8();
    virtual void vfpadcc();
    virtual void vfpadd0();
    virtual void vfpadd4();
    virtual void vfpadd8();
    virtual void vfpaddc();
    virtual void vfpade0();
    virtual void vf0e4(V3_648B40 *, float, int, int);
};
struct Obj2_648B40 { char _p[0xe8]; Mover_648B40 *me8; };
struct Obj_648B40 {
    char _0[0xa]; unsigned short w0a; char _c[0x6c - 0xc]; int m6c;
    Ent_648B40 *GetAppearance(); V3_648B40 GetPosition();
    V3_648B40 *GetPosition_4BE730_2(V3_648B40 *);
    Q_648B40 *GetRotation(Q_648B40 *);
    void AddFlags(int);
    Obj2_648B40 *GetActorControl();
};
struct Rec12_648B40 { int a, b; Obj_648B40 *id; };
extern Rec12_648B40 *g_Recs_648B40;
struct ElemSlot_648B40 {
    int v;
    void AssertValid();
    void release(int);
    void fixup(int);
    void tele(P3i_648B40 *, int);
    ElemSlot_648B40() { v = 0; }
    ElemSlot_648B40(const ElemSlot_648B40 &) throw();
    ~ElemSlot_648B40() {}
};
struct SlotI_648B40 {
    int v;
    SlotI_648B40(const ElemSlot_648B40 &o) throw() { v = o.v; AddReference(v); }
    void AddReference(int);
    ~SlotI_648B40() {}
};
class Process_648B40 {
public:
    Process_648B40();
    virtual ~Process_648B40();
    void SetName(const char *);
    char _body[0xd4];
};
class Spell_648B40 : public Process_648B40 {
public:
    Spell_648B40() {}
    virtual ~Spell_648B40();
    virtual void Run() = 0;
    virtual int Save(int *);
    virtual int Load(int *);
    virtual void k010() = 0; virtual void k014() = 0; virtual void k018() = 0; virtual void k01C() = 0;
    virtual void k020() = 0; virtual void k024() = 0; virtual void k028() = 0;
    virtual void vf02C() = 0;
    virtual void k030() = 0; virtual void k034() = 0; virtual void k038() = 0; virtual void k03C() = 0;
    virtual void k040() = 0; virtual void k044() = 0; virtual void k048() = 0; virtual void k04C() = 0;
    virtual void k050() = 0;
    virtual void vf054(int, int) = 0;
    virtual void vf058(int) = 0;
    void Init(int);
    void NotifyCaster_5F2710();
    char PlayCastAnimation_5F3250();
    char DrainMana();
    void StartCameraOrbit(SlotI_648B40);
    unsigned m_d8;
    void *m_dc;
    int m_e0, m_e4, m_e8;
    unsigned m_ec;
    ElemSlot_648B40 m_f0, m_f4, m_f8;
    char _fc[0x114 - 0xfc];
    unsigned m_114;
};
struct AvSub_648B40 { char _p[0x104]; int f_104; };
struct AvC0_648B40 { char _p[0xd8]; int f_d8; V3_648B40 f_dc; V3_648B40 f_e8; };
struct Av_648B40 { char _p[0xbc]; AvSub_648B40 *f_bc; AvC0_648B40 *f_c0; };
extern Av_648B40 *g_Av_648B40;
struct C522140_648B40 { void inc_count(void); };
extern C522140_648B40 *g_saver_648B40;
extern unsigned g_tick_648B40;
void __fastcall ProcessTable_SetRunMask(int);
void *__fastcall Effect_SpawnSpellOnObject(void *, int, ElemSlot_648B40, int, int, int, int);

class SpellTimeStop_648B40 : public Spell_648B40 {
public:
    virtual void Run();
    virtual int Save(int *);
    virtual int Load(int *);
    void SetTypeAndName();
};
extern "C" const char str_STS[];
class Stub_64A4B0 {
public:
    void SaveForMapChange(int);
    void RestoreAfterMapChange(int);
    void OnCastAnimEvent(int, int);
    void OnCastAnimEnd(int);
    void SaveForMapChange_64A510(int);
    void RestoreAfterMapChange_64A520(int);
    void OnCastAnimEvent_64A560(int, int);
    void OnCastAnimEnd_64A570(int);
};
struct Misc_648B40 { ~Misc_648B40(); char *Get(); };
struct Obj6_648B40 { void Set_6159F0(int, int); char Get_6159D0(int); };
extern Obj6_648B40 *g_Obj6_648B40;
Misc_648B40 *__fastcall MiscText_Get(int, const char *);
void __fastcall f624680_648B40(void *, const char *, char *, int, int);
struct ElemSlotD_648B40 {
    int v;
    ElemSlotD_648B40() { v = 0; }
    ElemSlotD_648B40(const ElemSlot_648B40 &);
    ElemSlotD_648B40 &operator=(const ElemSlotD_648B40 &o) { release(v); v = o.v; fixup(v); return *this; }
    void release(int);
    void fixup(int);
    void touch();
    void detach();
    void tele2(const V3_648B40 &, int);
    ~ElemSlotD_648B40() { release(v); v = 0; }
};
ElemSlotD_648B40 __fastcall f437330_648B40(int, const V3_648B40 &, Q_648B40 *, int);
Obj_648B40 *__fastcall f5f59d0_648B40(void *, int, ElemSlotD_648B40, ElemSlotD_648B40, int, int, int, int);
Obj_648B40 *__fastcall f5f5490d_648B40(void *, int, ElemSlotD_648B40, int, int, int, int);
extern "C" const char str_failed_648B40[];
struct Mgr_648B40 { char CanStandAt(V3_648B40, float, float); };
extern Mgr_648B40 *g_Mgr_648B40;
class SpellTeleport_649350 : public Spell_648B40 {
public:
    virtual void Run();
    bool FindFreeTarget();
};
#endif
