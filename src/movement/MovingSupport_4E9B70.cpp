#include "movement/MovingSupport_4E8F40.h"
// ---- 4E9D60
// 4E9D60 MovingSupport::AddToList: Puts the support into the global list.
void Item_4E9D60::AddToList()
{
    next = g_List_4E9D60;
    g_List_4E9D60 = this;
    head = 0;
}
// ---- 4E9F20
// 4E9F20 MovingSupport::Update: Called once per frame; empty in the base.
void __stdcall Update_4E9F20() {}
// ---- 4E9F70
// 4E9F70 not named: Virtual function that does nothing; purpose unknown.
void __stdcall f4e9f70(int, int, int) {}
// ---- 4E9F80
// 4E9F80 not named: Virtual function that does nothing; purpose unknown.
void __stdcall f4e9f80(int) {}
// ---- 4EAA60
// 4EAA60 ObjectHandle::Clear: Drops the reference to the object.
void ElemSlot_4E8F40::Clear_4EAA60()
{
    Release(v);
    v = 0;
}
// ---- 4E9B70
// 4E9B70 MovementCon_Remove: Ends the movement controller of an object.
void __fastcall MovementCon_Remove(Ent_4E9B70 *e, Reg_4E9B70 *r)
{
    Own_4E9B70 *o = r->FindSlot(e);
    if (o && o->m0c) {
        o->m0c->v14();
        o->m0c = 0;
    }
}
// ---- 4E9FA0
inline void del_(Node_4E9FA0 *q) { if (q) { delete q; } }
// 4E9FA0 MovingSupport_DeleteAll: Deletes all moving supports and waiting attachments.
void MovingSupport_DeleteAll()
{
    while (g_List_4E9D60)
        g_List_4E9D60->vf0(1);
    while (g_98F314_4E9FA0) {
        Node_4E9FA0 *nx = g_98F314_4E9FA0->next;
        del_(g_98F314_4E9FA0);
        g_98F314_4E9FA0 = nx;
    }
    while (g_98F318_4E9FA0) {
        Node_4E9FA0 *nx = g_98F318_4E9FA0->next;
        del_(g_98F318_4E9FA0);
        g_98F318_4E9FA0 = nx;
    }
}
// ---- 4EA060
// 4EA060 MovingSupport_DeleteByCarrier: Deletes the support that belongs to a carrier object.
void __stdcall MovingSupport_DeleteByCarrier(Slot_4EA060 s)
{
    Tg_4EA060 *t = MovingSupport_FindByCarrier(s);
    if (t) t->vf0(1);
}
// ---- 4EA990
// 4EA990 MovingSupport_UpdateAll: Once per frame: updates all supports and joins objects that wait for their carrier.
void MovingSupport_UpdateAll()
{
    MovingSupport_AttachQueued();
    Item_4E9D60 *it = g_List_4E9D60;
    while (it) {
        Item_4E9D60 *nx = it->next;
        if (!it->s0c.live()) {
            if (it) it->vf0(1);
        } else {
            Chain_4E9D60 *prev = 0;
            Chain_4E9D60 *c = it->head;
            while (c) {
                Chain_4E9D60 *cn = c->next;
                if (c->s.live()) {
                    c->s.AssertValid();
                    if (g_Recs_4E8F40[c->s.v].p->flags14 & 0x10) {
                        prev = c;
                        c = cn;
                        continue;
                    }
                }
                if (!prev) it->head = cn;
                else prev->next = cn;
                if (c) {
                    c->s.Clear_4EAA60();
                    operator delete((void *)c);
                }
                c = cn;
            }
            it->vf1C();
        }
        it = nx;
    }
}
