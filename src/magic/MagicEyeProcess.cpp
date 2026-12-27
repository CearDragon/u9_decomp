#include "magic/MagicEyeProcess_652650.h"

// 653500 MagicEyeProcess::Terminate: Slot 014: marks the Watcher as not active if the process ends by order.
void MagicEyeProcess::Terminate()
{
    if (m17c) {
        ElemSlot *p = &m_d8;
        if (p->live()) {
            p->touch();
            g_Recs[p->v].id->MaskFlags(0xffffbfff);
        }
    }
    Base_MagicEyeProcess::Terminate();
}

// 653560 MagicEyeProcess::Save: Slot 008: writes the state of the process to the save game; returns 1.
int MagicEyeProcess::Save(int *s)
{
    int a, b;
    Base_MagicEyeProcess::Save(s);
    a = 1;
    g_saver->Write(&a, 4, 1, 0);
    m180.Save((int)s);
    g_saver->Write(&m170, 4, 1, 0);
    g_saver->Write(&m174, 4, 1, 0);
    g_saver->Write(&m178, 4, 1, 0);
    g_saver->Write(&m17c, 4, 1, 0);
    b = 0;
    g_saver->Write(&b, 4, 1, 0);
    g_saver->Write(&b, 4, 1, 0);
    g_saver->Write(&b, 4, 1, 0);
    g_saver->Write(&b, 4, 1, 0);
    return 1;
}

// 653670 MagicEyeProcess::Load: Slot 00C: reads what Save wrote; returns 0 if the version number is wrong.
int MagicEyeProcess::Load(int *s)
{
    int a, b;
    Base_MagicEyeProcess::Load(s);
    g_saver->Read(&a, 4, 1, 0);
    if (a != 1) return 0;
    m180.Load((int)s);
    g_saver->Read(&m170, 4, 1, 0);
    g_saver->Read(&m174, 4, 1, 0);
    g_saver->Read(&m178, 4, 1, 0);
    g_saver->Read(&m17c, 4, 1, 0);
    g_saver->Read(&b, 4, 1, 0);
    g_saver->Read(&b, 4, 1, 0);
    g_saver->Read(&b, 4, 1, 0);
    g_saver->Read(&b, 4, 1, 0);
    return 1;
}
