#pragma once
// 0x402140-0x404AA2: unused schedule / activity helpers
struct Npc_402140 { char _0[0xf4]; int f4, f8; };
struct Act_402140 { char _0[0xf8]; Npc_402140 *f8; char _1[0x10c - 0xfc]; int m10c; int idle(); };
struct Npc_403680 { char _0[0xf0]; int f0, f4, f8; };
struct Tm_4043A0 { char _0[0xa8]; unsigned a8; };
extern Tm_4043A0 *g_tm_4043A0;                       // 0x83D3B0
unsigned short __stdcall GetCurrentMinute();
#pragma pack(push, 1)
struct Rec_4049B0 { unsigned char id; char _1[0x170]; Rec_4049B0 *next; };
#pragma pack(pop)
void __stdcall ResetActivityTimers(Npc_403680 *n);
Rec_4049B0 *__stdcall FindSchedule(Rec_4049B0 *p, int id);
struct Obj_404A60 { char _0[0x14]; unsigned char b14; void Use(Obj_404A60 *); };   // 0x4BEE70
struct Tbl_404A60 { int f0; Obj_404A60 *o[1]; };
extern Tbl_404A60 *g_tbl_404A60;                     // 0x98F320
Obj_404A60 *__fastcall Object_FindNearestOfTypeFrom(Obj_404A60 *, int, int, int, int, int);   // 0x40FE60
void __stdcall UseNearestObject(int i, int who, int);
