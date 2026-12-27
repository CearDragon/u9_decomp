// symbol-number padding (65,050 typedefs; 65,010-65,085 match): VC5 orders the ftoi/bit-field operands by hash ^ symbol number
#define ZD(a) typedef int a##0, a##1, a##2, a##3, a##4, a##5, a##6, a##7, a##8, a##9;
#define ZC(a) ZD(a##0) ZD(a##1) ZD(a##2) ZD(a##3) ZD(a##4) ZD(a##5) ZD(a##6) ZD(a##7) ZD(a##8) ZD(a##9)
#define ZM(a) ZC(a##0) ZC(a##1) ZC(a##2) ZC(a##3) ZC(a##4) ZC(a##5) ZC(a##6) ZC(a##7) ZC(a##8) ZC(a##9)
#define ZX(a) ZM(a##0) ZM(a##1) ZM(a##2) ZM(a##3) ZM(a##4) ZM(a##5) ZM(a##6) ZM(a##7) ZM(a##8) ZM(a##9)
ZX(z0_) ZX(z1_) ZX(z2_) ZX(z3_) ZX(z4_) ZX(z5_)
ZM(y0_) ZM(y1_) ZM(y2_) ZM(y3_) ZM(y4_)
ZD(x0_) ZD(x1_) ZD(x2_) ZD(x3_) ZD(x4_)
#include "render/directx7/DirectX7Rasterizer_59A9A0_2.h"
// 1.18 needs about 19 temporaries more than 1.19f in this function: their number decides the operand order of the color stores (18 or 20 do not match).
#if U9_VER == 118
#define PUT_BYTE(to, from) { unsigned char *q = &from; to = *q; }
#else
#define PUT_BYTE(to, from) to = from
#endif
// 59A9A0 DirectX7Rasterizer::DrawMesh: Draws a whole mesh straight from its transformed points without clipping; returns false if the caller must draw it triangle by triangle (clipping needed or over 3000 points). 1.18 draws the second (overbright) triangle for every bright face, also for chroma-key materials.
bool K_O6k::DrawMesh(Obj_O6k *o)
{
    if (m_509) return true;
    int r = ClassifyMeshBounds(o);
    if (r == 2) return false;
    if (r == 0) return true;
    Mesh_O6k *mesh = o->mesh;
    int n = mesh->nverts;
    if (n > 3000) return false;
    Grp_O6k *grp = mesh->groups();
    Face_O6k *faces = mesh->faces();
    Vtx_O6k *verts = mesh->GetPoints();
    for (int i = 0; i < n; i++) {
        g_inv_O6k[i] = 1.0f / verts[i].p.y;
        g_fog_O6k[i] = m_c->s2c(verts[i].p.y * f49cc8) << 24;
    }
    V3_O6k eye;
    if (o->own())
        o->inv.TransformPointTo(&V3_O6k(0.0f, 0.0f, 0.0f), &eye);
    else
        o->inv.TransformPointTo(&cam->pos, &eye);
    int ng = mesh->ngroups;
    while (ng--) {
        vf02C(grp);
#if U9_VER >= 119
        if ((m_49cdc & 0xe) || (grp->f4 & 0xc) == 4)
            m_49cdc &= ~0x10;
#endif
        Face_O6k *f = &faces[grp->first];
        int nf = grp->count;
        g_98c774 += nf;
        for (; nf--; f++) {
            Cor_O6k *c1 = &f->c[1];
            if (f->src->flags & 8) continue;
            if (!(f->src->flags & 0x400) && !(f->src->plane.dist(&eye) > 0.0f)) {
                g_98c770++;
                continue;
            }
            Vtx_O6k *a = &verts[f->c[0].idx];
            Vtx_O6k *b = &verts[c1->idx];
            Vtx_O6k *c = &verts[f->c[2].idx];
            Out_O6k *out;
            if (m_40) {
                out = v_3fc228;
                if (m_40 == 2) {
                    if (!m_49ce4) {
                        vf0C0(0);
                        m_49ce4 = 1;
                    }
                    vf07C(&a->p, &b->p, m_3c);
                    vf07C(&b->p, &c->p, m_3c);
                    vf07C(&c->p, &a->p, m_3c);
                    g_98c764_5989E0 += 3;
                    g_98c760_5989E0++;
                    return true;
                }
            } else if (m_49cdc & 0xe) {
                if (m_49cbc >= 0x2710) return true;
                if ((unsigned)(m_50c + 3) >= 0x61a8) return true;
                out = v_49d7c + m_50c;
                m_50c += 3;
            } else {
                out = (Out_O6k *)((Cls_595E80 *)this)->AllocTriangle();
            }
            out[0].x = a->p.x;
            out[0].y = a->p.z;
            {
                float inv = g_inv_O6k[f->c[0].idx];
                out[0].rhw = inv;
                out[0].z = 1.0f - inv;
            }
            out[0].color.r = f->c[0].r;
            out[0].color.g = f->c[0].g;
            PUT_BYTE(out[0].color.b, f->c[0].b);
            out[0].spec = g_fog_O6k[f->c[0].idx];
            out[1].x = b->p.x;
            out[1].y = b->p.z;
            {
                float inv = g_inv_O6k[c1->idx];
                out[1].rhw = inv;
                out[1].z = 1.0f - inv;
            }
            PUT_BYTE(out[1].color.r, c1->r);
            PUT_BYTE(out[1].color.g, c1->g);
            PUT_BYTE(out[1].color.b, c1->b);
            out[1].spec = g_fog_O6k[c1->idx];
            out[2].x = c->p.x;
            out[2].y = c->p.z;
            {
                float inv = g_inv_O6k[f->c[2].idx];
                out[2].rhw = inv;
                out[2].z = 1.0f - inv;
            }
            PUT_BYTE(out[2].color.r, f->c[2].r);
            PUT_BYTE(out[2].color.g, f->c[2].g);
            PUT_BYTE(out[2].color.b, f->c[2].b);
            out[2].spec = g_fog_O6k[f->c[2].idx];
            if (m_49cdc & 2) {
                PUT_BYTE(out[0].color.a, f->c[0].a);
                PUT_BYTE(out[1].color.a, c1->a);
                PUT_BYTE(out[2].color.a, f->c[2].a);
            } else {
                out[0].color.a = out[1].color.a = out[2].color.a = grp->alpha;
            }
            if (m_29) {
                if (a->p.y > f30) {
                    if (a->p.y >= f2c)
                        out[0].color.a = 0;
                    else
                        out[0].color.a = FT((f2c - a->p.y) * (double)(*(unsigned *)&out[0].color >> 24) / f34);
                }
                if (b->p.y > f30) {
                    if (b->p.y >= f2c)
                        out[1].color.a = 0;
                    else
                        out[1].color.a = FT((f2c - b->p.y) * (double)(*(unsigned *)&out[1].color >> 24) / f34);
                }
                if (c->p.y > f30) {
                    if (c->p.y >= f2c)
                        out[2].color.a = 0;
                    else
                        out[2].color.a = FT((f2c - c->p.y) * (double)(*(unsigned *)&out[2].color >> 24) / f34);
                }
            }
            if (m_49cdc & 0x20) {
                out[0].tu = f->src->c[0].tu;
                out[0].tv = f->src->c[0].tv;
                out[1].tu = f->src->c[1].tu;
                out[1].tv = f->src->c[1].tv;
                out[2].tu = f->src->c[2].tu;
                out[2].tv = f->src->c[2].tv;
            }
            if (m_40) {
                if (!m_49ce4) {
                    vf0C0(0);
                    m_49ce4 = 1;
                }
                vf088(3, out);
                g_98c764_5989E0 += 3;
                g_98c760_5989E0++;
            } else if (m_49cdc & 0xe) {
                float zmin = a->p.y < b->p.y ? (a->p.y < c->p.y ? a->p.y : c->p.y) : (b->p.y < c->p.y ? b->p.y : c->p.y);
                int k = ftoi_O6k(f49ccc * zmin);
                m_49cd0 = k;
                if (k >= 0x20) m_49cd0 = 0x1f;
                else if (k < 0) m_49cd0 = 0;
                Q_O6k *q = &q_ed9c[m_49cbc++];
                q->f4 = 0;
                q->f0 = 0;
                q->f14 = out;
                q->f10 = 3;
                q->f8 = zmin;
                vf0A4(&m_4971c[m_49cd0], q);
                q->fc = m_49cd4;
                m_50c += 3;
                g_98c764_5989E0 += 3;
            } else {
                g_98c764_5989E0 += 3;
#if U9_VER >= 119
                if (f->c[0].flag && (m_49cdc & 0x10)) {
#else
                if (f->c[0].flag) {
#endif
                    Out_O6k *v = (Out_O6k *)((Cls_595E80 *)this)->AllocOverbrightTriangle();
                    memcpy(v, out, 0x60);
                    PUT_BYTE(v[0].color.r, f->c[0].r2);
                    PUT_BYTE(v[0].color.g, f->c[0].g2);
                    PUT_BYTE(v[0].color.b, f->c[0].b2);
                    PUT_BYTE(v[1].color.r, c1->r2);
                    PUT_BYTE(v[1].color.g, c1->g2);
                    PUT_BYTE(v[1].color.b, c1->b2);
                    PUT_BYTE(v[2].color.r, f->c[2].r2);
                    PUT_BYTE(v[2].color.g, f->c[2].g2);
                    PUT_BYTE(v[2].color.b, f->c[2].b2);
                    g_98c764_5989E0 += 3;
                }
            }
        }
        grp++;
    }
    return true;
}
#define PROJ(v) \
    v.x = v.x * sx / v.y + ox; \
    v.z = oy - v.z * sy / v.y;
#define EXT(v) \
    if (v.x < minx) minx = v.x; else if (v.x > maxx) maxx = v.x; \
    if (v.y < miny) miny = v.y; else if (v.y > maxy) maxy = v.y; \
    if (v.z < minz) minz = v.z; else if (v.z > maxz) maxz = v.z;
#define STEP m.TransformPointTo(&p, &v); PROJ(v) EXT(v)
// 59A120 DirectX7Rasterizer::ClassifyMeshBounds: Projects the eight corners of the bounding box of a mesh; returns 0 = outside, 1 = fully inside the guard band, 2 = needs clipping.
int K_O6k::ClassifyMeshBounds(Obj_O6k *o)
{
    V3_O6k v;
    float ox = cam->fa4;
    float oy = cam->fa8;
    float sx = cam->f8;
    float sy = cam->fc;
    float minx, maxx, miny, maxy, minz, maxz;
    float farz;
    Mtx_O6k m;
    if (o->own())
        m = o->mat;
    else
        Matrix34_Multiply(&cam->m44, &o->mat, &m);
    if (cam->bpp == 0x20)
        farz = far32;
    else
        farz = far16;
    V3_O6k lo(o->mesh->ref.get()->lo);
    V3_O6k hi(o->mesh->ref.get()->hi);
    V3_O6k p;
    p.set(lo.x, lo.y, lo.z);
    m.TransformPointTo(&p, &v);
    PROJ(v)
    minx = maxx = v.x;
    miny = maxy = v.y;
    minz = maxz = v.z;
    p.x = hi.x;
    STEP
    p.y = hi.y;
    STEP
    p.x = lo.x;
    STEP
    p.y = lo.y;
    p.z = hi.z;
    STEP
    p.x = hi.x;
    STEP
    p.y = hi.y;
    STEP
    p.x = lo.x;
    STEP
    if (maxy > nearz && miny < nearz) return 2;
    if (maxx >= 0.0f && maxy >= nearz && maxz >= 0.0f && (float)w >= minx && miny <= farz && (float)h >= minz) {
        if (minx > cx0 && minz > cy0 && miny > nearz && maxx < cx1 && maxz < cy1 && maxy < farz) return 1;
        return 2;
    }
    return 0;
}
