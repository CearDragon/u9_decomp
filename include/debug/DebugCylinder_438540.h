#ifndef D1B_438540_H
#define D1B_438540_H
/* debug wire shapes: a ring of 200 points, cylinder/cone, sphere, box, axes */
#include "debug/DebugCylinder_437DF0.h"
extern V3_D1b g_circle_D1b[200];                // 0x83D3E8: unit circle in the x/z plane
extern int g_circleInit_D1b;                    // 0x83DDB0
extern V3_D1b g_corner_D1b[8];                  // 0x83DD48: corners of the unit cube
struct PV_D1b { float x, y, z; };
struct Cam_438E30 { char _0[0x140]; float f140, f144; float g140() { return f140; } float g144() { return f144; } };
struct Obj_438980 { char _0[0x44]; Hm_D1b m44; };
struct Ring_D1b {
    V3_D1b p[200];
    Hm_D1b *m960;
    char _964[0x10];
    V3_D1b mid;                                 // 0x974
    Ring_D1b *init_438540();
    void Project(Hm_D1b *m, float r);
    void ProjectAt(Hm_D1b *m, float r, const V3_D1b *o);
    void along(Hm_D1b *m, float r, const V3_D1b *o)
    {
        const V3_D1b *s = g_circle_D1b;
        m960 = m;
        V3_D1b *d = p;
        for (int i = 0; i < 200; i++, s++, d++) {
            V3_D1b t(*s);
            t.Scale(r);
            t.Add(*o);
            m960->xf(&t, d);
        }
        m960->xf(o, &mid);
    }
    void SetScaled(int, float r, const V3_D1b *o, float k);
    void ProjectSphereRing(Hm_D1b *m, float r, const V3_D1b *o, int half, float a);
};
void __stdcall nop_438970(int, int, int);
struct Cyl_D1b { Ring_D1b r[3]; void Project(Obj_438980 *ob, Hm_D1b *cam, float r, float len, const V3_D1b *o); };
void __stdcall nop_438BD0(int, int);
struct Ball_D1b { Ring_D1b a[8], b[8]; void Project(Obj_438980 *ob, Hm_D1b *cam, float r, const V3_D1b *o, int); };
void __stdcall nop_438C90(int, int, int);
struct Box_D1b { V3_D1b p[8]; Box_D1b *init_438CA0(); void Project(Obj_438980 *ob, Hm_D1b *cam, const V3_D1b *o, const V3_D1b *size); };
struct Axes_D1b {
    V3_D1b a[4];
    V3_D1b pos[4];
    V3_D1b neg[3];
    Hm_D1b m84;
    void Project(Cam_438E30 *cam, Q_D1b *q, int, float k);
};
#endif
