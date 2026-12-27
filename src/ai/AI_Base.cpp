#include "ai/AI_Base_419090.h"
#include "ai/AI.h"

// 501250 Quaternion::ToMatrixTransposed_Copy2: Calls the function that fills the matrix with the reversed rotation.
void Fw_501250::ToMatrixTransposed_Copy2(int a) { ToMatrixTransposed(a); }
// 4F4F50 NPCMovementController::SetStrideForAnimation: Sets the stride for an animation through the humanoid version.
void Fw_4F4F50::f(int a) { g(a); }
// 64D950 SpellDay::SaveForMapChange: Slot 05C: saves the base state only.
void Fw_64D950::f(int a) { g(a); }
// 5C44D0 GumpList::Add: Appends a gump to the list.
void Fw_5C44D0::Add(int a) { PushBack(a); }
// 5E3950 Palette::Palette: Constructor with a number of colors.
void Fw_5E3950::Palette(int a) { Allocate(a); }
// 41AA70 OverheadGump::SetShown: Shows or hides the window (forwards to the base).
void Fw_41AA70::f(int a) { g(a); }
// 41BA40 Gump::ContainsPoint: Returns non-zero if the mouse of the event is inside the rectangle.
void Fw_41BA40::ContainsPoint(int a) { IsPointInRect(a); }
// 42F520 AI_Brute::Save: Saves the humanoid part only.
void Fw_42F520::f(int a) { g(a); }
// 42F530 AI_Brute::Load: Loads the humanoid part only.
void Fw_42F530::f(int a) { g(a); }
// 4A6C70 AI_Spirit::Save: Saves only the base class part.
void Fw_4A6C70::f(int a) { g(a); }
// 4A6C80 AI_Spirit::Load: Loads only the base class part.
void Fw_4A6C80::f(int a) { g(a); }
// 4AC5B0 AI_GoblinGrunt::OnPathFinished: Only the version of AI_Base, not of the humanoid.
void Fw_4AC5B0::f(int a) { g(a); }
// 4D47A0 AI_Liche::Save: Saves only the AI_Base part.
void Fw_4D47A0::f(int a) { g(a); }
// 4D47B0 AI_Liche::Load: Loads only the AI_Base part.
void Fw_4D47B0::f(int a) { g(a); }
// 5B6050 AI_Wyrmguard::ChooseAttackMode: Only calls the function of the guard.
void Fw_5B6050::f(int a) { g(a); }
// 43F980 not named: Empty notification with an object reference; no class overrides it.
void Sk_43F980::f(Es_43F980 s) {}
// 43F9B0 not named: Empty notification with an object reference; no class overrides it.
void Sk_43F9B0::f(Es_43F9B0 s) {}
// 43F9E0 not named: Empty notification with an object reference; no class overrides it.
void Sk_43F9E0::f(Es_43F9E0 s) {}
// 419090 UAMovementCon::ClearBlockedCallback: Removes the callback for blocked steps.
void Z2_419090::ClearBlockedCallback() { a = 0; b = 0; }
// 4191F0 UAMovementCon::ClearMoveDoneCallback: Removes the callback for finished movements.
void Z2_4191F0::ClearMoveDoneCallback() { a = 0; b = 0; }
// 58C2B0 DirectX6TriangleBatch::DirectX6TriangleBatch: Constructor of one element of the batch pool (90 vertices, 90 indices, 0xC04 bytes).
Vc_58C2B0::Vc_58C2B0() {}
// 5954B0 DirectX7TriangleBatch::DirectX7TriangleBatch: Constructor of one element of the batch pool (90 vertices, 90 indices).
Vc_5954B0::Vc_5954B0() {}
// 52CFB0 LinkedList::LinkedList: Constructor of an empty doubly linked list.
Vc_52CFB0::Vc_52CFB0() { a = 0; b = 0; }
// 5B9ED0 Weather::RequestUpdate: Asks for a full recalculation of light, fog and sky at the next update.
void St_5B9ED0::RequestUpdate(int, int) { a = 1; }
// 647680 SpellInferno::OnCastAnimEvent: Slot 054: goes to the stage in which the ring of fire is made.
void St_647680::OnCastAnimEvent(int, int) { a = 4; }

// 43B8C0 AI_Base::SpawnScatteredDebris: Creates one object near a point with random rotation and offset (16 or 32 units), sets its scale and optionally a target.
void AI_43B8C0::SpawnScatteredDebris(Pt_43B8C0 p, int a4, int a5, int a6, int a7, int a8, Tgt_43B8C0 *a9) {
    IV_43B8C0 iv;
    iv.SetFromEuler(0, 0, (float)Random_Below(0x168) * 0.017453292f);
    unsigned r = Random_Below(3);
    int dx, dy;
    if (a6) {
        p.z += (short)r;
        dx = Random_Below(0x40) - 0x20;
        dy = Random_Below(0x40) - 0x20;
    } else {
        dx = Random_Below(0x20) - 0x10;
        dy = Random_Below(0x20) - 0x10;
    }
    p.x += dx;
    p.y += dy;
    p.z++;
    ElemSlot s = Object_CreateByType(a4, &p, &iv, a7 | 0x400);
    if (g_Recs_43B8C0[s.v].id) {
        s.touch();
        Obj_43B8C0 *o = g_Recs_43B8C0[s.v].id;
        o->SetScale(V3_43B8C0(a8, a8, a8), 1);
        if (a9) FadeInItem_Start(s, a9, 12);
    }
}

// 43BA40 AI_Base::SpawnBloodDecal: Creates one object within 16 units of a point with a random rotation; returns the reference.
ElemSlot AI_43B8C0::SpawnBloodDecal(Pt_43B8C0 p, int a, int b) {
    IV_43B8C0 iv;
    iv.SetFromEuler(0, 0, (float)Random_Below(0x168) * 0.017453292f);
    p.x += Random_Below(0x20) - 0x10;
    p.y += Random_Below(0x20) - 0x10;
    p.z++;
    return Object_CreateByType(a, &p, &iv, b | 0x400);
}
