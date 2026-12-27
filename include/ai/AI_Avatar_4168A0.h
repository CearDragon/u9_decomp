// local types of the O3a functions (callee owners)
#pragma once
struct Slot_416E20 {
    int v;
    void AddReference(int) throw();
    Slot_416E20(const ElemSlot &o) throw() { int t = o.v; v = t; AddReference(t); }
    ~Slot_416E20() {}
};
struct Spell_416E20 { Ref248 *GetSpell(); };
struct SpM_416E20 { Spell_416E20 *FindSpellByCaster(int, Slot_416E20); };
extern SpM_416E20 *g_SpM_416E20;
struct Obj_417B40 { void Play(const char *, int, int); };
struct Act_417B40 { Obj_417B40 *Find(); };
extern char g_At2_417B40[], g_At3_417B40[], g_At4_417B40[], g_At5_417B40[];
