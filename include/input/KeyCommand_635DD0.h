/* 635DD0: self-contained header (types, externs, inline helpers) for this one function; written by run SWEEP */
#pragma once
#ifndef H2_H
#define H2_H
struct Obj_634520 {
    char _p[0xa]; unsigned short w0a; char _c[8]; unsigned fl14;
    void AddFlags(int); void MaskFlags(int);
    struct E0_634520 *GetRotation(void *); struct V3_634520 *GetPosition(void *);
    struct Inner_634520 *GetAppearance();
};
struct Inner_634520 { void SetMaterialFrame(int, int); };
struct Hv3_634520 { float x, y, z; Hv3_634520() {} Hv3_634520 &operator=(const Hv3_634520 &); };
struct V3_634520 { int x, y, z; };
struct E0_634520 { int a; Hv3_634520 b; E0_634520(); E0_634520 &operator=(const E0_634520 &o) { a = o.a; b = o.b; return *this; } };
struct Rec12_634520 { int a, b; Obj_634520 *id; };
extern Rec12_634520 *g_Recs_634520;
struct ElemSlot_634520 {
    int v;
    void AssertValid();
    void SetProperty(int, int);
    ~ElemSlot_634520() {}
};
struct Wtc_634520 { void Trigger_RunScript(Obj_634520 *, int, int); };
extern Wtc_634520 *g_wtc_634520;
struct Mgr_634520 { char _p[0xf8]; int mf8; };
extern Mgr_634520 *g_mgr_634520;
extern unsigned g_tick_634520;
extern char g_strUBP_634520[];
extern char g_strARP_634520[];
struct Base_634520 {
    Base_634520(int *);
    virtual ~Base_634520();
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
        int e = m_e0;
        if (e == 0) {
            m_d8.AssertValid();
            g_Recs_634520[m_d8.v].id->AddFlags(0x8000);
        } else {
            m174 = 0;
            int n = (e >> 4) & 0xf;
            if (n == 0) n = 1;
            unsigned k = (e & 0xf) << 7;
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
    int m_e0;
    char _e4[0x168 - 0xe4];
    int m168;
    char _16c[4];
    unsigned m170;
    int m174;
    unsigned m178;
    char _17c[4];
};
#endif

struct M_635DD0 { void Usecode_UseButton(); };
