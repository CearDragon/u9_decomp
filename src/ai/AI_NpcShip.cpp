/* AI_NpcShip: fun_00495910, fun_00495920, fun_00495940, fun_00495aa0, fun_00495b60 (Z15e_sonnet) */
#include "ai/AI_NpcShip.h"
// 495910 AI_NpcShip::IsTouchingNpc: Returns 0: a ship is never touched by an NPC.
int AI_NpcShip::IsTouchingNpc(int) { return 0; }
// 495920 AI_NpcShip::UpdateInRange: Returns 1.
int AI_NpcShip::UpdateInRange() { return 1; }
// 495940 AI_NpcShip::IsTouchedBySphere: Uses the turn circle test instead of the cylinder.
void AI_NpcShip::IsTouchedBySphere(int a) { s158(a); }
// 495B60 not named: Sets the flag 0x10000 of the ship's object; the meaning of the flag is not known.
void AI_NpcShip::vf170_00495B60(int) { Obj_00745990 *o = m0c->GetObject_4F1D90(); o->AddFlags(0x10000); }
// 495AA0 AI_NpcShip::OnDeath: Runs the base death, sets the flags 0x8000 and 0x10000 of the object and fades it out.
void AI_NpcShip::OnDeath() {
    OnDeath_43F0F0();
    Obj_00745990 *o = m0c->GetObject_4F1D90();
    o->AddFlags(0x8000);
    o->AddFlags(0x10000);
    ElemSlot s;
    s.Release(s.v);
    s.v = (int)s.acquire((int)o);
    FadeOutItem_Start(s, 5, 0, 0x46, 0, 0x28);
}

// 495960 AI_NpcShip::Init: Base Init, makes the ship invulnerable and hangs a warm light of radius 800 on it.
void AI_NpcShip::Init_495960() {
    Obj_00745990 *o = m0c->GetObject_4F1D90();
    ElemSlot s;
    s.Release(s.v);
    s.v = (int)s.acquire((int)o);
    Obj2_00745990 *p = new Obj2_00745990((unsigned char)0xff, (unsigned char)0xb4, (unsigned char)0x5a, o->GetPosition(), 0.5f, 800.0f, 0x30);
    VecB_00745990 v(38.4f, -396.8f, 486.4f);
    p->SetOffset(v);
    g_cat_00745990.AttachLight(p, s, 0);
    m0c->m48 |= 1;
}
