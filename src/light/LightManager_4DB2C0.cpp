#include "light/LightManager_4D8190.h"
#include "light/LightManager_4DA7B0.h"

inline int ftoi_4DB2C0(float f)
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
#define CLAMPB(dst, expr) { float x = (expr); if (x < 0.0f) x = 0.0f; if (x > 255.0f) x = 255.0f; dst = ftoi_4DB2C0(x); }
// 4DB2C0 LightManager::LightMeshUniform: Lights a mesh with one value for the whole object, taken at its center.
int Lm_4D8190::LightMeshUniform(Obj_4D8190 *o, List_4D8190 *l, float fr, float fg, float fb)
{
    int count = 0;
    Mesh_4D8190 *m = o->node;
    float lr, lg, lb, r2, g2, b2;
    ComputeLightAt(*o->GetWorldPosition(), m->blk()->rad, &lr, &lg, &lb, &r2, &g2, &b2, l);
    Tri_4D8190 *t = (Tri_4D8190 *)m->get_field1c();
    for (int i = 0; i < m->ntri; i++, t++) {
        Mat_4D8190 *mat = t->mat;
        if (!(mat->flags & 0x100) && !f58 && !(m->flags & 4)) {
            if (mat->flag8 & 1) {
                int r, g, b;
                lr = mat->cr * lr * fr * (1.0f / 255.0f);
                lg = mat->cg * lg * fg * (1.0f / 255.0f);
                lb = mat->cb * lb * fb * (1.0f / 255.0f);
                CLAMPB(r, lr);
                CLAMPB(g, lg);
                CLAMPB(b, lb);
                for (int j = 0; j < 3; j++) {
                    count++;
                    t->vt[j].r = r;
                    t->vt[j].g = g;
                    t->vt[j].b = b;
                    t->vt[j].r2 = ftoi_4DB2C0(r2);
                    t->vt[j].g2 = ftoi_4DB2C0(g2);
                    t->vt[j].b2 = ftoi_4DB2C0(b2);
                }
            } else {
                int r, g, b;
                CLAMPB(r, lr * fr);
                CLAMPB(g, lg * fg);
                CLAMPB(b, lb * fb);
                for (int j = 0; j < 3; j++) {
                    count++;
                    t->vt[j].r = r;
                    t->vt[j].g = g;
                    t->vt[j].b = b;
                    t->vt[j].r2 = ftoi_4DB2C0(r2);
                    t->vt[j].g2 = ftoi_4DB2C0(g2);
                    t->vt[j].b2 = ftoi_4DB2C0(b2);
                }
            }
        } else if (mat->flag8 & 1) {
            int r, g, b;
            CLAMPB(r, mat->cr * fr);
            CLAMPB(g, mat->cg * fg);
            CLAMPB(b, mat->cb * fb);
            for (int j = 0; j < 3; j++) {
                t->vt[j].r = r;
                t->vt[j].g = g;
                t->vt[j].b = b;
                t->vt[j].r2 = 0;
                t->vt[j].g2 = 0;
                t->vt[j].b2 = 0;
            }
        } else {
            int r, g, b;
            CLAMPB(r, fr * 255.0f);
            CLAMPB(g, fg * 255.0f);
            CLAMPB(b, fb * 255.0f);
            for (int j = 0; j < 3; j++) {
                t->vt[j].r = r;
                t->vt[j].g = g;
                t->vt[j].b = b;
                t->vt[j].r2 = 0;
                t->vt[j].g2 = 0;
                t->vt[j].b2 = 0;
            }
        }
    }
    return count;
}

// 4DBAD0 LightManager::SortLights: Does one bubble pass over the point lights by camera distance, so the order gets right over several frames.
void Io_4DA7B0::SortLights()
{
    Cam_4DA7B0 *cam = 0;
    if (g_sys_56F770) cam = g_sys_56F770->m60;
    Node_4DA7B0 *n = m10.First();
    while (n) {
        if (cam) {
            Hv3_4DA7B0 q(Hv3_4DA7B0(n->m_c->getv0c() - cam->mE0));
            n->m10 = q.GetLength();
        } else n->m10 = 0;
        n = m10.Next();
    }
    int cnt = 0;
    Node_4DA7B0 *a = m10.First();
    Node_4DA7B0 *b;
    if (a) b = (Node_4DA7B0 *)a->vf8(); else b = 0;
    while (b) {
        cnt++;
        if (a->m10 > b->m10) {
            m10.vf18(a);
            m10.vf0C(a, b);
            if (cnt == m30) {
                MarkLitModelsDirty(a->m_c, 0, 0);
                MarkLitModelsDirty(b->m_c, 0, 0);
            }
        }
        a = m10.Next();
        b = (Node_4DA7B0 *)a->vf8();
    }
}
