#include "magic/SpellManager_5F1A50.h"
#ifndef LAST_SPELL
#define LAST_SPELL 0x9a   // with the fix 0x97 (port/compat.h)
#endif

/* 0x005EC5A0, 163 B: fastcall with an ElemSlot by value; acts on an object if its type id is in range
   (Sonnet worker W36). The early return duplicates the inlined slot-dtor tail, as the original does. */
struct ElemSlot { int v; void Release(int); ~ElemSlot() { Release(v); v = 0; } };
struct C_5DDCC0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void act(int, int);
    char pad[0x18 - 4 + 4]; unsigned char flags;
    int get_field18();
};
int __fastcall ProcessTable_Get(int);
// 5EC5A0 Spell_OnCastAnimEvent: Callback 0x18 of the process callback table: finds the spell by process id and passes it the animation event (slot 054).
void __fastcall Spell_OnCastAnimEvent(int a, int b, ElemSlot s, int idx, int unused)
{
    C_5DDCC0 *p = (C_5DDCC0 *)ProcessTable_Get(idx);
    C_5DDCC0 *q;
    if (p && !(p->flags & 1)) {
        int t = p->get_field18();
        if ((t > 0x69 && t <= LAST_SPELL) || t == 0xa9) q = p; else q = 0;
    } else q = 0;
    if (!q || (q->flags & 1)) return;
    q->act(a, b);
}

// 5F1A50 SpellManager::CreateSpellForRestore: Creates an empty spell process for a stored spell number (7, 0xB, 0x12, 0x13, 0x1A, 0x1C); null for all others.
void *__stdcall CreateSpellForRestore(int t)
{
    void *r = 0;
    switch (t) {
    case 0x13: r = new SpellDay_64D4A0; break;
    case 0xb: r = new SpellInfernal_641FB0; break;
    case 0x1a: r = new SpellInvis_63E850; break;
    case 7: r = new SpellC_651370; break;
    case 0x12: r = new SpellEth_64CD70; break;
#if U9_VER >= 119
    case 0x1c: r = new SpellMana_63FDA0; break;
#endif
    }
    return r;
}
// 5F1E20 Spell::OnCastAnimEvent: Slot 054: the cast animation reached an event frame (animation id, event); the base does nothing, a spell starts its effect here.
void __stdcall OnCastAnimEvent(int, int) {}
// 5F1E30 Spell::OnCastAnimEnd: Slot 058: the cast animation ended (animation id); the base does nothing, a spell starts its effect here if no event did.
void __stdcall OnCastAnimEnd(int) {}
// 5F5430 Spell::PostLoad: Slot 010, called for every process after loading a game; does nothing, shared by many classes.
void PostLoad() {}
// 5F5310 SpellManager::GetSpellInfo: Returns the table entry of a spell number (index number - 1).
int Arr_5F5310::GetSpellInfo(int i) { return ((int *)this)[i - 1]; }
// 5F5460 ObjectRef_Assign: Copies an object reference: releases the old one, counts the new one; returns itself.
Slot_5F5460 *Slot_5F5460::ObjectRef_Assign(const Slot_5F5460 *o) { Release(v); v = o->v; AddReference(v); return this; }
// 5F3210 Spell::StopCameraMove: Ends and deletes the camera move of this spell if there is one.
void Own_5F3210::StopCameraMove()
{
    if (m108) {
        m108->Finish();
        delete m108;
        m108 = 0;
    }
}
// 5F5610 Effect_SpawnSpellAtPoint: Creates the effect of a spell number and stage at a point, no objects.
int __fastcall Effect_SpawnSpellAtPoint(int a, int b, Vec3_5F5610 pos, int i0, int i1, int i2, int s)
{
    Es_5F5610 e1;
    Es_5F5610 e2;
    Vec3_5F5610 z;
    e1.~Es_5F5610();
    e2.~Es_5F5610();
    z.x = 0;
    z.y = 0;
    z.z = 0;
    return Effect_BuildSpell(a, b, e1, pos, e2, z, i0, i1, i2, s);
}
