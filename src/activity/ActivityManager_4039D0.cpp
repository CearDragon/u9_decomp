// declaration count: [table + idx * 0x13c] operand order needs more than about 250 declarations before the header
typedef int pad_4030, pad_4031, pad_4032, pad_4033, pad_4034, pad_4035, pad_4036, pad_4037, pad_4038, pad_4039, pad_40310, pad_40311, pad_40312, pad_40313, pad_40314, pad_40315, pad_40316, pad_40317, pad_40318, pad_40319;
typedef int pad_40320, pad_40321, pad_40322, pad_40323, pad_40324, pad_40325, pad_40326, pad_40327, pad_40328, pad_40329, pad_40330, pad_40331, pad_40332, pad_40333, pad_40334, pad_40335, pad_40336, pad_40337, pad_40338, pad_40339;
typedef int pad_40340, pad_40341, pad_40342, pad_40343, pad_40344, pad_40345, pad_40346, pad_40347, pad_40348, pad_40349, pad_40350, pad_40351, pad_40352, pad_40353, pad_40354, pad_40355, pad_40356, pad_40357, pad_40358, pad_40359;
typedef int pad_40360, pad_40361, pad_40362, pad_40363, pad_40364, pad_40365, pad_40366, pad_40367, pad_40368, pad_40369, pad_40370, pad_40371, pad_40372, pad_40373, pad_40374, pad_40375, pad_40376, pad_40377, pad_40378, pad_40379;
typedef int pad_40380, pad_40381, pad_40382, pad_40383, pad_40384, pad_40385, pad_40386, pad_40387, pad_40388, pad_40389, pad_40390, pad_40391, pad_40392, pad_40393, pad_40394, pad_40395, pad_40396, pad_40397, pad_40398, pad_40399;
typedef int pad_403100, pad_403101, pad_403102, pad_403103, pad_403104, pad_403105, pad_403106, pad_403107, pad_403108, pad_403109, pad_403110, pad_403111, pad_403112, pad_403113, pad_403114, pad_403115, pad_403116, pad_403117, pad_403118, pad_403119;
typedef int pad_403120, pad_403121, pad_403122, pad_403123, pad_403124, pad_403125, pad_403126, pad_403127, pad_403128, pad_403129, pad_403130, pad_403131, pad_403132, pad_403133, pad_403134, pad_403135, pad_403136, pad_403137, pad_403138, pad_403139;
typedef int pad_403140, pad_403141, pad_403142, pad_403143, pad_403144, pad_403145, pad_403146, pad_403147, pad_403148, pad_403149, pad_403150, pad_403151, pad_403152, pad_403153, pad_403154, pad_403155, pad_403156, pad_403157, pad_403158, pad_403159;
typedef int pad_403160, pad_403161, pad_403162, pad_403163, pad_403164, pad_403165, pad_403166, pad_403167, pad_403168, pad_403169, pad_403170, pad_403171, pad_403172, pad_403173, pad_403174, pad_403175, pad_403176, pad_403177, pad_403178, pad_403179;
typedef int pad_403180, pad_403181, pad_403182, pad_403183, pad_403184, pad_403185, pad_403186, pad_403187, pad_403188, pad_403189, pad_403190, pad_403191, pad_403192, pad_403193, pad_403194, pad_403195, pad_403196, pad_403197, pad_403198, pad_403199;
typedef int pad_403200, pad_403201, pad_403202, pad_403203, pad_403204, pad_403205, pad_403206, pad_403207, pad_403208, pad_403209, pad_403210, pad_403211, pad_403212, pad_403213, pad_403214, pad_403215, pad_403216, pad_403217, pad_403218, pad_403219;
typedef int pad_403220, pad_403221, pad_403222, pad_403223, pad_403224, pad_403225, pad_403226, pad_403227, pad_403228, pad_403229, pad_403230, pad_403231, pad_403232, pad_403233, pad_403234, pad_403235, pad_403236, pad_403237, pad_403238, pad_403239;
typedef int pad_403240, pad_403241, pad_403242, pad_403243, pad_403244, pad_403245, pad_403246, pad_403247, pad_403248, pad_403249, pad_403250, pad_403251, pad_403252, pad_403253, pad_403254, pad_403255, pad_403256, pad_403257, pad_403258, pad_403259;
typedef int pad_403260, pad_403261, pad_403262, pad_403263, pad_403264, pad_403265, pad_403266, pad_403267, pad_403268, pad_403269, pad_403270, pad_403271, pad_403272, pad_403273, pad_403274, pad_403275, pad_403276, pad_403277, pad_403278, pad_403279;
typedef int pad_403280, pad_403281, pad_403282, pad_403283, pad_403284, pad_403285, pad_403286, pad_403287, pad_403288, pad_403289, pad_403290, pad_403291, pad_403292, pad_403293, pad_403294, pad_403295, pad_403296, pad_403297, pad_403298, pad_403299;
#include "activity/ActivityReadBook_4043D0.h"
inline void unq4036a0(Npc_404240 *n) {
    if (n->s4c) { n->f0 = 0; n->f8 = 0; }
    unsigned fl = n->flags48;
    if (fl & 0x1000000) {
        n->flags48 = fl & ~0x1000000u;
        n->c1 = 0;
        g_gm_4036A0->RemoveMover((unsigned short)n->GetNumber());
        n->f0 = 0;
    }
    n->see = 0;
    n->sec = 0;
}
inline void Mgr_403380::g403760(int idx) {
    Npc_404240 *n = &g_NpcTable_4031A0[idx];
    if (n->s4c == 0) {
        if (!(n->flags48 & 0x1000000) || (n->flagsC4 & 2)) {
            if (n->f4) {
                Npc_404240 *m = &g_NpcTable_4031A0[idx];
                if (StartActivity(idx, m->f4, 0, m->se6)) m->f4 = 0;
            } else if (n->s4e) {
                StartActivity(idx, n->s4e, 0, n->s50);
            }
        }
    }
}
inline Sched_403590 *Mgr_403380::find4039d0(int idx, int v) {
    Sched_403590 *p;
    if (v == 0) return 0;
    p = tab[idx];
    while (p) {
        if (p->b0 == v) break;
        p = p->next;
    }
    return p;
}
// 4039D0 ActivityManager::UpdateNpc: Updates one NPC: timers, proximity test, pending activity and the schedule.
void Mgr_403380::UpdateNpc(int idx) {
    Npc_404240 *n = &g_NpcTable_4031A0[idx];
    if (n->flags48 & 0x800) return;
    n->c5 = 0;
    if (n->f58 == 0) return;
    if (!n->IsFreeToAct()) { n->f0 = 0; n->f8 = 0; return; }
    if (n->f4) return;
    if ((unsigned short)n->s4c == 0xfffe || (unsigned short)n->s4c == 0xffff) return;
    if (!tab[idx]) { g403760(idx); return; }
    if (n->b68 >= 8 || n->b69 >= 32) { n->b68 = 0; n->b69 = 0; }
    int v = n->tab110[n->b68];
Sched_403590 *p = find4039d0(idx, v); if (!p || !v) { n->b68 = 0; n->tab110[0] = 1; n->b69 = 0; p = tab[idx]; if (p->b0 != 1) { g403760(idx); return; } } if (p && p->e[0].tag == 0xff) { g403760(idx); return; }
    if (FindCurrentEntry(idx, p)) unq4036a0(n);
    if (n->s4c == 0 && !(n->flags48 & 0x1000000)) RunSchedule(idx, n, p, 1);
}
inline void Mgr_403380::h403cb0(int idx) {
    if (idx < 0x200) {
        Npc_404240 *n = &g_NpcTable_4031A0[idx];
        n->c5 = 0;
        if (n->state == 1 && n->s4c == 0 && !(n->flags48 & 0x1000000))
            StartPendingActivity(idx);
    }
}
// 403CB0 ActivityManager::Update: Frame update: handles 16 NPC records in turn and the head turns of visible NPCs.
void Mgr_403380::Update_403CB0() {
    int k = 0x10;
    do {
        int old = ctr;
        ctr = old + 1;
        if (ctr >= 0x160) ctr = 0;
        h403cb0(old + 0x160);
        UpdateNpc(old);
    } while (--k);
    if ((unsigned short)g_NpcTable_4031A0[0].s4c == 0xffff) g_NpcTable_4031A0[0].s4c = 0;
    if ((unsigned short)g_NpcTable_4031A0[185].s4c == 0xffff) g_NpcTable_4031A0[185].s4c = 0;
    *(int *)((char *)&g_NpcTable_4031A0[92] + 0x44) = -1;
    int idx;
    for (idx = 0; idx < 0x200; idx++) {
        Npc_404240 *n = &g_NpcTable_4031A0[idx];
        if (n->f58 == 0) continue;
        if (n->cb & 0x20) {
            if (idx < 0x160) UpdateNpc(idx);
            else h403cb0(idx);
        }
        if (!n->IsFreeToAct()) continue;
        int v = n->f4;
        if (v) {
            if (n->s4c) {
                unq4036a0(n);
            } else {
                if ((n->flags48 & 0x1000000) && !n->c1) {
                    if (v != 0xffff && v != 0xfffe) {
                        n->flags48 &= ~0x1000000u;
                        n->c1 = 0;
                        g_gm_4036A0->RemoveMover((unsigned short)n->GetNumber());
                        n->f0 = 0;
                        n->see = 0;
                        n->sec = 0;
                    } else {
                        n->c1 = 1;
                        n->f0 = 0;
                    }
                } else {
                    g403760(idx);
                }
            }
        } else {
            if (n->s4c != (short)0xfffe && n->s4c != (short)0xffff) CheckAvatarProximity(n);
        }
    }
    acc += g_tick_403CB0;
    if (acc > 3000) {
        acc = 0;
        StartRandomHeadTurn();
    }
}
