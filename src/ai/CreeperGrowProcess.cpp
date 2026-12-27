#include "ai/CreeperGrowProcess.h"

// 441DD0 CreeperGrowProcess::CreeperGrowProcess: Creates a small creeper plant (scale 0.25) at a point if there is room, and starts its growth.
CreeperGrowProcess::CreeperGrowProcess(P3_CGP p, int) {
    SetName(g_strCGP);
    m18 = 0xd7;
    SetRunMask(0x3f);
    p.z -= g_cgp_k;
    {
        IV_CGP iv;
        iv.f4dcd80(&p);
        m_d8 = Object_CreateAt(0x2d, &iv, 0);
    }
    m_d8.obj()->AddFlags(2);
    Tgt_CGP *t = g_Npc_CGP->GetAI(m_d8.obj()->w0a);
    if (t) {
        Ctl_CGP *ctl = t->c14;
        ctl->vf054(ElemSlot(m_d8, 0));
        if (!ctl->vf0E8(&p, ctl->vf0CC(), 0)) m_d8.Destroy();
    }
    if (m_d8.live()) {
        m_dc = 0.25f;
        m_d8.obj()->scale(m_dc);
        m_e0 = 2.08333331e-5f;
        m_e4 = g_GetTickCount();
    } else {
        Finish();
    }
}

// 4420B0 CreeperGrowProcess::Save: Writes the plant, its scale, the growth rate and the elapsed time; returns 1.
int CreeperGrowProcess::Save(int s) {
    Base_CGP::Save(s);
    int v = 1;
    g_saver->Write(&v, 4, 1, s);
    m_d8.Save(s);
    g_saver->Write(&m_dc, 4, 1, s);
    g_saver->Write(&m_e0, 4, 1, s);
    int t = g_GetTickCount() - m_e4;
    g_saver->Write(&t, 4, 1, s);
    return v;
}
// 442150 CreeperGrowProcess::Load: Reads the fields back; returns 1, or 0 if the version is too new. The time is written instead of read (error).
int CreeperGrowProcess::Load(int s) {
    Base_CGP::Load(s);
    int v;
    g_saver->Read(&v, 4, 1, s);
    if (v > 1) return 0;
    m_d8.Load(0);
    g_saver->Read(&m_dc, 4, 1, s);
    g_saver->Read(&m_e0, 4, 1, s);
    g_saver->Write(&m_e4, 4, 1, s);
    m_e4 = g_GetTickCount() - m_e4;
    return 1;
}
// 4421F0 CreeperGrowProcess::Run: Makes the plant larger every frame until the scale is 0.75, then ends.
void CreeperGrowProcess::Run() {
    if (m_dc < 0.75f && m_d8.v && g_Recs[m_d8.v].id) {
        m_d8.touch();
        if (((Obj_CGP *)g_Recs[m_d8.v].id)->b14 & 0x10) {
            unsigned t = g_GetTickCount() - m_e4;
            m_dc = (float)t * m_e0 + m_dc;
            m_d8.touch();
            Inner_CGP *in = ((Obj_CGP *)g_Recs[m_d8.v].id)->GetAppearance();
            if (in) {
                float b = m_dc;
                in->SetScale(V3_CGP(b, b, b));
            }
            return;
        }
    }
    Finish();
}
