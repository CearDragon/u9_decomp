#include "usecode/PuzzleTimerProcess_653C50.h"
inline Obj_PTP *raw_PTP(Slot_PTP &s) { return (Obj_PTP *)g_Recs[s.v].id; }
inline Obj_PTP *obj_PTP(Slot_PTP &s) { s.AssertValid(); return (Obj_PTP *)g_Recs[s.v].id; }
#define SL (*(Slot_PTP *)&m_d8)
// 654010 PuzzleTimerProcess::Run: Slot 004: counts the time and runs script 0 or 1 of the timer object at the end of each part, once or again and again.
void PuzzleTimerProcess::Run()
{
    if (m188 == 0) {
        if (obj_PTP(SL)->fl & 0x10000) return;
        m188 = 1;
        obj_PTP(SL)->AddFlags(0x4000);
    }
    if (!(obj_PTP(SL)->fl & 0x8000) && !(m170 & 4))
        obj_PTP(SL)->AddFlags(0x10000);
    if (obj_PTP(SL)->fl & 0x10000) { obj_PTP(SL)->MaskFlags(0xfffebfff); Finish(); return; }
 if (obj_PTP(SL)->fl & 0x4000) {
        unsigned dt;
        if (m17c == 0) dt = g_tA;
        else if (m17c == 1) dt = g_tB;
        else if (m17c == 2) dt = g_tC;
        else if (m17c == 3) dt = g_tD;
        else dt = g_tE;
        m184 += dt;
        int fired = 0;
        switch (m18c) {
        case 1:
            if (m184 >= m180) {
                m184 -= m180;
                if ((obj_PTP(SL)->fl & 0x8000) || !(m170 & 8)) g_wtc_PTP->Trigger_RunScript(raw_PTP(SL), 0, 0);
                m18c = 0;
            }
            break;
        case 0:
            if (m184 >= m174) {
                m184 -= m174;
                fired = 1;
                if ((obj_PTP(SL)->fl & 0x8000) || !(m170 & 8)) {
                    int k = 0;
                    if (m180) k = 1;
                    g_wtc_PTP->Trigger_RunScript(raw_PTP(SL), k, 0);
                }
                if (m180) m18c = 1;
            }
            break;
        }
        if (!fired || (m170 & 1)) return;
    }
    obj_PTP(SL)->MaskFlags(0xfffebfff);
    Finish();
}
// 653C50 PuzzleTimerProcess::PuzzleTimerProcess: Constructor: takes time, part of the pause, clock and options from property 0x3F of the timer object.
PuzzleTimerProcess::PuzzleTimerProcess(int *s) : Base_UseValveProcess(s)
{
    SetName(g_strPTP_name);
    m18 = 0x3e;
    SetRunMask(0x3f);
    unsigned v = ((Slot_PTP *)&m_d8)->getprop(0x3f);
    m170 = v;
    m188 = 0;
    m174 = v >> 16;
    m178 = (v >> 4) & 0xf;
    m17c = (v >> 8) & 7;
    if (m174 == 0) {
        Base_UseValveProcess::Finish();
    } else {
        m184 = 0;
        m18c = 0;
        unsigned q = m178 * m174 * 10 / 100;
        m174 -= q; m174 *= 10;
        m180 = q * 10;
        if (m180) m18c = 1;
    }
}
