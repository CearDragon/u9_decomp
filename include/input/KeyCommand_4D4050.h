#pragma once
struct Rr_4D4050;
struct Hx_4D4050 { char IsElementEnabled(int); };
struct Rr_4D4050 { char _p[0xd8]; Hx_4D4050 *pd8; };
struct Mgr_4D4050 { Rr_4D4050 *GetRoot(); };
struct Win_4D4050 { Win_4D4050(Rr_4D4050 *, int, int); char _p[0x1cc]; };
extern Mgr_4D4050 *g_Mgr_4D4050;
extern Win_4D4050 *g_Win_4D4050;

struct Ev_4D4050 { int a,b,c,d,e; unsigned f; int g,h; };
void __fastcall KeyCommand_Pause(int, int, Ev_4D4050);
