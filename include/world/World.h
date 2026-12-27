#ifndef O9K_4366D0_H
#define O9K_4366D0_H
/* 0x4366D0: for 4 s after a teleport: push one dead creature near the avatar down to (or up from) the ground, one object per call */
void *operator new(unsigned);
void operator delete(void *);
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
struct P3_4366D0 {
    int x, y; short z;
    P3_4366D0(const float *);                         /* 0x4DCD80 */
};
struct Pt_4366D0 { int x, y; short z; };
struct V3_4366D0 {
    float x, y, z;
    V3_4366D0() {}
    V3_4366D0(const Pt_4366D0 &);                     /* 0x5B3580 */
    V3_4366D0 operator-(const V3_4366D0 &) const;     /* 0x5B3870 */
    float GetLength() const;                                /* 0x5B3BA0 */
};
struct Q4_4366D0 { float w, x, y, z; };
struct Obj_4366D0 {
    char _0[0xa]; unsigned short w0a; char _c[8]; int f14;
    Pt_4366D0 GetPosition();                                  /* 0x4BE730 */
    Q4_4366D0 GetRotation();                                 /* 0x4BECE0 */
    void WakePhysics();
};
struct Rec_4366D0 { int a, b; Obj_4366D0 *id; };
extern Rec_4366D0 *g_Recs_4366D0;                     /* 0x8515D0 */
struct Type_4366D0 { char _0[0xa]; unsigned char ba; char _b[5]; };
extern Type_4366D0 *g_Types_4366D0;                   /* 0xAE7C7C */
struct Slot_4366D0 {
    int v;
    Slot_4366D0() { v = 0; }
    ~Slot_4366D0() { Release(v); v = 0; }             /* funclet -> 0x401DE0 */
    void Release(int);                                /* 0x4C3B90 */
    int acquire(Obj_4366D0 *);                        /* 0x4C3910 */
    void AssertValid();                                     /* 0x4C4E30 */
    int MoveToRotated(P3_4366D0 *, Q4_4366D0 *, int);
    void set(Obj_4366D0 *o) { Release(v); v = acquire(o); }
    Obj_4366D0 *obj() { AssertValid(); return g_Recs_4366D0[v].id; }
};
struct Node_4366D0 { char _0[0x14]; Obj_4366D0 *o; };
struct Cam_4366D0;
struct Iter_4366D0 {
    Cam_4366D0 *cam; int m4; Node_4366D0 *cur;
    Iter_4366D0(Cam_4366D0 *, int);                   /* 0x5637A0 */
    ~Iter_4366D0();                                   /* 0x5637C0 */
    Node_4366D0 *First();                             /* 0x5637D0 */
    Node_4366D0 *Next();                              /* 0x5637F0 */
    void init();                                      /* 0x563840 */
};
struct Root_4366D0 { char _0[0x60]; Cam_4366D0 *cam; };
extern Root_4366D0 *g_Root_4366D0;                    /* 0xAD127C */
extern V3_4366D0 g_Pos_4366D0;                        /* 0x83D3D0 */
extern unsigned long g_Time_4366D0;                   /* 0x83D3DC */
extern int g_Index_4366D0;                            /* 0x83D3E0 */
#endif
