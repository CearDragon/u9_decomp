#define MEP_VF004_VOID
#include "magic/MagicEyeProcess_652650.h"
extern "C" double cos(double);
extern "C" double atan2(double, double);
#pragma intrinsic(cos, atan2)
MagicEyeProcess::~MagicEyeProcess() {}
// 6526B0 MagicEyeProcess::MagicEyeProcess: Constructor: starts the process of a Watcher and calls Init.
MagicEyeProcess::MagicEyeProcess(int *s) : Base_MagicEyeProcess(s)
{
    SetName(str_mep_b);
    m18 = 0x65;
    Init();
}
// 652800 MagicEyeProcess::Init: Slot 054: carries out the first order from property 0x3D (watch the Avatar, watch a linked object, open, close) and marks the Watcher as active.
void MagicEyeProcess::Init()
{
    m170 = 0;
    m178 = 0;
    m174 = 0;
    m17c = 0;
    m184 = 1;
    unsigned x = m_d8.getprop(0x3d);
    if (x != 0) {
        m_d8.snd(0x3d, 0);
        switch ((x >> 12) & 0xf) {
        case 1:
            break;
        case 2: {
            unsigned short w = m_d8.obj()->w0a;
            Ob_MagicEyeProcess *o = g_Recs[m_d8.v].id;
            int r = Object_FindNearestByLink(m_d8.obj()->GetPosition(), x & 0xfff, 0x580, 0x200, 1, o, w);
            if (r == 0) {
                m180.Release(m180.v);
                m180.v = 0;
                m184 = 0;
            } else {
                m180.Release(m180.v);
                m180.v = (int)m180.acquire(r);
                m184 = 0;
            }
            break; }
        case 3:
            m17c = 1;
            if (!(m_d8.obj()->f14 & 0x8000)) {
                if (m174 != 1) {
                    m178 = 0;
                    m174 = 1;
                }
                m_d8.obj()->AddFlags(0x8000);
            }
            break;
        case 4:
            m17c = 1;
            if (m_d8.obj()->f14 & 0x8000) {
                if (m174 != 2) {
                    m178 = 0;
                    m174 = 2;
                }
                m_d8.obj()->MaskFlags(0xffff7fff);
            }
            break;
        }
    }
    m_d8.obj()->AddFlags(0x4000);
}
// 652A80 MagicEyeProcess::MoveLids: Turns the lids one step of their 500 ms way between open (0) and closed (49 degrees).
void MagicEyeProcess::MoveLids() {
    int done = 0;
    m178 += g_tick_MEP;
    float t = (float)(unsigned)m178 * 0.002f;
    if (!(t < 1.0f)) {
        t = 1.0f;
        done = 1;
    }
    float s = 1.0f - ((float)cos(t * 3.14159274f) - -1.0f) * 0.5f;
    float from, to;
    if (m174 == 1) {
        from = 49.0f;
        to = 0.0f;
    } else {
        from = 0.0f;
        to = 49.0f;
    }
    float ang = to - from; ang *= s; ang += from;
    int a = g_ad0f5c_MEP->FindId(s_mep_hinge1);
    int b = g_ad0f5c_MEP->FindId(s_mep_hinge2);
    if (a != 0 && b != 0) {
        Inner_MEP *in = m_d8.obj()->GetAppearance();
        Flg_MEP *f1 = in->FindElement(a, 0, 0);
        Flg_MEP *f2 = in->FindElement(b, 0, 0);
        if (f1 && f2) {
            V3f_MEP axis(1, 0, 0);
            Quat_MEP q1(axis, ang * 0.0174532924f);
            Quat_MEP q2(axis, (360.0f - ang) * 0.0174532924f);
            f1->SetRotation(&q1);
            f2->SetRotation(&q2);
        }
    }
    if (done && m174 != 0) {
        m178 = 0;
        m174 = 0;
    }
}
// 652C30 MagicEyeProcess::Run: Slot 004: takes orders from property 0x3D, looks for the target, opens or closes the lids with script and sound, and turns the eye to the target.
void MagicEyeProcess::Run()
{
    if (!(m_d8.obj()->f14 & 0x10)) { vf02C(); return; }
    if (!(m_d8.obj()->f14 & 0x4000)) { vf02C(); return; }
    if (m184) {
        m184 = 0;
        m180.set(g_av_MEP->Avatar_GetObject());
    }
    unsigned x = m_d8.getprop(0x3d);
    if (x != 0) {
        m_d8.snd(0x3d, 0);
        if (x == 0xffffffff) {
            m17c = 1;
            if (m_d8.obj()->f14 & 0x8000) {
                start(2);
                m_d8.obj()->MaskFlags(0xffff7fff);
            }
        } else {
            switch ((x >> 12) & 0xf) {
            case 1:
                m180.set(g_av_MEP->Avatar_GetObject());
                break;
            case 2: {
                unsigned short w = m_d8.obj()->w0a;
                Ob_MagicEyeProcess *o = g_Recs[m_d8.v].id;
                int r = Object_FindNearestByLink(m_d8.obj()->GetPosition(), x & 0xfff, 0x580, 0x200, 1, o, w);
                if (r == 0) {
                    m180.Release(m180.v);
                    m180.v = 0;
                } else {
                    m180.Release(m180.v);
                    m180.v = (int)m180.acquire(r);
                }
                break; }
            case 3:
                if (m174 == 0 && !(m_d8.obj()->f14 & 0x8000)) {
                    start(1);
                    m_d8.obj()->AddFlags(0x8000);
                }
                break;
            case 4:
                if (m174 == 0 && (m_d8.obj()->f14 & 0x8000)) {
                    start(2);
                    m_d8.obj()->MaskFlags(0xffff7fff);
                }
                break;
            }
        }
    }
    if (m174 != 0) {
        MoveLids();
        if (m17c != 0) return;
    }
    if (m17c != 0) { vf02C(); return; }
    if ((unsigned)m170 > g_tick_MEP) {
        m170 -= g_tick_MEP;
        return;
    }
    if (!m180.live()) { vf02C(); return; }
    if (m_d8.obj()->w0a != 0x141a || (unsigned)m180.getprop(0x20) < 0x8c) {
        V3f_MEP p1(m_d8.obj()->GetPosition());
        V3f_MEP p2(m180.obj()->GetPosition());
        if (m180.obj()->w0a < 0x200)
            p2.z -= (float)(int)(m180.obj()->GetAppearance()->fc8 * -0.5f);
        V3f_MEP d = g_av_MEP->mcc->GetShortestVector(p2, p1);
        if (d.z >= -200.0f && d.z <= 200.0f && d.x * d.x + d.y * d.y < 250000.0f) {
            float a = (float)atan2(-d.x, d.y);
            float b = m_d8.obj()->GetRotation().GetYaw() - -3.14159274f;
            float ang = Angle_Normalize_4B3AC0_10_4B3AC0_11_4B3AC0_12_4B3AC0_13_4B3AC0_14_4B3AC0_15_4B3AC0_16(Angle_Normalize_4B3AC0_10_4B3AC0_11_4B3AC0_12_4B3AC0_13_4B3AC0_14_4B3AC0_15_4B3AC0_16(b) - a);
            float dz = d.z;
            d.z = 0.0f;
            float len = d.GetLength();
            int lim = 60;
            if (len < 200.0f) lim = 90;
            if (ang <= (float)lim * 0.0174532924f && (float)-lim * 0.0174532924f <= ang) {
                Ob_MagicEyeProcess *l[3];
                l[0] = m_d8.raw();
                l[1] = m180.raw();
                l[2] = 0;
                if (Map_IsLineClear(&p1, &p2, l, m_d8.obj()->w0a == 0x141a ? tab_mep_a : tab_mep_b)) {
                    if (m174 == 0 && !(m_d8.obj()->f14 & 0x8000)) {
                        start(1);
                        m_d8.obj()->AddFlags(0x8000);
                        g_scr_MEP->Trigger_RunScript(m_d8.raw(), 0, 0);
                        m_d8.obj()->PlaySoundByName(s_mep_open, s_mep_eye1, 0);
                    }
                    int s1 = g_ad0f5c_MEP->FindId(s_mep_sect1);
                    int s2 = g_ad0f5c_MEP->FindId(s_mep_sect2);
                    if (s1 != 0 && s2 != 0) {
                        Inner_MEP *in = m_d8.obj()->GetAppearance();
                        Flg_MEP *f1 = in->FindElement(s1, 0, 0);
                        Flg_MEP *f2 = in->FindElement(s2, 0, 0);
                        if (f1 && f2) {
                            if (ang >= 1.04719758f) ang = 1.04719758f;
                            else if (ang <= -1.04719758f) ang = -1.04719758f;
                            V3f_MEP axis(0, 0, 1);
                            Quat_MEP q1(axis, -ang);
                            f2->SetRotation(&q1);
                            float c = Angle_Normalize_4B3AC0_10_4B3AC0_11_4B3AC0_12_4B3AC0_13_4B3AC0_14_4B3AC0_15_4B3AC0_16((float)-atan2(-len, dz) - 1.57079637f);
                            Quat_MEP q2;
                            q2.SetFromEuler(c, 0, 0);
                            f1->SetRotation(&q2);
                        }
                    }
                    m170 = 200;
                    return;
                }
            }
        }
    }
    if (m174 == 0 && (m_d8.obj()->f14 & 0x8000)) {
        start(2);
        m_d8.obj()->MaskFlags(0xffff7fff);
        g_scr_MEP->Trigger_RunScript(m_d8.raw(), 1, 0);
        m_d8.obj()->PlaySoundByName(s_mep_close, s_mep_eye2, 0);
    }
    m170 = 1000;
}
