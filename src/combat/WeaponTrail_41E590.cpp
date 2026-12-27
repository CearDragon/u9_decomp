/* Pk_S9b: fun_0041e590, fun_0041e700, fun_004e6d70, fun_004e6d90, fun_004e6e40, fun_004e6e80, fun_004e6ed0, fun_004e6f60, fun_004e6fe0, fun_004e7b30, fun_004e7c00, fun_004e7c90 (S9b_sonnet) */
/* BloodTrail: 11 methods byte-matched by a class worker (L2_sonnet); model in include/cls/BloodTrail.h */

/* ---- all ---- */
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
#include "combat/WeaponTrail_7427B8.h"
// 4E6D70 not named: Switches the material flag 0x800 of the ribbon; what the flag changes was not found out.
void BloodTrail::vf060(char on)
{
    bdd = on;
    if (on)
        bflags[1] |= 8;
    else
        wflags &= 0xf7ff;
}
// 41E700 BloodTrail::SetTexture: Sets the texture; -2 selects the blood texture 0x134E.
void BloodTrail::SetTexture(int a)
{
    if (a == -2) {
        SetTexture_4E6C90(0x134e);
        return;
    }
    SetTexture_4E6C90(a);
    flags &= 0xfffffff3;
}
// 4E6E40 WeaponTrail::SetFadeInCount: Sets how many segments at the new end fade in.
void BloodTrail::SetFadeInCount(int x)
{
    if (x <= n38)
        n3c = x;
    else
        n3c = n38;
    int r = n38 - n3c;
    if (n40 > r)
        SetFadeOutCount(r);
    EnableFadeIn(bd8);
}
// 4E6E80 WeaponTrail::SetFadeOutCount: Sets how many segments at the old end fade out.
void BloodTrail::SetFadeOutCount(int x)
{
    if (x <= n38)
        n40 = x;
    else
        n40 = n38;
    int r = n38 - n40;
    if (n3c > r)
        SetFadeInCount(r);
    EnableFadeOut(bd9);
}
// 4E6ED0 WeaponTrail::SetColor1: Sets the color at the first end point (alpha, red, green, blue).
void BloodTrail::SetColor1(unsigned *c)
{
    f6c = (float)((*c >> 16) & 0xff);
    f70 = (float)((*c >> 8) & 0xff);
    f74 = (float)(*c & 0xff);
    f78 = (float)(*c >> 24);
}
// 4E6F60 WeaponTrail::SetColor2: Sets the color at the second end point.
void BloodTrail::SetColor2(unsigned *c)
{
    fa0 = (float)((*c >> 16) & 0xff);
    fa4 = (float)((*c >> 8) & 0xff);
    fa8 = (float)(*c & 0xff);
    fac = (float)(*c >> 24);
}
// 4E7C00 WeaponTrail::EnableFadeIn: Switches the fading at the new end and computes the steps.
void BloodTrail::EnableFadeIn(char on)
{
    bd8 = on;
    int d;
    if (on && (d = n3c) != 0) {
        n50 = ftoi(f78 / d);
        n54 = ftoi(fac / n3c);
    } else {
        n50 = 0;
        n54 = 0;
    }
}
// 4E7C90 WeaponTrail::EnableFadeOut: Computes the fading steps at the old end; forgets to store the switch itself.
void BloodTrail::EnableFadeOut(char on)
{
    int d;
    if (on && (d = n40) != 0) {
        n58 = ftoi(f78 / d);
        n5c = ftoi(fac / n40);
    } else {
        n58 = 0;
        n5c = 0;
    }
}
// 4E6FE0 WeaponTrail::Start: Starts the ribbon at the present place of the two points.
void BloodTrail::Start()
{
    nd0 = 0;
    ncc = 0;
    if (s30.live()) {
        p34->m.TransformPointTo(v60, &p_c8->a);
        p34->m.TransformPointTo(v94, &p_c8->b);
        p_c8->a.f[3] = f6c;
        p_c8->a.f[4] = f70;
        p_c8->a.f[5] = f74;
        p_c8->a.f[11] = 0.0f;
        p_c8->a.f[12] = 1.0f;
        p_c8->b.f[3] = fa0;
        p_c8->b.f[4] = fa4;
        p_c8->b.f[5] = fa8;
        p_c8->b.f[11] = 0.0f;
        p_c8->b.f[12] = 0.0f;
        if (bd8) {
            p_c8->a.f[6] = 0.0f;
            p_c8->b.f[6] = 0.0f;
        } else {
            p_c8->a.f[6] = f78;
            p_c8->b.f[6] = fac;
        }
        bda = 1;
    }
}
// 4E7B30 WeaponTrail::Draw: Draws two triangles between each pair of segments.
void BloodTrail::Draw(Sink *s)
{
    if (ncc != nd0) {
        s->s2c(&w0c);
        int i = ncc;
        int j = i + 1;
        if (j >= n38)
            j = 0;
        if (i != nd0) {
            do {
                s->s58(&p_c8[j].a, &p_c8[j].b, &p_c8[i].b, 0);
                s->s58(&p_c8[j].a, &p_c8[i].b, &p_c8[i].a, 0);
                i = j;
                j++;
                if (j >= n38)
                    j = 0;
            } while (i != nd0);
        }
    }
}
// 41E590 BloodTrail::SetLimb: Sets the limb and finds the two end points BLOOD_TRAIL_1 and BLOOD_TRAIL_2 on it.
char BloodTrail::vf010(int a)
{
    p34 = (Obj34 *)a;
    if (!a)
        return 0;
    s30.touch();
    HObj *o = ((HRec *)g_Recs[s30.v].id)->GetAppearance();
    Flg *f = ((Obj1c *)o)->FindElement(g_ad0f5c->FindId(g_s16cc), p34, p34->a4);
    if (f) {
        {
            V3f t(f->v);
            *(V3f *)v60 = t;
        }
        f = ((Obj1c *)o)->FindElement(g_ad0f5c->FindId(g_s16dc), p34, p34->a4);
        if (f) {
            V3f t2(f->v);
            *(V3f *)v94 = t2;
            return 1;
        }
    }
    p34 = 0;
    return 0;
}

/* ---- S9b ---- */
void *operator new(unsigned);
void operator delete(void *);
// 4E6D90 WeaponTrail::SetSegmentCount: Allocates the ring of segments and cuts the fade counts to fit.
void BloodTrail::vf018(int n)
{
    if (p_c8) {
        delete p_c8;
        p_c8 = 0;
    }
    n38 = n;
    f2c = 1.0f / (float)(n - 1);
    p_c8 = new Pair[n];
    ncc = 0;
    nd0 = 0;
    if (n40 > n38)
        SetFadeOutCount(n38);
    if (n3c > n38 - n40)
        SetFadeInCount(n38 - n40);
}

#include "combat/WeaponTrail_4E7120.h"
inline Pair_4E7120 &at(void *p, int i) { return ((Pair_4E7120 *)p)[i]; }
#define M44 (*(V3_4E7120 *)_p44)
// 4E7120 WeaponTrail::Update: Adds a segment at the new place of the limb, drops the oldest one and computes colors and texture places.
void BloodTrail::Update()
{
    int n = 0;
    char done = 0;
    if (!bda) {
        Start();
        return;
    }
    if (!s30.live() || !p34) return;
    if (!bdb) {
        if (bdc) goto anim;
        if (++nd0 >= n38) nd0 = 0;
        p34->m.TransformPointTo(v60, (Hv3 *)&at(p_c8, nd0).a);
        p34->m.TransformPointTo(v94, (Hv3 *)&at(p_c8, nd0).b);
        at(p_c8, nd0).a.r = f6c;
        at(p_c8, nd0).a.g = f70;
        at(p_c8, nd0).a.b = f74;
        at(p_c8, nd0).a.u = 0.0f;
        at(p_c8, nd0).a.v = 1.0f;
        at(p_c8, nd0).b.r = fa0;
        at(p_c8, nd0).b.g = fa4;
        at(p_c8, nd0).b.b = fa8;
        at(p_c8, nd0).b.u = 0.0f;
        at(p_c8, nd0).b.v = 0.0f;
        int i = nd0;
        if (i == ncc && ++ncc >= n38) ncc = 0;
        {
        int j = 0;
        while (1) {
            if (!(j < n3c)) break;
            if (bd8) {
                float c = (float)(n50 * j);
                if (c > 255.0f) c = 255.0f;
                at(p_c8, i).a.a = c;
                float d = (float)(n54 * j);
                if (d > 255.0f) d = 255.0f;
                at(p_c8, i).b.a = d;
            } else {
                at(p_c8, i).a.a = f78;
                at(p_c8, i).b.a = fac;
            }
            at(p_c8, i).b.u = (float)n * f2c;
            at(p_c8, i).a.u = at(p_c8, i).b.u;
            n++;
            j++;
            if (i == ncc) { done = 1; break; }
            if (--i < 0) i = n38 - 1;
        }
        }
        int k = n38 - n40 - n3c;
        if (!done) {
        while (1) {
            if (!(k > 0)) break;
            at(p_c8, i).a.a = f78;
            at(p_c8, i).b.a = fac;
            at(p_c8, i).b.u = (float)n * f2c;
            at(p_c8, i).a.u = at(p_c8, i).b.u;
            n++;
            k--;
            if (i == ncc) { done = 1; break; }
            if (--i < 0) i = n38 - 1;
        }
        }
        int j = 0;
        if (!done) {
        while (1) {
            if (!(j < n40)) break;
            if (bd9) {
                float c = f78 - (float)(n58 * j);
                if (c < 0.0f) c = 0.0f;
                at(p_c8, i).a.a = c;
                float d = fac - (float)(n5c * j);
                if (d < 0.0f) d = 0.0f;
                at(p_c8, i).b.a = d;
            } else {
                at(p_c8, i).a.a = f78;
                at(p_c8, i).b.a = fac;
            }
            switch (nd4) {
            case 1:
                M44 = at(p_c8, i).b.pos - at(p_c8, i).a.pos;
                M44.Divide(4.0f);
                at(p_c8, i).a.pos += M44;
                at(p_c8, i).b.pos -= M44;
                break;
            case 2:
                M44 = at(p_c8, i).a.pos - at(p_c8, i).b.pos;
                M44.Divide(2.0f);
                at(p_c8, i).b.pos += M44;
                break;
            case 3:
                M44 = at(p_c8, i).b.pos - at(p_c8, i).a.pos;
                M44.Divide(2.0f);
                at(p_c8, i).a.pos += M44;
                break;
            }
            at(p_c8, i).b.u = (float)n * f2c;
            at(p_c8, i).a.u = at(p_c8, i).b.u;
            n++;
            j++;
            if (i == ncc) break;
            if (--i < 0) i = n38 - 1;
        }
        }
    } else {
        if (bdc) goto anim;
        if (ncc == nd0) { bdc = 1; return; }
        if (++ncc >= n38) ncc = 0;
        int i = ncc;
        if (i == nd0) { bdc = 1; return; }
        {
        int j = 0;
        while (1) {
            if (!(j < n40)) break;
            if (bd9) {
                float c = (float)(n58 * j);
                if (c > 255.0f) c = 255.0f;
                at(p_c8, i).a.a = c;
                float d = (float)(n5c * j);
                if (d > 255.0f) d = 255.0f;
                at(p_c8, i).b.a = d;
            } else {
                at(p_c8, i).a.a = f78;
                at(p_c8, i).b.a = fac;
            }
            switch (nd4) {
            case 1:
                M44 = at(p_c8, i).b.pos - at(p_c8, i).a.pos;
                M44.Divide(4.0f);
                at(p_c8, i).a.pos += M44;
                at(p_c8, i).b.pos -= M44;
                break;
            case 2:
                M44 = at(p_c8, i).a.pos - at(p_c8, i).b.pos;
                M44.Divide(2.0f);
                at(p_c8, i).b.pos += M44;
                break;
            case 3:
                M44 = at(p_c8, i).b.pos - at(p_c8, i).a.pos;
                M44.Divide(2.0f);
                at(p_c8, i).a.pos += M44;
                break;
            }
            at(p_c8, i).b.u = 1.0f - (float)n * f2c;
            at(p_c8, i).a.u = at(p_c8, i).b.u;
            n++;
            j++;
            if (i == ncc) { done = 1; break; }
            if (++i >= n38) i = 0;
        }
        }
        int k = n38 - n40 - n3c;
        if (!done) {
        while (1) {
            if (!(k > 0)) break;
            at(p_c8, i).a.a = f78;
            at(p_c8, i).b.a = fac;
            at(p_c8, i).b.u = 1.0f - (float)n * f2c;
            at(p_c8, i).a.u = at(p_c8, i).b.u;
            n++;
            k--;
            if (i == ncc) { done = 1; break; }
            if (++i >= n38) i = 0;
        }
        }
        int j = 0;
        if (!done) {
        while (1) {
            if (!(j < n3c)) break;
            if (bd8) {
                float c = f78 - (float)(n50 * j);
                if (c < 0.0f) c = 0.0f;
                at(p_c8, i).a.a = c;
                float d = fac - (float)(n54 * j);
                if (d < 0.0f) d = 0.0f;
                at(p_c8, i).b.a = d;
            } else {
                at(p_c8, i).a.a = f78;
                at(p_c8, i).b.a = fac;
            }
            at(p_c8, i).b.u = 1.0f - (float)n * f2c;
            at(p_c8, i).a.u = at(p_c8, i).b.u;
            n++;
            j++;
            if (i == ncc) break;
            if (++i >= n38) i = 0;
        }
        }
    }
anim:
    if ((unsigned char)(flags >> 4) & 1) {
        if (b1f) {
            float lo = (float)b1a;
            f24 -= (float)g_Ticks_4E7120 * f28;
            while (f24 < lo) f24 += (float)(b1b - b1a + 1);
        } else {
            float hi = (float)b1b;
            f24 += (float)g_Ticks_4E7120 * f28;
            while (f24 > hi) f24 -= (float)(b1b - b1a + 1);
        }
        b1c = (unsigned char)(int)f24;
    }
}
