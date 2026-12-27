#include "movement/Ship_754DF8.h"
// 61EAE0 Ship::Ship: Constructor for loading: only sets the kind of moving support to 3.
A_00754DF8::A_00754DF8() : m30(0)
{
    m04 = 3;
}
A_00754DF8::~A_00754DF8() {}
void A_00754DF8::v04() {} void A_00754DF8::v08() {} void A_00754DF8::v0c() {} void A_00754DF8::v10() {}
void A_00754DF8::v14() {} void A_00754DF8::v18() {} void A_00754DF8::v1c() {} void A_00754DF8::v20() {}
void A_00754DF8::v24() {} void A_00754DF8::v28() {} void A_00754DF8::v2c() {} void A_00754DF8::v30() {}
void A_00754DF8::v34() {}

// 621EC0 Ship::UpdateRiderPosition: Slot 034: a rider moved by itself to a place; stores its new place on deck.
void Ship::UpdateRiderPosition(ElemSlot s, const V3_00754DF8 &v)
{
    StoreRiderDeckPosition(s, v);
}

// 6218C0 Ship::OnRiderRemoved: Slot 024: a rider left the ship; clears the "Avatar aboard" mark and makes an NPC independent again.
void Ship::OnRiderRemoved(ElemSlot s, int)
{
    s.touch();
    if (g_Recs[s.v].id->w0a == 0)
        mb0 = 0;
    s.touch();
    if (g_Recs[s.v].id->w0a < 0x200) {
        s.touch();
        Mid_00754DF8 *m = g_Recs[s.v].id->GetActorControl();
        Obj2_00754DF8 *o = m->e8;
        o->s_150(0);
        s.touch();
        g_Recs[s.v].id->AddFlags(2);
    }
}

// 6219B0 Ship::OnRiderAdded: Slot 020: a rider came aboard; sets the "Avatar aboard" mark and stores its place on deck.
void Ship::OnRiderAdded(ElemSlot s, int)
{
    s.touch();
    if (g_Recs[s.v].id->w0a == 0)
        mb0 = 1;
    V3_00754DF8 *p;
    s.touch();
    if (g_Recs[s.v].id->w0a < 0x200) {
        s.touch();
        Mid_00754DF8 *m = g_Recs[s.v].id->GetActorControl();
        Obj2_00754DF8 *o = m->e8;
        p = o->s_d4();
    } else {
        s.touch();
        p = g_Recs[s.v].id->GetAppearance()->GetPosition();
    }
    V3_00754DF8 v(p);
    StoreRiderDeckPosition(s, v);
}
// 61EB40 Ship::Ship: Constructor: a ship at rest with a random phase of its rolling.
Ship::Ship(ElemSlot s) : B_00754DF8(s)
{
    m04 = 3;
    m38 = 0;
    m3c = 0;
    float t = (float)(unsigned)Random_Below(1000) * 0.001f;
    float u = (float)(unsigned)Random_Below(10000);
    m78 = 1;
    m88 = 1.0f;
    m8c = 0;
    m90 = 0;
    m48 = 0;
    mb0 = 0;
    mbc = 0;
    mc0 = 0;
    mb4 = 0;
    m34 = u * t;
    me4 = 0;
    mac = 0;
    me8 = 0;
}
Ship::~Ship() {}
