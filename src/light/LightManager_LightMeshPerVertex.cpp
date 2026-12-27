#define T1(a) typedef int a##0, a##1, a##2, a##3, a##4, a##5, a##6, a##7, a##8, a##9;
#define T2(a) T1(a##0) T1(a##1) T1(a##2) T1(a##3) T1(a##4) T1(a##5) T1(a##6) T1(a##7) T1(a##8) T1(a##9)
#define T3(a) T2(a##0) T2(a##1) T2(a##2) T2(a##3) T2(a##4) T2(a##5) T2(a##6) T2(a##7) T2(a##8) T2(a##9)
#define T4(a) T3(a##0) T3(a##1) T3(a##2) T3(a##3) T3(a##4) T3(a##5) T3(a##6) T3(a##7) T3(a##8) T3(a##9)
T4(pa) T4(pb) T4(pc) T4(pd) T4(pe) T4(pf)                       // 64,960 names in front (window 64947-64977)
T3(pga) T3(pgb) T3(pgc) T3(pgd)
T2(pha) T2(phb) T2(phc) T2(phd) T2(phe) T2(phf) T2(phg) T2(phh) T2(phi)
T1(pia) T1(pib) T1(pic) T1(pid) T1(pie) T1(pif)
#include "light/LightManager_4D8E70.h"
#define ADD(p, a, b, c, e) p.x += a; p.y += b; p.z += c; p.w += e;
// 4D8E70 LightManager::LightMeshPerVertex: Lights a mesh with separate values for each corner: ambient, directional and point lights, highlights and darkness under water.
int Lm_4D8E70::LightMeshPerVertex(Obj_4D8E70 *o, List_4D8E70 *l2, float fr, float fg, float fb, int md, float f6, float f7)
{
    int cnt = 0;
    int soft = 1;
    int nl = 0;
    Mesh_4D8E70 *m = o->node;
    Tri_4D8E70 *tr = m->GetFaces();
    if ((char)(m->flags >> 1) & 1)
        soft = 0;
    if (f58 || (m->flags & 4)) {
        LightManager_SetUnlitColors(m, fr, fg, fb);
        return 0;
    }
    ClearAccumulators(m);
    InitFaceCorners(m);
    V3_4D8E70 dir, w;
    unsigned char ur, ug, ub;
    int ir, ig, ib, i, j;
    float lr, lg, lb;
    Node_4D8E70 *nd;
    float cr, cg, cb, cb2;
    for (nd = First(); nd; nd = Next()) {
        Light_4D8E70 *lt = nd->pl;
        lt->getcol(&ur, &ug, &ub);
        ir = ur;
        ig = ug;
        ib = ub;
        if ((char)(lt->m0 >> 1) & 1) {
            ir = -ir;
            ig = -ig;
            ib = -ib;
        }
        clear(m->nv);
        w = lt->GetPosition() - *o->GetWorldPosition();
        o->m6c.TransformPointTo(&w, &dir);
        ComputeDirectionalLightAngles(&m->ref, lt, &dir);
        for (i = 0; i < m->ntri; i++) {
            Mat_4D8E70 *mat = tr[i].mat;
            if (!((char)(mat->flags >> 8) & 1)) {
                for (j = 0; j < 3; j++) {
                    int n = i * 3 + j;
                    int v = e1[n].v;
                    if (e1[n].flag && (e2[v].flags & 8))
                        continue;
                    float k;
                    if (e1[n].flag)
                        k = e2[v].dot;
                    else
                        k = e1[n].dot;
                    float a = lt->amb();
                    k = (k + a) / (a - -1.0f);
                    if (k <= 0.0f) {
                        if (e1[n].flag)
                            e2[v].flags |= 8;
                        continue;
                    }
                    k *= 1.5f;
                    if (k > 1.0f)
                        k = 1.0f;
                    lr = ir;
                    cr = k * lr;
                    lg = ig;
                    cg = k * lg;
                    lb = ib;
                    cb2 = k * lb;
                    if (e1[n].flag) {
                        ADD(e2[v].q, cr, cg, cb2, k)
                        if ((lt->flag8 & 4) && f54) {
                            ADD(e2[v].r3, cr, cg, cb2, k)
                        }
                        e2[v].flags |= 8;
                    } else {
                        ADD(e1[n].q, cr, cg, cb2, k)
                        ADD(e1[n + 1].q, cr, cg, cb2, k)
                        ADD(e1[n + 2].q, cr, cg, cb2, k)
                        if ((lt->flag8 & 4) && f54) {
                            ADD(e1[n].r3, cr, cg, cb2, k)
                            ADD(e1[n + 1].r3, cr, cg, cb2, k)
                            ADD(e1[n + 2].r3, cr, cg, cb2, k)
                        }
                        j = 3;
                    }
                    if ((mat->flag8 & 0x80) && f54) {
                        float d;
                        if (e1[n].flag)
                            d = e2[v].dot;
                        else
                            d = e1[n].dot;
                        d = (d - 0.8f) * 5.0f;
                        if (d >= 0.0f) {
                            d *= g_78a97c_4D8E70;
                            if (d > 1.0f)
                                d = 1.0f;
                            cr = d * lr;
                            cg = d * lg;
                            cb = d * lb;
                            if (e1[n].flag) {
                                ADD(e2[v].r3, cr, cg, cb, d)
                            } else {
                                ADD(e1[n].r3, cr, cg, cb, d)
                                ADD(e1[n + 1].r3, cr, cg, cb, d)
                                ADD(e1[n + 2].r3, cr, cg, cb, d)
                            }
                        }
                    }
                }
                g_98c7bc_4D8E70++;
                g_98c7c0_4D8E70++;
                if ((char)(lt->m0 >> 3) & 1)
                    g_98c7c4_4D8E70++;
                else if (lt->flag8 & 1)
                    g_98c7c8_4D8E70++;
                else
                    g_98c7cc_4D8E70++;
                cnt++;
            }
        }
    }
    for (nd = l2->First(); nd && nl < f30 && f64; nd = l2->Next()) {
        Light_4D8E70 *lt = nd->pl;
        lt->getcol(&ur, &ug, &ub);
        ir = ur;
        ig = ug;
        ib = ub;
        if ((char)(lt->m0 >> 1) & 1) {
            ir = -ir;
            ig = -ig;
            ib = -ib;
        }
        nl++;
        if ((lt->m0 & 8) && !soft)
            continue;
        Ref_4D8E70 *rf = &m->ref;
        o->mc.TransformPointTo(&rf->blk()->mid, &w);
        w = lt->GetPosition() - w;
        float rad = lt->radius();
        if (!lt->kind() && (lt->m0 & 0x10)) {
            if ((char)(lt->m0 >> 1) & 1)
                rad = f94 * rad;
            else
                rad = f90 * rad;
        }
        float len = w.GetLength();
        float br = rf->blk()->rad;
        if (len - br > rad)
            continue;
        w = lt->GetPosition() - *o->GetWorldPosition();
        o->m6c.TransformPointTo(&w, &dir);
        int out = 0;
        V3_4D8E70 lo(rf->blk()->lo);
        V3_4D8E70 hi(rf->blk()->hi);
        if ((dir.x < lo.x && lo.x - dir.x > rad))
            out = 1;
        else if ((dir.x > hi.x && dir.x - hi.x > rad))
            out = 1;
        if ((dir.y < lo.y && lo.y - dir.y > rad))
            out = 1;
        else if ((dir.y > hi.y && dir.y - hi.y > rad))
            out = 1;
        if ((dir.z < lo.z && lo.z - dir.z > rad))
            out = 1;
        else if ((dir.z > hi.z && dir.z - hi.z > rad))
            out = 1;
        if (out)
            continue;
        float slope = -1.5f / (rad - g_78a984_4D8E70);
        float off = -(slope * rad);
        float a, f;
        clear(m->nv);
        ComputePointLightAngles(rf, lt, &dir);
        for (i = 0; i < m->ntri; i++) {
            Mat_4D8E70 *mat = tr[i].mat;
            if (!((char)(mat->flags >> 8) & 1)) {
                for (j = 0; j < 3; j++) {
                    int n = i * 3 + j;
                    int v = e1[n].v;
                    if ((char)e2[v].b.b2)
                        continue;
                    if (e1[n].flag && (e2[v].flags & 8))
                        continue;
                    float k;
                    if (e1[n].flag)
                        k = e2[v].dot;
                    else
                        k = e1[n].dot;
                    float dist = e2[v].len;
                    a = lt->amb();
                    k = (k + a) / (a - -1.0f);
                    if (k <= 0.0f) {
                        if (e1[n].flag)
                            e2[v].flags |= 8;
                        continue;
                    }
                    f = dist * slope + off;
                    if (f < 0.0f)
                        f = 0.0f;
                    if (f > 1.5f) {
                        f = f * f;
                        if (f > g_78a980_4D8E70)
                            f = g_78a980_4D8E70;
                    }
                    k = k * f;
                    if (k > 1.0f)
                        k = 1.0f;
                    lr = ir;
                    cr = k * lr;
                    lg = ig;
                    cg = k * lg;
                    lb = ib;
                    cb = k * lb;
                    if (e1[n].flag) {
                        if ((char)(lt->m0 >> 3) & 1) {
                            ADD(e2[v].r2, cr, cg, cb, k)
                        } else {
                            ADD(e2[v].r1, cr, cg, cb, k)
                        }
                        if ((lt->flag8 & 4) && f54) {
                            ADD(e2[v].r3, cr, cg, cb, k)
                        }
                        e2[v].flags |= 8;
                    } else {
                        if ((char)(lt->m0 >> 3) & 1) {
                            ADD(e1[n].r2, cr, cg, cb, k)
                        } else {
                            ADD(e1[n].r1, cr, cg, cb, k)
                        }
                        if ((lt->flag8 & 4) && f54) {
                            ADD(e1[n].r3, cr, cg, cb, k)
                        }
                    }
                    if ((mat->flag8 & 0x80) && f54) {
                        float d;
                        if (e1[n].flag)
                            d = e2[v].dot;
                        else
                            d = e1[n].dot;
                        d = (d - 0.8f) * 5.0f;
                        if (d >= 0.0f) {
                            d *= f;
                            if (d > 1.0f)
                                d = 1.0f;
                            cr = d * lr;
                            cg = d * lg;
                            cb = d * lb;
                            if (e1[n].flag) {
                                ADD(e2[v].r3, cr, cg, cb, d)
                            } else {
                                ADD(e1[n].r3, cr, cg, cb, d)
                            }
                        }
                    }
                }
                g_98c7bc_4D8E70++;
                if ((char)(lt->m0 >> 3) & 1)
                    g_98c7c4_4D8E70++;
                else if (lt->flag8 & 1)
                    g_98c7c8_4D8E70++;
                else
                    g_98c7cc_4D8E70++;
                cnt++;
            }
        }
    }
    StoreVertexColors(m, fr, fg, fb, md, f6, f7);
    return cnt;
}
