#include "debug/DebugAxes.h"
#include "debug/DebugCylinder_438540.h"

// 438DC0 DebugAxes::DebugAxes: Constructor: three unit axes and the origin.
Cls_438DC0::Cls_438DC0() {
    V3_438DC0 *p = &a;
    p->Set(1.0f, 0.0f, 0.0f);
    b.Set(0.0f, 1.0f, 0.0f);
    c.Set(0.0f, 0.0f, 1.0f);
    d.Set(0.0f, 0.0f, 0.0f);
    f_b4 = 100;
    f_b8 = 0x60;
}

// 438E30 DebugAxes::Project: Projects the three axes of an object, both directions. Unused.
void Axes_D1b::Project(Cam_438E30 *cam, Q_D1b *q, int, float k)
{
    Hm_D1b s1, s2, own, view;
    q->ToMatrixTransposed_Copy2(&own);
    Q_D1b c, s3;
    c.SetFromEuler(cam->g144(), 0, cam->g140());
    c.toMatInv(&view);
    Matrix34_MultiplyReversed(&own, &view, &m84);
    V3_D1b t;
    t.Assign(a[0]);
    t.Scale(k);
    m84.xf(&t, &pos[0]);
    m84.xf(&(g_zero_D1b - t), &neg[0]);
    t.Assign(a[1]);
    t.Scale(k);
    m84.xf(&t, &pos[1]);
    m84.xf(&(g_zero_D1b - t), &neg[1]);
    t.Assign(a[2]);
    t.Scale(k);
    m84.xf(&t, &pos[2]);
    m84.xf(&(g_zero_D1b - t), &neg[2]);
    t.Assign(a[3]);
    t.Scale(k);
    m84.xf(&t, &pos[3]);
}
// 438FE0 not named: Empty drawing function of the debug shapes, unused.
void __stdcall nop_438FE0(int, int) {}
