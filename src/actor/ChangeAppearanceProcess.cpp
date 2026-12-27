#include "actor/ChangeAppearanceProcess.h"

// 61BDB0 ChangeAppearanceProcess::ChangeAppearanceProcess: Constructor: a process that changes the type of an item once.
ChangeAppearanceProcess::ChangeAppearanceProcess(unsigned id, int p2)
{
    SetName(str_ChangeAppearanceProcess);
    m18 = 0;
    SetRunMask(0x3f);
    m_d8.set(id);
    m_dc = p2;
}

// 61BE50 ChangeAppearanceProcess::Run: Changes the type of the item and keeps its position; then ends.
void ChangeAppearanceProcess::Run()
{
    m_d8.touch();
    V3_CAP l(*((Obj_CAP *)g_Recs[m_d8.v].id)->getb()->GetPosition());
    m_d8.op4750_CAP((short)m_dc, 1);
    m_d8.touch();
    Inner_CAP *ip = ((Obj_CAP *)g_Recs[m_d8.v].id)->getb();
    ip->SetPosition(&l);
    vf02C();
}
