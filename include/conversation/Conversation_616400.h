#pragma once
#include "usecode/Usecode_5F0410.h"
struct Key_D4a { int m0, m4, m8, mc; float m10; int m14, m18, m1c; Key_D4a *f616400_D4a(); };
struct Cmd_D4a { int m0, m4, m8, mc; char _10[0xc]; Cmd_D4a *next; };
struct CmdQ_D4a { int m0, idx; char _8[0x14]; Cmd_D4a *head; };
struct It_D4a { int m0, id; char _8[0x10]; It_D4a *next; };
struct Cap_D4a {
    char _0[0xdc]; It_D4a *mdc; char _e0[8]; List_D4a me8;
    void StartGestureByCode(Obj_D4a *, int, int);
    void StartNextQueued(CmdQ_D4a *);
    It_D4a *FindGesture(int);
    int Conversation_IsIdleTalkAnim(int);
    void ClearLines();
    void Conversation_ResetPose(NpcRec_D4a *);
};
struct Rq_D4a { int m0, m4, m8; char mc; char _d[0x4b]; Rq_D4a(); };   // 557B70
struct Anim_D4a { char _0[0x11c]; int m11c; int GetIdleAnimation(); char TransitionToAnimation(Rq_D4a *); };
int __fastcall Anim_IsSitting(int);
int __fastcall Anim_IsLying(int);
inline int sit_D4a(int k)
{
    switch (k) {
    case 0x147: case 0x148: case 0x149: case 0x14a: case 0x14b: case 0x14c: case 0x14d: case 0x14e: case 0x14f:
    case 0x25d: case 0x25e: case 0x25f: case 0x260:
    case 0x44f: case 0x450: case 0x451: case 0x452: case 0x453: case 0x454:
        return 1;
    }
    return 0;
}
inline int lie_D4a(int k)
{
    switch (k) { case 0x1d0: case 0x1d1: case 0x1d2: return 1; }
    return 0;
}
