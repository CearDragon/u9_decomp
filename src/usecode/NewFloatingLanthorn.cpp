/* NewFloatingLanthorn: fun_00629e10, fun_00629e80, fun_0062a040, fun_0062a160 (Z27l_sonnet) */
#include "usecode/NewFloatingLanthorn.h"
// 629E10 NewFloatingLanthorn::NewFloatingLanthorn: Constructor for loading a saved game: only sets the name and the type number; Load fills in the rest.
// 629E80 NewFloatingLanthorn::NewFloatingLanthorn: Constructor: makes the mover of a floating lantern and puts it on its path if the lantern is on.
NewFloatingLanthorn::NewFloatingLanthorn()
{
    SetName(s_NFL1);
    *(int *)((char *)this + 0x18) = 0xd;
}
NewFloatingLanthorn::NewFloatingLanthorn(ElemSlot a)
{
    SetName(s_NFL2);
    *(int *)((char *)this + 0x18) = 0xd;
    m_d8 = a;
    m_11c = 0;
    m_120 = 0;
    SetCurrentMap();
    AddObject((int)g_Recs[m_d8.v].id);
    m_100 = 70.0f;
    m_13c = 1;
    m_d8.touch();
    if (g_Recs[m_d8.v].id->flags & 0x4000) {
        m_d8.touch();
        g_Recs[m_d8.v].id->MaskFlags(-32769);
        m_d8.touch();
        m_124.AssignFromPoint(g_Recs[m_d8.v].id->GetPosition());
    } else {
        m_d8.touch();
        int t = g_Recs[m_d8.v].id->GetLinkNumber();
        int r = m_d8.getprop(0x3c);
        if (r)
            t = r;
        if (m_dc.Build(m_d8, t)) {
            m_d8.touch();
            g_Recs[m_d8.v].id->AddFlags(0x8000);
        }
    }
}
// 62A040 NewFloatingLanthorn::Save: Slot 008: writes the state of the process to the save game; returns 1.
int NewFloatingLanthorn::vf008(int s)
{
    int ver;
    int h = s;
    Process::vf008(s);
    ver = 1;
    g_saver->Write(&ver, 4, 1, h);
    m_d8.Save(h);
    m_dc.Save(h);
    g_saver->Write(&m_11c, 4, 1, h);
    g_saver->Write(&m_120, 4, 1, h);
    g_saver->Write(&m_124, 12, 1, h);
    g_saver->Write(&m_130, 12, 1, h);
    g_saver->Write(&m_13c, 4, 1, h);
    s = 0;
    g_saver->Write(&s, 4, 1, h);
    g_saver->Write(&s, 4, 1, h);
    g_saver->Write(&s, 4, 1, h);
    g_saver->Write(&s, 4, 1, h);
    return 1;
}
// 62A160 NewFloatingLanthorn::Load: Slot 00C: reads what Save wrote; returns 0 if the version number is wrong.
int NewFloatingLanthorn::Load(int s)
{
    int ver;
    int h = s;
    Process::Load(s);
    g_saver->Read(&ver, 4, 1, h);
    if (ver != 1)
        return 0;
    m_d8.Load(h);
    m_dc.Load(h);
    g_saver->Read(&m_11c, 4, 1, h);
    g_saver->Read(&m_120, 4, 1, h);
    g_saver->Read(&m_124, 12, 1, h);
    g_saver->Read(&m_130, 12, 1, h);
    g_saver->Read(&m_13c, 4, 1, h);
    g_saver->Read(&s, 4, 1, h);
    g_saver->Read(&s, 4, 1, h);
    g_saver->Read(&s, 4, 1, h);
    g_saver->Read(&s, 4, 1, h);
    return 1;
}
extern "C" double sin(double);
extern "C" double fabs(double);
#pragma intrinsic(sin, fabs)
#define NOBJ (g_Recs[m_d8.v].id)
#define NOB2 ((Ob_62A280 *)g_Recs[m_d8.v].id)
#define PHASE (*(float *)&m_11c)
#define HOME (*(F3_62A280 *)&m_124)
#define VEL (*(F3_62A280 *)&m_130)
// 62A280 NewFloatingLanthorn::Run: Moves the lantern along its path or back home while it bobs 22 units up and down.
void NewFloatingLanthorn::Run()
{
    m_d8.touch();
    if (!(NOBJ->flags & 0x10)) {
        Finish();
        return;
    }
    m_d8.touch();
    if (NOBJ->flags & 0x10000) {
        m_d8.touch();
        NOBJ->MaskFlags(0xfffeffff);
        unsigned e = m_d8.getprop(0x3d);
        m_d8.snd(0x3d, 0);
        switch (e & 0xc) {
        case 12: m_13c = 2; break;
        case 8: m_13c = 1; break;
        case 4: m_13c = 0; break;
        }
        int n = (e >> 4) & 0xf;
        if (n > 0)
            m_100 = (float)(n * 10);
        switch (e & 0x300) {
        case 0x300:
            if (m_fc < 0.0f)
                goto pos;
        case 0x200: m_fc = -1.0f; break;
        case 0x100:
        pos:
            m_fc = 1.0f; break;
        }
        int k = e & 3;
        if (k == 2) {
            m_d8.touch();
            k = (~NOBJ->flags >> 15) & 1;
        }
        switch (k) {
        case 1:
            m_d8.touch();
            NOBJ->AddFlags(0x8000);
            if (m_f0)
                break;
        case 3: {
            int p = (e >> 10) & 0x3f;
            m_d8.touch();
            int t = NOBJ->GetLinkNumber();
            int r = m_d8.getprop(0x3c);
            if (r)
                t = r;
            t += p;
            if (m_dc.Build(m_d8, t)) {
                m_d8.touch();
                NOBJ->AddFlags(0x8000);
            }
            break;
        }
        case 0:
            m_d8.touch();
            NOBJ->MaskFlags(0xffff7fff);
            break;
        }
    }
    m_d8.touch();
    if (NOBJ->flags & 0x8000) {
        F3_62A280 pos;
        Q4_62A280 q;
        if (m_120 == 0) {
            PHASE -= (float)g_tick * -0.001f;
            if (PHASE > 10000.0f)
                PHASE -= 10000.0f;
            int ok = m_dc.Advance(m_13c | 4);
            ((Mv_62A280 *)&m_dc)->GetPose(&pos, &q);
            if (ok && m_13c == 0) {
                m_d8.touch();
                NOBJ->MaskFlags(0xffff7fff);
            }
            HOME = pos;
            pos.z = pos.z + (float)sin(PHASE * 1.57079637f) * 22.0f;
            m_d8.touch();
            F3_62A280 cur(*NOB2->GetPosition(&P3_62A280()));
            F3_62A280 d = pos - cur;
            float h = (float)fabs(d.z);
            d.z = 0.0f;
            if (d.GetLength() > 16.0f || h > 24.0f) {
                HOME = pos;
                VEL.Set(0, 0, 0);
                m_120 = 1;
            }
        }
        if (m_120) {
            m_d8.touch();
            F3_62A280 cur(*NOB2->GetPosition(&P3_62A280()));
            F3_62A280 d = HOME - cur;
            F3_62A280 f(d);
            float h = (float)fabs(d.z);
            f.z = 0.0f;
            if (f.GetLength() < 16.0f && h < 24.0f) {
                m_120 = 0;
                pos = HOME;
                m_d8.touch();
                q = *NOB2->GetRotation(&T4_62A280());
            } else {
                float a, b, c;
                VEL.x += (a = (float)g_tick * m_100 * 0.001f);
                VEL.y += (b = a);
                VEL.z += (c = b);
                P3_62A280 iv(VEL);
                F3_62A280 st(iv);
                VEL.Subtract(st);
                if (d.x > st.x) d.x = st.x; else if (d.x < -st.x) d.x = -st.x;
                if (d.y > st.y) d.y = st.y; else if (d.y < -st.y) d.y = -st.y;
                if (d.z > st.z) d.z = st.z; else if (d.z < -st.z) d.z = -st.z;
                pos = cur + d;
                m_d8.touch();
                q = *NOB2->GetRotation(&T4_62A280());
            }
        }
        {
        P3_62A280 ip(pos);
        if (!((Es_62A280 *)&m_d8)->MoveOrPushToRotated(&ip, &q, g_NFL_m1, 1, 0))
            m_dc.UndoAdvance();
        }
    } else {
        PHASE -= (float)g_tick * -0.001f;
        if (PHASE > 10000.0f)
            PHASE -= 10000.0f;
        F3_62A280 pos(HOME);
        pos.z = pos.z + (float)sin(PHASE * 1.57079637f) * 22.0f;
        P3_62A280 ip(pos);
        ((Es_62A280 *)&m_d8)->MoveOrPushTo(&ip, g_NFL_m1, 1);
    }
}
