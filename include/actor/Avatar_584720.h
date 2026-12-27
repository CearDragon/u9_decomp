#pragma once
// 584720 (console command "toggle_avatar_fast"): takes its 32-byte argument record by value
struct Arg_584720 { int a, b, c, d, e; unsigned flags; int g, h; };
extern float gK0;                       // 0x7944EC
extern unsigned g_9911e4_584720;        // 0x9911E4
void __stdcall Avatar_ToggleSpeedFactor(Arg_584720 r);
