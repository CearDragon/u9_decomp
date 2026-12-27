#ifndef C74EF30_H
#define C74EF30_H
#include "physics/GroundQuery_741B48.h"
void operator delete(void *);
struct V3_0074EF30 { float x, y, z; };
struct Node_Z27c {
    virtual ~Node_Z27c();
    Node_Z27c *next;
    virtual void v04(); virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(int); virtual void v48(); virtual char v4C();
};
class Camera_74EF30;
struct Dev_Z27c;
struct Arg7_Z27c;
extern int g_1326360;
struct Cam_Z27c { char _0[0x2c]; int f2c, f30; char _34[0xb8 - 0x34]; unsigned char fb8; int GetInterpolatedHeight(int, int); };
struct Av_Z27c { char _0[0xcc]; Cam_Z27c *fcc; };
extern Av_Z27c *g_Av_Z27c;
class Camera_74EF30 {
public:
    virtual void CreateRenderer(int, int, int, int, int, Arg7_Z27c *, int, int, int, int);
    virtual void SetTarget(V3_0074EF30 *);
    virtual void SetTargetXYZ(float, float, float);
    virtual int vf00C(int);
    virtual void UpdateWeaponEffects();
    virtual void vf014(int);
    Dev_Z27c *m4;
    void SetScreenSize(int, int, int);
    char _08[0xb8 - 8];
    float b8, bc, c0, c4, c8, cc;
    char _d0[0xe0 - 0xd0];
    float e0, e4, e8;
    int ec, f0;
    char _f4[0x114 - 0xf4];
    int m114;
    DoublyLinkedList L118, L124, L130;
    char _13c[0x14c - 0x13c];
    int f14c;
    char _150[4];
    int f154;
    char _158[0x168 - 0x158];
    float f168, f16c, f170;
    char _174[0x220 - 0x174];
    int f220;
};
#endif
