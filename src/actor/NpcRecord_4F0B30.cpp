#include "actor/NpcRecord_4F0530.h"
#include "actor/NpcRecord_4F0F20.h"

// 4F0B30 NpcRecord::Unequip: Takes an item out of a slot, ends its effects and removes its model.
void Npc_4F0530::Unequip_4F0B30(int kind, Slot_4F0530 *out, char flag) {
    Slot_4F0530 s;
    if (kind == -1) return;
    s.clear();
    out->clear();
    if (arr[kind] != 0) {
        if (flags & 0x800) out->Set(g_Reg_4F0530->base + arr[kind]);
        else out->Set(g_Store_4F0530->p->base + arr[kind]);
    }
    s.set((int)g_Own_4F0530->v[(unsigned short)(((unsigned)this - (unsigned)g_Npc_4F0530) / 0x13c)]);
    if (out->live()) {
        arr[kind] = 0;
        out->AssertValid();
        bool wp = WeaponTable_IsWeapon_5B6230(g_Recs_4F0530[out->v].id->w);
        out->AssertValid();
        WR_4F0530 wr;
        bool ok = WeaponTable_CopyRecord_5B6170(g_Recs_4F0530[out->v].id->w, &wr);
        if (wp && ok && wr.f[1] <= 4 && wr.f[1] != -1) fa8 = 0;
        if (flag) {
            Obj_4F0530 *rx = g_Recs_4F0530[out->v].id;
            s.AssertValid();
            if (g_Recs_4F0530[s.v].id->HasChild(rx)) {
                s.AssertValid();
                P_4F0530 p;
                p = g_Recs_4F0530[s.v].id->GetPosition();
                p.z = 30000;
                out->AssertValid();
                out->set(g_Recs_4F0530[out->v].id->RemoveFromContainerTo(1, p, 0));
            }
        }
        out->SetProperty(0x74, 0);
        unsigned short idx = (unsigned short)(((unsigned)this - (unsigned)g_Npc_4F0530) / 0x13c);
        Obj_4F0530 *o = g_Own_4F0530->v[idx];
        if (!o) o = a0 ? (Obj_4F0530 *)(g_Store_4F0530->p->base + a0) : 0;
        out->AssertValid();
        Obj_4F0530 *r = g_Recs_4F0530[out->v].id;
        g_Fx_4F0530[r->w].Usecode_SendEvent(8, r, o, 0, 0);
        out->AssertValid();
        g_Recs_4F0530[out->v].id->StopSound();
        if (s.live()) {
            s.AssertValid();
            if (g_Recs_4F0530[s.v].id->b14 & 0x10) {
                s.AssertValid();
                Part_4F0530 *b = g_Recs_4F0530[s.v].id->GetAppearance();
                if (kind != 5) {
                    if (wp) {
                        if (wr.f[6] == 10) wr.f[6] = 11;
                        unequip(wr.f[6], (Arg_4F0530 &)*out);
                    }
                    Del_4F0530 *d = b->RemoveAttachment(arr2[kind]);
                    arr2[kind] = -1;
                    delete d;
                    s.RebuildCollisionBody(1);
                    b->MarkDirty();
                }
            }
        }
    }
}

// NPC record (0x13C stride, Npc_4F0530 / Rec_4F42F0): draws the item of equipment slot `kind` on the body.
// 4F0F20 NpcRecord::AttachEquipModel: Hangs the model of an equipped item on the right limb of the body.
void Npc_4F0F20::F(int kind, char flag) {
    ElemS_4F0F20 x;
    ElemS_4F0F20 y;
    if (kind == 5) return;
    y.set(npc());
    if (y.live()) {
        if (y.obj()->b14 & 0x10) {
            x.clear();
            if (kind != -1 && arr[kind] != 0) {
                if (flags & 0x800) x.set(g_Reg_4F1940->base + arr[kind]);
                else x.Set(g_Store_4F13E0->p->base + arr[kind]);
            }
            if (!x.live()) return;
            RecO_4F0F20 *rx = g_Recs_4F0F20[x.v].id;
            if (!y.obj()->HasChild(rx)) return;
            WR_4F0F20 wr;
            WeaponTable_CopyRecord_5B6170_2(x.obj()->w, &wr);
            int id = x.obj()->GetAppearanceNumber();
            Inner_4F0F20 *a = g_Fac_4F0F20->Appearance_Load(id, 1);
            Node_4F0F20 *n = a->RemoveAttachment(0);
            n->f9c = 0x7fffffff;
            n->fc4 |= 8;
            delete a;
            V3_4F0F20 va(0, 0, 0);
            V3_4F0F20 vb(1.0f, 1.0f, 1.0f);
            Q_4F0F20 q;
            AttachAdjust_Get_5B6A60(x.obj()->w, kind, &va, &vb, &q);
            n->SetRotation(&q);
            n->SetPosition(&va);
            n->SetScale(&vb);
            Inner_4F0F20 *b = y.obj()->GetAppearance();
            int r = EquipSlot_GetBone_5B6120_2(kind);
            if (wr.f[6] == 10) { n->fc4 |= 0x408; wr.f[6] = 11; }
            arr2[kind] = b->AttachElement(n, r, 0);
            if (WeaponTable_IsWeapon_5B6230_2(x.obj()->w)) {
                if (flag) {
                    equip(arr2[kind], wr.f[6], kind, (ArgS_4F0F20 &)x);
                } else {
                    int bone = g_Mgr_4F0F20->FindId(s_NM1_4F0F20);
                    switch (wr.f[6]) {
                    case 5:
                        if (kind == 1) fcc = Object_AttachTypeModel(y, 0x138b, bone, arr2[1], 1.0f);
                        break;
                    case 4:
                        if (kind == 1) {
                            fcc = Object_AttachTypeModel(y, 0x138b, bone, arr2[1], 1.0f);
                            fd0 = Object_AttachTypeModel(y, 0x1634, bone, arr2[1], 1.0f);
                        }
                        break;
                    }
                }
            }
            y.RebuildCollisionBody(1);
            b->MarkDirty();
            return;
        }
    }
}
