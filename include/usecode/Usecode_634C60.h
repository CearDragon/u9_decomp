/* 634C60: self-contained header (types, externs, inline helpers) for this one function; written by run SWEEP */
#pragma once
#ifndef Hv_H
#define Hv_H
struct Obj_634520; struct Ent_634520;
struct Inner_634520 { void SetMaterialFrame(int, int); };
struct Hv3_634520 { float x, y, z; Hv3_634520() {} Hv3_634520 &operator=(const Hv3_634520 &); };
struct V3_634520 { int x, y, z; };
struct E0_634520 { int a; Hv3_634520 b; E0_634520(); E0_634520 &operator=(const E0_634520 &o) { a = o.a; b = o.b; return *this; } };
struct IVec_634520 { int x, y; short z; short pad; IVec_634520 *Set(const float *); };
struct Own_634520;
struct Obj_634520 {
    char _p[0xa]; unsigned short w0a; char _c[8]; unsigned fl14;
    void AddFlags(int); void MaskFlags(int);
    E0_634520 *GetRotation(void *); V3_634520 *GetPosition(void *);
    IVec_634520 *f4be730i(void *);
    void WakePhysics();
    Ent_634520 *GetActorControl();
    Inner_634520 *GetAppearance();
};
struct EI_634520 { virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual const float *vd4(); };
struct Ent_634520 { char _p[0xe8]; EI_634520 *i; };
struct Rec12_634520 { int a, b; Obj_634520 *id; };
extern Rec12_634520 *g_Recs_634520;
struct Rec16_634520 { char _p[10]; unsigned char b; char _q[5]; };
extern Rec16_634520 *g_Recs16_634520;
struct ElemSlot_634520 {
    int v;
    void AssertValid();
    void SetProperty(int, int);
    ~ElemSlot_634520() {}
};
struct HSlot_634520 {
    int v;
    HSlot_634520() { v = 0; }
    void release(int);
    int *acquire(int);
    void set(int id) { release(v); v = (int)acquire(id); }
    int MoveOrPushTo(IVec_634520 *, int, int);
    ~HSlot_634520() { release(v); v = 0; }
};
struct Wtc_634520 { void Trigger_RunScript(Obj_634520 *, int, int); };
extern Wtc_634520 *g_wtc_634520;
struct Mgr_634520 { char _p[0xcc]; int mcc; char _q[0xf8 - 0xd0]; int mf8; };
extern Mgr_634520 *g_mgr_634520;
struct Fill_634520 { char _b[0x3c]; int fill(Obj_634520 **, int, int, int, int); };
extern int g_755230_634520;
int __fastcall f4b2160_634520(Own_634520 *, IVec_634520 *, int, float);
extern unsigned g_tick_634520;
extern char g_strUBP_634520[];
extern char g_strARP_634520[];
struct Base_634520 {
    Base_634520(int *);
    virtual ~Base_634520() {}
    virtual void vf004();
    virtual int vf008(int *); virtual int vf00C(int *);
    virtual void vf010(); virtual void vf014(); virtual int vf018(); virtual int vf01C();
    virtual int vf020(); virtual int vf024(); virtual int vf028(); virtual int vf02C();
    virtual int vf030(); virtual int vf034(); virtual int vf038(); virtual int vf03C(unsigned);
    virtual int vf040(); virtual int vf044(); virtual int vf048(); virtual int vf04C();
    virtual int vf050();
    void SetName(const char *);
    void SetRunMask(int);
    char _04[0x14];
    int m18;
    char _1c[0xd8 - 0x1c];
    ElemSlot_634520 m_d8;
    char _dc[0x4];
};
struct VObj_634520 { virtual void a(); virtual void vf004(); };
class UBP_635CC0 : public Base_634520 {
public:
    UBP_635CC0(int *s) : Base_634520(s) {
        SetName(g_strUBP_634520);
        m18 = 0x43;
        SetRunMask(0x3f);
        g_wtc_634520->Trigger_RunScript(g_Recs_634520[m_d8.v].id, 0, 0);
        m_d8.AssertValid();
        if (g_Recs_634520[m_d8.v].id->fl14 & 0x10) {
            m_d8.AssertValid();
            Inner_634520 *g = g_Recs_634520[m_d8.v].id->GetAppearance();
            g->SetMaterialFrame(-1, 1);
        }
        m170 = 0;
        ((VObj_634520 *)this)->vf004();
    }
    virtual ~UBP_635CC0();
    virtual void vf004();
    void Init_635CC0();
    void Run_635D50();
    char _e0[0x170 - 0xe0];
    unsigned m170;
    char _174[4];
};
class FBX_635110 : public Base_634520 {
public:
    virtual ~FBX_635110();
    void Init_635110();
    int p0e0;
    char _e4[0x168 - 0xe4];
    int m168;
    char _16c[4];
    int m170;
    E0_634520 e0;
    V3_634520 v184;
};
class X_635850 {
public:
    void Usecode_TriggerForceField();
    void Usecode_ForceFieldAppear();
    void Usecode_TouchTeleporter();
    ElemSlot_634520 s0;
    ElemSlot_634520 s4;
    int m8;
    int mc;
    int m10;
};
class ARP_634520 : public Base_634520 {
public:
    ARP_634520(int *s) : Base_634520(s) {
        SetName(g_strARP_634520);
        m18 = 0x41;
        SetRunMask(0x3f);
        if (m_e0 == 0) {
            m_d8.AssertValid();
            g_Recs_634520[m_d8.v].id->AddFlags(0x8000);
        } else {
            m174 = 0;
            unsigned n = (m_e0 >> 4) & 0xf;
            if (n == 0) n = 1;
            unsigned k = m_e0 & 0xf;
            k <<= 7;
            m170 = k * k;
            m178 = 400 / (n * 12);
            m_d8.AssertValid();
            g_Recs_634520[m_d8.v].id->MaskFlags(0xffff7fff);
            m168 = 0;
            ((VObj_634520 *)this)->vf004();
        }
    }
    virtual ~ARP_634520();
    virtual void vf004();
    void m634520();
    int m_e0;
    char _e4[0x168 - 0xe4];
    int m168;
    char _16c[4];
    int m170;
    unsigned m174;
    int m178;
    char _17c[4];
};
#endif

struct M_634C60 { void Usecode_TriggerAttractor(); };
