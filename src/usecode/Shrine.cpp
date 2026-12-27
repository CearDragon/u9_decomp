#include "usecode/ShrineCleansing_62FF00.h"
#include "usecode/ShrineCleansing_62F9F0.h"

// writes a result state into an object (O12g)
struct Slot_62F9F0 { int v; void Release(int); ~Slot_62F9F0() { Release(v); v = 0; } };
struct Obj_62F9F0 {
    char _0[0xd8]; int md8;
    char _dc[0x130 - 0xdc]; int m130; int m134; int m138;
};
// 62F9F0 ShrineCleansing_OnAnimEvent: Callback of the animations of the cleansing scene: moves the scene to its next stage at events of animation 0x1A7 and at the end.
void __fastcall ShrineCleansing_OnAnimEvent(int a, int b, Slot_62F9F0 s, Obj_62F9F0 *o, int c)
{
    if (!o) return;
    if (b != 0x3e7) {
        if (a == 0x1a7) {
            switch (b) {
            case 2: o->md8 = 0xd; break;
            case 1: o->md8 = 0xc; break;
            }
        }
        return;
    }
        if (c == 0xffff) {
            if (o->m138) {
                o->m130 = a;
                o->m134 = 0xffff;
            }
        } else if (c != 0xfffe)
            o->md8 = c;
}

// 630EC0 ShrineCleansing_Start: Starts the cleansing scene for a shrine; called by the special function 0 of a trigger.
void __fastcall ShrineCleansing_Start(int p)
{
    new ShrineCleansing_62FF00(p);
}

// 630F10 ShrineCleansing_ReleaseCamera: Lets the camera flight of the shrine scene end; called by the shrine conversations.
void ShrineCleansing_ReleaseCamera()
{
    Ent_630F10 *e = g_Av_630F10->mc0->m1c;
    if (e)
        e->flags &= ~0x20;
}
