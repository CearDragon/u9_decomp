// camera class K_55DF40 (vftable 0x74EF30)
#include "render/Camera_55DF40.h"
// 55F240 Camera::UpdateFrustumCorners: Computes the four far corners of the view volume in the world.
void K_55DF40::UpdateFrustumCorners()
{
    float w = f16c / f174;
    c[0].x = -w; c[0].y = f16c;
    float h = f16c / f178;
    c[0].z = h;
    c[1].x = w; c[1].y = f16c; c[1].z = h;
    c[2].x = w; c[2].y = f16c; c[2].z = -h;
    c[3].x = -w; c[3].y = f16c; c[3].z = -h;
    UpdateMatrices();
    c[0] = toWorld(c[0]);
    c[1] = toWorld(c[1]);
    c[2] = toWorld(c[2]);
    c[3] = toWorld(c[3]);
    f220 = 1;
}

// 55F910 Camera::UpdateMatrices: If something changed computes the matrices world to camera and back, the view direction and in mode 2 the position.
void K_55DF40::UpdateMatrices()
{
    if (f14c) {
        d0.toinv(&m44);
        m14 = m44;
        d0.to(&m74);
        m74.TransformPointTo(&V3_55DF40(0.0f, 1.0f, 0.0f), &b8);
        if (f0 == 2) {
            float d = (float)ec;
            float x = b8.x * d, y = b8.y * d, z = b8.z * d;
            c4.x = e0.x - x;
            c4.y = e0.y - y;
            c4.z = e0.z - z;
        }
        m44.setneg(-c4);
        m74.SetPosition(c4);
        f14c = 0;
    }
}

// 560F00 Camera::DrawBoundingSphere: Debug lines: circle of the model's radius, in light blue.
void K_55DF40::DrawBoundingSphere(Pl_55DF40 *p)
{
    V3_55DF40 a(*p->GetWorldCenter());
    V3_55DF40 b;
    Col_55DF40 col(0xff0088ff);
    m44.TransformPointTo(&a, &b);
    V3_55DF40 out[16];
    int i;
    for (i = 0; i < 16; i++) {
        a = g_arr_55DF40[i] * p->fdc + b;
        m74.TransformPointTo(&a, &out[i]);
    }
    V3_55DF40 *q = &out[1];
    i = 15;
    do { m4->v70(q - 1, q, col, 0); q++; } while (--i);
    m4->v70(&out[15], &out[0], col, 0);
}

struct Npc_560FD0 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c(); virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c();
    virtual void s40(); virtual void s44(); virtual void s48(); virtual void s4c(); virtual void s50(); virtual void s54(); virtual void s58(); virtual void s5c();
    virtual void s60(); virtual void s64(); virtual void s68(); virtual void s6c(); virtual void s70(); virtual void s74(); virtual void s78(); virtual void s7c();
    virtual void s80(); virtual void s84(); virtual void s88(); virtual void s8c(); virtual float v90();
};
struct NpcMgr_560FD0 { Npc_560FD0 *n[0x200]; };
extern NpcMgr_560FD0 *g_NpcMgr_560FD0;
// 560FD0 Camera::DrawNpcCylinders: Debug lines: axes, body cylinder and second radius of an NPC.
void K_55DF40::DrawNpcCylinders(Pl_55DF40 *p)
{
    Quat_55DF40 q;
    V3_55DF40 pos;
    V3_55DF40 ax(10, 0, 0);
    V3_55DF40 ay(0, 10, 0);
    V3_55DF40 az(0, 0, 10);
    V3_55DF40 a[16], b[16], c[16], d[16];
    int i;
    if (p->p14) {
        unsigned short id = p->p14->w0a;
        if (id < 0x200) {
            Npc_560FD0 *npc = g_NpcMgr_560FD0->n[id];
            if (npc) {
                pos = *p->GetPosition();
                q = *p->GetRotation();
                ax = ax.RotatedBy(q);
                ay = ay.RotatedBy(q);
                az = az.RotatedBy(q);
                m4->v70(&pos, &(pos + ax), Col_55DF40(0xffff0000), 0);
                m4->v70(&pos, &(pos + ay), Col_55DF40(0xff00ff00), 0);
                m4->v70(&pos, &(pos + az), Col_55DF40(0xff0000ff), 0);
                V3_55DF40 off(0.0f, 0.0f, p->fc8);
                V3_55DF40 t;
    Col_55DF40 c1(0xffffff00), c2(0xffff8800), c5(0xffffff00), c6(0xffff8800), c9(0xffffff00), c10(0xffff8800);
                for (i = 0; i < 16; i++) {
                    t = g_circ_55DF40[i] * p->fcc + pos;
                    a[i] = t;
                    b[i] = a[i] + off;
                    t = g_circ_55DF40[i] * npc->v90() + pos;
                    c[i] = t;
                    d[i] = c[i] + off;
                }
                for (i = 1; i < 16; i++) {
                    m4->v70(&a[i - 1], &a[i], c1, 0);
                    m4->v70(&c[i - 1], &c[i], c2, 0);
                }
                m4->v70(&a[15], &a[0], Col_55DF40(0xffffff00), 0);
                m4->v70(&c[15], &c[0], Col_55DF40(0xffff8800), 0);
                for (i = 1; i < 16; i++) {
                    m4->v70(&b[i - 1], &b[i], c5, 0);
                    m4->v70(&d[i - 1], &d[i], c6, 0);
                }
                m4->v70(&b[15], &b[0], Col_55DF40(0xffffff00), 0);
                m4->v70(&d[15], &d[0], Col_55DF40(0xffff8800), 0);
                for (i = 0; i < 16; i += 2) {
                    m4->v70(&a[i], &b[i], c9, 0);
                    m4->v70(&c[i], &d[i], c10, 0);
                }
            }
        }
    }
}

struct NpcT_561630 { char _p[0x48]; unsigned f48; char _q[0x54 - 0x4c]; unsigned short range; unsigned char angle, inner; };
struct Mod_561630 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c(); virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c();
    virtual void s40(); virtual void s44(); virtual void s48(); virtual void s4c(); virtual void s50(); virtual void s54(); virtual void s58(); virtual void s5c();
    virtual void s60(); virtual void s64(); virtual void s68(); virtual void s6c(); virtual void s70(); virtual void s74(); virtual void s78(); virtual void s7c();
    virtual void s80(); virtual void s84(); virtual void s88(); virtual void s8c(); virtual float v90(void *, const V3_55DF40 *); virtual void s94(); virtual void s98(); virtual void s9c();
    virtual void sa0(); virtual void sa4(); virtual void sa8(); virtual void sac(); virtual void vb0(float *, float *);
};
struct Npc_561630 { char _p[0xc]; NpcT_561630 *t; char _q[4]; Mod_561630 *m14; char _r[0x104 - 0x18]; int f104; };
struct NpcMgr_561630 { Npc_561630 *n[0x200]; };
extern NpcMgr_561630 *g_NpcMgr_561630;
// 561630 Camera::DrawNpcSight: Debug lines: sight range, view angle and inner range of an NPC; green calm, yellow alert, red with a target.
void K_55DF40::DrawNpcSight(Pl_55DF40 *p)
{
    Quat_55DF40 q;
    V3_55DF40 l, r;
    V3_55DF40 pos;
    V3_55DF40 dir(0, -1, 0);
    if (!p || !p->p14) return;
    unsigned short id = p->p14->w0a;
    if (id >= 0x200 || id == 0) return;
    Npc_561630 *npc = g_NpcMgr_561630->n[id];
    if (!npc) return;
    unsigned col;
    if (!(npc->t->f48 & 0x4000000)) col = 0xff00ff00;
    else col = npc->f104 < 0 ? 0xffffff00 : 0xffff0000;
    float range = (float)(int)npc->t->range;
    pos = *p->GetPosition();
    q = *p->GetRotation();
    float h, rad;
    npc->m14->vb0(&rad, &h);
    pos.z -= h * -0.5f;
    if (npc->t->angle > 0) {
        float ang = (float)(int)npc->t->angle * 0.5f;
        dir = dir.RotatedBy(q);
        dir.z = 0.0f;
        { V3_55DF40 m = dir.rotz(ang * 0.01745329238474369f); l = m; }
        float nang = -ang;
        { V3_55DF40 m = dir.rotz(nang * 0.01745329238474369f); r = m; }
        l *= range;
        r *= range;
        m4->v70(&pos, &(pos + l), Col_55DF40(col), 0);
        m4->v70(&pos, &(pos + r), Col_55DF40(col), 0);
    }
    V3_55DF40 t;
    V3_55DF40 a[16], b[16];
    int i;
    for (i = 0; i < 16; i++) {
        t = g_circ_55DF40[i] * range + pos;
        a[i] = t;
        t = g_circ_55DF40[i] * range * (float)(int)npc->t->inner / 100.0f + pos;
        b[i] = t;
    }
    for (i = 1; i < 16; i++) {
        m4->v70(&a[i - 1], &a[i], Col_55DF40(col), 0);
        m4->v70(&b[i - 1], &b[i], Col_55DF40(col), 0);
    }
    m4->v70(&a[15], &a[0], Col_55DF40(col), 0);
    m4->v70(&b[15], &b[0], Col_55DF40(col), 0);
}

