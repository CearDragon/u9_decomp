// Torch helpers 0x625430-0x626680 (O10l): copy of Area_6254E0.h with 625430/626030 as __fastcall. Never include both.
#pragma once
// Area_6254E0: Torch light helper functions (torch object state machine); model shared with Torch.h
struct Obj_6254E0;
struct HObj_6254E0;
struct Rec12_6254E0 { int a, b; Obj_6254E0 *id; };
extern Rec12_6254E0 *g_Recs_6254E0;
struct ElemSlot_6254E0 {
    int v;
    ElemSlot_6254E0() { v = 0; }
    ElemSlot_6254E0(const ElemSlot_6254E0 &);
    ElemSlot_6254E0(const ElemSlot_6254E0 &o, int) { v = o.v; AddReference(v); }
    void Release(int);      // 0x4C3B90
    void AddReference(int);        // 0x4C60A0
    void AssertValid();           // 0x4C4E30
    Obj_6254E0 *obj() { AssertValid(); return g_Recs_6254E0[v].id; }
    int live() { return v != 0 && g_Recs_6254E0[v].id != 0; }
    void Destroy();          // 0x4C4210
    void SetType(int);
    void RebuildCollisionBody(int);
    void set(int id) { Release(v); v = (int)acquire(id); }
    int *acquire(int);      // 0x4C3910
    int getprop(int);       // 0x4C5640         // 0x4C4F10
    ElemSlot_6254E0 &operator=(const ElemSlot_6254E0 &o) { Release(v); v = o.v; AddReference(v); return *this; }
    ~ElemSlot_6254E0() { Release(v); v = 0; }
};
struct TS_6254E0 { unsigned short w0; char _2[2]; int p4, p8; int i0c; int i10; int i14, i18, i1c, i20; char _24[0xc]; };
struct V3_6254E0 { float x, y, z; V3_6254E0(float, float, float); V3_6254E0(const V3_6254E0 &); V3_6254E0() {} V3_6254E0 &operator=(const V3_6254E0 &); };
struct Point3i_6254E0;
struct Obj_6254E0 { Point3i_6254E0 *mapPos(Point3i_6254E0 *); char _0[0xa]; unsigned short w0a; char _c[8]; unsigned fl14; HObj_6254E0 *GetAppearance(); void MaskFlags(int); void AddFlags(int); V3_6254E0 pos(); };
struct Thing_6254E0 { char _0[0xa4]; int m_a4; void SetScale(const V3_6254E0 &); };
struct List_6254E0 { void Reset(); Thing_6254E0 *GetCurrent(); Thing_6254E0 *Next(); };
struct Pobj_6254E0 { virtual ~Pobj_6254E0(); };
struct HObj_6254E0 {
    char _0[0xc]; List_6254E0 list;   // list at +0xc
    char _10[0x1a4 - 0xc - sizeof(List_6254E0)];
    V3_6254E0 *GetScale();             // lea eax,[ecx+0x1a4]
    Pobj_6254E0 *RemoveAttachment(int);
    void MarkDirty();
    void UpdatePose(int, int);
    void SetScale(const V3_6254E0 &);
};
struct Mgr_6254E0 { void RemoveLightOfObject(ElemSlot_6254E0, int); };
extern Mgr_6254E0 g_mgr_6254E0;
void __fastcall Light_GetTypeInfo(Obj_6254E0 *, TS_6254E0 *);
void __fastcall Light_AttachFlameMeshes(ElemSlot_6254E0);
void __fastcall Light_CreateFlameObjects(ElemSlot_6254E0);
void __fastcall Light_CreateFlameEffect(ElemSlot_6254E0);
void __stdcall Light_RemoveFlames(ElemSlot_6254E0);
void __fastcall Light_RemoveFlameObjects(ElemSlot_6254E0);
void __fastcall Light_DetachFlameMesh(ElemSlot_6254E0);
void __fastcall Light_RemoveFlameEffect(ElemSlot_6254E0);
void __fastcall Light_RemoveFromItem(int, ElemSlot_6254E0);
void __stdcall Light_UpdateAttachedLanterns(ElemSlot_6254E0);
int __fastcall Light_FindFlameObjects(ElemSlot_6254E0, int, ElemSlot_6254E0 *, int);
struct V3c_6254E0;
struct Point3i_6254E0 { void set(const V3c_6254E0 *); int x; int y; short z; Point3i_6254E0() {} Point3i_6254E0(const float *); Point3i_6254E0 &operator=(const float *); };
struct V3c_6254E0 { float x, y, z; V3c_6254E0() {} V3c_6254E0(const Point3i_6254E0 *); void Vector3(const Point3i_6254E0 *); };
struct IV_6254E0 { int v; };
struct L1_6254E0 { int k, b, c, d; const float *GetCornerPosition(float *); IV_6254E0 *GetRotation(void *); };
struct Cell_6254E0 { char _0[0x3c]; int CollectOfTypeNear(int *, int, const Point3i_6254E0 &, int, unsigned, unsigned); };
void __fastcall MarkerPolygon_FindFirstInObject(L1_6254E0 *, Obj_6254E0 *, int, int);
L1_6254E0 *__fastcall MarkerPolygon_FindNextInObject(L1_6254E0 *, Obj_6254E0 *, L1_6254E0 *);
void __fastcall Effect_SpawnObjectToObject(int, int, ElemSlot_6254E0, ElemSlot_6254E0, float, float, float, float, float, float, float, float, float, float, float, float);
ElemSlot_6254E0 __fastcall Object_CreateByType(int, Point3i_6254E0 *, IV_6254E0 *, int);
struct Rr_6254E0 { void RefreshContainerGumps(); };
struct ObjMgr_6254E0 { Rr_6254E0 *GetRoot(); };
extern ObjMgr_6254E0 *g_ObjMgr_6254E0;
struct Fx_6254E0 { char _0[0xf0]; unsigned fl; };
Fx_6254E0 *__fastcall Process_FindFirstByObject(Obj_6254E0 *, int);
struct Wtc_6254E0 { void Trigger_RunScript(Obj_6254E0 *, int, int); };
extern Wtc_6254E0 *g_wtc_6254E0;
unsigned short __fastcall Light_GetFuel(ElemSlot_6254E0);
void __fastcall Light_CreateForItem(int, ElemSlot_6254E0, float);
void __stdcall Light_CreateFlames(ElemSlot_6254E0);
struct Iter_6254E0 { char _0[0x64]; int FirstNear(Point3i_6254E0 *, int, unsigned, int); int NextNear(); };
struct BindRitual_6254E0 { BindRitual_6254E0(ElemSlot_6254E0); char _0[0x1c0]; };
