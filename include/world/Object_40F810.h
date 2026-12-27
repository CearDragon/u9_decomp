// Area_40F810 shared header
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
extern "C" int __cdecl atexit(void (__cdecl *)(void));
void *__cdecl operator new(unsigned int);
void __cdecl operator delete(void *);

struct Hdr_410C80 { int m4, m8; Hdr_410C80() { m4 = 0; m8 = 0; } };
struct Node_410C80 : Hdr_410C80 {
    Node_410C80 *mc;
    int m10, m14, m18, m1c;
    virtual ~Node_410C80();
    Node_410C80() { m10 = 0; mc = 0; m14 = 0; m18 = 0; m1c = 0; }
};
struct Base_410C80 {
    void *f4, *f8;
    virtual ~Base_410C80();
    Base_410C80() { f4 = 0; f8 = 0; }
};
struct Pool_410C80 {
    Base_410C80 b;
    Node_410C80 *mc;
    int tab[0x80];
    Pool_410C80();
    ~Pool_410C80();                         // 0x410D60
};
extern Pool_410C80 g_Pool_410C80;

struct P_40FBB0;
struct V3_40F810 {
    float x, y, z;
    void Vector3(const V3_40F810 &);            // 0x5B3580
    void Vector3(const P_40FBB0 &);             // 0x5B3580
};
struct Ent_40F850 { char pad[0xa]; unsigned short id; };
#if U9_VER >= 118    // 1.18 added a member to the body at 0x64
struct Obj_40F850 { char pad[0x70];
#else
struct Obj_40F850 { char pad[0x6c];
#endif
Ent_40F850 **m70; };
struct Hit_40F850 { Obj_40F850 *obj; Hit_40F850 *next; };
struct World_40F850 { Hit_40F850 *FindBodiesOnSegment(V3_40F810 *, V3_40F810 *, int, int); };   // 0x56DC60 ret 0x10
struct Game_40F850 { int m0, m4; World_40F850 *w; };
extern Game_40F850 *g_Game_40F850;           // 0x851334
int __fastcall Map_IsLineClear(V3_40F810 *, V3_40F810 *, int *, unsigned *);   // 0x40F850 ret 8

struct P_40FBB0 { int x, y; short z; short pad; P_40FBB0 *Set(const float *); };   // Set = 0x4DCE10     // 12 bytes, passed by value
struct F3_40FBB0 { float x, y, z; };
struct Obj_40FBB0 {
    char pad[0xa];
    unsigned short id;
    char pad2[8];
    unsigned flags;
    P_40FBB0 *GetPosition(P_40FBB0 *);          // 0x4BE730
    F3_40FBB0 *GetBodyCenter(F3_40FBB0 *);        // 0x4BF830
};
int __fastcall Object_FindNearestByLink(P_40FBB0, int, int, int, int, int, unsigned);   // ret 0x1c
#ifdef U9_MODERN
int __fastcall Object_FindNearestByLinkFrom(Obj_40FBB0 *, int, int, int, int, int);        // ret 0x10
#else
void __fastcall Object_FindNearestByLinkFrom(Obj_40FBB0 *, int, int, int, int, int);        // ret 0x10
#endif
int __fastcall Object_FindNearestOfTypeByLink(P_40FBB0, int, int, int, int, int, int, unsigned);   // ret 0x20
#ifdef U9_MODERN
int __fastcall Object_FindNearestOfTypeByLinkFrom(Obj_40FBB0 *, int, int, int, int, int, int);        // ret 0x14
#else
void __fastcall Object_FindNearestOfTypeByLinkFrom(Obj_40FBB0 *, int, int, int, int, int, int);        // ret 0x14
#endif

struct Req_410A60 {
    int f0, f4, f8;
    char fc; char padd[3];
    int f10, f14, f18, f1c, f20, f24, f28, f2c, f30, f34;
    char rest[0x58 - 0x38];
    Req_410A60();                            // 0x557B70
};
struct Anim_410A60 {
    char TransitionToAnimation(Req_410A60 *);              // 0x558780
    void SetIdleAnimation(int);                       // 0x559000
};
struct Obj_410A60 { Anim_410A60 *GetAnimCon(); };   // 0x4BF800
int __fastcall Object_PlayAnimation(Obj_410A60 *, int, int, int, int);   // ret 0xc

struct Slot_4101C0 {
    int v;
    Slot_4101C0(const Slot_4101C0 &);            // 0x408870
    void Release(int);                           // 0x4C3B90
    void touch();                                // 0x4C4E30
    ~Slot_4101C0() { Release(v); v = 0; }        // 0x401DE0
};
struct Vec_4101C0 {
    float x, y, z;
    Vec_4101C0(const Vec_4101C0 &);              // 0x5B3560
};
struct Tbl_410090 {
    struct E3 { int a, b, c; } e[8];
    int Anim_SelectByHeight(Slot_4101C0, Vec_4101C0);        // 0x410090 ret 0x10
};
struct HObj_410090 { char pad[0xc8]; float mc8; };
struct Ent_410090 { char pad[8]; short m8; HObj_410090 *get(); };    // get = 0x4BF7B0
struct Rec_410090 { int a, b; Ent_410090 *id; };
extern Rec_410090 *g_Recs_410090;               // 0x8515D0
extern Tbl_410090 g_Tbl_77FFA8;                  // 0x77FFA8
extern Tbl_410090 g_Tbl_780000;                  // 0x780000
int __fastcall Anim_GetTouchAnim(Slot_4101C0, Vec_4101C0);  // ret 0x10
int __fastcall Anim_GetTakeAnim(Slot_4101C0, Vec_4101C0);  // ret 0x10

struct HObj_410AE0 {
    void UpdatePose(int, int);                  // 0x5A80D0 ret 8
    float *GetWorldCenter();                        // 0x5A7E10
};
struct Obj_410AE0;
struct L1_410AE0 {
    int idx; int pad[3];
    float *GetCornerPosition(float *);                 // 0x4AE7C0
};
struct Obj_410AE0 {
    char pad[0x14];
    unsigned flags;
    HObj_410AE0 *GetAppearance();                      // 0x4BF7B0
    P_40FBB0 *GetPosition(P_40FBB0 *);           // 0x4BE730
};
void __fastcall MarkerPolygon_FindFirstInObject(L1_410AE0 *, Obj_410AE0 *, int, int);   // 0x4AEBD0 ret 8
P_40FBB0 *__fastcall Object_GetUsePoint(P_40FBB0 *, Obj_410AE0 *);

struct Fill_40FBB0 {
    char b[0x3c];
    int fill(Obj_40FBB0 **, int, P_40FBB0 *, int, int);       // 0x4C2880 ret 0x14
    int find(Obj_40FBB0 **, int, P_40FBB0 *, int, int, int);  // 0x4C23B0 ret 0x18
};
int __fastcall ObjectArray_RemoveConcealed(Obj_40FBB0 **, int);       // 0x4C2CF0
int __fastcall ObjectArray_RemoveDeleted(Obj_40FBB0 **, int);       // 0x4C2D30
int __fastcall f4b2100(int, int);                 // 0x4B2100
int __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30(int);                  // 0x5DDDC0
int __fastcall Object_FindNearestOfType(P_40FBB0, int, int, int, int, int, unsigned);
