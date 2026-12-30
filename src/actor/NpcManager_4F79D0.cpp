#include "actor/NpcManager_4F79D0.h"

/* Anon_4F79D0: 4F79D0, 4F9BE0, 4F9FD0, 4FA110, 4FA350, 4FA7C0 (O6l) */
// 4F79D0 NpcManager::ApplyMeleeDamage: Works out and applies the damage of a weapon hit: weapon dice, strength, armor, shield, block, critical, specials and death.
bool Anon_4F79D0::ApplyMeleeDamage(P16_O6l p, Ent_O6l *atk, Ent_O6l *vic, ElemSlot_O6l s, int kind) {
    ElemSlot_O6l old;
    char keep = 1;
    char push = 0;
    int kv = vic->h->f44;
    if (kv == 0 && g_av_O6l->cc->f20 == g_7494d8_O6l) return false;
    int ka = atk->h->f44;
#if U9_VER >= 105
    if (ka != 0 && atk != vic && atk->v8c(vic)) return false;
#else
    if (ka != 0 && atk->v8c(vic)) return false;
#endif
    if (ka == 0 && kv == 0x38) push = 1;
    if (ka == 0) atk->v1d0();
    WeaponRecord w;
    WeaponTable_CopyRecord(s.obj()->wa, &w);
    WeaponClassRecord c;
    WeaponClass_GetRecord(w.weaponClass, &c);
    int special = AttackMode_GetSpecial_5B6740(s.obj()->wa, kind);
    unsigned dmg;
    unsigned pr = atk->slot.getprop(0x76);
    if (pr) dmg = Random_Range(pr & 0xffff, pr >> 16);
    else dmg = WeaponTable_RandomDamage(s.obj()->wa);
    bool crit = dmg == w.maxDamage;
    if (w.weaponClass == 5) w.weaponClass = 1;
    float m = vic->m17c.Get(w.weaponClass, kind);
    unsigned flags = AttackMode_GetFlags(s.obj()->wa, kind);
    int net = (int)(vic->m1bc.ApplyMultiplier(flags) * m * dmg);
    if (ka == 0) net += atk->v1f0();
    if (atk->h->fc4 & 0x400) net = (int)(net * 1.1f);
    int def;
    if (vic->h->f44 == 0) {
        def = Avatar_RollArmorDefense(1);
        def += Avatar_GetShieldDefense(1);
    } else {
        unsigned q = vic->slot.getprop(0x77);
        if (q) def = Random_Range(q & 0xffff, q >> 16);
        else def = Random_Range(0, vic->h->b26);
    }
    int raw = net;
    net -= def;
    int front = GetSideOfNpc(atk, vic);
    if (vic->v1c(w.weaponClass, kind, front)) {
        vic->v2c(atk, front, net);
        atk->v3c(p, vic, flags);
        vic->v28(atk, front, 0, false, 6, 1);
        return false;
    }
    if (atk != vic && vic->IsInvulnerable()) net = 0;
    ElemSlot_O6l t2;
    switch (special) {
    case 14:
        if (net > 0) vic->h->hp3a.SubtractHP(net);
        net = 0;
        break;
    case 4:
        ApplyPoison(vic, Random_Range(0, net));
        break;
    case 16:
        Effect_SpawnAtPoint(0xe, 0, p, 2.0f, 3.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
        break;
    case 17:
        if (Random_Range(0, 4) == 0) g_spells_O6l->CastSpell(atk->slot, 0x14, vic->slot, 1, -1, 0);
        break;
    case 15:
        if (Random_Range(0, 4) == 0) g_spells_O6l->CastSpell(atk->slot, 0x11, vic->slot, 1, -1, 0);
        break;
    case 13:
        if (vic->h->fc4 & 0x200) net += 10;
        break;
    case 12:
        Effect_SpawnAtPoint(0xf, 0, p, 3.0f, 7.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
        Effect_SpawnAtPoint(0x1e, 0, p, 3.0f, (float)Random_Range(5, 7), 20.0f, 3.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
        break;
    case 18: {
        V3_O6l q(&s.obj()->GetPosition());
        s.Destroy();
        Pt3_O6l ip(&q);
        s = Object_CreateAt(0x12b8, ip, 0);
        atk->h->Equip(1, &s, &old);
        atk->v180(0x12);
        keep = 0;
        break;
    }
    }
    if (net > 0) vic->h->hp34.SubtractHP(net);
    if (vic->slot.obj()->wa != 0) g_npc_O6l->CallForHelp(vic, atk);
    if (vic->h->hp34.v == 0) {
        vic->v20();
        atk->v38(p, vic, net, flags, vic->f45, keep);
        atk->v60();
        for (Ent_O6l *n = list; n; n = n->next)
            if (vic != n) n->v40(vic);
    } else {
        atk->v38(p, vic, net, flags, vic->f45, keep);
        vic->v28(atk, front, net, crit, special, 1);
    }
    if (push) {
        V3_O6l a, b;
        a = *vic->pos->vd8();
        b = g_av_O6l->cc->GetShortestVector(&a, &p);
        b.Scale(-1.0f);
        if (net == 0) net = raw;
        atk->v214(net, a + b, 0, 0x100);
    }
    return true;
}
// 4F9BE0 NpcManager::WeaponHit: Tests a weapon swing: ball at the weapon, walls, NPCs in the ball not hit yet; applies damage and area damage.
bool Anon_4F79D0::WeaponHit(Ent_O6l *a, ElemSlot_O6l s, int kind) {
    ElemSlot_O6l t;
    WeaponRecord w;
    WeaponTable_CopyRecord(s.obj()->wa, &w);
    WeaponClassRecord c;
    WeaponClass_GetRecord(w.weaponClass, &c);
    t.set(Npc_GetObject_4F1DE0_5(a->id));
    Inner_O6l *in = t.obj()->GetAppearance();
    int k = EquipSlot_GetBone_5B6120_4(c.equipSlot);
    Flg_O6l *fl = in->FindElement(k, 0, 0);
    V3_O6l v(0.0f, 0.0f, 1.0f);
    v.Scale(w.reach);
    v = fl->m.TransformPoint(&v);
    P16_O6l p(v, a->pos->vb8() * w.radius);
    if (a->h->f44 == 0x29) p.w += p.w;
#ifdef U9_MODERN
    if (g_98f328_O6l || !FIXED(FIX_BLOW_SAVE))      // UR-170: after a load the list of marks is made only by the first Update, and a blow can land before it
#endif
    g_98f328_O6l->AddSphere(*(P16i_O6l *)&p);
    char hit;
    char r = HitsWall(a, p, &hit);
    Damage_Area(p, (int)p.w, Random_Range(w.minDamage, w.maxDamage), AttackMode_GetFlags(w.type, kind), a->slot, 1, 1);
    List_O6l l;
    FindNpcsInSphere(a, p, &l);
    if (!l.empty()) {
        NodeB_O6l *n = 0;
        while (l.ok(n = l.next(n))) {
            a->h->GetEquippedItem(c.equipSlot, &s);
            if (n->e->id == 0x132 && s.obj()->wa != 0x1461) continue;
            ApplyMeleeDamage(p, a, n->e, s, kind);
        }
        return true;
    }
    if (r && hit && a->h->f44 == 0) a->v180(0xd);
    return false;
}
// 4F9FD0 NpcManager::TestNaturalAttackReach: Tests without damage whether a natural attack would reach an NPC.
bool Anon_4F79D0::TestNaturalAttackReach(Ent_O6l *a, int idx) {
    Inner_O6l *in = Npc_GetObject(a->id)->GetAppearance();
    int k = NaturalAttack_GetBone_440C50(idx);
    Flg_O6l *fl = in->FindElement(k, 0, 0);
    NaturalAttackRecord row;
    NaturalAttack_CopyRow(idx, &row);
    V3_O6l v(0.0f, 0.0f, 1.0f);
    v.Scale(row.reach);
    v = fl->m.TransformPoint(&v);
    P16_O6l p(v, a->pos->vb8() * row.radius);
    List_O6l l;
    FindNpcsInSphere(a, p, &l);
    if (!l.empty()) return true;
    return false;
}
// 4FA110 NpcManager::NaturalAttackHit: Tests a natural attack with a ball at a bone and applies the damage to every NPC in it.
bool Anon_4F79D0::NaturalAttackHit(Ent_O6l *a, int idx) {
    Inner_O6l *in = Npc_GetObject(a->id)->GetAppearance();
    int k = NaturalAttack_GetBone_440C50(idx);
    Flg_O6l *fl = in->FindElement(k, 0, 0);
    NaturalAttackRecord row;
    NaturalAttack_CopyRow(idx, &row);
    V3_O6l v(0.0f, 0.0f, 1.0f);
    v.Scale(row.reach);
    v = fl->m.TransformPoint(&v);
    P16_O6l p(v, a->pos->vb8() * row.radius);
#ifdef U9_MODERN
    if (g_98f328_O6l || !FIXED(FIX_BLOW_SAVE))      // UR-170: after a load the list of marks is made only by the first Update, and a blow can land before it
#endif
    g_98f328_O6l->AddSphere(*(P16i_O6l *)&p);
    Damage_Area(p, (int)p.w, Random_Range(row.min, row.max), row.damageFlags, a->slot, 1, 1);
    List_O6l l;
    FindNpcsInSphere(a, p, &l);
    if (!l.empty()) {
        NodeB_O6l *n = 0;
            while (l.ok(n = l.next(n))) {
            if (n->e->id != 0x132) ApplyNaturalDamage(p, a, n->e, idx, row);
        }
        return true;
    }
    return false;
}
// 4FA350 NpcManager::ArrowHit: Handles an arrow that strikes: damage to the NPC, fire or magic burst, or the arrow stays stuck for 9 seconds.
bool Anon_4F79D0::ArrowHit(Ent_O6l *a, ElemSlot_O6l s, unsigned short type, int mode) {
    WeaponRecord w;
    if (!WeaponTable_CopyRecord(type, &w)) return false;
    if (!s.live()) return false;
    Inner_O6l *o = s.obj()->GetAppearance();
    P16_O6l p(*o->GetPosition(), w.radius);
#ifdef U9_MODERN
    if (g_98f328_O6l || !FIXED(FIX_BLOW_SAVE))      // UR-170: after a load the list of marks is made only by the first Update, and a blow can land before it
#endif
    g_98f328_O6l->AddSphere(*(P16i_O6l *)&p);
    List_O6l l;
    FindNpcsInSphere(a, p, &l);
    if (!l.empty()) {
        NodeB_O6l *n = 0;
        while (l.ok(n = l.next(n))) {
            if (n->e->id == 0x132) continue;
            if (mode == 0) {
                int d = ApplyBowDamage(p, a, n->e, w);
                if (s.obj()->GetAppearance()->f174) {
                    V3_O6l z(0, 0, 0);
                    int r = n->e->h->StickObjectInBody(s.GetNoTouch(), d, z);
                    if (r) n->e->v14c(r, 9000);
                }
            } else if (mode == 1) {
                ApplyEnvironmentDamage(n->e->id, 0x1e, p, 0, 0x42, a->h->GetNumber());
            } else if (mode == 2) {
                ApplyEnvironmentDamage(n->e->id, 0x2d, p, 0, 0xf2, a->h->GetNumber());
            }
        }
        return true;
    }
    return false;
}
// 4FA7C0 NpcManager::FindNpcsInSphere: Makes a list of the living NPCs that a ball touches, without the attacker and the ones in conversation.
void Anon_4F79D0::FindNpcsInSphere(Ent_O6l *skip, P16_O6l p, List_O6l *out) {
    for (Ent_O6l *n = list; n; n = n->next) {
        if (n == skip) continue;
        if (n->h->b48 & 0x20) continue;
        if (n->h->IsInConversation()) continue;
        if (skip->s128.Contains_5DDF00(n->id)) continue;
        Inner_O6l *o = n->h->GetObject_4F1D90()->GetAppearance();
        if (!o) continue;
        V3_O6l c;
        c = *o->GetPosition();
        float cz = c.z;
        float hi;
        if (o->fc8 < 50.0f) hi = c.z - -50.0f; else hi = c.z + o->fc8;
        float rad = n->v90();
        if (!(p.z - p.w <= hi)) continue;
        if (cz > p.z + p.w) continue;
        V3_O6l a(c);
        V3_O6l b(p);
        a.z = 0;
        b.z = 0;
        V3_O6l d = a - b;
        if (!(d.GetLength() - rad <= p.w)) continue;
        skip->s128.Add_5DDE60(n->id);
        out->PushBack(new Node_O6l(n));
    }
}

/* NPC manager: 4F82F0, 4F86B0, 4FA670 (O7h) */
// 4F82F0 NpcManager::ApplyNaturalDamage: Works out and applies the damage of a natural attack (claws, bite) from its table row.
bool Anon_4F79D0::ApplyNaturalDamage(P16_O6l p, Ent_O6l *atk, Ent_O6l *vic, int idx, NaturalAttackRecord r) {
    char push = 0;
    int kv = vic->h->f44;
    if (kv == 0 && g_av_O6l->cc->f20 == g_7494d8_O6l) return false;
    int ka = atk->h->f44;
#if U9_VER >= 105
    if (ka != 0 && atk != vic && atk->v8c(vic)) return false;
#else
    if (ka != 0 && atk->v8c(vic)) return false;
#endif
    if (ka == 0 && kv == 0x38) push = 1;
    if (ka == 0) atk->v1d0();
    unsigned dmg;
    unsigned pr = atk->slot.getprop(0x76);
    if (pr) dmg = Random_Range(pr & 0xffff, pr >> 16);
    else {
        dmg = Random_Range(r.min, r.max);
        switch (r.special) {
        case 3:
            r.special = 11;
            dmg = (atk->h->f28 + 1) * 4;
            break;
        case 2:
            r.special = 6;
            dmg = (atk->h->f28 + 1) * 3;
            break;
        case 1:
            dmg = (atk->h->f28 + 1) * 2;
            break;
        }
    }
    float m = vic->m1bc.ApplyMultiplier(r.damageFlags);
    int net = (int)(dmg * m);
    bool crit = net == r.max;
    if (ka == 0) net += atk->v1f0();
    if (atk->h->fc4 & 0x400) net = (int)(net * 1.1f);
    int def;
    if (vic->h->f44 == 0) {
        def = Avatar_RollArmorDefense(1);
        def += Avatar_GetShieldDefense(1);
    } else {
        unsigned q = vic->slot.getprop(0x77);
        if (q) def = Random_Range(q & 0xffff, q >> 16);
        else def = Random_Range(0, vic->h->b26);
    }
    int raw = net;
    net -= def;
    int front = GetSideOfNpc(atk, vic);
    if (vic->v18(idx, front)) {
        vic->v2c(atk, front, net);
        atk->v3c(p, vic, r.damageFlags);
        vic->v28(atk, front, 0, false, 6, 1);
        return false;
    }
    if (atk != vic && vic->IsInvulnerable()) net = 0;
    switch (r.special) {
    case 14:
        if (net > 0) vic->h->hp3a.SubtractHP(net);
        net = 0;
        break;
    case 4:
        ApplyPoison(vic, Random_Range(0, net));
        break;
    }
    if (net > 0) vic->h->hp34.SubtractHP(net);
    if (vic->slot.obj()->wa != 0) g_npc_O6l->CallForHelp(vic, atk);
    if (vic->h->hp34.v == 0) {
        vic->v20();
        atk->v60();
        for (Ent_O6l *n = list; n; n = n->next)
            if (vic != n) n->v40(vic);
    } else {
        atk->v38(p, vic, net, r.damageFlags, 0, 1);
        vic->v28(atk, front, net, crit, r.special, 1);
    }
    if (push) {
        V3_O6l a, b;
        a = *vic->pos->vd8();
        b = g_av_O6l->cc->GetShortestVector(&a, &p);
        b.Scale(-1.0f);
        if (net == 0) net = raw;
        atk->v214(net, a + b, 0, 0x100);
    }
    return true;
}
// 4F86B0 NpcManager::ApplyBowDamage: Works out and applies the damage of an arrow.
int Anon_4F79D0::ApplyBowDamage(P16_O6l p, Ent_O6l *atk, Ent_O6l *vic, WeaponRecord w) {
    char push = 0;
    int kv = vic->h->f44;
    if (kv == 0 && g_av_O6l->cc->f20 == g_7494d8_O6l) return 1;
    int ka = atk->h->f44;
#if U9_VER >= 105
    if (ka != 0 && atk != vic && atk->v8c(vic)) return 1;
#else
    if (ka != 0 && atk->v8c(vic)) return 1;
#endif
    if (ka == 0 && kv == 0x38) push = 1;
    if (ka == 0) atk->v1d0();
    unsigned dmg;
    unsigned pr = atk->slot.getprop(0x76);
    if (pr) dmg = Random_Range(pr & 0xffff, pr >> 16);
    else dmg = WeaponTable_RandomDamage(w.type);
    int special = AttackMode_GetSpecial_5B6740(w.type, 0);
    bool crit = dmg == w.maxDamage;
    unsigned flags = AttackMode_GetFlags(w.type, 0);
    float m = vic->m1bc.ApplyMultiplier(flags);
    int net = (int)(dmg * m);
    int def;
    if (vic->h->f44 == 0) {
        def = Avatar_RollArmorDefense(1);
        def += Avatar_GetShieldDefense(1);
    } else {
        unsigned q = vic->slot.getprop(0x77);
        if (q) def = Random_Range(q & 0xffff, q >> 16);
        else def = Random_Range(0, vic->h->b26);
    }
    int raw = net;
    net -= def;
    if (atk != vic && vic->IsInvulnerable()) net = 0;
    switch (special) {
    case 14:
        if (net > 0) vic->h->hp3a.SubtractHP(net);
        net = 0;
        break;
    case 4:
        ApplyPoison(vic, Random_Range(0, net));
        break;
    }
    int front = GetSideOfNpc(atk, vic);
    if (net > 0) vic->h->hp34.SubtractHP(net);
    if (vic->slot.obj()->wa != 0) g_npc_O6l->CallForHelp(vic, atk);
    if (vic->h->hp34.v == 0) {
        vic->v20();
        atk->v60();
        for (Ent_O6l *n = list; n; n = n->next)
            if (vic != n) n->v40(vic);
    } else {
        atk->v38(p, vic, net, flags, 0, 1);
        vic->v28(atk, front, net, crit, 0, 1);
    }
    if (push) {
        V3_O6l a, b;
        a = *vic->pos->vd8();
        b = g_av_O6l->cc->GetShortestVector(&a, &p);
        b.Scale(-1.0f);
        if (net == 0) net = raw;
        atk->v214(net, a + b, 0, 0x100);
    }
    switch (front) {
    case 2: return 3;
    case 3: return 2;
    case 0:
    case 1:
        return 1;
    }
    return 1;
}
// 4FA670 NpcManager::HitsWall: Sweeps the strike ball from the attacker and returns whether something solid is in the way.
char Anon_4F79D0::HitsWall(Ent_O6l *a, P16_O6l p, char *out) {
    char r = 0;
    *out = 0;
    Big_O6l *b = a->slot.GetCollisionBody();
#ifdef U9_MODERN
    if (FIXED(FIX_LOST_STRIKE) && !b) return 0;   // UR-167: the attacker has no body while the map changes; nothing is in the way then
#endif
    V3_O6l from, to, hit;
    from = &a->slot.obj()->GetPosition();
    to = p;
    from.z = to.z;
    if (b->CastSphere(&hit, &from, &to, p.w, 0) != 1.0f) r = 1;
    if (r) {
        ElemSlot_O6l s;
        s = *b->f11c;
        if (s.live()) {
            unsigned short t = s.obj()->wa;
            if (t != 0xbb4 && t != 0x151a && t != 0x541 && t != 0x1519) *out = 1;
        }
    }
    return r;
}
