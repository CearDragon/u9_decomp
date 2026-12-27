/* Family of 0x4BA610 (28 B): 5 members byte-matched from one template
 * (famgen.py; template 4BA610.cpp). Shared declarations first. */
#define FAMIMM(off, v, s, w) (v)
struct EvBase { char IsIdle(); };

struct K4A72C0 : EvBase { int IsIdle_4A72C0(); };
// 4A72C0 AI_Spirit::IsIdle: Returns 1 in state 0 if the base test agrees.
int K4A72C0::IsIdle_4A72C0() { if (*(int *)((char *)this + 0x214) == 0 && IsIdle()) return 1; return 0; }

struct K5C1D10 : EvBase { int IsIdle_5C1D10(); };
// 5C1D10 AI_Zombie::IsIdle: Returns 1 in state 0 if the base also says so.
int K5C1D10::IsIdle_5C1D10() { if (*(int *)((char *)this + 0x21c) == 0 && IsIdle()) return 1; return 0; }

struct K5C2590 : EvBase { int IsIdle_5C2590(); };
// 5C2590 AI_Leggy::IsIdle: Returns 1 in state 0 if the base also says so.
int K5C2590::IsIdle_5C2590() { if (*(int *)((char *)this + 0x21c) == 0 && IsIdle()) return 1; return 0; }

struct K4D51C0 : EvBase { int IsIdle_4D51C0(); };
// 4D51C0 AI_Liche::IsIdle: Returns 1 if no action is running and the base is idle.
int K4D51C0::IsIdle_4D51C0() { if (*(int *)((char *)this + 0x218) == 0 && IsIdle()) return 1; return 0; }

struct K5C3110 : EvBase { int IsIdle_5C3110(); };
// 5C3110 AI_Torsoid::IsIdle: Returns 1 in state 0 if the base also says so.
int K5C3110::IsIdle_5C3110() { if (*(int *)((char *)this + 0x21c) == 0 && IsIdle()) return 1; return 0; }
