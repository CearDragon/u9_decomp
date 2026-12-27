#include "actor/NpcManager_4F6C90.h"
#include "actor/NpcManager_4F8D10.h"

// 4F89E0 NpcManager::ApplyEnvironmentDamage: Applies damage that has no attacker with a weapon: fall, fire, spells on an area, poison.
bool Mgr_4F89E0::ApplyEnvironmentDamage(int tgt, int amount, V3_4F5590 pos, unsigned int flags, int arg7, int att) {
    bool flag = false;
    Ent_4F89E0 *a = att >= 0 ? e[att] : 0;
    Ent_4F89E0 *t = tgt >= 0 ? e[tgt] : 0;
    if (t && t->d->hp.v != 0 && !(t->d->f48 & 0x20)) {
        int kind = t->d->f44;
        if (kind != 0 || g_850228_4F89E0->p->f20 != g_7494d8_4F89E0) {
            if (a) {
                int ak = a->d->f44;
#if U9_VER >= 105
                if (ak && a != t && a->v8c(t)) return false;
#else
                if (ak && a->v8c(t)) return false;
#endif
                if (!ak && kind == 0x38) flag = true;
                if (!ak) a->v1d0();
                t->h.touch();
                if (((ItemRec_4F89E0 *)g_Recs[t->h.v].id)->wa != 0)
                    g_98f324->CallForHelp((AI_Base *)t, (Rec *)a);
            }
            if (a) t->v30(a);
            if (flags & 1) {
                pos = *t->s14->vd8();
                pos.x = (Random_Range(0, 1000) - 500) + pos.x;
                pos.y = (Random_Range(0, 1000) - 500) + pos.y;
            }
            int res = GetSideOfPoint(pos, t);
            float mult = (flags & 4) ? t->f1bc.ApplyMultiplier(arg7) : g_74afb0_4F89E0;
            int dmg = (int)(amount * mult);
            int armor;
            if (t->d->f44 == 0) {
                armor = Avatar_RollArmorDefense(1);
                armor += Avatar_GetShieldDefense_5B6830_2(1);
            } else
                armor = Random_Range(0, t->d->b26);
            if (flags & 4) dmg -= armor;
            if (dmg < 0) dmg = 0;
            if (a != t && ((Mob_43FA10 *)t)->IsInvulnerable()) dmg = 0;
            if (dmg > 0) t->d->hp.Sub((unsigned short)dmg);
            if (t->d->hp.v == 0) {
                t->v08();
                if (a) a->v60();
                for (Ent_4F89E0 *p = f800; p; p = (Ent_4F89E0 *)p->f4)
                    if (t != p) p->v40(t);
            } else {
                if (a) {
                    P16_4F5590 s(pos, 0x42000000);
                    a->v38(s, t, dmg, arg7, 0, 1);
                }
                if (arg7 != 0x100) t->v28(a, res, dmg, 0, 0, 0);
            }
            if (flag) {
                V3_4F5590 v;
                v = *t->s14->vd8();
                V3_4F5590 c;
                c = g_850228_4F89E0->p->GetShortestVector(v, pos);
                c *= -1.0f;
                a->v214(dmg, v + c, 0, 0x100);
            }
            return true;
        }
    }
    return false;
}

/* Area_4F8D10: fun_004f8d10, fun_004f8e70, fun_004f8fb0, fun_004f8fd0, fun_004f9000, fun_004f9020, fun_004f91e0, fun_004f9530, fun_004f95a0, fun_004f9790, fun_004f97b0 (A7b_sonnet) */
// 4F8FB0 NpcManager::IsAvatarWeaponDrawn: Returns whether the Avatar has the weapon in hand.
int Mgr_4F8FB0::IsAvatarWeaponDrawn() { return e[0] && e[0]->v200(); }
// 4F9000 not named: Returns bit 0 of the state flags (+D8) of the Avatar's movement controller.
int Mgr_4F8FB0::f9000() { return e[0] && e[0]->pos && (e[0]->pos->fd8 & 1); }
// 4F8FD0 NpcManager::GetLockedTarget: Returns the object of the locked target, or null.
Obj_4F8D10 *Mgr_4F8FB0::GetLockedTarget() {
    if (cur != -1 && e[cur]) { Obj_4F8D10 *o = e[cur]->h->Find(); if (o && (o->f14 & 0x10)) return o; }
    return 0;
}
// 4F97B0 NpcManager::SendIdleNpcToCombat: Gives one NPC the combat activity if it does not fight yet.
void Mgr_4F8FB0::SendIdleNpcToCombat(int i, short s) {
    Ent_4F8D10 *p = e[i];
    if (p && p->f40 == 0) g_837ba0_4F8D10->SetCombatOverride(i, s);
}
// 4F9790 Sphere::Sphere: Constructor from a center, radius 1.
V4_4F9790::V4_4F9790(V3p_4F8D10 v) : V3_4F8D10((const V3_4F8D10 *)&v) { w = 1.0f; }
// 4F95A0 NpcManager::SendIdleNpcsToCombat: Gives every NPC that does not fight the combat activity.
void Mgr_4F8FB0::SendIdleNpcsToCombat() {
    for (Ent_4F8D10 *n = list; n; n = n->next) {
        Ent_4F8D10 *p = g_Npc_4F8D10[n->id];
        if (p && p->f40 == 0) g_837ba0_4F8D10->SetCombatOverride(n->id, 0);
    }
}
// 4F9530 NpcManager::StartFight: Makes one NPC the enemy of another: sets the fighting flag, the target and the list of enemies.
void Mgr_4F8FB0::StartFight(Ent_4F8D10 *a, Ent_4F8D10 *b) {
    int ia = *(unsigned short *)((char *)a + 10);
    int ib = *(unsigned short *)((char *)b + 10);
    if (ia < 0x200 && ib < 0x200) {
        Ent_4F8D10 *p = e[ia], *q = e[ib];
        if (p && q && (ia != 0 || !(q->h->flagsc4 & 0x2000))) {
            if (!(p->h->flags48 & 0x4000000)) p->h->flags48 |= 0x4000000;
            p->f104 = ib;
            p->sub.Add_5DDE60(ib);
        }
    }
}
// 4F9020 NpcManager::LockTarget: Locks an NPC as target, shows the marker and plays the lock sound.
void Mgr_4F8FB0::LockTarget(int n) {
    if (!on && e[0]) {
        Obj_4F8D10 *o = e[0]->h->Find();
        if (o) o->Play(sReserved0_4F8D10, sCombat0_4F8D10, 0);
    }
    on = 1;
    tick = (int)(g_game_4F8D10->pl->fl170 - 100.0f);
    if (n != cur) {
        if (cur != -1) ShowTargetMarker(0, cur);
        cur = n;
        if (n != -1) ShowTargetMarker(1, n);
    }
}
// 4F91E0 NpcManager::ShowTargetMarker: Creates or moves the marker model over the locked target.
void Mgr_4F8FB0::ShowTargetMarker(char on, int idx) {
    Unused_4F8D10 u;
    if (!on) {
        if (eff) {
            g_game_4F8D10->pl->RemoveModel(eff);
            delete eff;
            eff = 0;
            tgt = 0;
        }
        return;
    }
    if (!e[idx]) return;
    Obj_4F8D10 *o = e[idx]->h->Find();
    tgt = o->GetAppearance();
    if (!o) return;
    eff = g_fx_4F8D10->Appearance_Load(g_rec16_4F8D10->w, 1);
    eff->f170 |= 0x40000;
    if (eff) eff->SetScale(V3_4F8D10(0.5f, 0.5f, 0.5f));
    V3_4F8D10 w(*tgt->GetPosition());
    w.z = tgt->fc8 + w.z - -16.0f;
    eff->SetPosition(&w);
    t102c = g_GetTickCount_4F8D10();
    g_game_4F8D10->pl->AddModel(eff);
}
// 4F8D10 NpcManager::GetSideOfNpc: Returns from which side one NPC is seen by the other: 0 front, 1 back, 2 and 3 the sides; uses the rotation of the attacker.
int __stdcall GetSideOfNpc(Ent_4F8D10 *a, Ent_4F8D10 *b) {
    V3_4F8D10 pa(a->pos->vd8());
    V3_4F8D10 pb(b->pos->vd8());
    int ang1 = (int)(Angle_Normalize_4B3AC0_8((float)atan2(-(pb.x - pa.x), pb.y - pa.y)) * 57.2957763671875f);
#ifdef U9_MODERN
    if (FIXED(FIX_BLOCK_SIDE)) a = b;   // the direction stays attacker to victim, but what counts is where the victim looks (a stored rotation is the heading plus 180 degrees, see GetSideOfPoint)
#endif
    a->slot.AssertValid();
    float yaw, u, v;
    Q_4F8D10 qq;
    g_Recs_4F8D10[a->slot.v].id->GetRotation((float *)&qq);
    qq.GetEuler(&yaw, &u, &v);
    int d = ang1 - (int)(Angle_Normalize_4B3AC0_8(yaw) * 57.2957763671875f);
    while (d >= 180) d -= 360;
    while (d < -180) d += 360;
    if (d > -45 && d < 45) return 0;
    if (d >= 45 && d < 135) return 2;
    if (d <= -45 && d > -135) return 3;
    return 1;
}
// 4F8E70 NpcManager::GetSideOfPoint: Returns on which side of an NPC a point lies: 0 front, 1 back, 2 and 3 the sides.
int __stdcall GetSideOfPoint(float px, float py, float pz, Ent_4F8D10 *a) {
    V3_4F8D10 pa(a->pos->vd8());
    int ang1 = (int)(Angle_Normalize_4B3AC0_8((float)atan2(-(pa.x - px), pa.y - py)) * 57.2957763671875f);
    a->slot.AssertValid();
    float yaw, u, v;
    Q_4F8D10 qq;
    g_Recs_4F8D10[a->slot.v].id->GetRotation((float *)&qq);
    qq.GetEuler(&yaw, &u, &v);
    int d = ang1 - (int)(Angle_Normalize_4B3AC0_8(yaw) * 57.2957763671875f);
    while (d >= 180) d -= 360;
    while (d < -180) d += 360;
    if (d > -45 && d < 45) return 0;
    if (d >= 45 && d < 135) return 2;
    if (d <= -45 && d > -135) return 3;
    return 1;
}
// ---- 4F90C0 4F95E0 (O5a)
struct Q_4F95E0 { char p[16]; float GetYaw(); };
struct P3_4F95E0 { float x, y, z; };
struct Obj_4F95E0 {
    V3p_4F8D10 *GetPosition(P3_4F95E0 *);
    Q_4F95E0 *GetRotation(Q_4F95E0 *);
};
struct Slot_4F95E0 {
    int v;
    Obj_4F95E0 *peek();                     // 0x408BA0
    void AssertValid();                           // 0x4C4E30
    Obj_4F95E0 *obj() { AssertValid(); return (Obj_4F95E0 *)g_Recs_4F8D10[v].id; }
};
inline Ent_4F8D10 *find_4F95E0(Mgr_4F8FB0 *m, V3_4F8D10 *q, Ent_4F8D10 *skip) {
    for (Ent_4F8D10 *n = m->list; n; n = n->next)
        if (n != skip && n->v154(q)) return n;
    return 0;
}
// 4F90C0 NpcManager::ReleaseTarget: Ends the target lock, removes the marker and plays the release sound.
void Mgr_4F8FB0::ReleaseTarget(int play) {
    if (cur != -1) ShowTargetMarker(0, cur);
    if (on && play && e[0]) {
        Obj_4F8D10 *o = e[0]->h->Find();
        if (o) o->Play(sReserved1_4F8D10, sCombat1_4F8D10, 0);
    }
    on = 0;
    cur = -1;
}
// 4F95E0 NpcManager::FindNpcOnPath: Follows a line in steps and returns the first NPC that a ball on it touches.
Ent_4F8D10 *Mgr_4F8FB0::FindNpcOnPath(ElemSlot_4F8D10 s, Ent_4F8D10 *skip, float r, int cnt)
{
    V4_4F9790 q(*((Slot_4F95E0 *)&s)->peek()->GetPosition(&P3_4F95E0()));
    Ent_4F8D10 *n = find_4F95E0(this, &q, skip);
    if (n) return n;
    float a;
    {
        Q_4F95E0 o;
    a = ((Slot_4F95E0 *)&s)->obj()->GetRotation(&o)->GetYaw();
    }
    for (int i = cnt; i > 0; i--) {
        V3_4F8D10 d((float)(sin(a) * r), (float)(cos(a) * r), 0.0f);
        q.m38a0(&d);
        n = find_4F95E0(this, &q, skip);
        if (n) return n;
    }
    return 0;
}

// 4F9340 NpcManager::LockNextTarget: Locks the next enemy by distance if it is visible and near enough, else ends the lock.
void Mgr_4F8FB0::LockNextTarget() {
    Ent_4F8D10 *p = e[0];
    if (!p) return;
    if (!p->v200()) return;
    p->v13c(1, -1.0f);
    if (!p->enemies) { stop(); return; }
    int sorted;
    do {
        Ent_4F8D10 *prev = 0;
        Ent_4F8D10 *a = p->enemies;
        sorted = 1;
        Ent_4F8D10 *b = a->next2;
        while (b) {
            if (a->key > b->key) {
                sorted = 0;
                if (!prev) { a->next2 = b->next2; b->next2 = a; p->enemies = b; }
                else { a->next2 = b->next2; b->next2 = a; prev->next2 = b; }
                Ent_4F8D10 *t = b; b = a; a = t;
            }
            prev = a; a = b; b = b->next2;
        }
    } while (!sorted);
    if (cur == -1) {
        if (!p->v88(p->enemies->id)) return;
        LockTarget(p->enemies->id);
        return;
    }
#ifdef U9_MODERN
    if (FIXED(FIX_NEXT_TARGET)) {   // all enemies after the present one, then from the first; if none fits, the lock stays
        Ent_4F8D10 *c = p->enemies, *q;
        while (c && c->id != cur) c = c->next2;
        for (q = c ? c->next2 : 0; q; q = q->next2)
            if ((float)tick > q->key && p->v88(q->id)) { LockTarget(q->id); return; }
        for (q = p->enemies; q && q != c; q = q->next2)
            if ((float)tick > q->key && p->v88(q->id)) { LockTarget(q->id); return; }
        if (!c) stop();
        return;
    }
#endif
    Ent_4F8D10 *n = p->enemies;
    for (; n; n = n->next2) {
        if (n->id == cur) {
            n = n->next2;
            if (!n) break;
            if ((float)tick > n->key && p->v88(n->id)) { LockTarget(n->id); return; }
        }
    }
    if (n) LockTarget(p->enemies->id); else stop();
}
