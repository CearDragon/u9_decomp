#include "actor/NpcRecord_4EDE70.h"

// 4EF740 Physics_InitGravity: Sets the gravity to 627.2, or to 102.4 if a switch of the view is on.
void Physics_InitGravity() {
    int v = g_Mgr_4EF740->p->f70;
    g_78b220 = 102.4f;
    if (v == 0) g_78b220 = 627.2f;
}

// 4EFFB0 not named: Virtual function that returns 1; purpose unknown.
char FUN_004effb0() { return 1; }

// 4EF660 Contact::AddUnique: Adds a contact to the list unless one lies at almost the same place.
int Seg_4EF660::AddUnique(Seg_4EF660 *q) {
    int r = 0;
    Seg_4EF660 *p = this;
    for (; p; p = p->next) {
        if (p->x == q->x && p->y == q->y && p->z == q->z) {
            if (p->i6 == q->i6 && p->i7 == q->i7) {
                if (p->a == q->a && p->b == q->b && p->c == q->c) break;
            } else if (p->i6 == q->i7 && p->i7 == q->i6 && p->a == -q->a && p->b == -q->b && p->c == -q->c) break;
        }
    }
    if (!p) { r = 1; q->next = this; }
    return r;
}

// 4F0F00 ObjectHandle::Set: Points the reference at another object.
ElemSlot_4EF740 *ElemSlot_4EF740::Set(int id) {
    Release(v);
    v = (int)acquire(id);
    return this;
}

// 4EF8A0 AI_Ninja::Update: One frame: counts the block and attack times down and runs the fight.
void AI_4EF8A0::Update_4EF8A0() {
    if (v11C()) {
        if (v98()) {
            m23c -= g_83d3a0_4EF8A0;
            if (m23c <= 0) v1A4();
        }
        int old = m104;
        int r = v128(1, 1);
        if (r == 0) {
            if (m220 != 7) {
                if (!v1B4()) { v134(); vF0(); return; }
                if (vA4()) v1A0(1.0f);
            }
        } else {
            if (m104 != old) PlaySound_43FD30(6);
            if (m228 > 0) m228 -= g_83d3a0_4EF8A0;
            if (vA4() && m224 != 0) {
                if (m224 != 3) { if (m224 == 10) v1AC(); }
                else v04();
            } else if (m220 == 0) {
                if (vA4()) v1D0();
            }
        }
    }
}

// 4F1940 NpcRecord::ReplaceEquippedObject: Writes another object into a slot, as when the object moved in memory.
void Flags_4F1940::ReplaceEquippedObject(int a, int b) {
    if (flags & 0x800) {
        int base = g_Reg_4F1940->base;
        int x = a - base;
        int y = b - base;
        for (int i = 0; i < 7; i++) {
            if (arr[i] == x) { arr[i] = y; return; }
        }
    }
}

// 4F1CC0 NpcRecord::SubtractHP: Takes health away, down to 0.
unsigned short Hp_4F1CC0::Sub(unsigned short d) {
    if ((int)((unsigned)hp - (unsigned)d) < 0) hp = 0;
    else hp = hp - d;
    return hp;
}

// 4F0060 Object_AttachTypeModel: Hangs the model of an item type on a limb of an object, with a scale; returns the number of the new part.
int __fastcall Object_AttachTypeModel_4F0060(int idx, int p2, Slot_4F0060 slot, int p4, float p5) {
    slot.AssertValid();
    Inner_4F0060 *b = g_Recs_4F0060[slot.v].id->GetAppearance();
    if (b) { b->MarkDirty(); b->UpdatePose(0, 0); }
    Fac_4F0060 *f = g_Fac_4F0060;
    unsigned w = g_Recs16_4F0060[idx].w6;
    Inner_4F0060 *a = f->Appearance_Load(w, 1);
    Node_4F0060 *o = a->DetachElement(a->f174, 1);
    o->f9c = 0x7fffffff;
    o->fc4 |= 8;
    if (a) delete a;
    V3_4F0060 v1(1.0f, 1.0f, 1.0f);
    V3_4F0060 v2(p5, p5, p5);
    Q_4F0060 q;
    o->SetRotation(&q);
    o->SetPosition(&v1);
    o->SetScale(&v2);
    int r = b->AttachElement(o, p2, p4);
    slot.RebuildCollisionBody(0);
    b->MarkDirty();
    return r;
}

// 4F13E0 NpcRecord::RemoveEquipEffects: Unequips every weapon-like item, as when the world is left.
void Flags_4F1940::RemoveEquipEffects() {
    ElemS_4F13E0 a;
    ElemS_4F13E0 b;
    a.~ElemS_4F13E0();
    unsigned short idx = (unsigned short)(((unsigned)this - (unsigned)g_Npc_4F13E0) / 0x13c);
    int id = g_Own_4F13E0->v[idx];
    if (id == 0) {
        if (f0 != 0) id = g_Store_4F13E0->p->base + f0;
        else id = 0;
    }
    a.set(id);
    int *p = arr;
    for (int i = 0; i < 7; i++, p++) {
        b.~ElemS_4F13E0();
        if (i != -1 && *p != 0) {
            if (flags & 0x800) b.set(g_Reg_4F1940->base + *p);
            else b.Set(g_Store_4F13E0->p->base + *p);
        }
        if (b.live()) {
            b.AssertValid();
            bool w = WeaponTable_IsWeapon_5B6230_3(g_Recs_4F13E0[b.v].id->w);
            b.AssertValid();
            WR_4F13E0 wr;
            WeaponTable_CopyRecord_5B6170_3(g_Recs_4F13E0[b.v].id->w, &wr);
            if (w && i != 5) {
                if (wr.f[6] == 10) wr.f[6] = 11;
                RemoveEquipEffect(wr.f[6], (ArgS_4F13E0 &)b);
            }
        }
    }
}

// 4F1980 NpcRecord::StickObjectInBody: Leaves an arrow or another object stuck in the trunk or an upper arm.
int Npc_4F1980::F(unsigned id, int which, V3_4F1980 v) {
    unsigned short idx = (unsigned short)(((unsigned)this - (unsigned)g_Npc_4F13E0) / 0x13c);
    int oid = g_Own_4F13E0->v[idx];
    if (oid == 0) {
        if (f0 != 0) oid = g_Store_4F13E0->p->base + f0;
        else oid = 0;
        if (oid == 0) return 0;
    }
    Inner_4F1980 *b = ((Holder_4F1980 *)oid)->GetAppearance();
    if (!b) return 0;
    b->UpdatePose(0, 0);
    int bone;
    switch (which) {
    case 3: bone = g_Mgr_4F1980->FindId(s_LBICEP_4F1980); break;
    case 2: bone = g_Mgr_4F1980->FindId(s_RBICEP_4F1980); break;
    case 1: bone = g_Mgr_4F1980->FindId(s_TORSO_4F1980); break;
    default: return 0;
    }

    Node_4F1980 *n = b->FindElement(bone, 0, 0);
    if (!n || !n->fa8) return 0;
    if ((n->fc4 & 1) == 1) Debug_Print_556480_10_556480_11_556480_12_556480_13_556480_14_556480_15_556480_16_556480_17_556480_18_556480_19(s_OBJ_4F1980);
    Mat_4F1980 *nm = &n->mat;
    Mat_4F1980 m1;
    nm->Invert(&m1);
    V3_4F1980 v1((float *)n->fa8->sub.get());
    float v2[3];
    nm->TransformPointTo((float *)&v1, (V3_4F1980 *)v2);
    Inner_4F1980 *c = ((Holder_4F1980 *)id)->GetAppearance();
    V3_4F1980 v3(c->GetPosition());
    c->UpdatePose(0, 0);
    Node_4F1980 *d = c->RemoveAttachment(0);
    if ((d->fc4 & 1) == 1) Debug_Print_556480_10_556480_11_556480_12_556480_13_556480_14_556480_15_556480_16_556480_17_556480_18_556480_19(s_OBJ_4F1980);
    Mat_4F1980 m2;
    Matrix34_Multiply(&m1, &d->mat, &m2);
    Q_4F1980 q;
    q.SetFromMatrix(&m2);
    d->SetRotation(&q);
    V3_4F1980 v4(0, 0, 0);
    Slot_4F1980 s;
    s.set(id);
    Tgt_4F1980 *t = s.GetCollisionBody();
    if (t) t->CastSphere((V3_4F1980 *)v2, &v3, &v4, 0, 0);
    d->SetPosition(&(v4 + v));
    d->SetScale(((Holder_4F1980 *)id)->GetScale());
    return b->AttachElement(d, bone, 0);
}
