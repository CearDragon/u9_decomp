/* O17a: two key handlers that open the same window (42DD00: mode 1, 42DDE0: mode 0) */
#ifndef O17A_42DD00_H
#define O17A_42DD00_H
struct Sub_O17a { char IsElementEnabled(int); };
struct Rr_O17a { char _p[0xd8]; Sub_O17a *sub; };
struct ObjMgr_O17a { Rr_O17a *GetRoot(); };
extern ObjMgr_O17a *g_mgr_O17a;               /* 0x13259C4 */
struct Win_O17a { char _p[0x1cc]; Win_O17a(Rr_O17a *, int, int); };
extern Win_O17a *g_win_O17a;                  /* 0x83D268 */
struct Ev_O17a { int m0, m4, m8, mc, m10, m14, m18, m1c; };
void operator delete(void *);
void __fastcall KeyCommand_OpenSpellbook(Ev_O17a ev);
void __fastcall KeyCommand_OpenJournal(Ev_O17a ev);
#endif
