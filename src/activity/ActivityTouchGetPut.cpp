#include "activity/ActivityReadBook_408BC0.h"
#include "activity/ActivityTouchGetPut.h"

// 409870 ActivityTouchGetPut::WindDown: Empty; the activity ends by its animation only.
void WindDown() {}
// 408BC0 ActivityReadBook::OnAnimEvent: Takes the book into the hand or puts it back at the right moment of the animation.
void ActivityReadBook_408BC0::OnAnimEvent(int a, int b) {
    if (m140 != a) return;
    if (b != 1) return;
    if (slot.v == 0) return;
    if (g_Recs_408BC0[slot.v].id == 0) return;
    slot.AssertValid();
    if (g_Recs_408BC0[slot.v].id->flags & 0x200) return;
    slot.AssertValid();
    Obj_408BC0 *o1 = g_Recs_408BC0[slot.v].id;
    mfc.AssertValid();
    Obj_408BC0 *o2 = g_Recs_408BC0[mfc.v].id;
    V3_408BC0 t1, t2;
    if (Map_GetDistance(*o2->GetPosition(&t2), *o1->GetPosition(&t1)) >= 100.0f) return;
    if (m108 == 3) {
        slot.snd(0x20, 0xff);
        slot.AssertValid();
        g_Recs_408BC0[slot.v].id->AddFlags(0x1000);
        slot.AssertValid();
        g_Recs_408BC0[slot.v].id->MaskFlags(-3);
        m144 = 1;
        Slot_408BC0 sa;
        {
        Slot_408BC0 sb;
        holder->GetEquippedItem(1, &sa);
        if (sa.v == 0 || g_Recs_408BC0[sa.v].id == 0 || (sa.AssertValid(), *(short *)((char *)g_Recs_408BC0[sa.v].id + 10) != 0x37d)) {
            int id = holder->FindOrCreateItemOfType(0x37d);
            sa.Release(sa.v);
            sa.v = sa.acquire(id);
            holder->Equip(1, &sa, &sb);
        }
        }
    } else if (m108 == 6) {
        holder->UnequipSlot(1);
        slot.snd(0x20, 0);
        slot.AssertValid();
        g_Recs_408BC0[slot.v].id->MaskFlags(-0x1001);
        slot.AssertValid();
        g_Recs_408BC0[slot.v].id->AddFlags(2);
        m144 = 0;
    }
}

inline void set_(Slot_ATGP &s, int id) { s.Release(s.v); s.v = s.acquire(id); }
inline int live_(Slot_ATGP &s) { return s.v != 0 && g_Recs[s.v].id != 0; }
// 409880 ActivityTouchGetPut::ActivityTouchGetPut: Constructor for an NPC; starts the process with type number 0x9E.
ActivityTouchGetPut::ActivityTouchGetPut(int a, int b) : Base_ATGP(a) {
    SetName(str_ATGP);
    m18 = 0x9e;
    m13c = b;
    unsigned w = mf8->w6a;
    m240 = 1.0f - (float)((w >> 13) & 7) * 0.1f;
    unsigned id = w & 0x1fff;
    if (id == 0) {
        m250 = 1;
        s2C();
        return;
    }
    if (b == 2)
        set_(m134, Object_FindNearestOfTypeByLinkFrom(g_Recs[mfc.v].id, 0x46e, id, 0x580, 0x3e8, 2, 0));
    else
        set_(m134, Object_FindNearestByLinkFrom(g_Recs[mfc.v].id, id, 0x580, 0x3e8, 1, 0));
    if (!live_(m134)) {
        s2C();
        return;
    }
    m134.AssertValid();
    VecV_ATGP p;
    g_Recs[m134.v].id->GetPosition(&p);
    TurnToFacePoint(*(Vec3_ATGP *)&p, 0.0f, 0.05f);
    switch (b) {
    case 2: m138 = Anim_GetPutAnim(mfc, p); break;
    case 1: m138 = Anim_GetTakeAnim(mfc, p); break;
    case 0: m138 = Anim_GetTouchAnim(mfc, p); break;
    }
    m108 = 0;
}

// 409C70 ActivityTouchGetPut::OnAnimEnd: Ends the activity.
void ActivityTouchGetPut::OnAnimEnd(int) { vf070(); }
// 409AB0 ActivityTouchGetPut::Perform: Starts the touch, take or put animation once.
void ActivityTouchGetPut::Perform() {
    if (m108 == 0) {
        m108 = 1;
        m238 = m138;
    }
}
// 409AE0 ActivityTouchGetPut::OnAnimEvent: At the right moment takes the object into the hand or drops the held object at the marker.
void ActivityTouchGetPut::OnAnimEvent(int a, int b) {
    if (m138 != a) return;
    if (b != 1) return;
    switch (m13c) {
    case 0:
        break;
    case 1:
        if (m134.v == 0) return;
        if (g_Recs[m134.v].id == 0) return;
        m134.AssertValid();
        if (g_Recs[m134.v].id->fl14 & 0x200) return;
        {
            Slot_ATGP s;
            mf8->Equip(1, &m134, &s);
        }
        break;
    case 2:
        if (m134.v == 0) return;
        if (g_Recs[m134.v].id == 0) return;
        {
            Slot_ATGP s;
            mf8->Unequip_4F0B30(1, &s, 1);
            if (s.v != 0) {
                Obj_ATGP *o = g_Recs[s.v].id;
                if (o != 0) {
                    Vec3_ATGP p;
                    m134.AssertValid();
                    g_Recs[m134.v].id->GetPosition(&p);
                    s.tele(&p, 0);
                }
            }
        }
        break;
    }
}
