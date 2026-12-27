#ifndef SPELLTELEPORT_H
#define SPELLTELEPORT_H
/* SpellTeleport (vtable 00756260): the class itself is SpellTeleport_649350 of Area_648B40.h */
#include "magic/SpellTeleport_648B40.h"
struct IV_STP { int x, y; short z; };
struct F3_STP { float x, y, z; void f5b3580(const IV_STP &); };
struct Obj_STP {
    char _0[0xa]; unsigned short w0a; char _c[0x6c - 0xc]; int m6c;
    IV_STP GetPosition();
    Q_648B40 GetRotation();
    void AddFlags(int);
    Obj2_648B40 *GetActorControl();
};
struct SlotD_STP {
    int v;
    SlotD_STP() { v = 0; }
    SlotD_STP(const SlotD_STP &);
    SlotD_STP &operator=(const SlotD_STP &o) { Release(v); v = o.v; AddReference(v); return *this; }
    ~SlotD_STP() { Release(v); v = 0; }
    void Release(int); void AddReference(int); void AssertValid(); void Destroy();
    void MoveTo_4C3C10(const IV_STP &, int);
    int live() { return v != 0 && g_Recs_648B40[v].id != 0; }
    Obj_STP *obj() { AssertValid(); return (Obj_STP *)g_Recs_648B40[v].id; }
};
SlotD_STP __fastcall Object_CreateByType(unsigned short, const IV_STP &, const Q_648B40 &, int);
Obj_STP *__fastcall Effect_SpawnSpellObjectToObject(void *, int, SlotD_STP, SlotD_STP, int, int, int, int);
Obj_STP *__fastcall Effect_SpawnSpellOnObject_5F5490(void *, int, SlotD_STP, int, int, int, int);
void __fastcall Subtitle_ShowReplacing(Obj_STP *, int, char *, int, int);
#endif
