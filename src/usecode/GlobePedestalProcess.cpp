#include "usecode/GlobePedestalProcess_636C50.h"

/* GlobePedestalProcess: fun_00636c50 (Z06d_sonnet) */
// 636C50 GlobePedestalProcess::GlobePedestalProcess: Constructor for loading a saved game: only sets the name and the type number; Load fills in the rest.
GlobePedestalProcess::GlobePedestalProcess()
{
    SetName(str_GlobePedestalProcess);
    m18 = 0x51;
    SetRunMask(0x3f);
}
// 637050 GlobePedestalProcess::Init: Slot 054: marks the pedestal as active and finds the point on its top where the globe goes.
void GlobePedestalProcess::Init()
{
#if U9_VER >= 107
    m170 = 1000;
#else
    m170 = 3000;
#endif
    mD8.touch();
    *(V3_GlobePedestalProcess *)&m178 = *g_Recs[mD8.v].id->GetPosition(&V3_GlobePedestalProcess());
    mD8.touch();
    g_Recs[mD8.v].id->GetAppearance()->UpdatePose(0, 0);
    Out_GlobePedestalProcess out;
    MarkerPolygon_FindFirstInObject(&out, g_Recs[mD8.v].id, 0x11, 0);
    if (out.idx >= 0)
        m178.Set(out.GetCornerPosition(&IV_GlobePedestalProcess()));
    mD8.touch();
    g_Recs[mD8.v].id->AddFlags(0x4000);
}

// 636E10 GlobePedestalProcess::Save: Slot 008: writes the state of the process to the save game; returns 1.
int GlobePedestalProcess::Save(int *p)
{
    Base_GlobePedestalProcess::Save(p);
    int ver = 1;
    g_saver->Write(&ver, 4, 1, 0);
    g_saver->Write(&m170, 4, 1, 0);
    m174.Save((int)p);
    g_saver->Write(&m178, 12, 1, 0);
    g_saver->Write(&m184, 12, 1, 0);
    g_saver->Write(&m190, 4, 1, 0);
    g_saver->Write(&m194, 4, 1, 0);
    int z = 0;
    g_saver->Write(&z, 4, 1, 0);
    g_saver->Write(&z, 4, 1, 0);
    g_saver->Write(&z, 4, 1, 0);
    g_saver->Write(&z, 4, 1, 0);
    return 1;
}

// 636F30 GlobePedestalProcess::Load: Slot 00C: reads what Save wrote; returns 0 if the version number is wrong.
int GlobePedestalProcess::Load(int *p)
{
    Base_GlobePedestalProcess::Load(p);
    int ver;
    g_saver->Read(&ver, 4, 1, 0);
    if (ver != 1)
        return 0;
    g_saver->Read(&m170, 4, 1, 0);
    m174.Load((int)p);
    g_saver->Read(&m178, 12, 1, 0);
    g_saver->Read(&m184, 12, 1, 0);
    g_saver->Read(&m190, 4, 1, 0);
    g_saver->Read(&m194, 4, 1, 0);
    int z;
    g_saver->Read(&z, 4, 1, 0);
    g_saver->Read(&z, 4, 1, 0);
    g_saver->Read(&z, 4, 1, 0);
    g_saver->Read(&z, 4, 1, 0);
    return 1;
}

// 637820 GlobePedestalProcess::Terminate: Slot 014: lets go of the globe in flight and ends the process.
void GlobePedestalProcess::Terminate()
{
    if (m174.v != 0 && g_Recs[m174.v].id != 0) {
        m174.touch();
        g_Recs[m174.v].id->MaskFlags(0xffffbfff);
        m174.touch();
        g_Recs[m174.v].id->use(2);
    }
    Base_GlobePedestalProcess::Terminate();
}
