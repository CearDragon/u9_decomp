/* O12b: key command handler of the clock keys (49B4B0) */
#ifndef O12B_49B4B0_H
#define O12B_49B4B0_H
struct KeyEv_49B4B0 { int f0, f4, f8, fc, f10; unsigned char f14; char _p[0x20 - 0x15]; };
struct Av_49B4B0 { void AdvanceClock(float); };
extern Av_49B4B0 *g_av_49B4B0;                   /* 0x850228 */
extern "C" int __cdecl f711c10_49B4B0(const char *, const char *);
void __fastcall Command_PassTime(const char *cmd, KeyEv_49B4B0 ev);
#endif
