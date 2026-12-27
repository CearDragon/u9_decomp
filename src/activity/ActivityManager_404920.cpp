#include "activity/ActivityReadBook_4043D0.h"

// ---- 404920
// 404920 ActivityManager::StartPendingActivity: Starts the activity that waits in the NPC record.
void Mgr_403380::StartPendingActivity(int idx) {
    Npc_404240 *n = &g_NpcTable_4031A0[idx];
    if (n->s4c == 0) {
        if (!(n->flags48 & 0x1000000) || (n->flagsC4 & 2)) {
            if (g_NpcTable_4031A0[idx].f4) {
                if (StartActivity(idx, n->f4, 0, n->se6)) n->f4 = 0;
            } else if (n->s4e) {
                StartActivity(idx, n->s4e, 0, n->s50);
            }
        }
    }
}
// ---- 404AB0
// 404AB0 ActivityManager::StartActivity: Starts an activity for an NPC with a time in seconds and a parameter.
int Mgr_403380::StartActivity(int idx, int a, int b, int c) {
    Npc_404240 *n = &g_NpcTable_4031A0[idx];
    if ((unsigned short)n->s4c == a) return 1;
    int t = b * 1000;
    if (t == 0) t = -1;
    n->f0 = t;
    n->s4c = a;
    *(unsigned short *)((char *)n + 0x6a) = c;
    Obj_4031A0 *o = g_NpcObj_4043D0[idx + 1];
    if (o && (o->flag14 & 0x10) && n->f58 == g_gmgr_403840->cell->f20)
        return CreateActivity(idx, a);
    n->s4c = 0;
    return 0;
}
// ---- 4049E0
// 4049E0 ActivityManager::OnHighwayArrived: Called when an NPC reaches the end of its highway travel; clears the travel flag and goes on with the schedule.
void Mgr_403380::OnHighwayArrived(int idx) {
    Npc_404240 *n = &g_NpcTable_4031A0[idx];
    unsigned fl = n->flags48;
    if (fl & 0x1000000) {
        n->flags48 = fl & ~0x1000000u;
        int v = n->tab110[n->b68];
        Sched_403590 *p;
        if (v == 0) {
            p = 0;
        } else {
            p = tab[idx];
            while (p) {
                if (p->b0 == v) break;
                p = p->next;
            }
        }
        if (p && v) RunSchedule(idx, n, p, 0);
    }
}
// ---- 404B50
// 404B50 ActivityManager::ReplaceSchedule: Replaces the current schedule of an NPC by another one.
void Mgr_403380::ReplaceSchedule(int idx, unsigned char val) {
    Npc_404240 *n = &g_NpcTable_4031A0[idx];
    n->tab110[n->b68] = val;
    n->b69 = 0;
    int v = n->tab110[n->b68];
    Sched_403590 *p;
    if (v == 0) {
        p = 0;
    } else {
        p = tab[idx];
        while (p) {
            if (p->b0 == v) break;
            p = p->next;
        }
    }
    if (p && v) {
        FindCurrentEntry(idx, p);
        if (n->s4c) { n->f0 = 0; n->f8 = 0; }
        unsigned fl = n->flags48;
        if (fl & 0x1000000) {
            n->flags48 = fl & ~0x1000000u;
            n->c1 = 0;
            g_gm_4036A0->RemoveMover((unsigned short)n->GetNumber());
            n->f0 = 0;
        }
        n->c5 = 1;
        n->see = 0;
        n->sec = 0;
    }
}
// ---- 405CB0
// 405CB0 ActivityRandomGestures::WindDown: Ends the activity.
void ActivityRandomGestures_405A10::WindDown() { vf02C(); }
// ---- 408890
// 408890 ActivityReadBook::OnMoveFailed: Sets the state that looks for another book.
void ActivityReadBook::OnMoveFailed() { m108 = 5; }
// ---- 4088A0
// 4088A0 ActivityReadBook::Perform: Finds a book nearby, walks to it and takes it to read.
void ActivityReadBook::Perform() {
    P3_4088A0 loc;
    if (m13c > 0) {
        RestoreIdleAnimation();
        m13c = m13c - g_tick_4088A0;
        return;
    }
    switch (m108) {
    case 5: {
        Obj_ReadBook *r = Object_FindRandomOfTypes(mfc, str2_ReadBook, 0x140, 0x64, 0x25, (int)g_Recs[slot.v].id);
        slot.Release(slot.v);
        slot.v = slot.acquire(r);
        if (!slot.live()) {
            m10c = 1;
            return;
        }
        m108 = 0;
        if (--m130 < 0) {
            m10c = 1;
            return;
        }
        m13c = Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20(0xbb8) + 0xbb8;
        return;
    }
    case 0:
        if (slot.live()) {
            slot.AssertValid();
            if (g_Recs[slot.v].id->flag14 & 0x10) {
                slot.AssertValid();
                P3_4088A0 t0 = g_Recs[slot.v].id->GetPosition_4BE730();
                WalkTo(t0.x, t0.y, 100.0f, 0);
                m108 = 1;
                return;
            }
        }
        m108 = 5;
        return;
    case 1:
        if (slot.live()) {
            slot.AssertValid();
            if (g_Recs[slot.v].id->flag14 & 0x10) {
                slot.AssertValid();
                vf064(g_Recs[slot.v].id->GetPosition_4BE730(), 0, 0.05f);
                m108 = 2;
                return;
            }
        }
        m108 = 5;
        return;
    case 2:
        if (slot.live()) {
            slot.AssertValid();
            if (g_Recs[slot.v].id->flag14 & 0x10) {
                m140 = m238 = Anim_GetTakeAnim(mfc, *slot.Get()->GetPosition(&loc));
                m108 = 3;
                return;
            }
        }
        m108 = 5;
        return;
    }
}
// ---- 405650
// 405650 ActivityLeanOnWall::Perform: Walks to the leaning marker, turns the back to the wall and leans with random waits.
void ActivityLeanOnWall::Perform() {
    float t[4];
    if (!slot.live()) {
        OnMoveFailed();
        return;
    }
    if (m13c > 0) {
        RestoreIdleAnimation();
        m13c = m13c - g_tick_405650;
        return;
    }
    switch (m108) {
    case 0: {
        slot.AssertValid();
        P3_405650 v = g_Recs_405650[slot.v].id->GetPosition_4BE730();
        WalkTo(v.x, v.y, 100.0f, 0);
        m108 = 1;
        return;
    }
    case 1: {
        slot.AssertValid();
        float x = g_Recs_405650[slot.v].id->GetRotation(t)->GetYaw() - 1.57079637f;
        x = Angle_Normalize_4B3AC0_2(x);
        float y = m100->q->vfd0() - x;
        float d = Angle_Normalize_4B3AC0_2(y);
        if (d > 0.05f || d < -0.05f) TurnToAngle_Start_4B54C0(md8, 0, x, 0, 0);
        m108 = 2;
        return;
    }
    case 2:
        m108 = -1;
        g_Recs_405650[mfc].id->Npc_PlayLoiterSound();
        m238 = 0x1d5;
        return;
    }
}
// ---- 405A10
// 405A10 ActivityRandomGestures::PickGesture: Draws one of seven gestures and its random speed; may play a voice sound with it.
void ActivityRandomGestures_405A10::PickGesture(int a) {
    m138 = Random_Below_5DDDC0_4(0xbb8) + 0x3e8;
    unsigned r = Random_Below_5DDDC0_4(0x28);
    m240 = (float)r * 0.01f - -0.5f;
    if (a == -1) {
        m108 = Random_Below_5DDDC0_4(7);
    } else {
        do {
            m108 = Random_Below_5DDDC0_4(7);
        } while (m108 == a);
    }
    if (m108 == 1) {
        mfc.AssertValid();
        if (g_Recs_405A10[mfc.v].id->IsSoundPlaying(1)) {
            m108 = 2;
        } else if (m108 == 1) {
            if ((unsigned)Random_Below_5DDDC0_4(100) > 0x14) m108 = 2;
        }
    }
    ElemSlot_405A10 s;
    mf8->GetEquippedItem(0, &s);
    if (s.v != 0 && g_Recs_405A10[s.v].id != 0) {
        if (m108 == 4 || m108 == 5 || m108 == 6) m108 = 2;
    }
    g_Recs_405A10[mfc.v].id->Npc_PlayLoiterSound();
    switch (m108) {
    case 0: m13c = 0x108; break;
    case 1:
        m13c = 0x10f;
        if (mf8->flag24 == 0)
            g_98f2fc_405A10->AddFromCategory(mf8->GetNumber(), 0x10f, g_Recs_405A10[mfc.v].id, str_Res1a_405A10, str_LoiterM_405A10, 0, 0);
        else
            g_98f2fc_405A10->AddFromCategory(mf8->GetNumber(), 0x10f, g_Recs_405A10[mfc.v].id, str_Res1b_405A10, str_LoiterF_405A10, 0, 0);
        break;
    case 2: m13c = 0x1ee; break;
    case 3: m13c = 0x1ef; break;
    case 4: m13c = 0x1f0; break;
    case 5: m13c = 0x1f1; break;
    case 6: m13c = 0x1f2; break;
    }
}

static inline Sched_403590 *findSched(Sched_403590 **t, int i, int v) { if (v == 0) return 0; Sched_403590 *p; for (p = t[i]; p != 0; p = p->next) if (p->b0 == v) break; return p; }
// 404C40 ActivityManager::PushSchedule: Puts another schedule on the stack of the NPC (depth 8).
void Mgr_403380::PushSchedule(int idx, int val) {
    Npc_404240 *n = &g_NpcTable_4031A0[idx];
    int found = 0;
    for (int i = 0; i < n->b68; i++) {
        if (n->tab110[i] == val) { n->b68 = i; found = 1; }
    }
    if (n->b68 < 7) {
        if (found == 0) n->b68++;
        n->b69 = 0;
        n->tab110[n->b68] = val;
        Sched_403590 *p = findSched(tab, idx, val);
        if (p != 0 && val != 0) {
            FindCurrentEntry(idx, p);
            if (n->s4c) { n->f0 = 0; n->f8 = 0; }
            unsigned fl = n->flags48;
            if (fl & 0x1000000) {
                n->flags48 = fl & ~0x1000000u;
                n->c1 = 0;
                g_gm_4036A0->RemoveMover((unsigned short)n->GetNumber());
                n->f0 = 0;
            }
            n->c5 = 1;
            n->see = 0;
            n->sec = 0;
        }
    }
}

struct Npc_404D70 {
    char _0[0x4c];
    short m_4c;
    char _4e[0x1c];
    unsigned short m_6a;
    char _6c[0xd0];
};
struct Sched_404D70 { void start(int npc, int n); };   // 0x4F97E0
struct Activity_40C800 { char _0[0x1f8]; Activity_40C800(int); };
struct Activity_40C9B0 { char _0[0x1f8]; Activity_40C9B0(int); };
struct Activity_40CD10 { char _0[0x1f8]; Activity_40CD10(int); };
struct Activity_40CB60 { char _0[0x1f8]; Activity_40CB60(int); };
struct Activity_40CEC0 { char _0[0x1f8]; Activity_40CEC0(int); };
struct Activity_40D070 { char _0[0x1f8]; Activity_40D070(int); };
struct Activity_40D5B0 { char _0[0x1f8]; Activity_40D5B0(int); };
struct Activity_40D760 { char _0[0x1f8]; Activity_40D760(int); };
struct Activity_40D910 { char _0[0x1f8]; Activity_40D910(int); };
struct Activity_40DB30 { char _0[0x1f8]; Activity_40DB30(int, int); };
struct Activity_40E1A0 { char _0[0x1f8]; Activity_40E1A0(int); };
struct Activity_40E3C0 { char _0[0x1f8]; Activity_40E3C0(int); };
struct Activity_40E5B0 { char _0[0x1f8]; Activity_40E5B0(int, int); };
struct Activity_40E7A0 { char _0[0x1f8]; Activity_40E7A0(int); };
struct Activity_40E950 { char _0[0x1f8]; Activity_40E950(int); };
struct Activity_40EB00 { char _0[0x1f8]; Activity_40EB00(int); };
struct Activity_40ECB0 { char _0[0x1f8]; Activity_40ECB0(int); };
struct Activity_40EE60 { char _0[0x1f8]; Activity_40EE60(int); };
struct Activity_40F010 { char _0[0x1f8]; Activity_40F010(int); };
struct Activity_40F1C0 { char _0[0x1f8]; Activity_40F1C0(int); };
struct Activity_40F3E0 { char _0[0x1f8]; Activity_40F3E0(int); };
struct Activity_40F590 { char _0[0x1f8]; Activity_40F590(int); };
struct Activity_40F740 { char _0[0x1f8]; Activity_40F740(int); };
extern Npc_404D70 *g_npc;
extern Sched_404D70 *g_sched;
// 404D70 ActivityManager::CreateActivity: Creates the coordinator process that belongs to an activity number.
int __stdcall CreateActivity(int npc, int activity)
{
    Npc_404D70 *p = &g_npc[npc];
    switch (activity) {
    case 3: new Activity_40C800(npc); break;
    case 4: new Activity_40C9B0(npc); break;
    case 2: new Activity_40CD10(npc); break;
    case 5: new Activity_40CB60(npc); break;
    case 1: new Activity_40CEC0(npc); break;
    case 17: new Activity_40D070(npc); break;
    case 20: new Activity_40D5B0(npc); break;
    case 23: new Activity_40D760(npc); break;
    case 16: new Activity_40D910(npc); break;
    case 13: new Activity_40DB30(npc, 0); break;
    case 18: new Activity_40E1A0(npc); break;
    case 24: new Activity_40E3C0(npc); break;
    case 25: new Activity_40E5B0(npc, 0); break;
    case 26: new Activity_40E5B0(npc, 1); break;
    case 27: new Activity_40E5B0(npc, 2); break;
    case 28: new Activity_40E7A0(npc); break;
    case 29: new Activity_40E950(npc); break;
    case 30: new Activity_40EB00(npc); break;
    case 31: new Activity_40ECB0(npc); break;
    case 33: new Activity_40EE60(npc); break;
    case 32: new Activity_40F010(npc); break;
    case 34: new Activity_40F1C0(npc); break;
    case 35: new Activity_40F3E0(npc); break;
    case 36: new Activity_40F590(npc); break;
    case 37: new Activity_40F740(npc); break;
    case 38: new Activity_40DB30(npc, 1); break;
    case 0xfffe: break;
    case 0xffff: g_sched->start(npc, p->m_6a); break;
    default: p->m_4c = 0; return 0;
    }
    return 1;
}
