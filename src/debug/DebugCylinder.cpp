/* declaration count (65100 names): operand order only, no code */
#define Q1(n) typedef int n;
#define Q8(n) Q1(n##0) Q1(n##1) Q1(n##2) Q1(n##3) Q1(n##4) Q1(n##5) Q1(n##6) Q1(n##7)
#define Q64(n) Q8(n##0) Q8(n##1) Q8(n##2) Q8(n##3) Q8(n##4) Q8(n##5) Q8(n##6) Q8(n##7)
#define Q512(n) Q64(n##0) Q64(n##1) Q64(n##2) Q64(n##3) Q64(n##4) Q64(n##5) Q64(n##6) Q64(n##7)
#define Q4096(n) Q512(n##0) Q512(n##1) Q512(n##2) Q512(n##3) Q512(n##4) Q512(n##5) Q512(n##6) Q512(n##7)
#define Q32768(n) Q4096(n##0) Q4096(n##1) Q4096(n##2) Q4096(n##3) Q4096(n##4) Q4096(n##5) Q4096(n##6) Q4096(n##7)
Q32768(Pd0_) Q4096(Pd1_) Q4096(Pd2_) Q4096(Pd3_) Q4096(Pd4_) Q4096(Pd5_) Q4096(Pd6_) Q4096(Pd7_) Q512(Pd8_) Q512(Pd9_) Q512(Pd10_) Q512(Pd11_) Q512(Pd12_) Q512(Pd13_) Q512(Pd14_) Q64(Pd15_) Q8(Pd16_) Q1(Pd17_) Q1(Pd18_) Q1(Pd19_) Q1(Pd20_)
#include "debug/DebugCylinder_438540.h"
// 438970 not named: Empty drawing function of the debug shapes, unused.
void __stdcall nop_438970(int, int, int) {}
// 438980 DebugCylinder::Project: Projects a cylinder as three circles. Unused.
void Cyl_D1b::Project(Obj_438980 *ob, Hm_D1b *cam, float rad, float len, const V3_D1b *o)
{
    V3_D1b d(0.0f, 1.0f, 0.0f);
    Hm_D1b hm;
    Matrix34_MultiplyReversed(cam, &ob->m44, &hm);
    d.Scale(len);
    V3_D1b e;
    e.Assign(d);
    e.Add(*o);
    r[0].along(&hm, rad, &e);
    d.Set(0.0f, -1.0f, 0.0f);
    d.Scale(len);
    V3_D1b f;
    f.Assign(d);
    f.Add(*o);
    r[1].along(&hm, rad, &f);
    r[2].along(&hm, rad, o);
}
// 438BD0 not named: Empty drawing function of the debug shapes, unused.
void __stdcall nop_438BD0(int, int) {}
// 438BE0 DebugSphere::Project: Projects a sphere as 16 rings. Unused.
void Ball_D1b::Project(Obj_438980 *ob, Hm_D1b *cam, float r, const V3_D1b *o, int)
{
    Hm_D1b hm;
    Matrix34_MultiplyReversed(cam, &ob->m44, &hm);
    float u = 0.0f;
    float w = -1.57079637f;
    for (int i = 0; i < 8; i++) {
        a[i].ProjectSphereRing(&hm, r, o, 0, u);
        b[i].ProjectSphereRing(&hm, r, o, 1, w);
        w += 0.392699093f;
        u += 0.392699093f;
    }
}
// 438C90 not named: Empty drawing function of the debug shapes, unused.
void __stdcall nop_438C90(int, int, int) {}
// 438CA0 DebugBox::DebugBox: Empty constructor of the debug box. Unused.
Box_D1b *Box_D1b::init_438CA0() { return this; }
// 438CB0 DebugBox::Project: Projects the eight corners of a box. Unused.
void Box_D1b::Project(Obj_438980 *ob, Hm_D1b *cam, const V3_D1b *o, const V3_D1b *size)
{
    Hm_D1b spare;
    Hm_D1b hm;
    V3_D1b mid;
    const V3_D1b *s = g_corner_D1b;
    Matrix34_MultiplyReversed(cam, &ob->m44, &hm);
    hm.xf(o, &mid);
    V3_D1b *d = p;
    for (int i = 0; i < 8; i++, s++, d++) {
        V3_D1b t(*s);
        t.scale3(*size);
        t.Add(*o);
        hm.xf(&t, d);
    }
}
// 438D70 not named: Empty drawing function of the debug shapes, unused.
void __stdcall nop_438D70(int, int) {}
// 438D80 not named: Empty drawing function of the debug shapes, unused.
void __stdcall nop_438D80(int, int, int) {}
// 438D90 not named: Empty drawing function of the debug shapes, unused.
void __stdcall nop_438D90(int, int, int) {}
// 438DA0 not named: Empty drawing function of the debug shapes, unused.
void __stdcall nop_438DA0(int, int, int) {}
// 438DB0 not named: Empty drawing function of the debug shapes, unused.
void __stdcall nop_438DB0(int, int, int) {}
