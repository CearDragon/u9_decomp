// vc5flags: /Og-
#include "u9.h"

// TU compiled /Og- (global opts off), same avatar region as GetNpcRecord.
// Virtual stubs of GameWindow (vtable @0x745CC8, base OFCWindow).
// Bodies are vtable-slot independent; ret 0x4/0x8 reveal hidden stack params.
// Polymorphic inner object held at this+0xbc; vf8 sits at vtable slot +0x8.
class Inner {
public:
    virtual void vf0();
    virtual void vf4();
    virtual void vf8(float, float, float);
};

class GameWindow {
public:
    int vf018(int);
    void vf01C();
    void vf020();
    void vf024();
    int vf028(int);
    void vf02C();
    void vf030(int, int);
    void FUN_0049f9b0();
    void AdvanceClock(int);
    void SetCameraXY(int, int);
    void GetCameraXY(int*, int*);
};

// 49D4A0 not named: Virtual function that returns 0.
int GameWindow::vf018(int) { return 0; }
// 49D4B0 not named: Empty virtual function.
void GameWindow::vf01C() { }
// 49D4C0 not named: Empty virtual function.
void GameWindow::vf020() { }
// 49D4D0 not named: Virtual function that only calls a function without effect.
void GameWindow::vf024() { FUN_0049f9b0(); }
// 49D4F0 not named: Virtual function that returns 0.
int GameWindow::vf028(int) { return 0; }
// 49D500 not named: Empty virtual function, called at the end of a frame.
void GameWindow::vf02C() { }
// 49D510 not named: Empty virtual function with two arguments.
void GameWindow::vf030(int, int) { }
void GameWindow::FUN_0049f9b0() { }

// /Og- avatar-region members. eb80 forwards to the inner object's vf8 with two
// int->float conversions and a -2000.0f constant; eb40 reads two floats through
// this+0xbc and truncates each via __ftol; f990 is a plain setter at this+0xe8.
// 49F990 GameWindow::AdvanceClock: Sets how many ticks the clock jumps in the next frame.
void GameWindow::AdvanceClock(int p) {
    *(u32*)((char*)this + 0xe8) = p;
}

// 49EB80 GameWindow::SetCameraXY: Moves the camera to a place at the height -2000. Unused.
void GameWindow::SetCameraXY(int p1, int p2) {
    (*(Inner**)((char*)this + 0xbc))->vf8((float)p1, (float)p2, -2000.0f);
}

// 49EB40 GameWindow::GetCameraXY: Gives the camera's place in whole units. Unused.
void GameWindow::GetCameraXY(int* o1, int* o2) {
    *o1 = (int)*(float*)((char*)*(Inner**)((char*)this + 0xbc) + 0xe0);
    *o2 = (int)*(float*)((char*)*(Inner**)((char*)this + 0xbc) + 0xe4);
}

// Base class of GameWindow (vtable @0x7542F8), same /Og- avatar region.
class OFCWindow {
public:
    u32* vf000(u32*);
    int OnCommand(int, int, int, int);
};

// 49D520 OFCWindow::GetId: Returns two zeros; the game window has its own version.
u32* OFCWindow::vf000(u32* p) { p[0] = 0; p[1] = 0; return p; }
// 49D550 OFCWindow::OnCommand: Called for each menu or button command; the base version does nothing.
int OFCWindow::OnCommand(int, int, int, int) { return 0; }

// EH unwind funclets (called by Unwind thunks): __fastcall wrappers, /Og-.
class CursorList { public: void xtor_005E4060(); };
// 49E0D0 not named: Exit code that destroys a global list.
void __fastcall FUN_0049e0d0(u32* p) { ((CursorList*)p)->xtor_005E4060(); }
// 49E0F0 not named: Exit code that destroys another global list.
void __fastcall FUN_0049e0f0(u32* p) { ((CursorList*)p)->xtor_005E4060(); }
