/* FadeArmorProcess_755BD8: fun_006416e0, fun_006417e0, fun_00641800, fun_00641900, fun_006419f0, fun_00641ae0 (Z02f_sonnet) */
#include "combat/FadeArmorProcess.h"
// 6416E0 FadeArmorProcess::FadeArmorProcess: Constructor: starts the fading in or out of the infernal armor.
// 6417E0 FadeArmorProcess::FadeArmorProcess: Constructor for loading a saved game: only sets the name and the type number; Load fills in the rest.
FadeArmorProcess_755BD8::FadeArmorProcess_755BD8() {}
// 641800 FadeArmorProcess::Terminate: Slot 014: tells the armor spell that the fade is over and ends.
void FadeArmorProcess_755BD8::vf014()
{
    C_5DDCC0 *p = (C_5DDCC0 *)ProcessTable_Get(m_fc);
    if (p) {
        if (p->get_field18() == 0x75)
            p->f120 = -1;
    }
    ProcessBase::vf014();
}
// 641AE0 FadeArmorProcess::PostLoad: Slot 010: attaches the armor model and light again after loading and goes on with the fade.
void FadeArmorProcess_755BD8::PostLoad()
{
    InfernalArmor_AttachModel(m_d8, &m_100, &m_e4, 1);
    InfernalArmor_AttachLight(m_d8, &m_f8, 1);
    m_d8.touch();
    g_Recs[m_d8.v].id->GetActorControl()->m_e8->sE0(1);
#ifdef U9_MODERN
    if (FIXED(FIX_ARMOR_SAVE) && m_dc == 0) {      // UR-168: the spell leaves model and light to this process and has none itself; Init would take its empty ones
        C_5DDCC0 *p = (C_5DDCC0 *)ProcessTable_Get(m_fc);
        if (p && p->get_field18() == 0x75) {
            p->f110 = m_e4;
            p->f114 = m_f8;
            p->f118 = m_100;
        }
    }
#endif
    Init_641840();
}
// 641900 FadeArmorProcess::Save: Slot 008: writes the state of the process to the save game; returns 1.
int FadeArmorProcess_755BD8::vf008(int s)
{
    int ver;
    Process::vf008(s);
    ver = 1;
    g_saver->Write(&ver, 4, 1, s);
    g_saver->Write(&m_e8, 4, 1, s);
    m_d8.Save(s);
    g_saver->Write(&m_dc, 4, 1, s);
    g_saver->Write(&m_fc, 4, 1, s);
    int z = 0;
    g_saver->Write(&z, 4, 1, s);
    g_saver->Write(&z, 4, 1, s);
    g_saver->Write(&z, 4, 1, s);
    g_saver->Write(&z, 4, 1, s);
    return 1;
}
// 6419F0 FadeArmorProcess::Load: Slot 00C: reads what Save wrote; returns 0 if the version number is wrong.
int FadeArmorProcess_755BD8::Load(int s)
{
    int ver;
    Process::Load(s);
    g_saver->Read(&ver, 4, 1, s);
    if (ver != 1)
        return 0;
    g_saver->Read(&m_e8, 4, 1, s);
    m_d8.Load(s);
    g_saver->Read(&m_dc, 4, 1, s);
    g_saver->Read(&m_fc, 4, 1, s);
    int z;
    g_saver->Read(&z, 4, 1, s);
    g_saver->Read(&z, 4, 1, s);
    g_saver->Read(&z, 4, 1, s);
    g_saver->Read(&z, 4, 1, s);
    m_18 = 0x99;
    return 1;
}
FadeArmorProcess_755BD8::FadeArmorProcess_755BD8(ElemSlot s, int a, int b)
{
    m_d8 = s;
    m_dc = a;
    m_fc = b;
    if (a == 1) {
        C_5DDCC0 *p = (C_5DDCC0 *)ProcessTable_Get(b);
        if (p && p->get_field18() == 0x75) {
            m_e4 = p->f110;
            m_f8 = p->f114;
            m_100 = p->f118;
        } else {
            ProcessBase::Finish();
        }
    }
    Init_641840();
    m_e8 = 0;
}

struct VT12 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); };
extern char g_str_FadeArmorProcess[];
// 641840 FadeArmorProcess::Init: Sets the fade times (2500 and 500 ms) and the wanted opacity, and takes model and light from the armor spell.
void FadeArmorProcess_755BD8::Init_641840()
{
    m_18 = 0x99;
    SetName(g_str_FadeArmorProcess);
    SetRunMask(0x3f);
    m_f4 = (char)0xaf;
    m_f5 = 0;
    m_ec = 2500.0f;
    m_f0 = 500.0f;
    if (m_dc == 0) {
        C_5DDCC0 *p = (C_5DDCC0 *)ProcessTable_Get(m_fc);
        if (p && p->get_field18() == 0x75) {
            m_e4 = p->f110;
            m_f8 = p->f114;
            m_100 = p->f118;
            *(char *)&m_e0 = m_f4;
        } else {
            ((VT12 *)this)->s11();
        }
    }
    if (m_dc == 1)
        *(char *)&m_e0 = m_f5;
}
