#include "usecode/StoneBlockProcess.h"
// 633AA0 StoneBlockProcess::StoneBlockProcess: Constructor: starts the movement of a stone block.
StoneBlockProcess::StoneBlockProcess(int *s) : Base_StoneBlockProcess(s)
{
    SetName(str_SBP);
    m18 = 0x40;
    SetRunMask(0x3f);
    Init();
}
// 633B10 StoneBlockProcess::Save: Slot 008: writes the state of the process to the save game; returns 1.
int StoneBlockProcess::Save(int *s)
{
    int a, b;
    Base_StoneBlockProcess::Save(s);
    a = 1;
    g_saver->Write(&a, 4, 1, 0);
    g_saver->Write(&m170, 4, 1, 0);
    g_saver->Write(&m174, 4, 1, 0);
    g_saver->Write(&m178, 4, 1, 0);
    g_saver->Write(&m17c, 4, 1, 0);
    g_saver->Write(&m180, 4, 1, 0);
    b = 0;
    g_saver->Write(&b, 4, 1, 0);
    g_saver->Write(&b, 4, 1, 0);
    g_saver->Write(&b, 4, 1, 0);
    g_saver->Write(&b, 4, 1, 0);
    return 1;
}
// 633C20 StoneBlockProcess::Load: Slot 00C: reads what Save wrote; returns 0 if the version number is wrong.
int StoneBlockProcess::Load(int *s)
{
    int a, b;
    Base_StoneBlockProcess::Load(s);
    g_saver->Read(&a, 4, 1, 0);
    if (a != 1) return 0;
    g_saver->Read(&m170, 4, 1, 0);
    g_saver->Read(&m174, 4, 1, 0);
    g_saver->Read(&m178, 4, 1, 0);
    g_saver->Read(&m17c, 4, 1, 0);
    g_saver->Read(&m180, 4, 1, 0);
    g_saver->Read(&b, 4, 1, 0);
    g_saver->Read(&b, 4, 1, 0);
    g_saver->Read(&b, 4, 1, 0);
    g_saver->Read(&b, 4, 1, 0);
    return 1;
}
// 633D30 StoneBlockProcess::Init: Slot 054: reads the order: where the block goes, how fast, and what it does when blocked.
void StoneBlockProcess::Init()
{
    Vec3_SBP buf;
    Fill_SBP L;
    Obj_SBP *arr[100];
    m_d8.AssertValid();
    Obj_SBP *o = g_Recs[m_d8.v].id;
    m180 = o->w08;
    int t = fe0 & 3;
    m170 = 0;
    switch (t) {
    case 2: {
        m_d8.AssertValid();
        Obj_SBP *a = g_Recs[m_d8.v].id;
        m_d8.AssertValid();
        Obj_SBP *b = g_Recs[m_d8.v].id;
        int n = L.CollectByLinkNear(arr, 100, b->GetPosition(), 0x80, a->get_cond());
        m178 = -1;
        for (int i = 0; i < n; i++) {
            Obj_SBP *q = arr[i];
            if (q->w0a == 0x46e) {
                m178 = q->w08;
                break;
            }
        }
        if (m178 == -1) return;
        break;
    }
    case 1:
        m178 = 0;
        break;
    case 0:
        m178 = 0x3fff;
        break;
    }
    m174 = 100;
    m17c = -1;
    Run();
}
// 633E70 StoneBlockProcess::Run: Moves the block 4 units per step to its target height and does the ordered thing when it is blocked.
void StoneBlockProcess::Run()
{
    int d, step, zz;
    unsigned a = m170;
    unsigned b = m174;
    if (a < b) {
        m170 += g_tick_SBP;
        return;
    }
    m170 = a - b;
    m_d8.AssertValid();
    Vec3_SBP buf = g_Recs[m_d8.v].id->GetPosition();
    if (m178 == buf.z) {
        if (fe0 & 0x8000) {
            m_d8.Destroy();
            vf02C();
            return;
        }
        goto common;
    }
    if (m17c >= 0) {
        Vec3_SBP loc;
        buf.z = (short)m17c;
        m_d8.AssertValid();
        if (!g_Recs[m_d8.v].id->FindReachablePositionUnrotated(&buf, &loc)) return;
        m17c = -1;
        m174 = 100;
        m170 = 0;
        return;
    }
    d = m178 - buf.z;
    step = 4;
    if ((d < 4 && d > 0) || (d > -4 && d < 0)) step = 1;
    if (m178 < buf.z)
        buf.z -= step;
    else
        buf.z += step;
    if (m_d8.MoveOrPushTo(&buf, g_755230_SBP, 1)) return;
    zz = buf.z;
    m_d8.AssertValid();
    buf = g_Recs[m_d8.v].id->GetPosition();
    if (m178 < buf.z)
        buf.z += 8;
    else
        buf.z -= 8;
    switch (fe0 & 0xc) {
    case 0:
        m_d8.MoveOrPushTo(&buf, g_755230_SBP, 1);
    common:
        vf02C();
        return;
    case 4:
        m178 = m180;
        return;
    case 8:
        m_d8.MoveOrPushTo(&buf, g_755230_SBP, 1);
        m174 = 0x640;
        m17c = zz;
        return;
    case 12:
        m_d8.Destroy();
        vf02C();
        return;
    }
}
