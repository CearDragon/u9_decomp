/* 950 unused typedefs: operand order of m[i][j] *= s (840-1090 fit) */
#define TA(x) typedef int x##0, x##1, x##2, x##3, x##4, x##5, x##6, x##7, x##8, x##9;
#define TB(x) TA(x##0) TA(x##1) TA(x##2) TA(x##3) TA(x##4) TA(x##5) TA(x##6) TA(x##7) TA(x##8) TA(x##9)
TB(ta) TB(tb) TB(tc) TB(td) TB(te) TB(tf) TB(tg) TB(th) TB(ti) TA(tj) TA(tk) TA(tl) TA(tm) TA(tn)
#include "physics/RigidBody_4EC6D0.h"
inline int ftoi_4EC6D0(float f) {
    int r; unsigned short cw, nw;
    
#ifdef U9_NO_MSASM
    r = (int)f;
#else
    __asm { fld f
            fstcw cw
            fwait
            mov ax, cw
            or ah, 0ch
            mov nw, ax
            fldcw nw
            fistp r
            fldcw cw }
#endif

    return r;
}
// 4EC6D0 RigidBody::RigidBody: Constructor: position, mass, inertia and center of an object that moves by physics.
Node_4AAB90::Node_4AAB90(Obj_4AADE0 *obj) {
    X_00754DF8 &q = b14;
    s4.Release(s4.v);
    s4.v = (int)s4.acquire((int)obj);
    Own_4EC6D0 *o = g_8515e8_4EC6D0->FindSlot(obj);
    if (o && o->GetAppearance(obj)) {
        if (o->f0 && !(o->f0->f4c & 1)) {
            o->f0->SetPosition(&Vz_4EC6D0(0, 0, 0));
            o->f0->f4c |= 1;
            o->f0->InsertInSpace();
            o->f0->ComputeBounds((V3p_52A910 *)((Inner *)o->p4)->GetPosition());
            o->f0->ResortEndpoints();
        }
        o->p4->m118.SetFromBox(&o->p4->fe4, &o->p4->ff0, o->p4->f114);
        mat = o->p4->m118;
        Vec3 t(o->p4->f108);
        o->p4->s2c.TransformPointTo(&t, b8);
        IV_4BC0A0 *r = ((XObj_4BC0A0 *)o->p4)->get188();
        q.tag = r->tag;
        q.v = r->v;
        if (o->f0 && !o->f0->f7c) o->f0->f7c = this;
    }
    v24 = g_131f6a8_4EC6D0;
    v30 = g_131f6a8_4EC6D0;
    v3c = g_131f6a8_4EC6D0;
    f50 = ((Node_4BEB20 *)obj)->GetWeight();
    f54 = g_7497a0_4EC6D0 / f50;
    float s;
    s = 1.0f;
    if (o && o->GetAppearance(obj))
        s = o->p4->f114 * f54;
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            mat.m[i][j] *= s;
    mat2 = mat;
    Grid_4EC6D0 *g = *g_851334_4EC6D0;
    float x, y; y = (float)((Obj_C43 *)obj)->GetPosition().y, x = (float)((Obj_C43 *)obj)->GetPosition().x;
    float fy = (ftoi_4EC6D0(y) / 128 + g->fe8) * 8.0f;
    int iy = ftoi_4EC6D0(fy);
    float fx = (ftoi_4EC6D0(x) / 128 + g->fe4) * 8.0f;
    int ix = ftoi_4EC6D0(fx);
    float h = g->GetWaveHeight(x, y) * g_91afe0_4EC6D0[(iy & 0x3f) * 64 + (ix & 0x3f)];
    f48 = (int)(g->GetWaterHeight(x, y) + h);
    f4c = 0;
    fa8 = 0;
}
