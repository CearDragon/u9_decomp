#include "combat/FireDamageProcess.h"
// 5EB9D0 FireDamageProcess::FireDamageProcess: Constructor for loading: only name and process class 0xCF.
// 5EBA40 FireDamageProcess::FireDamageProcess: Constructor: takes the burning victim and the fire it stands in.
FireDamageProcess::FireDamageProcess()
{
    SetName(str_FireDamageProcess);
    m18 = 0xcf;
    SetRunMask(0x3f);
}
FireDamageProcess::FireDamageProcess(int a, int b)
{
    SetName(str_FireDamageProcess2);
    m18 = 0xcf;
    SetRunMask(0x3f);
    SetCurrentMap();
    AddObject(a);
    m_e0 = 0;
    m_d8.set(a);
    m_dc.set(b);
}
// 5EBC70 FireDamageProcess::Save: Writes victim, fire and time to the save game (version 0); returns 1.
int FireDamageProcess::vf008(int s)
{
    int ver, z;
    Process::vf008(s);
    ver = 0;
    g_saver->Write(&ver, 4, 1, s);
    m_d8.Save(s);
    m_dc.Save(s);
    g_saver->Write(&m_e0, 4, 1, s);
    z = 0;
    g_saver->Write(&z, 4, 1, s);
    g_saver->Write(&z, 4, 1, s);
    g_saver->Write(&z, 4, 1, s);
    g_saver->Write(&z, 4, 1, s);
    return 1;
}
// 5EBD40 FireDamageProcess::Load: Reads victim, fire and time (version 0), else returns 0.
int FireDamageProcess::Load(int s)
{
    int ver, z;
    Process::Load(s);
    g_saver->Read(&ver, 4, 1, s);
    if (ver != 0)
        return 0;
    m_d8.Load(s);
    m_dc.Load(s);
    g_saver->Read(&m_e0, 4, 1, s);
    g_saver->Read(&z, 4, 1, s);
    g_saver->Read(&z, 4, 1, s);
    g_saver->Read(&z, 4, 1, s);
    g_saver->Read(&z, 4, 1, s);
    return 1;
}
