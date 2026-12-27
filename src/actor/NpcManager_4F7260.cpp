#include "u9port.h"
#include "actor/NpcManager_4F6C90.h"
#include "actor/NpcManager_4F72F0.h"

// 4F7260 NpcManager::GetAI: Returns the AI object of an NPC number, or null.
void *NpcMgr_4F7260::GetAI(int i)
{
    if (i >= 0)
        return arr[i];
    return 0;
}

// 4F7280 NpcManager::ResetSide: Sets the side of an NPC again: its link number as group if it has one, else the side of its type (mode 3 for the Avatar).
void NpcMgr_4F7260::ResetSide(NpcEnt_4F7280 *e)
{
    Node_4F7280 *n = Npc_GetObject(e->x20);
    if (n->get_cond()) {
        e->b139 = 1;
        e->w13a = n->get_cond();
    } else {
        if (e->x20 == 0)
            e->b139 = 3;
        else
            e->b139 = 0;
        e->w13a = g_Recs16_4F7280[n->wa].w4;
    }
}

#if U9_VER < 119
void NpcListWindow_Update();
#endif
// 4F72F0 NpcManager::Update: One frame of all NPC AIs: active list, timers, sight counters, combat state, brain, poison, target lock and combat music.
void NpcBase_4F72F0::Update_4F72F0() {
    if (!g_98f328_4F72F0) g_98f328_4F72F0 = new SZ_4F72F0;
    count = 0;
    Obj_4F72F0 *p;
    for (p = head; p; p = p->next) {
        if ((p->f0c->w34 != 0 || p->vf120()) && !(p->f0c->bc4 & 0x80)) {
            tab[count] = p;
            count++;
        } else if (p->f0c->w4c == 0xffff) {
            g_837ba0_4F72F0->ClearCombatOverride(p->f20);
        }
        p->vf144();
    }
    while (count > 0) {
        count--;
        p = tab[count];
        if (p->f174 > 0) p->f174--;
        UpdatePoison(p);
        if (!p->b6d && (p->f40 != 0 || p->vf148()) && p->vf114()) {
            if (p->f158) p->vf0f0();
            else p->vf150();
        }
    }
    g_List_4F72F0->remove_dead();
#if U9_VER < 119
    NpcListWindow_Update();     // developer window with the list of the active NPCs
#endif
    p = head;
    while (p) {
        if (p->f0c->b48 & 0x20) {
            Obj_4F72F0 *q = p;
            p = p->next;
            RemoveAI(q->f20);
        } else {
            p->TickHitProtection(g_tick_4F72F0);
            p = p->next;
        }
    }
    if (f1024) {
        QL_4F72F0 q;
        unsigned now = GetTickCount();
        f102c = now - f102c;
        float s = (float)f102c * 0.001f;
        float a = -(s * 400.0f);
        q.SetFromEulerVector(V3_4F72F0(0.0f, 0.0f, a * 0.0174532924f));
        f1024->SetRotation(Quaternion_Multiply(&U9_LV_CAST(Q_4F72F0, Q_4F72F0()), f1024->GetRotation(), &q));
        f102c = now;
        V3_4F72F0 pos(*f1028->GetPosition());
        pos.z = f1028->fc8 + pos.z - g_k4_4F72F0;
        f1024->SetPosition(&pos);
    }
    UpdateCombatMusic();
}
