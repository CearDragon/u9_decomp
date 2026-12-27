#include "input/KeyCommand_4342A0.h"
struct Cam2_D1b : Camf_D1b { void StartJolt_Copy2(float a, float b, int c); };
// 4342A0 AvatarView::StartJolt_Copy2: Second version of the start of a shake. Unused.
void Cam2_D1b::StartJolt_Copy2(float a, float b, int c) { move_434330_(a, b, c); }
// 434330 KeyCommand_TestShake: Key command: starts a swinging shake of 5 seconds with strength 20. Unused.
void __stdcall KeyCommand_TestShake(Ev_D1b e)
{
    if ((e.fl & 0x20) && !(e.fl & 0x10000))
    {
        Camf_D1b *s = g_mgr_D1b->sub;
        s->ma0 = 2.5f;
        s->ma4 = 2.5f;
        s->ma8 = 2.5f;
        s->mac = 2.5f;
        s->mb0 = s->m98;
        s->mb4 = 20;
        s->m9c = 0;
    }
}
