// Area_40FE60 shared header
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)

// ---- 4110C0 : event-id lookup ----
struct EvEnt_4110C0 { int key; int val; };
extern EvEnt_4110C0 g_EvTab_4110C0[];       // 0x7807B0
extern int g_EvCnt_4110C0;                   // 0x780B50
void __fastcall Anim_GetBodyPartMask(int, unsigned *);    // 0x4110C0

// ---- 413810 : factory through 4B03B0 ----
struct Rec16_413810 { char pad[6]; short w6; char pad2[8]; };
extern Rec16_413810 *g_Recs16_413810;        // 0xAE7C7C
struct P3_413810 { float x, y, z; };
struct Pair_413810 { int a, b; };
extern Pair_413810 g_Ident_413810;           // 0x9918C0
struct Ret_413810 { int v; void release(int); ~Ret_413810() { release(v); v = 0; } };
Ret_413810 __fastcall Item_CreateAt(unsigned short, short, const P3_413810 *, const Pair_413810 *, unsigned);   // 0x4B03B0
Ret_413810 __fastcall Object_CreateAt(unsigned short, const P3_413810 &, int);

// ---- 413D70 : armour table ----
struct Arm_413D70 { int f0; int f4; int f8; unsigned char f12[4]; };
extern Arm_413D70 g_Arm_413D70[];          // 0x780C70
int __cdecl Armor_GetMaxDefense(void);

// ---- 40FE60 : like 40FDF0 with an extra leading argument ----
struct P_40FE60 { int x, y; short z; short pad; };         // 12 bytes, passed by value
struct F3_40FE60 { float x, y, z; };
struct Obj_40FE60 {
    char pad[0xa];
    unsigned short id;
    char pad2[0x1e];
    P_40FE60 *GetPosition(P_40FE60 *);          // 0x4BE730
    F3_40FE60 *GetBodyCenter(F3_40FE60 *);        // 0x4BF830
};
int __fastcall Object_FindNearestOfType(P_40FE60, int, int, int, int, int, unsigned);   // 0x40F930 ret 0x1c
int __fastcall Object_FindNearestOfTypeFrom(Obj_40FE60 *, int, int, int, int, int);        // ret 0x10

// ---- 410340 : distance between two points through the map ----
struct P_410340 { int x, y; short z; short pad; };
struct V3_410340 { float x, y, z; void Vector3(const P_410340 &); };      // 0x5B3580
struct R3_410340 { float x, y, z; float GetLength(); };                      // 0x5B3BA0
struct Map_410340 { void GetShortestVector(R3_410340 *, V3_410340 *, V3_410340 *); };   // 0x4E1370 ret 0xc
struct GMgr_410340 { char p[0xcc]; Map_410340 *map; };
extern GMgr_410340 *g_gmgr_410340;           // 0x850228
float __stdcall Map_GetDistance(P_410340, P_410340);   // ret 0x18

// ---- 4102C0 : table call with a slot and a vector ----
struct Slot_4102C0 {
    int v;
    Slot_4102C0(const Slot_4102C0 &);            // 0x408870
    void Release(int);                           // 0x4C3B90
    ~Slot_4102C0() { Release(v); v = 0; }        // 0x401DE0
};
struct Vec_4102C0 {
    float x, y, z;
    Vec_4102C0(const Vec_4102C0 &);              // 0x5B3560
};
struct Tbl_4102C0 {
    int e[22];
    int Anim_SelectByHeight(Slot_4102C0, Vec_4102C0);        // 0x410090 ret 0x10
};
extern Tbl_4102C0 g_Tbl_780058;                  // 0x780058
int __fastcall Anim_GetPutAnim(Slot_4102C0, Vec_4102C0);  // ret 0x10

// ---- 40FED0 : try a list of candidates, pick a random success ----
struct Slot_40FED0 {
    int v;
    Slot_40FED0();                                       // 0x410080
    Slot_40FED0(const Slot_40FED0 &);                    // 0x408870 (not called here)
    void Release(int);                                   // 0x4C3B90
    int *acquire(int);                                   // 0x4C3910
    void set(int id) { Release(v); v = (int)acquire(id); }
    ~Slot_40FED0() { Release(v); v = 0; }                // 0x401DE0
};
struct Obj_40FED0 {
    char pad[0xa];
    unsigned short id;
    char pad2[0x1e];
    P_40FE60 *GetPosition(P_40FE60 *);          // 0x4BE730
    F3_40FE60 *GetBodyCenter(F3_40FE60 *);        // 0x4BF830
};
struct Rec_40FED0 { int a, b; Obj_40FED0 *id; };
extern Rec_40FED0 *g_Recs_40FED0;            // 0x8515D0
int __fastcall Object_FindNearestOfType_40F930(P_40FE60, int, int, int, int, int, unsigned);   // 0x40F930 ret 0x1c
int __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31(int);                                      // 0x5DDDC0
Obj_40FED0 *__fastcall Object_FindRandomOfTypes(unsigned *, int, Slot_40FED0, int, int, int);   // ret 0x10

// ---- 410390 : pick a nearby candidate of the same group ----
struct P_410390 { int x, y; short z; short pad; };          // 12 bytes, by value
struct F3_410390 { float x, y, z; };
struct V3_410390 { float x, y, z; void Vector3(const P_410390 &); };   // 0x5B3580
struct Obj_410390 {
    char pad[0xa];
    unsigned short id;
    char pad2[8];
    unsigned flags;                          // 0x14
    P_410390 *GetPosition(P_410390 *);           // 0x4BE730
    F3_410390 *GetBodyCenter(F3_410390 *);         // 0x4BF830
};
struct Npc_410390 { char pad[0x58]; int f58; char pad2[0x13c - 0x5c]; };
struct Ents_410390 { int pad; Obj_410390 *e[0x200]; };
extern Npc_410390 *g_Npc_410390;             // 0x98F31C
extern Ents_410390 *g_Ents_410390;           // 0x98F320
int __fastcall ObjectArray_RemoveConcealed(Obj_410390 **, int);  // 0x4C2CF0
int __fastcall ObjectArray_RemoveDeleted(Obj_410390 **, int);  // 0x4C2D30
int __fastcall Map_IsRegionLoaded(int, int);     // 0x4B2100
int __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32(int);          // 0x5DDDC0
int __fastcall Map_IsLineClear(V3_410390 *, V3_410390 *, int *, unsigned *);   // 0x40F850 ret 8
Obj_410390 *__fastcall Npc_FindNearest(P_410390, int, int, int);   // ret 0x10
