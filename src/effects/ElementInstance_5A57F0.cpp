/* Pk_N1d: fun_005a57f0, fun_005a5800, fun_005a5cf0, fun_005a6460, fun_005a64b0, fun_005a6680, fun_005a68b0, fun_005a6b10, fun_005a6d20, fun_005a6d50, fun_005a71d0, fun_005a83d0, fun_005a9c70, fun_005a9ce0 (N1d_sonnet), fun_005a5830 (O9l_sonnet) */
/* Area_5A57F0: fun_005a57f0, fun_005a5800, fun_005a5cf0, fun_005a6460, fun_005a64b0, fun_005a6680, fun_005a6d20, fun_005a71d0, fun_005a83d0, fun_005a9c70, fun_005a9ce0 (A14f_sonnet) */
#include "effects/ElementInstance_5A57F0.h"

// 5A57F0 InitGlobal_AppearanceLoader: Start-up code of an object without data; only registers its empty exit code.
void InitGlobal_AppearanceLoader() { atexit(DestroyGlobal_AppearanceLoader); }
// 5A5800 DestroyGlobal_AppearanceLoader: Exit code of the object without data; does nothing.
void __cdecl DestroyGlobal_AppearanceLoader(void) {}

// 5A6460 ElementInstance::LinkInTreeOrder: Links the node, all children and all following siblings into one double chain in tree order (parent before child); returns this.
N_5A6460 *N_5A6460::LinkInTreeOrder() {
    N_5A6460 *last;
    if (mb4) {
        p4 = mb4->LinkInTreeOrder();
        p4->p8 = this;
        last = p4;
        while (last->p4) last = last->p4;
    } else {
        last = this;
    }
    if (mb8) {
        N_5A6460 *c = mb8->LinkInTreeOrder();
        last->p4 = c;
        c->p8 = last;
    }
    return this;
}

// 5A6D50 ElementInstance::SetAlpha: Sets the opacity of the node times that of its parent and passes the result to the children, except those with their own opacity.
void N_5A6460::SetAlpha(int a, int b) {
    if (a >= 0) mbc = a;
    if (b >= 0) {
        int x;
        if (mc4 & 0x10) x = mbc;
        else x = (int)((float)(unsigned)mbc * ((float)b * 0.003921568859368563f));
        if (mb4) mb4->SetAlpha(-1, x);
        if (mb8) mb8->SetAlpha(-1, b);
        if (ma8) ma8->SetAlpha(x);
    }
}
#define BLK(M) \
    { \
        int i; float *dst; V3_5A6460 *src = (V3_5A6460 *)M->get24(); \
        Loc_5A6460 *l = &M->loc; \
        dst = (float *)((Elem_5A6460 *)(l->off + l->data()))->p58(); \
        for (i = 0; i < M->n10; i++) h0c.TransformPointTo(dst + 3 * i, src + 2 * i); \
        src = (V3_5A6460 *)M->get28(); \
        l = &M->loc; \
        dst = (float *)((Elem_5A6460 *)(l->off + l->data()))->p5c(); \
        for (i = 0; i < M->n14; i++) h0c.TransformPointTo(dst + 3 * i, src + 2 * i); \
    }
// 5A6B10 ElementInstance::TransformPoints: Transforms the points of the current meshes of the node and of the tree below into the world.
void N_5A6460::TransformPoints() {
    if (m124) return;
    if (ma8 && ma8->loc.data()) BLK(ma8)
    if (ma8 != mac && (mc4 & 0x200) && mac && mac->loc.data()) BLK(mac)
    m124 = 1;
}
extern int g_mask_79CCF8;
// 5A68B0 ElementInstance::UpdateMatrices: Recalculates world matrix, inverse matrix and world position of the node if they are out of date, then does the same for children and siblings.
void N_5A6460::UpdateMatrices(Hm_5A6460 *a, Hm_5A6460 *b, Hm_5A6460 *c) {
    Hm_5A6460 h1, h2, h3;
    if (mc4 & g_mask_79CCF8) {
        if (mc4 & 0x80) {
            UpdateMatricesFacingCameraUpright(c, b);
            mc4 &= ~1;
        } else if (mc4 & 0x20) {
            UpdateMatricesFacingCamera(c, b);
            mc4 &= ~1;
        } else if (mc4 & 0x400) {
            h2.SetScaleXYZ(v110[0], v110[1], v110[2]);
            xf0.ToMatrixTransposed(&h3);
            Matrix34_Multiply(&h3, &h2, &h0c);
            ((float *)ve4)[0] = c->m[3] + ((float *)vcc)[0];
            ((float *)ve4)[1] = c->m[7] + ((float *)vcc)[1];
            ((float *)ve4)[2] = c->m[11] + ((float *)vcc)[2];
            h0c.SetPosition((float *)ve4);
            h0c.Invert((float *)&h3c);
            xf0.ToMatrix(&h6c);
            h0c.TransformPointTo((float *)&v128, &v134);
            mc4 &= ~1;
            m124 = 0;
        } else {
            m124 = 0;
            h2.SetScaleXYZ(v110[0], v110[1], v110[2]);
            xf0.ToMatrixTransposed(&h3);
            Matrix34_Multiply(&h3, &h2, &h1);
            h1.SetPosition((float *)vcc);
            Matrix34_Multiply(c, &h1, &h0c);
            ((float *)ve4)[0] = h0c.m[3];
            ((float *)ve4)[1] = h0c.m[7];
            ((float *)ve4)[2] = h0c.m[11];
            h0c.Invert((float *)&h3c);
            xf0.ToMatrix(&h6c);
            Matrix34_Multiply(&h6c, b, &h1);
            h6c = h1;
            h0c.TransformPointTo((float *)&v128, &v134);
            mc4 &= ~1;
        }
    }
    if (mb4) mb4->UpdateMatrices(&h3c, &h6c, &h0c);
    if (mb8) mb8->UpdateMatrices(a, b, c);
}
// 5A6D20 ElementInstance::MarkDirty: Marks the matrices and the transformed points of the node as out of date.
void N_5A6460::MarkDirty() {
    if (!(mc4 & 1)) {
        m124 = 0;
        mc4 |= 1;
        g_cat_5A6460.Light_MarkElementDirty(this, 2);
    }
}

// 5A64B0 ElementInstance::UpdateMatricesFacingCameraUpright: Builds the world matrices of a node that turns to the camera only about the vertical axis.
void N_5A6460::UpdateMatricesFacingCameraUpright(Hm_5A6460 *a, Hm_5A6460 *b) {
    Hm_5A6460 h1, h2, h3, h4;
    if ((mc4 & 0x80) && g_root_5A6460 && g_root_5A6460->m60) {
        m124 = 0;
        h2.SetScaleXYZ(v110[0], v110[1], v110[2]);
        a->TransformPointTo((float *)vcc, (V3_5A6460 *)ve4);
        V3_5A6460 d;
        d = g_root_5A6460->m60->v - *(V3_5A6460 *)ve4;
        g_ang_5A6460 = (float)atan2(d.x, -d.y);
        xf0.SetYaw(g_ang_5A6460);
        xf0.ToMatrixTransposed(&h3);
        Matrix34_Multiply(&h3, &h2, &h4);
        Matrix34_Multiply(b, &h4, &h3);
        Matrix34_Multiply(a, &h3, &h0c);
        h0c.SetPosition((float *)ve4);
        h0c.Invert((float *)&h3c);
        xf0.ToMatrix(&h4);
        Matrix34_Multiply(&h4, b, &h6c);
        h0c.TransformPointTo((float *)&v128, &v134);
        mc4 &= ~1;
        N_5A6460 *c = mb4;
        if (c && !(c->mc4 & 1)) {
            c->m124 = 0;
            c->mc4 |= 1;
            g_cat_5A6460.Light_MarkElementDirty(c, 2);
        }
    }
}

// 5A6680 ElementInstance::UpdateMatricesFacingCamera: Builds the world matrices of a node that turns fully to the camera, about the vertical axis and up or down.
void N_5A6460::UpdateMatricesFacingCamera(Hm_5A6460 *a, Hm_5A6460 *b) {
    Hm_5A6460 h1, h2, h3, h4;
    if ((mc4 & 0x20) && g_root_5A6460 && g_root_5A6460->m60) {
        m124 = 0;
        h2.SetScaleXYZ(v110[0], v110[1], v110[2]);
        a->TransformPointTo((float *)vcc, (V3_5A6460 *)ve4);
        V3_5A6460 d;
        d = g_root_5A6460->m60->v - *(V3_5A6460 *)ve4;
        xf0.SetYaw((float)atan2(d.x, -d.y));
        float p = (float)atan2(d.z, sqrt(d.x * d.x + d.y * d.y));
        xf0.set(Quaternion_Multiply(xf0, Fw_5A6460(g_axis_5A6460.Negated(), p)));
        xf0.ToMatrixTransposed(&h3);
        Matrix34_Multiply(&h3, &h2, &h4);
        Matrix34_Multiply(b, &h4, &h3);
        Matrix34_Multiply(a, &h3, &h0c);
        h0c.SetPosition((float *)ve4);
        h0c.Invert((float *)&h3c);
        xf0.ToMatrix(&h4);
        Matrix34_Multiply(&h4, b, &h6c);
        h0c.TransformPointTo((float *)&v128, &v134);
        mc4 &= ~1;
        N_5A6460 *c = mb4;
        if (c && !(c->mc4 & 1)) {
            c->m124 = 0;
            c->mc4 |= 1;
            g_cat_5A6460.Light_MarkElementDirty(c, 2);
        }
    }
}

// 5A71D0 ElementInstance::SetParentScale: Stores the total scale of the parents and passes it on to children and siblings.
void N_5A6460::SetParentScale(float s) {
    if (mc4 & 0x800) m120 = 1.0f;
    else m120 = s;
    if (mb4) mb4->SetParentScale(m11c * s);
    if (mb8) mb8->SetParentScale(s);
    mc0 = m140 * m11c * m120;
}

// 5A83D0 Appearance::ChooseDetailLevel: Sets the first detail level whose distance limit is not below the given distance.
short O_5A83D0::ChooseDetailLevel(int x) {
    short i;
    for (i = 0; i < m16c - 1; i++) if (x <= m158[i]) break;
    return i;
}

// 5A9C70 Appearance::UpdateBoundingSphere: Moves the center of the bounding sphere into the world with the present matrix and scale.
void O_5A83D0::UpdateBoundingSphere() {
    if (m174) m1c8 = ComputeBoundingSphere(m174, &v1b0);
    else m1c8 = 0;
    float t = m1a4;
    if (t < m1a8) t = m1a8;
    if (t < m1ac) t = m1ac;
    mdc = t * m1c8;
}

// 5A9CE0 not named: Sets or clears bit 16 of the model flags and one flag bit in every node; used once for the model in the menu scene.
void O_5A83D0::f5a9ce0(char b) {
    b170.f16 = b != 0;
    N_5A6460 *n = m1d0->m174;
    m1cc = n;
    while (n) {
        n->mc4b.f2 = b != 0;
        n = m1cc->mc8;
        m1cc = n;
    }
}

// 5A5CF0 AppearanceLoader::Load: Creates an appearance and fills it from its record; returns it or 0.
O_5A83D0 *L_5A5830::Load_5A5CF0(int s) {
    O_5A83D0 *o = new O_5A83D0;
    if (LoadInto(s, o)) return o;
    delete o;
    return 0;
}

// 5A5830 AppearanceLoader::LoadInto: Reads an appearance record: bounds, mass values, detail distances and all limbs with their meshes per detail level; returns 1 on success.
char L_5A5830::LoadInto(int s, O_5A83D0 *o) {
    Ref_5A6460 r;
    int i, j;
    r.Set(s, 0);
    int *p = (int *)((r.p->f0 == 0 ? r.p->Load() : r.p->f0) + r.v);
    if (!p) return 0;
    unsigned *q = (unsigned *)p;
    int n = *q++;
    o->m16c = *q++;
    o->mbc = *q++;
    o->mc0 = *q++;
    o->mc4 = *q++;
    o->mc8 = *q++;
    o->mcc = *q++;
    o->md4 = o->mc8;
    o->md8 = o->mcc;
    *(int *)&o->v1b0.x = *q++;
    *(int *)&o->v1b0.y = *q++;
    *(int *)&o->v1b0.z = *q++;
    o->v1bc = o->v1b0;
    *(int *)&o->mdc = *q++;
    o->m1c8 = o->mdc;
    o->me0 = (short)*q++;
    o->me4 = *q++;
    o->me8 = *q++;
    o->mec = *q++;
    o->mf0 = *q++;
    o->mf4 = *q++;
    o->mf8 = *q++;
    for (i = 0; i < 4; i++) o->m158[i] = *q++;
    o->m108 = *q++;
    o->m10c = *q++;
    o->m110 = *q++;
    o->m114 = *q++;
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++) o->m118[i][j] = *q++;
    o->m13c = *q++;
    for (i = 0; i < n; i++) {
            N_5A6460 *nd = new N_5A6460;
            int *g = p + (*q++ >> 2);
            nd->m9c = *g++;
            nd->ma0 = *g++;
            nd->v110[0] = *g++;
            nd->v110[1] = *g++;
            nd->v110[2] = *g++;
            nd->vd8[0] = *g++;
            nd->vd8[1] = *g++;
            nd->vd8[2] = *g++;
            nd->x100.a = *g++;
            *(int *)&nd->x100.v.x = *g++;
            *(int *)&nd->x100.v.y = *g++;
            *(int *)&nd->x100.v.z = *g++;
            nd->vcc[0] = nd->vd8[0];
            nd->vcc[1] = nd->vd8[1];
            nd->vcc[2] = nd->vd8[2];
            nd->xf0.a = nd->x100.a;
            *(int *)&nd->xf0.v.x = *(int *)&nd->x100.v.x;
            *(int *)&nd->xf0.v.y = *(int *)&nd->x100.v.y;
            *(int *)&nd->xf0.v.z = *(int *)&nd->x100.v.z;
            o->AddElement(nd);
            for (j = 0; j < o->m16c; j++) {
                int *h = p + (*q++ >> 2);
                int c = *h++;
                if (c > 0) {
                    Mesh_5A6460 *m = new Mesh_5A6460;
                    m->InitFromResource(s, (char *)h - (char *)p);
                    if (nd->mac) {
                        nd->mac->AppendDetailLevel(m);
                    } else {
                        nd->mac = m;
                        Loc_5A6460 *l = &m->loc;
                        nd->ma8 = m;
                        nd->v128 = *(V3_5A6460 *)(l->off + l->data() + 8);
                        *(int *)&nd->m140 = *(int *)(l->off + l->data() + 0x14);
                        if (*(l->off + l->data()) & 0x20) nd->mc4 |= 0x20;
                        if (*(l->off + l->data()) & 0x80) nd->mc4 |= 0x80;
                        if (*(l->off + l->data()) & 0x40) nd->mc4 |= 0x40;
                    }
                }
            }
    }
    if (o->m174) o->m174->SetParentScale(1.0f);
    return 1;
}
