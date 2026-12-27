#include "magic/SerpVenomEffect.h"

// 6384B0 SerpVenomEffect::SerpVenomEffect: Constructor: starts the serpent venom effect for a drinker.
SerpVenomEffect::SerpVenomEffect(ElemSlot s)
{
    m_d8 = s;
    Init_638840();
}

// 638540 SerpVenomEffect::SerpVenomEffect: Constructor for loading a saved game; it already runs Init although the drinker is not known yet.
SerpVenomEffect::SerpVenomEffect()
{
#ifdef U9_MODERN
    if (FIXED(FIX_SERPENT_VENOM)) {   // the drinker is not known yet; the marks of the NPC and the story flag are in the saved game themselves
        m18 = 0xd2;
        SetName(s_SerpVenom_B);
        return;
    }
#endif
    Init_638840();
}

// 6385A0 SerpVenomEffect::Save: Slot 008: writes the state of the process to the save game; returns 1.
int SerpVenomEffect::vf008(int s)
{
    int ver;
    Process::vf008(s);
    ver = 0;
    g_saver->Write(&ver, 4, 1, s);
    m_d8.Save(s);
    g_saver->Write(&m_dc, 4, 1, s);
    g_saver->Write(&m_e0, 4, 1, s);
    g_saver->Write(&m_e4, 4, 1, s);
    g_saver->Write(&m_e8, 4, 1, s);
    return 1;
}

// 638640 SerpVenomEffect::Load: Slot 00C: reads what Save wrote; returns 0 if the version number is wrong.
int SerpVenomEffect::Load(int s)
{
    int ver;
    Process::Load(s);
    g_saver->Read(&ver, 4, 1, s);
    if (ver != 0)
        return 0;
    m_d8.Load(s);
    g_saver->Read(&m_dc, 4, 1, s);
    g_saver->Read(&m_e0, 4, 1, s);
    g_saver->Read(&m_e4, 4, 1, s);
    g_saver->Read(&m_e8, 4, 1, s);
    return 1;
}

Mgr_B *g_Mgr_B;
O6_B *g_O6_B;
char s_SerpVenom_B[16];
Npc_B *Obj_B::GetNpcRecord_4BF6A0() { return 0; }
V3_B *Obj_B::GetPosition(V3_B *) { return 0; }
Rr_B *Mgr_B::GetRoot() { return 0; }
void Process::PostLoad() {}
void Process::vf014() {}
void Process::Sleep() {}
void Process::Suspend() {}
void Process::Resume() {}
void Process::WaitFor() {}
void Process::MakeWait() {}
void Process::Finish() {}
// 6386F0 SerpVenomEffect::~SerpVenomEffect: Destructor: ends the venom: restores the picture, clears the marks and does damage of 15 % of the current health.
SerpVenomEffect::~SerpVenomEffect()
{
    Npc_B *n = m_d8.rec()->GetNpcRecord_4BF6A0();
#ifdef U9_MODERN
    if (FIXED(FIX_SERPENT_VENOM)) {   // a load or the end of the game deletes the health panel before the processes
        Rr_B *r = g_Mgr_B ? g_Mgr_B->GetRoot() : 0;
        if (!r || !r->md8) {
            n->m0c4 &= ~0x400;
            return;
        }
    }
#endif
    g_Mgr_B->GetRoot()->md8->SignalHealthDecrease();
    n->m0c4 &= ~0x400;
    unsigned short w = m_d8.rec()->w0a;
    Obj_B *o = m_d8.rec();
    unsigned short hp = n->w34;
    V3_B t;
    n->dmg((int)(hp * 0.15), o->GetPosition(&t), 0, 0x100, w);
    if (m_d8.rec()->w0a == 0)
        g_O6_B->Set_6159F0(0x1e3, 0);
}
// 638840 SerpVenomEffect::Init: Sets name, times (30 s, at most 60 s) and the marks of the drinker, and story flag 0x1E3 for the Avatar.
void SerpVenomEffect::Init_638840()
{
    m18 = 0xd2;
    SetName(s_SerpVenom_B);
    AddObject((int)m_d8.rec());
    g_Mgr_B->GetRoot()->md8->SignalHealthIncrease();
    m_e0 = 30000;
    m_dc = 0;
    m_e4 = 30000;
    m_e8 = 60000;
    Npc_B *n = m_d8.rec()->GetNpcRecord_4BF6A0();
    n->m0c4 |= 0x400;
    if (m_d8.rec()->w0a == 0)
        g_O6_B->Set_6159F0(0x1e3, 1);
}

// 638910 SerpVenomEffect::Run: Counts the time and ends the venom when it is over.
void SerpVenomEffect::Run()
{
    m_dc += g_83d3a0;
    if (m_dc >= m_e4)
        Finish();
}
