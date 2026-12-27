#pragma once
// Area_6221B0 shared header (6221B0, 623050, 624680, 625430)
void *__cdecl operator new(unsigned int);
void __cdecl operator delete(void *);

// ---- 6221B0 ----
struct Pt3_6221B0 { int x, y; short z; Pt3_6221B0(const float *); };
struct Npc_6221B0 { void dmg(int, Pt3_6221B0 *, int, int, int); };
struct Rec_6221B0 { char pad[0xc]; Npc_6221B0 *m0c; };
struct Slot_6221B0 {
    int v;
    Slot_6221B0(const Slot_6221B0 &) throw();
    ~Slot_6221B0() {}
    void AssertValid();
    void Destroy();
};
struct Mgr_6221B0 {
    Npc_6221B0 *tab[1];
    Rec_6221B0 *FindNpcOnPath(Slot_6221B0, Npc_6221B0 *, float, int);
};
extern Mgr_6221B0 *g_Mgr_6221B0;
struct C_6221B0 {
    char pad[0xd8]; Slot_6221B0 s; char pad2[0x134 - 0xdc]; float p134[3];
    void SetDoneCallback(int, int, int);
};
int __fastcall ShipCannonball_HitNpc(C_6221B0 *self, int e, float f, int n);

// ---- shared slot/record model ----
struct Own_6221B0;
struct Rec12_6221B0 { int a, b; Own_6221B0 *p; };
extern Rec12_6221B0 *g_Recs_6221B0;
struct Own_6221B0 { char pad[10]; unsigned short t; };
struct ElemInl_6221B0;
struct ES_6221B0 {
    int v;
    ES_6221B0() { v = 0; }
    void Release(int);
    int *acquire(int);
    void touch();
    unsigned short getprop(int); int getprop_i(int); char getprop_c(int);
    void set(int id) { Release(v); v = (int)acquire(id); }
    int live() { return v != 0 && g_Recs_6221B0[v].p != 0; }
    ~ES_6221B0() { Release(v); v = 0; }
};

// ---- 623050 ----
struct V3_623050 { float x, y, z; };
struct Npc2_623050 { void dmg(int, Pt3_6221B0 *, int, int, int); };
struct Node_623050 { char pad[10]; unsigned short t; Npc2_623050 *npc(); };
struct IterB_623050 { char pad[0x4c]; Node_623050 *start(V3_623050 *, float, unsigned); Node_623050 *next(); };
struct Rec16_623050 { char pad[16]; void Usecode_SendEvent(int, Node_623050 *, int, int, int); };
extern Rec16_623050 *g_Recs16_6221B0;
char __fastcall Damage_Area(int a, V3_623050 pos, int b, int c, ES_6221B0 s, int d, int e);

// ---- 624680 ----
struct Inl_624680 { int v; void AddReference(int); Inl_624680(const ES_6221B0 &o) { v = o.v; AddReference(o.v); } Inl_624680(const Inl_624680 &) throw(); ~Inl_624680() {} };
struct Obj_624680 { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); };
Obj_624680 *__stdcall ObjectGump_FindForObject(Inl_624680);
struct Sub_624680 { Sub_624680(int, int, const char *, int, int, int); char body[0xf0]; };
Sub_624680 *__fastcall Subtitle_ShowReplacing(int a, int b, const char *c, int d, int e);

// ---- 625430 ----
struct TS_625430 { int i0, p4, p8, i0c, i10, i14, i18, i1c, i20; char pad24[0xc]; };
void __fastcall Light_GetTypeInfo_624D60(Own_6221B0 *, TS_625430 *);
