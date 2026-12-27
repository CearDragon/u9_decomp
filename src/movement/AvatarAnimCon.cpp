#include "movement/AvatarAnimCon_416160.h"
#include "movement/AvatarAnimCon_4162F0.h"

/* AvatarAnimCon: fun_00416250 (Z26o_sonnet) */
// 416250 AvatarAnimCon::Run: Updates the animation and turns the bone BIP01_COMBATROT1 by the torso pitch.
void AvatarAnimCon::Run() {
    Vec_AAC v;
    Base_AAC::Run();
    Obj1c *o = GetModel();
    v.SetAxisLetterAngle_Copy2(0x59, f3b8 * 0.0174532924f);
    Flg_AAC *f = o->FindElement(h3a8, 0, 0);
    if (f)
        f->SetRotation(&v);
    o->FindElement(h3ac, 0, 0);
    o->FindElement(h3b0, 0, 0);
    o->FindElement(h3b4, 0, 0);
}
// 558240 UAAnimCon::GetModel: Returns the animated model.
Obj1c *Base_AAC::GetModel() { return m104; }
// 5A62B0 ElementInstance::SetRotation: Sets the rotation relative to the parent and marks the node for recalculation.
void Flg_AAC::SetRotation(Vec_AAC *p) {
    w = p->wi;
    v = p->v;
    if (!(flags & 1)) {
        b124 = 0;
        flags |= 1;
        g_cat_AAC.Light_MarkElementDirty(this, 2);
    }
}
// 416160 AvatarAnimCon::AvatarAnimCon: Constructor of the animation controller of the Avatar.
AvatarAnimCon::AvatarAnimCon() {
    h3a8 = g_mgr_AAC->FindId(s_AAC_1);
    h3ac = g_mgr_AAC->FindId(s_AAC_2);
    h3b0 = g_mgr_AAC->FindId(s_AAC_3);
    h3b4 = g_mgr_AAC->FindId(s_AAC_4);
    f3b8 = 0.0f;
    m18 = 0xd5;
    SetName(s_AAC_5);
}

/* twin of 005857B0 (auto_twin.py) */
// 4162F0 AvatarAnimCon::SetTorsoPitch: Sets the angle in degrees by which the upper body bends for aiming.
void K4162F0::SetTorsoPitch(int param_1)
{
    *(int *)((char *)this + 0x3b8) = param_1;
}
