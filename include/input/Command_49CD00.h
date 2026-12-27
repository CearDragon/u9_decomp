/* O17a: toggle handler 49CD00; clears the 8-byte time at +8 of 5000 records */
#ifndef O17A_49CD00_H
#define O17A_49CD00_H
struct Rec_O17a_49CD00 { int m0, m4; __int64 m8; };
extern int g_toggle_O17a_49CD00;             /* 0x85022C */
Rec_O17a_49CD00 *__fastcall ProcessTable_Get(int);
class Cls_O17a_49CD00 { public: void Command_ToggleProcessTimes(int, int, int, int, int, int, int, int); };
#endif
