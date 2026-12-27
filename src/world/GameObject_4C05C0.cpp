#include "world/GameObject_4C05C0.h"
// 4C05C0 GameObject::AddAppearanceFlags: Unused. Sets flag bits of the drawn model.
void Obj_4C05C0::AddAppearanceFlags(unsigned m)
{
    if (flags14 & 0x10) {
        Hold_4C05C0 *h = g_Sys_4C05C0->sub->mgr->GetSlot(this);
        Ent_4C05C0 *e = h->GetAppearance(this);
        e->flags170 |= m;
    }
}
// 4C0600 GameObject::MaskAppearanceFlags: Unused. Keeps only the given flag bits of the drawn model.
void Obj_4C05C0::MaskAppearanceFlags(unsigned m)
{
    if (flags14 & 0x10) {
        Hold_4C05C0 *h = g_Sys_4C05C0->sub->mgr->GetSlot(this);
        Ent_4C05C0 *e = h->GetAppearance(this);
        e->flags170 &= m;
    }
}
// 4C0640 GameObject::AddItem: Puts another object into this one; returns the object that holds it afterwards (stacks can merge).
#ifdef U9_MODERN
int Obj_4C05C0::AddItem(int *a, unsigned char *b, char c) { return g_Reg_4C05C0->AddToContainer(this, a, b, c); }
#else
void Obj_4C05C0::AddItem(int *a, unsigned char *b, char c) { g_Reg_4C05C0->AddToContainer(this, a, b, c); }
#endif
// 4C0660 GameObject::RemoveFromContainer: Takes the object out of its container.
#ifdef U9_MODERN
int Obj_4C05C0::RemoveFromContainer(int a, int b) { return g_Reg_4C05C0->RemoveFromContainer(this, a, b); }
#else
void Obj_4C05C0::RemoveFromContainer(int a, int b) { g_Reg_4C05C0->RemoveFromContainer(this, a, b); }
#endif
// 4C0EC0 GameObject::ReleaseCollisionBody: Deletes the collision body of the object.
void Obj_4C05C0::ReleaseCollisionBody()
{
    int **p = g_Reg_4C05C0->FindSlot(this);
    if (p && *p) ((Thing_4C05C0 *)*p)->ReleaseHandle();
}
// 4C0EE0 GameObject::IsMovable: Returns whether the object can be pushed: weight byte of its type below 255.
int Obj_4C05C0::IsMovable()
{
    Rec16_4C05C0 r = g_Rec16_4C05C0[w0a];
    return r.b0a < 0xff;
}
// 4C1580 GameObject::NeedsCollisionBody: Returns 1 if an instantiated object needs a collision body: it is solid, its type has flag 0x10, or the game is not in play mode.
int Obj_4C05C0::NeedsCollisionBody()
{
    if (!(flags14 & 0x10)) return 0;
    int x = (flags14 >> 1) & 1;
    if (g_aim_4C05C0 == 0) x = 1;
    if (x) return x;
    Rec16_4C05C0 *r = &g_Rec16_4C05C0[w0a];
    return ((g_Rec16_4C05C0[r->w4].w0e | r->w0e) >> 4) & 1;
}
// 4C15D0 GameObject::SetDebugTint: Colors the model strongly red (factors 10, 0.5, 0.5) while its controller runs in a debug mode.
void Obj_4C05C0::SetDebugTint()
{
    Hold_4C05C0 *h = g_Sys_4C05C0->sub->mgr->GetSlot(this);
    Ent_4C05C0 *e = h->GetAppearance(this);
    if (e) { e->f144 = 10.0f; e->f148 = 0.5f; e->f14c = 0.5f; }
}
// 4C0A20 GameObject::StopSound: Stops the sound of the object.
int Obj_4C05C0::StopSound()
{
    ElemInl_4C05C0 s;
    s.set((int)this);
    g_Snd_4C05C0->StopObjectSound_538170(s);
    return 1;
}
// 4C0B40 GameObject::SetSoundVolume: Unused. Sets the volume of the object's sound, 0 to 100.
int Obj_4C05C0::SetSoundVolume(int a)
{
    ElemSlot s;
    s.set((int)this);
    g_Snd_4C05C0->SetObjectVolume(s, a);
    return 1;
}
// 4C0BD0 GameObject::SetSoundFrequency: Unused. Sets the play rate of the object's sound.
int Obj_4C05C0::SetSoundFrequency(int a)
{
    ElemSlot s;
    s.set((int)this);
    g_Snd_4C05C0->SetObjectPitch(s, a);
    return 1;
}
