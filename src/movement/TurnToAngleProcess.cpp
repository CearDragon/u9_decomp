#include "movement/TurnToAngleProcess.h"

// 4B5220 TurnToAngleProcess::Terminate: Restores the turn rate, lowers the NPC's count of movement processes and ends the process.
void TurnToAngleProcess::Terminate() {
    NpcRecord *r = &g_NpcTable[m_a8];
    r->cnt--;
    Obj_TurnToAngleProcess *o = g_ObjTbl_TurnToAngleProcess->objs[m_a8];
    if (o && (o->fl14 & 0x10)) {
        Mid_TurnToAngleProcess *m = o->GetActorControl();
        if (m) m->e8->setf1f4(m_c0);
    }
    Base_TurnToAngleProcess::Terminate();
}
// 4B4E30 TurnToAngleProcess::TurnToAngleProcess: Constructor with the NPC, the angle and the ways to cancel; raises the NPC's count of movement processes.
TurnToAngleProcess::TurnToAngleProcess(int a, float b, int *c, int *d, int e) {
    SetName(g_strTurnToAngleProcess);
    m18 = 0x12;
    SetRunMask(0x3f);
    m_a8 = a;
    m_ac = b;
    m_b0 = c;
    m_b4 = d;
    m_b8 = e;
    NpcRecord *r = &g_NpcTable[a];
    r->cnt++;
    m_bc = 0.008f;
    Mid_TurnToAngleProcess *m = g_ObjTbl_TurnToAngleProcess->objs[m_a8]->GetActorControl();
    float t = m->e8->getf1f4();
    m_c0 = t;
    m->e8->f1f4 = 0;
}
// 4B4F20 TurnToAngleProcess::Save: Saves the NPC, the angle, the speed and the pointers as offsets.
int TurnToAngleProcess::Save(int s) {
    int v, z;
    int h = s;
    Base_TurnToAngleProcess::Save(h);
    v = 2;
    g_saver->Write(&v, 4, 1, h);
    g_saver->Write(&m_a8, 4, 1, h);
    g_saver->Write(&m_ac, 4, 1, h);
    s = (int)m_b0 - (int)g_NpcTable;
    if (!m_b0) s = -1;
    g_saver->Write(&s, 4, 1, h);
    s = (int)m_b4 - (int)g_NpcTable;
    if (!m_b4) s = -1;
    g_saver->Write(&s, 4, 1, h);
    g_saver->Write(&m_b8, 4, 1, h);
    g_saver->Write(&m_bc, 4, 1, h);
    g_saver->Write(&m_c0, 4, 1, h);
    z = 0;
    g_saver->Write(&z, 4, 1, h);
    g_saver->Write(&z, 4, 1, h);
    g_saver->Write(&z, 4, 1, h);
    g_saver->Write(&z, 4, 1, h);
    return 1;
}
// 4B50A0 TurnToAngleProcess::Load: Loads the fields that Save wrote; returns 0 on a bad version.
int TurnToAngleProcess::Load(int s) {
    int v, z;
    int h = s;
    Base_TurnToAngleProcess::Load(h);
    g_saver->Read(&v, 4, 1, h);
    if (v != 2) return 0;
    g_saver->Read(&m_a8, 4, 1, h);
    g_saver->Read(&m_ac, 4, 1, h);
    g_saver->Read(&s, 4, 1, h);
    if (s == -1) m_b0 = 0; else m_b0 = (int *)(s + (int)g_NpcTable);
    g_saver->Read(&s, 4, 1, h);
    if (s == -1) m_b4 = 0; else m_b4 = (int *)(s + (int)g_NpcTable);
    g_saver->Read(&m_b8, 4, 1, h);
    g_saver->Read(&m_bc, 4, 1, h);
    g_saver->Read(&m_c0, 4, 1, h);
    g_saver->Read(&z, 4, 1, h);
    g_saver->Read(&z, 4, 1, h);
    g_saver->Read(&z, 4, 1, h);
    g_saver->Read(&z, 4, 1, h);
    return 1;
}

// 4B5290 TurnToAngleProcess::Run: Turns the NPC to the wanted angle at 0.008 radian per ms; ends when it is reached or the turn is cancelled.
void TurnToAngleProcess::Run() {
    if (m_b4 && *m_b4 != m_b8) {
        vf02C();
        return;
    }
    if (m_b0 && *m_b0 >= 0) {
        *m_b0 -= g_tick;
        if (*m_b0 <= 0) {
            *m_b0 = 0;
            vf02C();
            return;
        }
    }
    Obj_TurnToAngleProcess *o = g_ObjTbl_TurnToAngleProcess->objs[m_a8];
    if (!o) {
        vf02C();
        return;
    }
    {
        if (!(o->fl14 & 0x10)) {
            vf02C();
            return;
        }
        Mid_TurnToAngleProcess *mm = o->GetActorControl();
#ifdef U9_MODERN
        if (FIXED(FIX_LOST_TURN) && !mm) {          // UR-166: the number has gone to a thing without movement
            vf02C();
            return;
        }
#endif
        float d = Angle_Difference_4E8EF0_2(m_ac, mm->e8->vcc());
        float t = Math_MinMagnitude_4E8F40(d, (float)g_tick * m_bc);
        if ((t < 0.0f ? -t : t) < m_bc) {
            float x = m_ac;
            while (x >= 3.1415927f) x -= 6.2831855f;
            while (x < -3.1415927f) x -= -6.2831855f;
            mm->e8->v90(x, -1, 0);
            vf02C();
            return;
        }
        float b = m_ac - (-1.5707964f);
        Angle_Difference_4E8EF0_2(mm->e8->vcc(), b);
        float y = mm->e8->vcc() + t;
        while (y >= 3.1415927f) y -= 6.2831855f;
        while (y < -3.1415927f) y -= -6.2831855f;
        if (!mm->e8->v90(y, -1, 0)) vf02C();
    }
}
