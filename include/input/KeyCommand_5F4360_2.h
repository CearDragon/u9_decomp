/* 5F4360: self-contained header (types, externs, inline helpers) for this one function; written by run SWEEP */
#pragma once
#ifndef AREA_5F4360_H
#define AREA_5F4360_H
struct Obj_5F4360;
struct Rec12_5F4360 { int a, b; Obj_5F4360 *id; };
extern Rec12_5F4360 *g_Recs_5F4360;
struct St_5F4360 { unsigned short mana, maxMana, baseMax;
    void setMax(unsigned short v) { baseMax = v; maxMana = v; }
    void fill(unsigned short b) { unsigned short m = maxMana; if (m >= b) m = b; mana = m; } };
struct NpcRec_5F4360 { char _0[0x3a]; St_5F4360 st; };
struct Vec3_5F4360 { float x, y, z; Vec3_5F4360() {} Vec3_5F4360(const Vec3_5F4360 &); void Vector3(const Vec3_5F4360 &); };
struct Obj_5F4360 { NpcRec_5F4360 *GetNpcRecord(); Vec3_5F4360 GetPosition(); };
struct Mgr_5F4360 { int Avatar_GetObject(); };
extern Mgr_5F4360 *g_mgr_5F4360;
struct ElemSlot_5F4360 {
    int v;
    ElemSlot_5F4360() { v = 0; }
    void Release(int);
    int *acquire(int);
    void AssertValid();
    void set(int id) { Release(v); v = (int)acquire(id); }
    ElemSlot_5F4360(const ElemSlot_5F4360 &);
    int live() { return v != 0 && g_Recs_5F4360[v].id != 0; }
    void clear() { Release(v); v = 0; }
    ~ElemSlot_5F4360() { Release(v); v = 0; }
};
struct Ev_5F4360 { int a[8]; };
void __fastcall KeyCommand_MaxMana(Ev_5F4360 ev);
struct Obj2_5F5490 { char _0[0x6c]; };
int __fastcall Effect_BuildSpell(void *, int, ElemSlot_5F4360, Vec3_5F4360, ElemSlot_5F4360, Vec3_5F4360, int, int, int, int);
Obj2_5F5490 *__fastcall Effect_SpawnSpellOnObject(void *, int, ElemSlot_5F4360, int, int, int, int);
Obj2_5F5490 *__fastcall Effect_SpawnSpellObjectToObject(void *, int, ElemSlot_5F4360, ElemSlot_5F4360, int, int, int, int);
#endif
