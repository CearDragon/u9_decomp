#include "usecode/AnimatePortcullisProcess.h"

// 6318D0 AnimatePortcullisProcess::Init: Slot 054: sets the first stage and clears the mark of the object.
void AnimatePortcullisProcess::Init() {
    m18c = 0;
    Slot_APCP *s = &m_d8;
    s->AssertValid();
    g_Recs_APCP[s->v].id->MaskFlags(0xffff7fff);
}
// 631570 AnimatePortcullisProcess::AnimatePortcullisProcess: Constructor: starts the movement of a portcullis from its use or trigger event.
AnimatePortcullisProcess::AnimatePortcullisProcess(int *s) : Base_APCP(s) {
    SetName(str_APCP);
    m18 = 0x3f;
    SetRunMask(0x3f);
    m18c = 0;
    Slot_APCP *p = &m_d8;
    p->AssertValid();
    g_Recs_APCP[p->v].id->MaskFlags(0xffff7fff);
}

#define OBJ (g_Recs_APCP[m_d8.v].id)
// 631910 AnimatePortcullisProcess::Run: Moves the portcullis by 125 units in steps of 3.2 with its sounds, and stops when something is in the way.
void AnimatePortcullisProcess::Run() {
    Pt_APCP locB, locC;
    if (!(m18c == 2 || m18c == 3) || ((m_d8.AssertValid(), OBJ->fl & 0x10) && (m_d8.AssertValid(), OBJ->fl32 & 0x8000))) {
    switch (m18c) {
    case 0:
        m18c = 1;
        return;
    case 1: {
        unsigned z, lo;
        m170 = 0;
        m178 = 100 / (((me0 >> 1) & 3) + 1);
        if (me0 & 0x10) {
            me0 &= ~0x10;
            m_d8.AssertValid();
            if (!(OBJ->fl32 & 0x4000)) me0 &= ~1; else me0 |= 1;
        }
        m17c = 0x27;
        m184 = 0.0f;
        m188 = m_d8.GetProperty(0x3d);
        m_d8.AssertValid();
        z = OBJ->GetPosition(&locC)->z;
        lo = m188;
        if (z < lo) z = lo;
        if (z > m188 + 0x7d) z = m188 + 0x7d;
        if (me0b & 1) {
            m_d8.AssertValid();
            if (!(OBJ->fl32 & 0x4000)) { vf02C(); return; }
            m180 = -3.2f;
            m17c = (int)((float)(z - m188) * 0.3125f);
            m188 = z;
        } else {
            m_d8.AssertValid();
            if (OBJ->fl32 & 0x4000) { vf02C(); return; }
            m180 = 3.2f;
            m17c = (int)((float)(m188 - z + 0x7d) * 0.3125f);
        }
        m_d8.AssertValid();
        OBJ->AddFlags(0x8000);
        if (!(me0b & 1) && m17c == 0x27) {
            m_d8.AssertValid();
            OBJ->PlaySoundByName(str2_APCP, 0, 0);
            m18c = 2;
            return;
        }
        m_d8.AssertValid();
        OBJ->PlaySoundByName(str1_APCP, 0, 1);
        m18c = 3;
        return;
    }
    case 2:
        m_d8.AssertValid();
        if (OBJ->IsSoundPlaying(1) != 0) return;
        m_d8.AssertValid();
        OBJ->PlaySoundByName(str3_APCP, 0, 1);
        m18c = 3;
        return;
    case 3: {
        m170 += g_tick_APCP;
        while (m170 >= m178) {
            m170 -= m178;
            if (me0b & 1) {
                if (m17c > 0) {
                    m17c--;
                    Pt_APCP locA;
                    m_d8.AssertValid();
                    OBJ->GetPosition(&locA);
                    locA.z = (short)((short)m188 + (short)(int)(m184 = m180 + m184));
                    m_d8.MoveTo(&locA, 0);
                }
                if (m17c == 0) {
                    m_d8.AssertValid();
                    OBJ->PlaySoundByName(str4_APCP, 0, 0);
                    m_d8.AssertValid();
                    OBJ->MaskFlags(0xffffbfff);
                    m_d8.AssertValid();
                    OBJ->MaskFlags(0xffff7fff);
                    vf02C();
                }
            } else {
                if (m17c > 0) {
                    m17c--;
                    m_d8.AssertValid();
                    OBJ->GetPosition(&locB);
                    locB.z = (short)((short)m188 + (short)(int)(m184 = m180 + m184));
                    m_d8.MoveTo(&locB, 0);
                }
                if (m17c == 0) {
                    m_d8.AssertValid();
                    OBJ->StopSound();
                    m_d8.AssertValid();
                    OBJ->AddFlags(0x4000);
                    m_d8.AssertValid();
                    OBJ->MaskFlags(0xffff7fff);
                    vf02C();
                }
            }
        }
        return;
    }
    }
    return;
    }
    m_d8.AssertValid();
    OBJ->StopSound();
    if (me0b & 1) {
m_d8.AssertValid();
OBJ->MaskFlags(0xffffbfff);
    } else {
m_d8.AssertValid();
OBJ->AddFlags(0x4000);
    }
    vf02C();
}
