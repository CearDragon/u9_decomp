#include "actor/NpcManager_4F95E0.h"
#include "u9.h"

// 4F97E0 NpcManager::StartCombat: Lets the AI of an NPC enter the fight mode, if it has one.
void Mgr_4F9800::StartCombat(int i, int a) { Npc_4F9A50 *n = tab[i]; if (n) n->vec(a); }

// 4F9800 NpcManager::FreezeNpc: Stops or releases an NPC: sets the AI flag and stops or resumes movement and animation.
void Mgr_4F9800::FreezeNpc(Npc_4F9A50 *n, char a, char b) {
    if (n) {
        if (a) {
            n->m6d = 1;
            if (b) { n->m14->v7(); n->m10->v7(); }
        } else {
            n->m6d = 0;
            n->m14->v8(); n->m10->v8();
        }
    }
}

// 4F9900 NpcManager::CurePoison: Sets the poison of an NPC to zero.
void Mgr_4F9800::CurePoison(Npc_4F9A50 *n) { n->mc->m48 &= ~2; n->m70 = 0; n->m74 = 0; }

// 4F9A50 NpcManager::EndCharm: Gives a charmed NPC its old side back and makes its charmer its enemy again.
void Mgr_4F9800::EndCharm(Obj_4F9A50 *o) {
    Npc_4F9A50 *n = tab[o->id];
    if (n) {
        n->m140 = -1;
        if (n->m139 == 2) {
            Npc_4F9A50 *k = tab[n->m13a];
            if (k)
                ((Mgr_4F8FB0 *)this)->StartFight((Ent_4F8D10 *)g_Recs_4F9A50[k->h18].id, (Ent_4F8D10 *)g_Recs_4F9A50[n->h18].id);
        }
        n->m139 = n->m13c;
        n->m13a = n->m13e;
        n->mc->m48 &= ~0x1000;
    }
}

// 4F9AE0 NpcManager::MakeAllLeaveCombat: Ends the fight of every NPC and keeps them from starting again.
void Mgr_4F9800::MakeAllLeaveCombat() { for (Npc_4F9A50 *n = head; n; n = n->next) n->v138(); }

// 4F9B00 NpcManager::AllowCombatForAll: Lets all NPCs fight again after the fog.
void Mgr_4F9800::AllowCombatForAll() { for (Npc_4F9A50 *n = head; n; n = n->next) n->m158 = 0; }

// 4F9B20 NpcManager::GetEnemyObjects: Collects the objects of all NPCs that are enemies of the given one.
int Mgr_4F9800::GetEnemyObjects(int i, int *out, int max) {
    Npc_4F9A50 *n = tab[i];
    if (!n) return 0;
    n->v13c(1, -1.0f);
    if (!n->m100) return 0;
    int k = 0;
    for (Child_4F9B20 *c = n->m100; c; c = c->next) {
        if (k >= max) break;
        out[k++] = c->mc->GetObject_4F1D90();
    }
    return k;
}

/* /GX (C++ EH) combat functions: EH frame + unwind funclets checked by mcheck/eh.py. */
/* PoisonCamCon: 0xF0-byte camera-shake/tint process (ctor @0x507780). The ctor is
   out of line, so VC5 must assume it can throw: that gives the EH frame and the
   delete-on-throw unwind action for the `new` expression. */
struct PoisonCamCon {
    char _pad[0xf0];
    PoisonCamCon();
};

// 4F9850 NpcManager::ApplyPoison: Adds poison points to an NPC (at most its hit points) and starts the green screen edge for the Avatar.
void __stdcall ApplyPoison(int param_1, int param_2) {
    if (param_2 > 0) {
        int iVar1 = *(int*)(param_1 + 0xc);
        int iVar2 = (int)*(u16*)(iVar1 + 0x34) - *(int*)(param_1 + 0x70);
        if (iVar2 > 0) {
            *(u32*)(iVar1 + 0x48) |= 2;
            if (*(int*)(param_1 + 0x20) == 0 && *(int*)(param_1 + 0x70) == 0) {
                new PoisonCamCon();
            }
            if (iVar2 >= param_2) iVar2 = param_2;
            *(int*)(param_1 + 0x70) += iVar2;
            if (*(int*)(param_1 + 0x74) == 0)
                *(int*)(param_1 + 0x74) = 8000;
        }
    }
}
