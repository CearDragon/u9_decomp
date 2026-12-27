#include "world/FloatingItemProcess.h"

// 5E8F40 FloatingItemProcess::FloatingItemProcess: Constructor: takes the item and its place and starts at a random phase.
FloatingItemProcess::FloatingItemProcess(int a) : Base_Z28w(a)
{
    SetName(str_Z28w);
    m18 = 0x48;
    SetRunMask(0x3f);
    slot().touch();
    m_pos = g_Recs_Z28w[slot().v].id->GetPosition();
    m_170 = (float)Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39_5DDDC0_40_5DDDC0_41_5DDDC0_42_5DDDC0_43_5DDDC0_44_5DDDC0_45_5DDDC0_46_5DDDC0_47_5DDDC0_48_5DDDC0_49_5DDDC0_50(3000) * 0.00033333333f;
    m_174 = (float)Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39_5DDDC0_40_5DDDC0_41_5DDDC0_42_5DDDC0_43_5DDDC0_44_5DDDC0_45_5DDDC0_46_5DDDC0_47_5DDDC0_48_5DDDC0_49_5DDDC0_50(2000) * 0.0005f;
}
extern "C" double sin(double);
extern "C" double cos(double);
#pragma intrinsic(sin, cos)
// 5E9040 FloatingItemProcess::Run: Moves the item on a small circle and up and down; ends if the item is taken; state flag 0x4000 turns the direction.
void FloatingItemProcess::Run()
{
    slot().touch();
    if (!(g_Recs_Z28w[slot().v].id->b14 & 0x10)) {
        vf02C();
        return;
    }
    slot().touch();
    if (g_Recs_Z28w[slot().v].id->f14 & 0x20000) {
        vf02C();
        return;
    }
    m_170 = (float)g_tick_Z28w + m_170;
    while (m_170 > 3000.0f)
        m_170 -= 3000.0f;
    float a = m_170 * 0.00033333333f;
    slot().touch();
    if (g_Recs_Z28w[slot().v].id->f14 & 0x4000) {
        a = 1.0f - a;
        m_174 = m_174 - (float)g_tick_Z28w * 0.0005f;
    } else {
        m_174 = m_174 - (float)g_tick_Z28w * -0.0005f;
    }
    V3f_Z28w v(0, 0, 0);
    V3_Z28w w;
    v.z = (float)(sin(a * 6.2831855f) * 0.5);
    v.x = (float)-sin(m_174);
    v.y = (float)cos(m_174);
    w.Vector3(m_pos);
    w.m38a0(&v);
    slot().touch();
    Ent_Z28w *e = g_Recs_Z28w[slot().v].id->GetAppearance();
    e->SetPosition(&w);
}

/* Family of 0x5E92E0 (220 B): 3 members byte-matched from one template
 * (famgen.py; template 5E92E0.cpp). Shared declarations first. */
#define FAMIMM(off, v, s, w) (v)
struct StreamSaver { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver *g_saver;
struct SvBaseB { virtual int Load(int *s); };
int SvBaseB::Load(int *) { return 0; }
void StreamSaver::Read(void *, int, int, int) {}

class C5E92E0 : public SvBaseB {
public:
    virtual int Load(int *s);
};
// 5E92E0 FloatingItemProcess::Load: Reads place and phases from the save game (version 1), else returns 0.
int C5E92E0::Load(int *s)
{
    int v;
    SvBaseB::Load(s);
    g_saver->Read(&v, 4, 1, 0);
    if (v != 1)
        return 0;
    g_saver->Read((char *)this + 0x178, 0xc, 1, 0);
    g_saver->Read((char *)this + 0x170, 0x4, 1, 0);
    g_saver->Read((char *)this + 0x174, 0x4, 1, 0);
    g_saver->Read(&s, 4, 1, 0);
    g_saver->Read(&s, 4, 1, 0);
    g_saver->Read(&s, 4, 1, 0);
    g_saver->Read(&s, 4, 1, 0);
    return 1;
}

class C634390 : public SvBaseB {
public:
    virtual int Load(int *s);
};
// 634390 AttracterRepellerProcess::Load: Slot 00C: reads what Save wrote; returns 0 if the version number is wrong.
int C634390::Load(int *s)
{
    int v;
    SvBaseB::Load(s);
    g_saver->Read(&v, 4, 1, 0);
    if (v != 1)
        return 0;
    g_saver->Read((char *)this + 0x170, 0x4, 1, 0);
    g_saver->Read((char *)this + 0x174, 0x4, 1, 0);
    g_saver->Read((char *)this + 0x178, 0x4, 1, 0);
    g_saver->Read(&s, 4, 1, 0);
    g_saver->Read(&s, 4, 1, 0);
    g_saver->Read(&s, 4, 1, 0);
    g_saver->Read(&s, 4, 1, 0);
    return 1;
}

class C635030 : public SvBaseB {
public:
    virtual int Load(int *s);
};
// 635030 FireBallProcess::Load: Slot 00C: reads what Save wrote; returns 0 if the version number is wrong.
int C635030::Load(int *s)
{
    int v;
    SvBaseB::Load(s);
    g_saver->Read(&v, 4, 1, 0);
    if (v != 1)
        return 0;
    g_saver->Read((char *)this + 0x170, 0x4, 1, 0);
    g_saver->Read((char *)this + 0x174, 0x10, 1, 0);
    g_saver->Read((char *)this + 0x184, 0xc, 1, 0);
    g_saver->Read(&s, 4, 1, 0);
    g_saver->Read(&s, 4, 1, 0);
    g_saver->Read(&s, 4, 1, 0);
    g_saver->Read(&s, 4, 1, 0);
    return 1;
}
