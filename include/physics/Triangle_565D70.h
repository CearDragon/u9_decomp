#ifndef AREA_565D70_H
#define AREA_565D70_H
void __cdecl operator delete(void *);
void *__cdecl operator new(unsigned);

struct Rec12_565D70 { int a, b, id; };
struct ElemSlot_565D70 {
    int v;
    void Release(int);
    ~ElemSlot_565D70() { Release(v); v = 0; }
};
struct V3_5665D0 {
    float x, y, z;
    V3_5665D0 operator-(const V3_5665D0 &) const;
    float GetLength();
};
struct ListEl_569100 { int a, b, c; ListEl_569100 *next; };
struct Obj_566430 {
    char _p[10];
    unsigned short w;
    char IsMovable();
};
struct TabRec_566430 { char _p[8]; unsigned char fl; char _q[7]; };
extern TabRec_566430 *g_Tab_566430;


struct Vec_569140 {
    float x, y, z;
    Vec_569140() {}
    Vec_569140(float, float, float);
    Vec_569140(const Vec_569140 &);
    void Assign(const Vec_569140 *);
    void Subtract(const Vec_569140 &);
    Vec_569140 operator-(const Vec_569140 &) const;
    float Dot(Vec_569140 &);
};
struct Hmtx_569140 {
    char d[0x30];
    Hmtx_569140();
    void xf(Vec_569140 *, Vec_569140 *);
};
struct Quat_569140 {
    float w;
    Vec_569140 v;
    Quat_569140();
    void ToMatrixTransposed_Copy2(Hmtx_569140 *);
};
inline void *operator new(unsigned, void *p) { return p; }
struct QC_569390 {
    float w;
    Vec_569140 v;
    QC_569390() {}
    QC_569390(const Quat_569140 &q0) : w(q0.w), v(q0.v) {}
    void ToMatrixTransposed_Copy2(Hmtx_569140 *);
};
struct VC_568950 {
    Vec_569140 v;
    VC_568950(const Vec_569140 &s) : v(s) {
        v.x = (float)(int)s.x;
        v.y = (float)(int)s.y;
        v.z = (float)(short)(int)s.z;
    }
};
struct Part_569140 { int x; char d[0xc]; void bubble(int); };
struct Hnd_569390 { volatile int v; int slow(); };
struct Rec_569390 { char _p[8]; Vec_569140 v8; float f14; };
struct Ref_568EB0 { Vec_569140 *GetWorldPosition(); void TransformPoints(); };
struct Sys_568950 { int ActivateCollisionInRect(int, int, int, int, int); };
struct Eng_568950 { char _p[0x2c]; int f2c; int f30; char _q[0xb8 - 0x34]; unsigned char fb8; };
extern Sys_568950 *g_sys_568950;
extern Eng_568950 **g_eng_568950;
extern int g_flag_568950;
extern int g_cnt_568950;

struct Body_565D70;
struct Edge_5665D0;

struct Contact_569100 {
    Body_565D70 *a, *b;
    char _p1[0x28];
    unsigned flags30;
    ListEl_569100 *list;
    char _p2[0x10];
    Contact_569100(Body_565D70 *x, Body_565D70 *y) { a = x; b = y; Init(); }
    void Init();
    ~Contact_569100() {
        while (list) {
            ListEl_569100 *n = list->next;
            delete list;
            list = n;
        }
    }
    Contact_569100 *DeletingDtor(unsigned char);
    void UpdateFaces();
    int Test_56CB10(int);
    void m56b400();
};

struct OwnerNode_569B30 {
    OwnerNode_569B30 *next;
    ElemSlot_565D70 slot;
    unsigned flags8;
    ~OwnerNode_569B30() {}
    void m569b30();
};

struct Edge_5665D0 {
    Contact_569100 *c;
    Body_565D70 *n[2];
    Edge_5665D0 *nx[2];
    Edge_5665D0 *CollisionPair(Body_565D70 *, Body_565D70 *);
    ~Edge_5665D0() {
        if (c) {
            delete c;
            c = 0;
        }
    }
    void Unlink_566750();
    void DeletingDtor(char);
    Edge_5665D0 *GetNextOf(Body_565D70 *);
    void m566700();
};

struct Phys_565D70 {
    char _p0[0xbc];
    Vec_569140 vbc;
    float fc8;
    int fcc;
    char _p[0xe4 - 0xd0];
    V3_5665D0 a;
    V3_5665D0 b;
    char _q[0x108 - 0xfc];
    Vec_569140 v108;
    Vec_569140 *GetPosition();
    Quat_569140 *GetRotation();
    void SetPosition(Vec_569140 *);
    void SetRotation(Quat_569140 *);
    void UpdateRootMatrix();
    void UpdateMatrices();
};

struct Body_565D70 {
    Obj_566430 *m0;
    Part_569140 parts[4];
    char _pb[8];
    unsigned f4c;
    Phys_565D70 *p50;
    Hnd_569390 *m54;
    char *m58;
#if U9_VER >= 118    // 1.18 added the member at 0x64
    char _p1b[0x0c];
#else
    char _p1b[8];
#endif
    Ref_568EB0 *m68;
    Body_565D70 *m6c;
    Obj_566430 **m70;
    Body_565D70 *m74;
    Edge_5665D0 *m78;
    char _p2[4];
    OwnerNode_569B30 *m80;
    int m84;
    float m88[12];
    char _p3[0xc4 - 0xb8];
    float bx[6];
    Vec_569140 v0xdc;
    float w0xe8;
    Vec_569140 v0xec;
    Vec_569140 v0xf8;
    float f104, f108;
    void RefreshPairs();
    int CanCollideWith(Body_565D70 *);
    Edge_5665D0 *FindPair(Body_565D70 *);
    void RemoveTouch(OwnerNode_569B30 *);
    void m569380(int, int, int, int);
    void ComputeBounds(Vec_569140 *);
    void UpdateTouches();
    void PlaceEndpoints();
    void ResortEndpoints();
    void SetPosition(Vec_569140 *);
    Body_565D70 *FindSupport(float);
    int TestMoveAndRemember(Vec_569140 *, Quat_569140 *, int, int);
    int TestCollisions(int, int);
    int TestMove(Vec_569140 *, Quat_569140 *, int, int, int);
};
#endif
