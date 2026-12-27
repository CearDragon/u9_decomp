#include "usecode/UseValveProcess.h"

UseValveProcess::~UseValveProcess() {}
// 5E8AB0 UseValveProcess::UseValveProcess: Constructor for a valve; sets the name and process type 0x32.
UseValveProcess::UseValveProcess(int *s) : Base_UseValveProcess(s)
{
    SetName(g_strUseValveProcess);
    m18 = 0x32;
    SetRunMask(0x3f);
}

// 5E8B20 UseValveProcess::Run: Clears flag 0x4000 of the valve and ends.
void UseValveProcess::Run()
{
    m_d8.touch();
    g_Recs[m_d8.v].id->MaskFlags(0xffffbfff);
    Finish();
}
