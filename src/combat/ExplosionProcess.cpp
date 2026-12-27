#include "combat/ExplosionProcess.h"

/* ExplosionProcess: fun_00656220, fun_00656390, fun_00656460 (Z07a_sonnet) */
// 656220 ExplosionProcess::ExplosionProcess: Constructor for loading a saved game: only sets the name, the type number and the run mask.
// 656290 ExplosionProcess::ExplosionProcess: Constructor: creates the explosion object (0x857) at the place of an object.
ExplosionProcess::ExplosionProcess()
{
    SetName(str_ExplosionProcess_a);
    m18 = 0x14;
    SetRunMask(0x3f);
}
// 656390 ExplosionProcess::Save: Slot 008: writes the state of the process to the save game; returns 1.
int ExplosionProcess::Save(int *s)
{
    int ver;
    int z;
    Base_ExplosionProcess::Save(s);
    ver = 1;
    g_saver->Write(&ver, 4, 1, (int)s);
    m_a8.Save((int)s);
    g_saver->Write(&m_ac, 4, 1, (int)s);
    g_saver->Write(&m_b0, 4, 1, (int)s);
    z = 0;
    g_saver->Write(&z, 4, 1, (int)s);
    g_saver->Write(&z, 4, 1, (int)s);
    g_saver->Write(&z, 4, 1, (int)s);
    g_saver->Write(&z, 4, 1, (int)s);
    return 1;
}
// 656460 ExplosionProcess::Load: Slot 00C: reads what Save wrote; returns 0 if the version number is wrong.
int ExplosionProcess::Load(int *s)
{
    int ver;
    int z;
    Base_ExplosionProcess::Load(s);
    g_saver->Read(&ver, 4, 1, (int)s);
    if (ver != 1)
        return 0;
    m_a8.Load((int)s);
    g_saver->Read(&m_ac, 4, 1, (int)s);
    g_saver->Read(&m_b0, 4, 1, (int)s);
    g_saver->Read(&z, 4, 1, (int)s);
    g_saver->Read(&z, 4, 1, (int)s);
    g_saver->Read(&z, 4, 1, (int)s);
    g_saver->Read(&z, 4, 1, (int)s);
    return 1;
}
ExplosionProcess::ExplosionProcess(Obj_ExplosionProcess *o)
{
    SetName(str_ExplosionProcess_b);
    m18 = 0x14;
    SetRunMask(0x3f);
    m_a8 = Object_CreateByType_437330(0x857, o->GetPosition_4BE730(), o->GetRotation_4BECE0(), 0);
    m_ac = 0;
    m_b0 = g_Av_ExplosionProcess->m_cc->m20;
}

// 656530 ExplosionProcess::Run: Slot 004: deletes the explosion object after 1100 ms.
void ExplosionProcess::Run()
{
    if (!m_a8.live()) {
        vf02C();
        return;
    }
    m_ac += g_83d3a0;
    if (m_ac <= 0x44c) return;
    Object_DeleteFromMap(g_Recs[m_a8.v].id, m_b0);
    vf02C();
}
