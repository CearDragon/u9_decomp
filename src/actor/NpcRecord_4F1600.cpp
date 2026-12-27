#include "actor/NpcRecord_4F1600.h"
#include "actor/NpcRecord_4EFAB0.h"

struct Obj5_4F1600;
struct Inner_4F1600 {
    virtual ~Inner_4F1600();
    char p[0xc0]; int fc4;
    Inner_4F1600 *RemoveAttachment(int);
    int AttachElement(Inner_4F1600 *, int, int);
    void MarkDirty();
};
struct Ent_4F1600 { Inner_4F1600 *getb(); };
struct Fac_4F1600 { Inner_4F1600 *Appearance_Load(int, int); };
extern Fac_4F1600 *g_Fac_4F1600;
struct Tbl_4F1600 { int pad; int v[1]; };
extern Tbl_4F1600 *g_Tbl_4F1600;
struct Npc_4F1600 { char p[0x13c]; };
extern Npc_4F1600 *g_NpcTable_4F1600;
int __fastcall EquipSlot_GetBone_5B6120_3(int);
// 4F17E0 NpcRecord::UnequipSlot: Takes off whatever is in a slot.
void Flags_4F1940::UnequipSlot(int idx)
{
    ElemSlot s;
    Unequip_4F0B30(idx, &s, 0);
}
static inline bool empty_4F1600(Flags_4F1940 *f, int slot)
{
    int r;
    {
        ElemSlot t;
        if (slot == -1) return true;
        f->GetEquippedItem(slot, &t);
        r = t.live();
    }
    return r ? false : true;
}
// 4F1600 NpcRecord::ReplaceEquipModel: Exchanges the shown model of a slot for another one, with the item unchanged.
bool Flags_4F1940::ReplaceEquipModel(int slot, int item)
{
    ElemSlot s;
    if (slot != 5) {
        if (!empty_4F1600(this, slot)) {
            unsigned short idx = (unsigned short)(((unsigned)this - (unsigned)g_NpcTable_4F1600) / 0x13c);
            int i = g_Tbl_4F1600->v[idx];
            s.set(i);
            s.touch();
            Inner_4F1600 *a = ((Ent_4F1600 *)g_Recs[s.v].id)->getb();
            Inner_4F1600 *b = a->RemoveAttachment(*(int *)((char *)this + 0x8c + slot * 4));
            Inner_4F1600 *c = g_Fac_4F1600->Appearance_Load(item, 1);
            Inner_4F1600 *d = c->RemoveAttachment(0);
            d->fc4 = b->fc4;
            if (c) delete c;
            if (b) delete b;
            int r5 = EquipSlot_GetBone_5B6120_3(slot);
            *(int *)((char *)this + 0x8c + slot * 4) = a->AttachElement(d, r5, 0);
            s.RebuildCollisionBody(1);
            a->MarkDirty();
            return true;
        }
    }
    return false;
}

struct Obj_34_4F1840 { char p[0x34]; int base; };
struct Own_4F1840 { char p[0xd0]; Obj_34_4F1840 *o; };
extern Own_4F1840 *g_Own_4F1840;
extern Obj_34_4F1840 *g_Reg8515_4F1840;
// 4F1840 NpcRecord::IsEquipSlotEmpty: Returns 1 if nothing is in the slot.
bool Flags_4F1940::IsEquipSlotEmpty(int idx)
{
    int r;
    {
    ElemSlot s;
    if (idx == -1) return true;
    s.Release(s.v);
    s.v = 0;
    if (arr[idx]) {
        if (flags & 0x800) s.set(g_Reg8515_4F1840->base + arr[idx]);
        else s.set(g_Own_4F1840->o->base + arr[idx]);
    }
    r = s.live();
    }
    return r ? false : true;
}

// 4F1C40 NpcRecord::RemoveAttachedModel: Removes a part that was hung on the body, by its number.
void NpcRec_4F1D90::RemoveAttachedModel(int k)
{
    unsigned short i = idx();
    Ent_4F1C40 *e = (Ent_4F1C40 *)g_Tbl_4F1D90->ent[i];
    if (e == 0) {
        if (handle) e = (Ent_4F1C40 *)(g_Store_4F1D90->xd0->x34 + handle);
        else e = 0;
    }
    if (e) {
        HObj_4F1C40 *h = e->GetAppearance();
        if (h)
            delete h->RemoveAttachment(k);
    }
}

// hit points pair at +0x34 of the NPC record
struct Hp_4F3580 {
    unsigned short cur, max;
    unsigned short getCur() { return cur; }
    unsigned short getMax() { return max; }
    void set(const unsigned short &v) {
        unsigned short x = max;
        int m = x < v ? x : v;
        cur = x < (unsigned short)m ? x : (unsigned short)m;
    }
};
// 4F3580 NpcRecord::AddHP: Adds health up to the maximum.
void NpcRec_4F1D90::AddHP(int n)
{
    if (n >= 1 && ((Hp_4F3580 *)&w34)->cur) {
        ((Hp_4F3580 *)&w34)->set(((Hp_4F3580 *)&w34)->cur + n);
        if (((Hp_4F3580 *)&w34)->getCur() > ((Hp_4F3580 *)&w34)->getMax())
            ((Hp_4F3580 *)&w34)->set(((Hp_4F3580 *)&w34)->getMax());
        if (!x44)
            g_ObjMgr_4F3580->GetRoot()->xd8->SignalHealthIncrease();
    }
}
