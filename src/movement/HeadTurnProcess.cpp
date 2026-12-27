#include "movement/HeadTurnProcess_4AF710.h"

// 4AF710 HeadTurnProcess::HeadTurnProcess: Default constructor, used when a saved game is loaded.
HeadTurnProcess::HeadTurnProcess()
{
    SetName(g_strHTP_a);
    m_18 = 0xcd;
    SetRunMask(0x3f);
}

// 4AF820 HeadTurnProcess::HeadTurnProcess: Constructor with the object, the target object and the time in ms.
HeadTurnProcess::HeadTurnProcess(int a, Obj_HTP *c, int b)
{
    SetName(g_strHTP_b);
    m_18 = 0xcd;
    SetRunMask(0x3f);
    Process::SetCurrentMap();
    Process::AddObject(a);
    m_e0 = 0;
    m_e4 = b;
    m_d8.set(a);
    m_e8 = 0;
    if (c) {
        m_dc.set((int)c);
        if (c->fl14 & 0x10) {
            Inner_HTP *o = c->GetAppearance();
            int t = g_ad0f5c->FindId(g_strHTP_c);
            if (o->FindElement(t, 0, 0))
                m_e8 = 1;
        }
    }
}

// 4AF940 HeadTurnProcess::Terminate: Lets the head joint turn back, then ends the process.
void HeadTurnProcess::vf014()
{
    if (m_d8.live()) {
        m_d8.touch();
        if (g_Recs[m_d8.v].id->fl14 & 0x10) {
            m_d8.touch();
            Inner_HTP *o = g_Recs[m_d8.v].id->GetAnimCon();
            int t = g_ad0f5c->FindId(g_strHTP_d);
            C_4D42A0 *r = o->FindJointTurn(t);
            if (r)
                r->set_byte54();
        }
    }
    ProcessBase::vf014();
}

// 4AFB70 HeadTurnProcess::Save: Saves the base fields, both handles, the time that has passed, the full time and the flag that the target has a head.
int HeadTurnProcess::vf008(int s)
{
    int ver;
    Process::vf008(s);
    ver = 1;
    g_saver->Write(&ver, 4, 1, s);
    m_d8.Save(s);
    m_dc.Save(s);
    g_saver->Write(&m_e0, 4, 1, s);
    g_saver->Write(&m_e4, 4, 1, s);
    g_saver->Write(&m_e8, 4, 1, s);
    int z = 0;
    g_saver->Write(&z, 4, 1, s);
    g_saver->Write(&z, 4, 1, s);
    g_saver->Write(&z, 4, 1, s);
    return 1;
}

// 4AFC50 HeadTurnProcess::Load: Loads the fields that Save wrote; returns 0 on a bad version.
int HeadTurnProcess::Load(int s)
{
    int ver;
    Process::Load(s);
    g_saver->Read(&ver, 4, 1, s);
    if (ver != 1)
        return 0;
    m_d8.Load(s);
    m_dc.Load(s);
    g_saver->Read(&m_e0, 4, 1, s);
    g_saver->Read(&m_e4, 4, 1, s);
    g_saver->Read(&m_e8, 4, 1, s);
    int z;
    g_saver->Read(&z, 4, 1, s);
    g_saver->Read(&z, 4, 1, s);
    g_saver->Read(&z, 4, 1, s);
    return 1;
}
