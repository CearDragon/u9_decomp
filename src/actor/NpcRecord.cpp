#include "actor/NpcRecord_4EFAB0.h"
#include "actor/NpcRecord_4F04C0.h"
#include "actor/NpcRecord_4F0530_2.h"

// 4F1F10 NpcRecord::IsFreeToAct: Returns 1 if the NPC lives and none of three hindering flags is set.
int NpcRec_4F1D90::IsFreeToAct()
{
    if (!(flags48 & 0x100460) && w34 != 0)
        return 1;
    return 0;
}


// 4F3660 NpcRecord::TakeEnvironmentDamage: Passes damage from the surroundings (fall, fire, area, poison) to the NPC manager; ignored for invulnerable NPCs and for the Avatar while a window blocks the game.
void NpcRec_4F1D90::TakeEnvironmentDamage(int a, const Vec3_4F3660 &p, int c, int d, int e)
{
    if (!(flags48 & 1)) {
        if (idx() != 0 || g_Av_4F3030->xc0->x1c == 0)
            g_NpcManager_4F3030->ApplyEnvironmentDamage(GetNumber(), a, p, c, d, e);
    }
}

// 4F3030 NpcObjectTable::ReleaseNpc: Ends AI and controller of an NPC whose object leaves the loaded area and stores its health.
void Mgr_4F3030::ReleaseNpc(Ent_4F3030 *nd)
{
    int i = nd->wa;
    void *reg = g_Av_4F3030->xcc->xd0;
    NpcRec_4F1D90 *r = &((NpcRec_4F1D90 *)g_NpcTable_4F1D90)[i];
    if (r->handle) {
        if (!(r->flagsC4 & 1)) {
            g_NpcManager_4F3030->RemoveAI(i);
            MovementCon_Remove(r->ent(), reg);
        }
        int hp = r->w34;
        if (hp && hp != r->w36)
            nd->SetProperty(0x10, hp);
    }
    if (r->flags48 & 0x800) {
        nd->wa = g_Recs16_4F3030[i].w4;
        r->handle = 0;
        slots[i] = 0;
    }
}

// 4F1D90 NpcRecord::GetObject: Returns the object of the NPC, from the loaded map or from the templates.
void *NpcRec_4F1D90::GetObject_4F1D90()
{
    return ent();
}
// 4F0390 NpcRecord::FindEquipSlot: Returns the equipment slot an item belongs in, -1 if it cannot be worn.
int NpcRec_4F1D90::FindEquipSlot(Slot_4F0390 a)
{
    Slot_4F0390 s;
    for (int i = 0; i < 7; i++) {
        s.reset();
        if (i != -1 && items[i] != 0) {
            int id;
            if (flags48 & 0x800) id = g_Reg_4F0390->x34 + items[i]; else id = g_Store_4F1D90->xd0->x34 + items[i];
            s.set(id);
        }
        if (g_Recs_4F0390[s.v].id == g_Recs_4F0390[a.v].id)
            return i;
    }
    return -1;
}

// 4F04C0 NpcRecord::GetEquippedItem: Returns a reference to the item in an equipment slot.
void Holder_4F04C0::GetEquippedItem(int idx, Slot_4F04C0 *s) {
    s->Release(s->v);
    s->v = 0;
    if (idx != -1) {
        if (tab[idx]) {
            if (flags & 0x800) s->assign(g_Reg_4F04C0->off + tab[idx]);
            else s->assign(g_Store_4F04C0->cfg->off + tab[idx]);
        }
    }
}

// 4F0530 NpcRecord::Equip: Puts an item into a slot, gives back the old one, applies its effects and shows its model; lights torches.
void Npc_4F0530::Equip(int kind, Slot_4F0530 *item, Slot_4F0530 *out) {
    char c;
    Slot_4F0530 s;
    out->clear();
    s.clear();
    item->AssertValid();
    unsigned short w = g_Recs_4F0530[item->v].id->w;
    Unequip_4F0B30(kind, out, 1);
    s.set((int)g_Own_4F0530->v[(unsigned short)(((unsigned)this - (unsigned)g_Npc_4F0530) / 0x13c)]);
    Slot_4F0530 t;
    if (w == 0x23e) {
        if (item->GetProperty(7) > 0) {
            t = Object_CreateAt(0x23f, item->obj()->GetPosition(), 0x4000);
            t.AssertValid();
            g_Recs_4F0530[t.v].id->AddFlags(2);
            item->Destroy();
            *item = t;
        }
    } else if (w == 0x35f) {
        if (item->GetProperty(7) > 0) {
            t = Object_CreateAt(0x360, item->obj()->GetPosition(), 0x4000);
            t.AssertValid();
            g_Recs_4F0530[t.v].id->AddFlags(2);
            item->Destroy();
            *item = t;
        }
    }
    bool wp = WeaponTable_IsWeapon_5B6230(w);
    WR_4F0530 wr;
    bool ok = WeaponTable_CopyRecord_5B6170(w, &wr);
    if (wp && ok && wr.f[1] <= 4 && wr.f[1] != -1) fa8 = wr.f[1];
    Obj_4F0530 *rx = g_Recs_4F0530[item->v].id;
    s.AssertValid();
    if (!g_Recs_4F0530[s.v].id->HasChild(rx)) {
        Obj_4F0530 *ry = g_Recs_4F0530[item->v].id;
        s.AssertValid();
        item->set(g_Recs_4F0530[s.v].id->AddItem(ry, &c, 0));
    }
    item->AssertValid();
    g_Recs_4F0530[item->v].id->AddFlags(0x80);
    item->SetProperty(0x74, 1);
if (flags & 0x800) {
        Obj_4F0530 *id = g_Recs_4F0530[item->v].id; 
        arr[kind] = (char *)id - (char *)g_Reg_4F0530->base;
    } else {
        Obj_4F0530 *id = g_Recs_4F0530[item->v].id; 
        arr[kind] = (char *)id - (char *)g_Store_4F0530->p->base;
    }
    unsigned short idx = (unsigned short)(((unsigned)this - (unsigned)g_Npc_4F0530) / 0x13c);
    Obj_4F0530 *o = g_Own_4F0530->v[idx];
    if (!o) o = a0 ? (Obj_4F0530 *)(g_Store_4F0530->p->base + a0) : 0;
    item->AssertValid();
    Obj_4F0530 *r = g_Recs_4F0530[item->v].id;
    g_Fx_4F0530[r->w].Usecode_SendEvent(8, r, o, 1, 0);
    if (kind != 5 && s.live()) {
        s.AssertValid();
        if (g_Recs_4F0530[s.v].id->b14 & 0x10) {
            item->AssertValid();
            int d = g_Recs_4F0530[item->v].id->GetAppearanceNumber();
            Inner_4F0530 *a = g_Fac_4F0530->Appearance_Load(d, 1);
            Node_4F0530 *n = a->RemoveAttachment(0);
            n->f9c = 0x7fffffff;
            n->fc4 |= 8;
            if (a) delete a;
            V3_4F0530 va(0, 0, 0);
            V3_4F0530 vb(1.0f, 1.0f, 1.0f);
            Q_4F0530 q;
            AttachAdjust_Get(item->obj()->w, kind, &va, &vb, &q);
            n->SetRotation(&q);
            n->SetPosition(&va);
            n->SetScale(&vb);
            s.AssertValid();
            Part_4F0530 *b = g_Recs_4F0530[s.v].id->GetAppearance();
            int rr = EquipSlot_GetBone_5B6120(kind);
            if (wr.f[6] == 10) { n->fc4 |= 0x400; wr.f[6] = 11; }
            int e = b->AttachElement(n, rr, 0);
            arr2[kind] = e;
            if (wp) equip(e, wr.f[6], kind, (Arg_4F0530 &)*item);
            s.RebuildCollisionBody(1);
            b->MarkDirty();
        }
    }
}
