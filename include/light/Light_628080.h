// O10l: wall lamps / big candles next to a torch object (0x628080). Self-contained.
#pragma once
struct Obj_O10l628080 { char _0[0x14]; unsigned fl14; void AddFlags(int); };        // 0x4BEAE0
struct Rec12_O10l628080 { int a, b; Obj_O10l628080 *id; };
extern Rec12_O10l628080 *g_Recs_O10l628080;                                        // 0x8515D0
struct ES_O10l628080 {
    int v;
    ES_O10l628080() { v = 0; }
    void Release(int);                      // 0x4C3B90
    int *acquire(int);                      // 0x4C3910
    void AssertValid();                           // 0x4C4E30
    void SetType(int);                      // 0x4C4250
    void set(int id) { Release(v); v = (int)acquire(id); }
    ~ES_O10l628080() { Release(v); v = 0; }
};
struct It_O10l628080 { int k, b, c, d; const float *GetCornerPosition(float *); };               // 0x4AE7C0
void __fastcall MarkerPolygon_FindFirstInObject_4AEBD0(It_O10l628080 *, Obj_O10l628080 *, int, int);   // 0x4AEBD0
void __fastcall MarkerPolygon_FindNextInObject_4AEC20(It_O10l628080 *, Obj_O10l628080 *, It_O10l628080 *);   // 0x4AEC20
struct P3_O10l628080 { int x, y; short z; void set(const float *); };              // 0x4DCD80
struct Quat_O10l628080 { float w, x, y, z; Quat_O10l628080(); };                   // 0x4FF5C0
struct Cell_O10l628080 { char _[0x3c]; int CollectOfTypeNear(int *, int, const P3_O10l628080 &, int, unsigned, unsigned); };   // 0x4C23B0
ES_O10l628080 __fastcall Object_CreateByType_437330(int, P3_O10l628080 *, const Quat_O10l628080 &, int);   // 0x437330
