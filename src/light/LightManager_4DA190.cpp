#include "light/LightManager_4DA190.h"
#include "light/LightManager_4D8D10.h"
#include "light/LightManager_4D8E70.h"

// 4DA190 LightManager::ClearAccumulators: Sets the summed light values to the ambient light and clears the highlights.
void Cls_4DA190::ClearAccumulators(Mesh_4DA190 *m)
{
    int n = m->ntri * 3;
    for (int k = 0; k < n; k++) {
        e1[k].q.a = 0; e1[k].q.b = 0; e1[k].q.c = 0; e1[k].q.d = 0; e1[k].r1 = e1[k].q; e1[k].r2 = e1[k].q; e1[k].r3 = e1[k].q; e1[k].v = 0; e1[k].flag = 0;
        e2[k].q.a = 0; e2[k].q.b = 0; e2[k].q.c = 0; e2[k].q.d = 0; e2[k].r1 = e2[k].q; e2[k].r2 = e2[k].q; e2[k].r3 = e2[k].q; 
    }
}

// 4DA2A0 LightManager::InitFaceCorners: Fills the table that connects each face corner with its vertex.
void Cls_4D8D10::InitFaceCorners(Mesh_4D8D10 *m)
{
    SrcTri_4D8D10 *t = (SrcTri_4D8D10 *)m->get_field1c();
    for (int i = 0; i < m->ntri; i++) {
        Mat_4D8D10 *mat = t[i].mat;
        for (int j = 0; j < 3; j++) {
            e1[i*3+j].v = t[i].vt[j].v;
            if (!(mat->flags & 2) || f5c != 0) e1[i*3+j].flag = 1;
        }
    }
}

extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
struct Rv_4DA340 { unsigned fl; int _4[15]; Vec3_4D8D10 dir; float len, dot; int _54; };   // 0x58, table at +0x5cd04
// 4DA340 LightManager::ComputePointLightAngles: Computes for each face corner the cosine between the normal and the direction to a point light, and the distance.
void Cls_4D8D10::ComputePointLightAngles(Ref_4D8D10 *r, Obj28_4D8D10 *o, Vec3_4D8D10 *pos)
{
    Vec3_4D8D10 w, u;
    Elem7c_4D8D10 *el = ((Blk_4D8D10 *)((char *)r->res->get() + r->off))->p50();
    float f = o->get_f28();
    if (!o->IsDirectional() && (o->flags & 0x10)) {
        if ((char)(o->flags >> 1) & 1)
            f = f94 * f;
        else
            f = f90 * f;
    }
    float r2 = f * f;
    int i = 0; while ( i < ((Blk_4D8D10 *)((char *)r->res->get() + r->off))->count) {
        Elem7c_4D8D10 *e = &el[i]; Ent1_4D8D10 *pp = &e1[i * 3]; VtxP_4D8D10 *vp = e->vt; for (int j = 0; j < 3; j++) {
            int v = pp->v;
            unsigned *fl = (unsigned *)((char *)this + (v + 0x10e1) * 0x58);
            if (!(*fl & 1)) {
                w.Assign(&(*pos - *(Vec3_4D8D10 *)((char *)vp + vp->pad4)));
                float l2 = w.GetLengthSquared();
                if (l2 > r2) {
                    *fl |= 4;
                } else {
                    *(float *)((char *)this + v * 0x58 + 0x5cd50) = (float)sqrt(l2);
                    w.nz();
                    ((Vec3_4D8D10 *)((char *)this + v * 0x58 + 0x5cd44))->Assign(&w);
                }
                *fl |= 1;
            }
            if (!(*fl & 4)) {
                if (pp->flag != 0) {
                    if (!(*fl & 2)) {
                        u.Assign(&vp->pos);
                        w.Assign((Vec3_4D8D10 *)((char *)this + v * 0x58 + 0x5cd44));
                        float d = w.Dot(&u);
                        if (((char)(e->fl54 >> 10) & 1) && d < 0.0f)
                            d = -d;
                        *(float *)((char *)this + v * 0x58 + 0x5cd54) = d;
                        *fl |= 2;
                    }
                } else {
                    u.Assign(&vp->pos);
                    w.Assign((Vec3_4D8D10 *)((char *)this + v * 0x58 + 0x5cd44));
                    float d = w.Dot(&u);
                    if (((char)(e->fl54 >> 10) & 1) && d < 0.0f)
                        d = -d;
                    *(float *)&pp->pad40 = d;
                }
            }
            pp++; vp++;
        }
        i++;
    }
}

inline int ftoi(float f)
{
    int i;
    unsigned short cw, cw2;
    
#ifdef U9_NO_MSASM
    i = (int)f;
#else
    __asm {
        fld f
        fstcw cw
        fwait
        mov ax, cw
        or ah, 0Ch
        mov cw2, ax
        fldcw cw2
        fistp i
        fldcw cw
    }
#endif

    return i;
}
#define CLAMPX if (x < 0.0f) x = 0.0f; if (x > 255.0f) x = 255.0f;
// 4DA7B0 LightManager::StoreVertexColors: Turns the sums into colors from 0 to 255, times the material color, and writes them to the mesh.
void Lm_4D8E70::StoreVertexColors(Mesh_4D8E70 *m, float fr, float fg, float fb, int md, float f6, float f7)
{
    int keep = 1;
    Tri_4D8E70 *tr = m->GetFaces();
    Pnt_4D8E70 *pt = m->pnts();
    if ((char)(m->flags >> 1) & 1)
        keep = 0;
    float k = 1.0f;
    if (md == 1) {
        if (f7 > 0.0f) {
            k = 1.0f - f7 * 0.004f;
            if (k < 0.1f)
                k = 0.1f;
        }
    }
    for (int i = 0; i < m->ntri; i++) {
        Mat_4D8E70 *mat = tr[i].mat;
        Tri_4D8E70 *t = &tr[i];
        t->vt[0].lit = 0;
        if ((char)(mat->flags >> 8) & 1) {
            if (mat->flag8 & 1) {
                float x;
                int r, g, b;
                x = mat->cr * fr; CLAMPX r = ftoi(x);
                x = mat->cg * fg; CLAMPX g = ftoi(x);
                x = mat->cb * fb; CLAMPX b = ftoi(x);
                for (int j = 0; j < 3; j++) {
                    t->vt[j].r = r;
                    t->vt[j].g = g;
                    t->vt[j].b = b;
                }
            } else {
                float x;
                int r, g, b;
                x = fr * 255.0f; CLAMPX r = ftoi(x);
                x = fg * 255.0f; CLAMPX g = ftoi(x);
                x = fb * 255.0f; CLAMPX b = ftoi(x);
                for (int j = 0; j < 3; j++) {
                    t->vt[j].r = r;
                    t->vt[j].g = g;
                    t->vt[j].b = b;
                }
            }
        } else {
            for (int j = 0; j < 3; j++) {
                C4_4D8E70 q, r1, r2, r3, c;
                int v = e1[i * 3 + j].v;
                if (e1[i * 3 + j].flag) {
                    q = e2[v].q;
                    r1 = e2[v].r1;
                    r3 = e2[v].r3;
                    if (keep)
                        r2 = e2[v].r2;
                    else
                    {
                        r2.x = t->vt[j].q.x;
                        r2.y = t->vt[j].q.y;
                        r2.z = t->vt[j].q.z;
                        r2.w = t->vt[j].q.w;
                    }
                } else {
                    q = e1[i * 3 + j].q;
                    r1 = e1[i * 3 + j].r1;
                    r3 = e1[i * 3 + j].r3;
                    if (keep)
                        r2 = e1[i * 3 + j].r2;
                    else
                    {
                        r2.x = t->vt[j].q.x;
                        r2.y = t->vt[j].q.y;
                        r2.z = t->vt[j].q.z;
                        r2.w = t->vt[j].q.w;
                    }
                }
                r1.x += r2.x;
                r1.y += r2.y;
                r1.z += r2.z;
                r1.w += r2.w;
                if (q.w > 1.0) {
                    q.x /= q.w;
                    q.y /= q.w;
                    q.z /= q.w;
                }
                if (r1.w > 1.0) {
                    r1.x /= r1.w;
                    r1.y /= r1.w;
                    r1.z /= r1.w;
                }
                if (r3.w > 1.0) {
                    r3.x /= r3.w;
                    r3.y /= r3.w;
                    r3.z /= r3.w;
                }
                if (r3.w > 0.0)
                    t->vt[0].lit = 1;
                if (md == 2) {
                    k = 1.0f;
                    if (q.w > 0.0) {
                        float d = f6 - pt[t->vt[j].v0].z;
                        if (d > 0.0f) {
                            k = 1.0f - d * 0.004f;
                            if (k < 0.1f)
                                k = 0.1f;
                        }
                    }
                }
                c.x = (f20 + q.x) * k + r1.x;
                c.y = (f24 + q.y) * k + r1.y;
                c.z = (f28 + q.z) * k + r1.z;
                if (c.x > 255.0f) c.x = 255.0f;
                if (c.y > 255.0f) c.y = 255.0f;
                if (c.z > 255.0f) c.z = 255.0f;
                if (c.x < 0.0) c.x = 0.0f;
                if (c.y < 0.0) c.y = 0.0f;
                if (c.z < 0.0) c.z = 0.0f;
                if (r3.x < 0.0) r3.x = 0.0f;
                if (r3.y < 0.0) r3.y = 0.0f;
                if (r3.z < 0.0) r3.z = 0.0f;
                if (mat->flag8 & 1) {
                    float x;
                    x = mat->cr * c.x * fr * 0.003921569f; CLAMPX t->vt[j].r = ftoi(x);
                    x = mat->cg * c.y * fg * 0.003921569f; CLAMPX t->vt[j].g = ftoi(x);
                    x = mat->cb * c.z * fb * 0.003921569f; CLAMPX t->vt[j].b = ftoi(x);
                    t->vt[j].r2 = ftoi(r3.x);
                    t->vt[j].g2 = ftoi(r3.y);
                    t->vt[j].b2 = ftoi(r3.z);
                } else {
                    float x;
                    x = c.x * fr; CLAMPX t->vt[j].r = ftoi(x);
                    x = c.y * fg; CLAMPX t->vt[j].g = ftoi(x);
                    x = c.z * fb; CLAMPX t->vt[j].b = ftoi(x);
                    t->vt[j].r2 = ftoi(r3.x);
                    t->vt[j].g2 = ftoi(r3.y);
                    t->vt[j].b2 = ftoi(r3.z);
                }
                if (keep) {
                    t->vt[j].q.x = r2.x;
                    t->vt[j].q.y = r2.y;
                    t->vt[j].q.z = r2.z;
                    t->vt[j].q.w = r2.w;
                }
            }
        }
    }
}
