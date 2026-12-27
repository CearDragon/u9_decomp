#include "light/LightManager_4D8190.h"
#include "light/LightManager_4D8810.h"

// 4D8190 LightManager::ComputeLightAt: Adds up all lights at a point with a surface direction: diffuse part and highlight.
void Lm_4D8190::ComputeLightAt(V3_4D8190 pos, float rad, float *r1, float *g1, float *b1,
                        float *r2, float *g2, float *b2, List_4D8190 *l)
{
    float ar = 0.0f, ag = 0.0f, ab = 0.0f;
    float dr = 0.0f, dg = 0.0f, db = 0.0f;
    float sr = 0.0f, sg = 0.0f, sb = 0.0f;
    if (l == 0)
        l = &b;
    float an = 0.0f, dn = 0.0f, sn = 0.0f;
    Node_4D8190 *n;
    for (n = First(); n; n = Next()) {
        Light_4D8190 *c = n->pl;
        unsigned char br, bg, bb;
        c->getcol(&br, &bg, &bb);
        float r = br;
        float g = bg;
        float b = bb;
        if ((char)(c->m0 >> 1) & 1) {
            r = -r;
            g = -g;
            b = -b;
        }
        ar += r;
        ag += g;
        ab += b;
        an += 1.0f;
        if ((c->m0 & 4) && f54) {
            sr += r;
            sg += g;
            sb += b;
            sn += 1.0f;
        }
    }
    for (n = l->First(); n; n = l->Next()) {
        Light_4D8190 *c = n->pl;
        if ((char)(c->m0 >> 1) & 1)
            continue;
        V3_4D8190 d = c->GetPosition() - pos;
        float dist = d.GetLength() - rad;
        int kd = c->kind();
        if (!kd) {
            if (!f64)
                continue;
            if (dist > scaled(c, c->radius()))
                continue;
        }
        float t = scaled(c, c->radius());
        float m = -1.0f / (t - g_78a984_4D8190);
        float k = -(float)(m * t);
        t = (float)(m * dist) + k;
        if (t < 0.0f)
            t = 0.0f;
        if (t > 1.0f)
            t = 1.0f;
        unsigned char br, bg, bb;
        c->getcol(&br, &bg, &bb);
        float r = br * t;
        float g = bg * t;
        float b = bb * t;
        if ((char)(c->m0 >> 1) & 1) {
            r = -r;
            g = -g;
            b = -b;
        }
        dr += r;
        dg += g;
        db += b;
        dn += t;
        if ((c->m0 & 4) && f54) {
            sr += r;
            sg += g;
            sb += b;
            sn += t;
        }
    }
    if (an > 1.0f) {
        ar /= an;
        ag /= an;
        ab /= an;
    }
    if (dn > 1.0f) {
        dr /= dn;
        dg /= dn;
        db /= dn;
    }
    ar += f20;
    ag += f24;
    ab += f28;
    dr += ar;
    dg += ag;
    db += ab;
    if ((mode == 1 || mode == 0) == 0) {
        dr *= 0.5f;
        dg *= 0.5f;
        db *= 0.5f;
    } else {
        dr *= 0.6f;
        dg *= 0.6f;
        db *= 0.6f;
    }
    if (dr > 255.0f) dr = 255.0f;
    if (dr < 0.0f) dr = 0.0f;
    if (dg > 255.0f) dg = 255.0f;
    if (dg < 0.0f) dg = 0.0f;
    if (db > 255.0f) db = 255.0f;
    if (db < 0.0f) db = 0.0f;
    if (sn > 1.0f) {
        sr /= sn;
        sg /= sn;
        sb /= sn;
    }
    if (sr > 255.0f) sr = 255.0f;
    if (sr < 0.0f) sr = 0.0f;
    if (sg > 255.0f) sg = 255.0f;
    if (sg < 0.0f) sg = 0.0f;
    if (sb > 255.0f) sb = 255.0f;
    if (sb < 0.0f) sb = 0.0f;
    *r1 = dr;
    *g1 = dg;
    *b1 = db;
    *r2 = sr;
    *g2 = sg;
    *b2 = sb;
}

// 4D8810 LightManager::ComputeGroundLight: Computes the light of level ground from ambient light, sun and moon.
void Obj2_4D8810::ComputeGroundLight()
{
    float w = 0.0f; float r = 0.0f; float g = 0.0f; float b = 0.0f;
    for (Item2_4D8810 *it = list.First(); it; it = list.Next()) {
        Hv3_4D8810 v = it->col->getv0c();
        v.nz();
        V3_4D8810 vt(0.0f, 0.0f, 1.0f);
        float s = v.z; float d = it->col->getf24(); float k = (d + s) / (d - -1.0f); if (k < 0.0f) k = 0.0f; s = k * 1.5f; if (s > 1.0f) s = 1.0f;
        int a1, t, a2, a3;
        it->col->GetColor((unsigned char *)&a1, (unsigned char *)&a2, (unsigned char *)&a3);
        t = a3 & 0xff;
        float fr = (float)(a1 & 0xff);
        float fg = (float)(a2 & 0xff);
        float fb = (float)t;
        if ((char)(it->col->flags >> 1) & 1) { fr = -fr; fg = -fg; fb = -fb; }
        if ((it->col->flags & 4) == 0) {
            r = fr * s + r; g = fg * s + g; w = s + w; b = fb * s + b;
        }
    }
    if (w > 0.0f) { r = r / w; g = g / w; b = b / w; }
    r = (float)m20 + r; if (r > 255.0f) r = 255.0f; if (r < 0.0f) r = 0.0f; g = (float)m24 + g; if (g > 255.0f) g = 255.0f; if (g < 0.0f) g = 0.0f; b = (float)m28 + b; if (b > 255.0f) b = 255.0f; if (b < 0.0f) b = 0.0f; f6c = r; f70 = g; f74 = b;
}
