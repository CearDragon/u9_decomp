#ifndef ITEMMOVER2_H
#define ITEMMOVER2_H
#include "movement/ItemMover_54A740.h"
struct Obj2_ItemMover { unsigned char _p[0x14]; unsigned char fl14; Pt_ItemMover *GetRotation(Pt_ItemMover *); int CanBePlacedAt(const Pt_ItemMover *, const Pt_ItemMover *); };
struct X_ItemMover { void UnlinkObject(Obj2_ItemMover *); virtual void v0(); virtual void v1(const Pt_ItemMover *, int); };
struct Y_ItemMover { char _p[0xd0]; X_ItemMover *x; };
struct Av_ItemMover { char _p[0xcc]; Y_ItemMover *y; };
struct Trig_ItemMover { void Trigger_RunScript(Obj2_ItemMover *, int, int); };
extern Av_ItemMover *g_Av_ItemMover;
extern int g_850220_ItemMover;
extern unsigned g_tick;
void Debug_Print(char *);
#endif
