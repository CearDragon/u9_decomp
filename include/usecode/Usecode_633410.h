// O12g: 0x633410 starts a camera flight (0x546FD0) from the position and direction of an object
#ifndef O12G_633410_H
#define O12G_633410_H
struct P3_633410 { int x, y; short z; };
struct Q_633410 { float q[4]; void GetEulerDegrees(int *, int *, int *); };        // 0x500820
struct Obj_633410 {
    P3_633410 *GetPosition(P3_633410 *);
    Q_633410 *GetRotation(Q_633410 *);
};
struct Rec12_633410 { int a, b; Obj_633410 *id; };
extern Rec12_633410 *g_Recs_633410;                                      // 0x8515D0
struct Mgr_633410 { char _0[0xbc]; void *mbc; };
extern Mgr_633410 *g_Mgr_633410;                                         // 0x850228
class Flight_633410 {                                                    // = X_546FD0, 0xbc B
public:
    Flight_633410(void *, int x, int y, int z, float h, float p, float r, float s, int ticks, int flags, Obj_633410 *);
    char _0[0xbc];
};
struct Use_633410 {
    int v;                                                               // object handle
    int m04, m08;
    unsigned int m0c;                                                    // option bits
    void AssertValid();                                                        // 0x4C4E30
    unsigned int getprop(int);                                           // 0x4C5640
    Obj_633410 *obj() { AssertValid(); return g_Recs_633410[v].id; }
    void Usecode_TriggerCameraMarker();
};
#endif
