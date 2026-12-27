/* O17b_4EA0D0.h: 4EA0D0 and 4EA170 look in the item list (98F30C) for the record of a by-value slot.
   Both are __fastcall: a class by value goes on the stack, so the call looks like __stdcall. */
#ifndef O17B_4EA0D0_H
#define O17B_4EA0D0_H
struct Rec12_4EA0D0b { int a, b, id; };
extern Rec12_4EA0D0b *g_Recs_4EA0D0b;                   // 0x8515D0
struct Slot_4EA0D0b {
    int v;
    void Release(int);                                // 0x4C3B90
    ~Slot_4EA0D0b() { Release(v); }
};
struct Chain_4EA0D0b { Slot_4EA0D0b s; char pad[0x50]; Chain_4EA0D0b *next; };
struct Item_4EA0D0b { char p0[8]; Item_4EA0D0b *next; int v; char p1[0x1c]; Chain_4EA0D0b *head; };
extern Item_4EA0D0b *g_List_4EA0D0b;                    // 0x98F30C
Item_4EA0D0b *__fastcall MovingSupport_FindByCarrier(Slot_4EA0D0b);
Item_4EA0D0b *__fastcall MovingSupport_FindByRider(Slot_4EA0D0b);
#endif
