#include "ai/AI_Goat_5C0E70.h"
// 5C0E70 AI_Goat::Flee: State 2: runs away from the side of the last hit, 4 to 8 radii, then wanders again.
void AI_Goat_5C0E70::Flee()
{
    Hmtx_5C0E70 m;
    float ang;
    switch (m23c) {
    case 0: ang = (float)Random_Range(150, 210); break;
    case 2: ang = (float)Random_Range(-120, -60); break;
    case 3: ang = (float)Random_Range(60, 120); break;
    case 1: ang = (float)Random_Range(-30, 30); break;
    default: ang = 0.0f; break;
    }
    float dist = (float)Random_Range((int)(m238 * 4.0f), (int)(m238 * 8.0f));
    m.SetIdentity();
    float k = ang * 0.017453292f; m.Rotate(0x7a, m234->vf0CC() + k);
    Vx_5C0E70 v1(m.fm[1], m.fm[5], m.fm[9]);
    v1.Scale(dist);
    Vx_5C0E70 v2(ent->vf0D4());
    v2.m38a0(&v1);
    Pathfinder_MoveNpcTo(f20, 1, Pt12_5C0E70(v2.x, v2.y, 0.0f), 0);
    vf178(0);
}
// 5C10A0 AI_Goat::OnUsed: Plays the bleat (sound 7) when the player uses the animal.
void AI_Goat_5C0E70::OnUsed() { PlaySound_43FD30(7); }
// 5C10D0 AI_Goat::OnMoveObstructed: Notes that the way is blocked.
void AI_Goat_5C0E70::OnMoveObstructed(int a, int b) { m228 |= 4; }
// 5C1DA0 AI_Zombie::UpdatesWhenDead: Returns 1 until the zombie has fallen into its two parts.
char AI_Zombie_5C1DA0::UpdatesWhenDead() { if (m224) return 0; return 1; }
// 5C3680 GumpDispatcher::PushEvent: Writes an event into the ring of 32; no check for overflow.
void Ring_5C3680::PushEvent(Ev_5C3680 *p)
{
    buf[head] = *p;
    head = (head + 1) & 0x1f;
}
// 5C3EC0 GumpDispatcher::OnUnhandledEvent: Empty; called for events that nobody handles.
void Ring_5C3680::OnUnhandledEvent(int, Ev_5C3680 *) {}
// 5C39B0 GumpDispatcher::PostEvent: Puts an event of the program (such as a pressed button) into the ring.
void Ring_5C3680::PostEvent(Ev_5C3680 *p)
{
    if (!p->m1c || !p->m18)
        OnUnhandledEvent(p->m1c, p);
    PushEvent(p);
}
// 5C3B00 GumpEvent::ReadKeyMessageFlags: Sets the flags for an extended key and for a key repeat from the Windows message.
void Ev_5C3680::ReadKeyMessageFlags()
{
    unsigned s = y;
    if (s & 0x100) flags |= 0x8000;
    if (s & 0x4000) flags |= 0x10000;
}
// 5C3F50 GumpDispatcher::PushRoot: Puts a root gump on the stack, at most five; more are ignored.
void Hub_5C3ED0::PushRoot(Wid_5C3ED0 *p)
{
    if (cnt < 4) arr[++cnt] = p;
}
// 5C40A0 GumpDispatcher::RestoreRoot: Unused. Puts the root that was kept aside back on the stack.
void Hub_5C3ED0::RestoreRoot()
{
    PushRoot(m44);
    m44 = 0;
}
