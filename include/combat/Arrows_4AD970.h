/* 4AD970: types for this one function (run O11h) */
#pragma once
struct Tab12_4AD940 { short key; unsigned thr; int v; };
extern Tab12_4AD940 g_Tab_4AD940[3];
struct V3_4AD860 { float x, y, z; };
struct Obj_4AD860 { char _0[0xa]; unsigned short w0a; V3_4AD860 *GetPosition(V3_4AD860 *); void AddFlags(int); };
struct Rec_4AD860 { int a, b; Obj_4AD860 *o; };
struct Ent16_4AD860 { char _0[4]; short t; char _6[10]; };
extern Rec_4AD860 *g_Recs_4AD860;
extern Ent16_4AD860 *g_Ents_4AD860;
struct ElemSlot_4AD860 {
    int v;
    ElemSlot_4AD860() { v = 0; }
    ElemSlot_4AD860(const ElemSlot_4AD860 &o) { v = o.v; AddReference(v); }
    void set(int e) { Release(v); v = acquire(e); }
    void Release(int); void AddReference(int); void AssertValid(); int getprop(int); int acquire(int); void snd(int, int);
    ElemSlot_4AD860 &operator=(const ElemSlot_4AD860 &o) { Release(v); v = o.v; AddReference(v); return *this; }
    ~ElemSlot_4AD860() { Release(v); v = 0; }
};
struct Npc_4AD860 { int GetObject_4F1D90(); };
extern Npc_4AD860 *g_Npc_4AD860;
int __cdecl Arrows_GetQuiverCount_4AD710_2();
ElemSlot_4AD860 __fastcall Object_CreateAt(unsigned short, V3_4AD860 *, int);
int __fastcall Arrows_GetBundleCount(ElemSlot_4AD860 s);
void __fastcall Arrows_SplitForAvatar(ElemSlot_4AD860 *a, ElemSlot_4AD860 *b);

