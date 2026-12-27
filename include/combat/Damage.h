// O10l: damage in a radius around a point (0x623050). Self-contained.
#pragma once
void *__cdecl operator new(unsigned int);
void __cdecl operator delete(void *);
struct V3_O10l623050 { float x, y, z; };
struct Pt3_O10l623050 { int x, y; short z; Pt3_O10l623050() {} Pt3_O10l623050(const V3_O10l623050 *); void set(const V3_O10l623050 *); };   // 0x4DCD80
struct Npc_O10l623050 { void dmg(int, const Pt3_O10l623050 *, int, int, int); };        // 0x4F3660
struct Obj_O10l623050 { char _0[10]; unsigned short t; Npc_O10l623050 *GetNpcRecord(); };   // 0x4BF6A0
struct Rec12_O10l623050 { int a, b; Obj_O10l623050 *p; };
extern Rec12_O10l623050 *g_Recs_O10l623050;                                        // 0x8515D0
struct ES_O10l623050 {
    int v;
    void Release(int);                                                             // 0x4C3B90
    void AssertValid();                                                                  // 0x4C4E30
    int live() { return v != 0 && g_Recs_O10l623050[v].p != 0; }
    Obj_O10l623050 *obj() { AssertValid(); return g_Recs_O10l623050[v].p; }
    ~ES_O10l623050() { Release(v); v = 0; }
};
struct It_O10l623050 { char _0[0x4c]; Obj_O10l623050 *First(const V3_O10l623050 *, float, unsigned); Obj_O10l623050 *Next(); };   // 0x4C3150, 0x4C3440
struct Type_O10l623050 { char _0[16]; void Usecode_SendEvent(int, Obj_O10l623050 *, int, int, int); };   // 0x624370
extern Type_O10l623050 *g_Types_O10l623050;                                        // 0xAE7C7C
char __fastcall Damage_Area(V3_O10l623050 pos, int rad, int dam, int kind, ES_O10l623050 s, int mask, int e);
