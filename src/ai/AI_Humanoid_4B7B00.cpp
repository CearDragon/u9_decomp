#include "ai/ver_ai.h"
#include "ai/AI_Humanoid_4B8720.h"
#include "ai/AI_Humanoid_7483E8_2.h"

// Loads an object (version <= 3): base check, scalars, then looks up an item slot through the weapon class record.
struct Vec3_io { float x, y, z; };
struct Sub_io {
    int v;
    int Save(int f);   // 0x4C5510
    int Load(int f);   // 0x4C5530
};
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Slot_4B7B00 { int v; Slot_4B7B00() { v = 0; } ~Slot_4B7B00() { Release(v); } void Release(int); void AssertValid(); };
struct Holder_4B7B00 { char _0[0xa8]; int m_a8; void GetEquippedItem(int, Slot_4B7B00 *); };
struct WeaponClassRecord { unsigned field0; unsigned field1; int equipSlot; unsigned field3; };
struct Item65Record;
struct EvItem_4B7B00 { char _0[0xa]; unsigned short type; };
struct Rec_4B7B00 { int a; int b; EvItem_4B7B00 *id; };
extern Rec_4B7B00 *g_Recs;
bool __fastcall WeaponClass_GetRecord(int, WeaponClassRecord *);
bool __fastcall WeaponTrailTable_CopyRecord(unsigned short, Item65Record *);
struct Io_4B7B00 {
    char _0[0xc];
    Holder_4B7B00* m_c;
    char _10[0x24];
    int m_34;
    char _38[0x1e0];
    Item65Record* m_218;
    char _21c[0x4];
    int m_220;
    int m_224;
    int m_228;
    char _22c[0x4];
    int m_230;
    char _234[0x4];
    int m_238;
    int Load_43C760(int f);
    int Load(int f);
};
//MEM int Load_43C760(int f);
// 4B7B00 AI_Humanoid::Load: Loads the AI_Base part and the humanoid fields (versions up to 3) and looks up the trail parameters of the carried weapon again; returns the version or 0.
int Io_4B7B00::Load(int f)
{
    int v;
    if (Load_43C760(f)) {
        g_AD126C->Read(&v, 4, 1, f);
        if (v <= 3) {
            g_AD126C->Read(&m_220, 4, 1, f);
            g_AD126C->Read(&m_224, 4, 1, f);
            g_AD126C->Read(&m_230, 4, 1, f);
            g_AD126C->Read(&m_34, 4, 1, f);
            g_AD126C->Read(&m_228, 4, 1, f);
            if (v > 2) g_AD126C->Read(&m_238, 4, 1, f);
            if (m_c->m_a8) {
                Slot_4B7B00 s;
                WeaponClassRecord r;
                WeaponClass_GetRecord(m_c->m_a8, &r);
                m_c->GetEquippedItem(r.field3, &s);
                if (!(s.v && g_Recs[s.v].id)) m_c->GetEquippedItem(r.equipSlot, &s);
                if (s.v && g_Recs[s.v].id) {
                    s.AssertValid();
                    WeaponTrailTable_CopyRecord(g_Recs[s.v].id->type, m_218);
                }
            }
            return v;
        }
    }
    return 0;
}

// 4B8720 AI_Humanoid::DrawWeapon: Starts the draw animation of the current weapon class at the given speed (state 6), unless the weapon is not in its sheath slot.
void AI_Humanoid_4B8720::DrawWeapon(float f) {
    EvReq_4B8720 r;
    WeaponClassRecord_4B8720 rec;
    if (m_0c->m_44 == 0) m_230 = 0.785398185f; else { float t = m_14->m_1f4; m_230 = t; }
    m_14->m_1f4 = 0.0f;
    int e = m_0c->m_a8;
    WeaponClass_GetRecord_4B8720(e, &rec);
    if (e != 0 && m_0c->IsEquipSlotEmpty(rec.field3)) {
        if (m_220 == 6) m_220 = 0;
    } else {
        m_14->v1d8(e);
        r.id = rec.field0;
        r.info.m_c = 13;
        r.info.m_18 = 15;
        r.f10 = f;
        Anim_GetBodyPartMask(r.id, &r.info);
        if (r.info.flags & 2) { m_14->v100(); m_14->v138(0); }
        m_34 = r.id;
        m_220 = 6;
        m_224 = 0;
        m_10->TransitionToAnimation(&r);
    }
    m_14->v1e4(1);
}

// 4B8840 AI_Humanoid::SheatheWeapon: Starts the sheathe animation of the current weapon class (state 7); a drawn arrow goes back to the quiver first.
void AI_Humanoid_4B8720::SheatheWeapon(float f) {
    EvReq_4B8720 r;
    WeaponClassRecord_4B8720 rec;
    if (m_0c->m_44 == 0) m_14->m_1f4 = 0.785398185f; else { float t = m_230; m_14->m_1f4 = t; }
    int e = m_0c->m_a8;
    WeaponClass_GetRecord_4B8720(e, &rec);
    if (e == 4) {
        ElemSlot_4B8720 s;
        m_0c->Unequip_4F0B30(1, &s, 1);
        if (s.v != 0 && g_Recs_4B8720[s.v].id != 0) v194(&s);
    }
    if (e != 0 && m_0c->IsEquipSlotEmpty(rec.equipSlot)) {
        if (m_220 == 7) m_220 = 0;
    } else {
        m_14->v1d8(-1);
        r.id = rec.field1;
        r.info.m_c = 13;
        r.info.m_18 = 15;
        r.f10 = f;
        Anim_GetBodyPartMask(r.id, &r.info);
        if (r.info.flags & 2) { m_14->v100(); m_14->v138(0); }
        m_34 = r.id;
        m_220 = 7;
        m_224 = 0;
        m_10->TransitionToAnimation(&r);
    }
    if (m_20 != 0) m_14->v1e4(0);
}

// 4B8CF0 AI_Humanoid::BlocksWeaponAttack: While blocking a blockable weapon attack, rolls (shield min + max) / 2 percent; returns 1 if the attack is blocked.
char AI_Humanoid_4B8720::BlocksWeaponAttack_4B8CF0(int a, int b, int c) {
    ElemSlot_4B8720 s;
    if (BlocksWeaponAttack(a, b, c)) {
        WeaponClassRecord_4B8720 rec;
        WeaponClass_GetRecord_4B8720(5, &rec);
        m_0c->GetEquippedItem(rec.equipSlot, &s);
        if (s.v != 0 && g_Recs_4B8720[s.v].idv != 0) {
            WeaponRecord_4B8720 wr;
            s.AssertValid();
            WeaponTable_CopyRecord_4B8720(g_Recs_4B8720[s.v].id->w0a, &wr);
            int t = (int)(((float)wr.c + (float)wr.d) * g_f7485c0_4B8720);
            if (Random_Range_4B8720(0, 100) < t) return 1;
        }
    }
    return 0;
}

// 4B8E30 AI_Humanoid::BlocksNaturalAttack: While blocking a blockable natural attack, rolls (shield min + max) / 2 percent; returns 1 if the attack is blocked.
char AI_Humanoid_4B8720::BlocksNaturalAttack_4B8E30(int a, int b) {
    ElemSlot_4B8720 s;
    if (BlocksNaturalAttack(a, b)) {
        WeaponClassRecord_4B8720 rec;
        WeaponClass_GetRecord_4B8720(5, &rec);
        m_0c->GetEquippedItem(rec.equipSlot, &s);
        if (s.v != 0 && g_Recs_4B8720[s.v].idv != 0) {
            WeaponRecord_4B8720 wr;
            s.AssertValid();
            WeaponTable_CopyRecord_4B8720(g_Recs_4B8720[s.v].id->w0a, &wr);
            int t = (int)(((float)wr.c + (float)wr.d) * g_f7485c4_4B8720);
            if (Random_Range_4B8720(0, 100) < t) return 1;
        }
    }
    return 0;
}

// 4B9000 AI_Humanoid::PlayAttackVoice: Plays voice sound 0 of the NPC, used when it attacks.
void AI_Humanoid_4B8720::PlayAttackVoice() { PlaySound_43FD30_2(0); }

// 4B9010 AI_Humanoid::PlayWeaponSound: Plays a sound of the equipped weapon (or "Combat Sounds - Fisticuffs"); -1 means the swing sound of the attack mode.
void AI_Humanoid_4B8720::PlayWeaponSound(int p) {
    ElemSlot_4B8720 s;
    s.Release(0);
    s.v = 0;
    int e = m_0c->m_a8;
    WeaponClassRecord_4B8720 rec;
    if (e != 0) {
        WeaponClass_GetRecord_4B8720(e, &rec);
        m_0c->GetEquippedItem(rec.equipSlot, &s);
    } else {
        s.set((int)m_0c->GetObject_4F1D90());
    }
    EvItem_4B8720 *o;
    if (s.v == 0) goto bail;
    o = g_Recs_4B8720[s.v].id;
    if (o == 0) { bail: return; }
    if (p == -1) {
        switch (m_38) {
        case 0: *(unsigned char *)&p = g_84e548_4B8720[2]; break;
        case 1: *(unsigned char *)&p = g_84e548_4B8720[3]; break;
        case 2: *(unsigned char *)&p = g_84e548_4B8720[4]; break;
        case 3: *(unsigned char *)&p = g_84e548_4B8720[5]; break;
        }
    } else *(unsigned char *)&p = g_84e548_4B8720[p];
    if (m_0c->m_a8 != 0) {
        g_Snd_4B8720->PlayObjectSound(s, p, 0);
    } else {
        Itm_4B8720 it;
        g_Rd_4B8720->FindByName(g_str788904_4B8720, &it);
        g_Snd_4B8720->PlayTemplateOnObject(s, it.v, p, 0);
    }
}

// 4B91C0 AI_Humanoid::StartWeaponTrail: Creates the trail (ribbon) effect at the weapon with the parameters of its type and links it into the scene.
void AI_Humanoid_4B8720::StartWeaponTrail() {
    if (m_218 != 0) {
        if (m_214 != 0) v1c4();
        WeaponClassRecord_4B8720 rec;
        WeaponClass_GetRecord_4B8720(m_0c->m_a8, &rec);
        if (!m_0c->IsEquipSlotEmpty(rec.equipSlot)) {
            Inner_4B8720 *in = m_0c->GetObject_4F1D90()->GetAppearance();
            Flg_4B8720 *f = in->FindElement(0x7fffffff, 0, m_0c->m_8c[rec.equipSlot]);
            if (f != 0) {
                ElemSlot_4B8720 s;
                s.set((int)m_0c->GetObject_4F1D90());
                m_214 = new ObjA_4B8720(m_218);
                if (m_214->v4(s, f)) g_Ev850228_4B8720->m_bc->AddWeaponEffect(m_214);
                else { delete m_214; m_214 = 0; }
            }
        }
    }
}

// 4B9370 AI_Humanoid::StartBloodTrail: Creates the dark red trail effect at a weapon that has just hit.
void AI_Humanoid_4B8720::StartBloodTrail() {
    if (m_218 != 0) {
        if (m_21c != 0) v1cc();
        WeaponClassRecord_4B8720 rec;
        WeaponClass_GetRecord_4B8720(m_0c->m_a8, &rec);
        if (!m_0c->IsEquipSlotEmpty(rec.equipSlot)) {
            Inner_4B8720 *in = m_0c->GetObject_4F1D90()->GetAppearance();
            Flg_4B8720 *f = in->FindElement(0x7fffffff, 0, m_0c->m_8c[rec.equipSlot]);
            if (f != 0) {
                ElemSlot_4B8720 s;
                s.set((int)m_0c->GetObject_4F1D90());
                m_21c = new ObjB_4B8720;
                if (m_21c->v4(s, f)) g_Ev850228_4B8720->m_bc->AddWeaponEffect(m_21c);
                else { delete m_21c; m_21c = 0; }
            }
        }
    }
}

/* AI_Humanoid (O8c): 4B9520 4BA080 4BA650 4BA7C0 4BA9E0 4BAD10, original order; 4BA080 must not be the first function */
// ---- 4B9520 ----
// 4B9520 AI_Humanoid::ShootArrow: Fires the arrow in the right hand at a point: one, three spread arrows (mode 1), a flame arrow for one oil flask (mode 2) or a mana arrow for mana (mode 3).
void AI_Humanoid_O8c::ShootArrow(V3_O8c pos)
{
    ElemSlot_O8c w, x;
    Q_O8c q;
    int mode = 0;
    m_0c->GetEquippedItem(1, &x);
    m_0c->GetEquippedItem(0, &w);
    if (x.v == 0 || g_Recs_O8c[x.v].id == 0 || w.v == 0 || g_Recs_O8c[w.v].id == 0) return;
    WRec_O8c wr;
    w.AssertValid();
    WeaponTable_CopyRecord_5B6170(g_Recs_O8c[w.v].id->w0a, &wr);
    Inner_O8c *in = m_0c->GetObject_4F1D90()->GetAppearance();
    in->UpdatePose(0, 0);
    int j = EquipSlot_GetBone_5B6120_5(1);
    V3_O8c p1(in->FindElement(j, 0, 0)->GetWorldPosition());
    q.MultiplyBy(in->GetRotation());
    x.set(x.Get()->RemoveFromContainerTo(1, P3i_O8c(&p1.x), 1));
    if (m_38 == 2) {
        ElemSlot_O8c a;
        m_18.AssertValid();
        a.set(g_Recs_O8c[m_18.v].id->FindContainedType(0x68c));
#if U9_VER >= 105   // 1.03 knows only this one kind of torch
        if (a.v == 0 || g_Recs_O8c[a.v].id == 0) {
            m_18.AssertValid();
            a.set(g_Recs_O8c[m_18.v].id->FindContainedType(0x3c8));
        }
        if (a.v == 0 || g_Recs_O8c[a.v].id == 0) {
            m_18.AssertValid();
            a.set(g_Recs_O8c[m_18.v].id->FindContainedType(0x68d));
        }
#endif
        if (a.v != 0 && g_Recs_O8c[a.v].id != 0) {
            ElemSlot_O8c b;
            x.AssertValid();
            b = Object_CreateAt(0x1637, g_Recs_O8c[x.v].id->GetPosition(), 0);
            x.Destroy();
            x = b;
            mode = 1;
            x.AssertValid();
            g_Recs_O8c[x.v].id->GetAppearance();
            Effect_SpawnOnObject(0x3f0, 0, x, 3.0f, 10.0f, 10.0f, 0, 4.0f, -0.9f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
            x.AssertValid();
            g_Recs_O8c[x.v].id->PlaySoundByName(g_788928_O8c, g_788920_O8c, 0);
            char fl = 0;
            a.AssertValid();
            if (g_Recs_O8c[a.v].id->f14 & 0x200) fl = 1;
            a.Destroy();
            if (fl) g_ObjMgr_O8c->GetRoot()->RefreshContainerGumps();
        } else {
            x.AssertValid();
            g_Recs_O8c[x.v].id->PlaySoundByName(g_788940_O8c, g_788938_O8c, 0);
            m_38 = 0;
        }
    } else if (m_38 == 3) {
        w.AssertValid();
        unsigned char n;
        if (g_Recs_O8c[w.v].id->w0a == 0x1639) n = 10; else n = 20;
        if (g_SpellMgr_O8c->SpendMana(n, m_18) != 0) {
            ElemSlot_O8c b;
            x.AssertValid();
            b = Object_CreateAt(0x1636, g_Recs_O8c[x.v].id->GetPosition(), 0);
            x.Destroy();
            x = b;
            mode = 2;
            Object_AttachModelAtMarker(0x11d2, x);
            x.AssertValid();
            g_Recs_O8c[x.v].id->GetAppearance();
            Effect_SpawnOnObject(0x3f0, 0, x, 2.0f, 10.0f, 10.0f, 0, 4.0f, 0.9f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
            x.AssertValid();
            g_Recs_O8c[x.v].id->PlaySoundByName(g_788958_O8c, g_788950_O8c, 0);
        } else {
            x.AssertValid();
            g_Recs_O8c[x.v].id->PlaySoundByName(g_788970_O8c, g_788968_O8c, 0);
            m_38 = 0;
        }
    }
    w.AssertValid();
    if (g_Recs_O8c[w.v].id->w0a == 0x1627) {
        if (m_0c->w34 > 2)
            g_NpcMgr_O8c->ApplyEnvironmentDamage(m_18.Get()->Object_GetType(), 2, *m_1c->GetPosition(), 0, 0x100, -1);
        P3i_O8c c(g_850228_O8c->mc0->m10->pc4);
        v104(&c, 1.0f);
    }
    ElemSlot_O8c own;
    own.set((int)m_0c->GetObject_4F1D90());
    V3_O8c d;
    d = pos.sub(p1);
    d.nz();
    float t = (float)(m_0c->m_28 + 1) * 1000.0f;
    float r;
    if (t < wr.e) r = t; else r = wr.e;
    d.Scale(r);
    pos = p1.Plus(d);
    V3_O8c e(0.0f, 0.0f, 0.0f);
    x.AssertValid();
    V3_O8c p3 = g_Recs_O8c[x.v].id->GetPosition();
    x.AssertValid();
    QR_O8c q3 = g_Recs_O8c[x.v].id->GetRotation();
    int n = 1;
    if (m_38 == 1) n = 3;
    while (n--) {
        if (x.v == 0 || g_Recs_O8c[x.v].id == 0) break;
        x.MoveToRotated(&p3, &q3, 0);
        x.AssertValid();
        g_Recs_O8c[x.v].id->AddFlags(2);
        x.IgnoreCollisionWith(own);
        x.AssertValid();
        unsigned &fl = g_Recs_O8c[x.v].id->GetAppearance()->f170;
        fl |= 0x40000;
        if (m_38 == 1) {
            int r1 = Random_Range_5E88A0_4(40, 100);
            if (Random_Range_5E88A0_4(0, 1)) r1 = -r1;
            int r2 = Random_Range_5E88A0_4(40, 100);
            if (Random_Range_5E88A0_4(0, 1)) r2 = -r2;
            e.Set((float)r1, 0.0f, (float)r2);
        }
        new Arrow_O8c(m_20, w.Get()->Object_GetType(), x.GetNoTouch(), pos.Plus(e), 0, 20.0f, mode);
        if (n != 0) {
            x = v190();
            if (x.v == 0 || g_Recs_O8c[x.v].id == 0) x = v198();
        }
    }
}
// ---- 4BA080 ----
// 4BA080 AI_Humanoid::EquipWeapon: Puts a weapon or shield into its sheath slot, takes off what does not fit with it and gives up to three removed items back; returns 0 if the item is no weapon.
char AI_Humanoid_O8c::EquipWeapon(ElemSlot_O8c *p1, ElemSlot_O8c *p2, ElemSlot_O8c *p3)
{
    ElemSlot_O8c a, b, c, d, e, f;
    a = *p1;
    b.clear();
    c.clear();
    d.clear();
    e.clear();
    a.AssertValid();
    if (!WeaponTable_IsWeapon_5B6230_4(g_Recs_O8c[a.v].id->w0a)) return 0;
    e.set((int)m_0c->GetObject_4F1D90());
    WRec_O8c wr;
    WCRec_O8c r1, r2, r3, r4;
    a.AssertValid();
    WeaponTable_CopyRecord_5B6170(g_Recs_O8c[a.v].id->w0a, &wr);
    WeaponClass_GetRecord_5B6140(wr.weaponClass, &r1);
    int cur = m_0c->m_a8;
    bool x = false;
    if (cur == 2 || cur == 3 || cur == 4) x = true;
    bool y = false;
    if (wr.weaponClass == 2 || wr.weaponClass == 3 || wr.weaponClass == 4) y = true;
    bool z = false;
    if (wr.weaponClass == 5 || wr.weaponClass == 6) z = true;
    WeaponClass_GetRecord_5B6140(cur, &r2);
    WeaponClass_GetRecord_5B6140(5, &r3);
    WeaponClass_GetRecord_5B6140(6, &r4);
    if (z) {
        if (x) { m_0c->Unequip_4F0B30(r2.field3, &b, 1); m_0c->m_a8 = 0; }
        if (wr.weaponClass == 5) m_0c->Equip(r1.field3, &a, &c);
        else if (wr.weaponClass == 6) m_0c->Equip(r1.field3, &a, &d);
    } else if (y) {
        m_0c->Unequip_4F0B30(r2.field3, &b, 1);
        m_0c->Equip(r1.field3, &a, &f);
        m_0c->m_a8 = wr.weaponClass;
        m_0c->Unequip_4F0B30(r3.field3, &c, 1);
        m_0c->Unequip_4F0B30(r4.field3, &d, 1);
    } else {
        m_0c->Unequip_4F0B30(r2.field3, &b, 1);
        m_0c->Equip(r1.field3, &a, &f);
        m_0c->m_a8 = wr.weaponClass;
    }
    if (wr.weaponClass < 5 && m_0c->m_a8 != 0) WeaponTrailTable_CopyRecord(wr.type, m_218);
    e.RebuildCollisionBody(1);
    *p1 = b;
    *p2 = c;
    *p3 = d;
    return 1;
}
// ---- 4BA650 ----
// 4BA650 AI_Humanoid::IsStunned: Returns true while knocked down, getting up or while stun time is left.
bool AI_Humanoid_O8c::IsStunned_4BA650() { return (m_220 == 8 || m_220 == 10 || (m_220 == 0 && m_224 == 10) || IsStunned()) ? true : false; }
// ---- 4BA7C0 ----
// 4BA7C0 AI_Humanoid::OnHit: Reaction to a hit: knock-down for special 5, knock-back for 6, stun of 3 s for 11, else the flinch animation (skipped half of the time).
void AI_Humanoid_O8c::OnHit(EvBase_O8c *a, int b, int c, int d, int e HIT6(int f))
{
    EvReq_O8c r;
    OnHit_43F410(a, b, c, d, e, SIXTH(f));
    if (!v1b0()) {
        if (v9c()) m_14->v138(0);
        switch (e) {
        case 5: v1a8(); break;
        case 6: {
            V3_O8c p(m_14->vd8());
            V3_O8c q(a->m_14->vd8());
            V3_O8c n(&GetShortestVector(p, q));
            n.nz();
            float t = v90();
            n.Scale(t + t);
            v14(n, b);
            break; }
        case 11: v0c(3000);
        default:
            if (m_220 != 5) {
                if (!(char)d && Random_Range_5E88A0_4(0, 100) < 50 && m_138) break;
                m_220 = 5;
                m_224 = 0;
                if (v1b4()) r.id = Combat_GetHitReactionAnim_414360(m_0c->m_a8, b); else r.id = Combat_GetHitReactionAnim_414360(-1, b);
                r.info.m_c = 13; r.info.m_24 = 14; r.info.m_18 = 15;
                Anim_GetBodyPartMask(r.id, &r.info);
                if (r.info.flags & 2) { m_14->v100(); m_14->v138(0); }
                m_34 = r.id;
                m_10->TransitionToAnimation(&r);
                PlaySound_43FD30_2(3);
            }
            break;
        }
    }
    v24(a);
}
// ---- 4BA9E0 ----
// 4BA9E0 AI_Humanoid::OnHitLanded: Called when the own weapon has hit: swaps the weapon for its bloody twin, starts the blood trail, plays the sound for the target's material and shows the hit effect.
void AI_Humanoid_O8c::OnHitLanded(V3_O8c pos, int p4, EvBase_O8c *o, int n, int p7, char h, char g)
{
    ElemSlot_O8c s, t;
    if (h) {
        WCRec_O8c rec;
        WeaponClass_GetRecord_5B6140(m_0c->m_a8, &rec);
        m_0c->GetEquippedItem(rec.equipSlot, &s);
        if (s.v != 0 && g_Recs_O8c[s.v].id != 0) {
            unsigned short m;
            s.AssertValid();
            if (WeaponTable_GetBloodyType_5B62E0(g_Recs_O8c[s.v].id->w0a, &m)) {
                s.AssertValid();
                t = Object_CreateAt(m, g_Recs_O8c[s.v].id->GetPosition(), 0);
                t.AssertValid();
                g_Recs_O8c[t.v].id->AddFlags(2);
                t.AssertValid();
                g_Recs_O8c[t.v].id->AddFlags(0x80);
                s.Destroy();
                m_0c->Equip(rec.equipSlot, &t, &s);
                if (m_214) {
                    m_18.AssertValid();
                    Inner_O8c *in = g_Recs_O8c[m_18.v].id->GetAppearance();
                    Joint_O8c *j = in->FindElementById(0, m_0c->m_8c[rec.equipSlot]);
                    if (j) m_214->v10(j);
                }
            }
        }
        v1c8();
    }
    int k;
    int mat = o->m_0c->m_c8;
    if (n < 1) {
        switch (mat) {
        case 0: k = 6; break;
        case 1: k = 7; break;
        case 2: k = 8; break;
        case 4: k = 10; break;
        case 5: k = 11; break;
        case 6: k = 12; break;
        default: k = 9; break;
        }
    } else k = 9;
    if (g) v180(k);
    v4c(pos, n * 0.0333333351f - -2.0f, mat);
}
// ---- 4BAD10 ----
// 4BAD10 AI_Humanoid::OnAnimEvent: Handles events of the attack, draw and sheathe animations: trails, sounds, moving the weapon between sheath and hand, bow drawing and shooting, and the hit itself.
void AI_Humanoid_O8c::OnAnimEvent(int id, int ev)
{
    ElemSlot_O8c s, u, t;
    if (id == m_34 && ev == 0x3e6) return;
    s.clear();
    WCRec_O8c rec;
    WRec_O8c wr;
    int wc;
    float x, y;
    unsigned short m;
    if (v94() && m_38 == 3 && m_0c->m_a8 == 1) {
        wc = 5;
        WeaponClass_GetRecord_5B6140(wc, &rec);
        m_0c->GetEquippedItem(rec.equipSlot, &s);
        if (s.v != 0 && g_Recs_O8c[s.v].id != 0) {
            s.AssertValid();
            WeaponTable_CopyRecord_5B6170(g_Recs_O8c[s.v].id->w0a, &wr);
        } else WeaponTable_CopyRecord_5B6170(9999, &wr);
    } else {
        wc = m_0c->m_a8;
        WeaponClass_GetRecord_5B6140(wc, &rec);
        m_0c->GetEquippedItem(rec.equipSlot, &s);
        if (s.v != 0 && g_Recs_O8c[s.v].id != 0) {
            s.AssertValid();
            WeaponTable_CopyRecord_5B6170(g_Recs_O8c[s.v].id->w0a, &wr);
        }
    }
    if (ev == 0x3e5) v1c0();
    else if (ev == 0x3e4) v1c4();
    else if (ev == 0x3e3) v1cc();
    else if (ev == 0x3e2) v180(-1);
    else if (ev == 0xff) {
        if (id == rec.field0) {
            m_0c->Unequip_4F0B30(rec.field3, &s, 1);
            if (s.v != 0 && g_Recs_O8c[s.v].id != 0) {
                m_0c->Equip(rec.equipSlot, &s, &u);
                s.AssertValid();
                WeaponTable_CopyRecord_5B6170(g_Recs_O8c[s.v].id->w0a, &wr);
                if (wc != 4 && wc != 0) {
                    m_14->vb0(&x, &y);
                    m_22c = x + wr.e - wr.f;
                }
                g_Snd_O8c->PlayObjectSound(s, g_84e548_O8c[0], 0);
            }
        } else if (id == rec.field1) {
            m_0c->Unequip_4F0B30(rec.equipSlot, &s, 1);
            if (s.v != 0 && g_Recs_O8c[s.v].id != 0) {
                s.AssertValid();
                if (WeaponTable_GetCleanType_5B6340(g_Recs_O8c[s.v].id->w0a, &m)) {
                    s.AssertValid();
                    t = Object_CreateAt(m, g_Recs_O8c[s.v].id->GetPosition(), 0);
                    t.AssertValid();
                    g_Recs_O8c[t.v].id->AddFlags(2);
                    s.Destroy();
                    s = t;
                }
                m_0c->Equip(rec.field3, &s, &u);
                g_Snd_O8c->PlayObjectSound(s, g_84e548_O8c[1], 0);
                m_14->vb0(&x, &y);
                m_22c = g_7483e0_O8c;
            }
        }
    } else if (s.v != 0 && g_Recs_O8c[s.v].id != 0 && wr.weaponClass == 4) {
        if (ev == 0xfe) {
            ElemSlot_O8c a, b;
            a = v190();
            if (a.v == 0 || g_Recs_O8c[a.v].id == 0) a = v198();
            if (a.v != 0 && g_Recs_O8c[a.v].id != 0) m_0c->Equip(1, &a, &b);
        } else if (ev == 0xfd) {
            V3_O8c p(g_131f6a8_O8c);
            if (m_20 == 0) p.Assign(&g_850228_O8c->mc0->m118);
            else if (m_104 > -1) {
                NpcRec_O8c *n = g_NpcMgr_O8c->GetAI_4F7260(m_104);
                p.Assign(n->p14->vd4());
                float k, h;
                n->p14->vb0(&k, &h);
                p.z -= h * -0.5f;
            }
            if (!p.EqualsRounded(g_131f6a8_O8c)) {
                v1bc(p);
                g_Snd_O8c->PlayObjectSound(m_18, g_84e548_O8c[15], 0);
            }
        } else if (ev != 0x3e6) {
            s.AssertValid();
            unsigned short bd = WeaponTable_GetBowDrawType_5B6460_2(g_Recs_O8c[s.v].id->w0a, ev);
            m_0c->ReplaceEquipModel(rec.equipSlot, g_Recs16_O8c[bd].w6);
        }
    } else if ((s.v == 0 || g_Recs_O8c[s.v].id == 0) != 0) {
        if (m_38 != 3) g_NpcMgr_O8c->NaturalAttackHit(this, m_38);
        else Debug_Print_556480_10_556480_11_556480_12_556480_13_556480_14_556480_15_556480_16_556480_17_556480_18_556480_19_556480_20_556480_21_556480_22_556480_23_556480_24_556480_25_556480_26_556480_27_556480_28_556480_29("Weapon attack with no weapon!");
    } else if (wc == 3 && m_38 == 1) g_NpcMgr_O8c->NaturalAttackHit(this, 13);
    else g_NpcMgr_O8c->WeaponHit(this, s, m_38);
}
