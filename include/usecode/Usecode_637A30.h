#pragma once
struct IV_637A30;
struct V3_637A30 { float x, y, z; };
struct IV_637A30 {
    int x, y; short z;
    IV_637A30() {}
    IV_637A30(const V3_637A30 &);
    IV_637A30 *Set(const V3_637A30 &);
    void operator-=(const IV_637A30 &o) { x -= o.x; y -= o.y; z -= o.z; }
};
struct L_637A30 { int a, b, c, d; V3_637A30 GetCornerPosition(); };
struct Get_637A30 { void UpdatePose(int, int); };
struct Obj_637A30 {
    int next; char _p[6]; unsigned short w0a; int _c[2]; unsigned f14;
    IV_637A30 *GetPosition(IV_637A30 *);
    unsigned short cond();
    void setCond(unsigned short);
    void setf(int);
    void MaskFlags(int);
    Get_637A30 *GetAppearance();
};
struct Rec_637A30 { int a, b; Obj_637A30 *obj; };
extern Rec_637A30 *g_Recs_637A30;
struct Map_637A30;
struct Av_637A30 { char _p[0xcc]; Map_637A30 *mcc; };
extern Av_637A30 *g_Av_637A30;
struct Slot_637A30 {
    int v;
    Slot_637A30() { v = 0; }
    Slot_637A30(const Slot_637A30 &o);
    ~Slot_637A30() { Release(v); v = 0; }
    void Release(int);
    int acquire(Obj_637A30 *);
    void Destroy();
    void AssertValid();
    void MoveTo(IV_637A30 *, int);
    Obj_637A30 *obj() { AssertValid(); return g_Recs_637A30[v].obj; }
    void set(Obj_637A30 *o) { Release(v); v = acquire(o); }
};
struct Fill_637A30 { char _p[0x3c]; int CollectByLinkNearInMap(Obj_637A30 **, int, Map_637A30 *, IV_637A30 *, int, unsigned); };
int __fastcall ObjectArray_RemoveConcealed(Obj_637A30 **, int);
L_637A30 *__fastcall MarkerPolygon_FindFirstInObject(L_637A30 *, Obj_637A30 *, int, int);
Slot_637A30 __fastcall Object_CreateAt(int, IV_637A30 *, int);
struct Use_637A30;
struct UP_637A30 {
    UP_637A30(Use_637A30 *);
    virtual ~UP_637A30();
    void SetName(const char *);
    void SetRunMask(int);
    int _4[5];
    int m18;
    char _1c[0x174 - 0x1c];
};
struct Globe_637A30 : UP_637A30 {
    Slot_637A30 m174;
    char _178[0x198 - 0x178];
    Globe_637A30(Use_637A30 *u) : UP_637A30(u) { SetName("GlobePedestalProcess"); m18 = 0x51; SetRunMask(0x3f); Init(); }
    virtual ~Globe_637A30();
    void Init();
};
struct Use_637A30 {
    Slot_637A30 id;
    int _4[2];
    unsigned m0c;
    void Usecode_TriggerPedestal();
};
