// types of GumpDispatcher::OnWindowMessage (the window procedure)
#pragma once
#include "ui/GumpDispatcher_753258.h"
struct Dev_5C3B20 {
    virtual void a00(); virtual void a01(); virtual void a02(); virtual void a03(); virtual void a04(); virtual void a05(); virtual void a06(); virtual void a07();
    virtual void a08(); virtual void a09(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15();
    virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23();
    virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31();
    virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39();
    virtual void a40(); virtual void a41(); virtual void a42(); virtual void a43(); virtual void a44(); virtual void a45(); virtual void a46(); virtual void a47();
    virtual void a48(); virtual void a49(); virtual void a50();
#if U9_VER >= 118
    virtual void a51();
#endif
    virtual void vd0(); virtual void vd4();
};
struct Scn_5C3B20 { char _0[4]; Dev_5C3B20 *dev; char _8[0x108 - 8]; char m108; char _109[3]; float sx, sy; };
struct Mgr_5C3B20 { char _0[0xbc]; Scn_5C3B20 *scn; };
extern Mgr_5C3B20 *g_Mgr_5C3B20;          // 0x850228
extern int g_MouseX_3258, g_MouseY_3258;  // 0x13259CC, 0x13259D0
extern "C" __declspec(dllimport) long __stdcall DefWindowProcA(int, unsigned, unsigned, long);
