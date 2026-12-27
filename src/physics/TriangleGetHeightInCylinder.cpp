#define T1(p) typedef int p##0, p##1, p##2, p##3, p##4, p##5, p##6, p##7, p##8, p##9;
#define T2(p) T1(p##0) T1(p##1) T1(p##2) T1(p##3) T1(p##4) T1(p##5) T1(p##6) T1(p##7) T1(p##8) T1(p##9)
#define T3(p) T2(p##0) T2(p##1) T2(p##2) T2(p##3) T2(p##4) T2(p##5) T2(p##6) T2(p##7) T2(p##8) T2(p##9)
#define T4(p) T3(p##0) T3(p##1) T3(p##2) T3(p##3) T3(p##4) T3(p##5) T3(p##6) T3(p##7) T3(p##8) T3(p##9)
T4(q0) T4(q1) T4(q2) T4(q3) T4(q4) T4(q5) T3(r0) T3(r1) T3(r2) T3(r3) T2(s0) T2(s1) T2(s2) T2(s3) T2(s4)
#include "physics/Triangle_569D90.h"
// 569D90 Triangle_GetHeightInCylinder: Gives lowest and highest height, slope angle and normal of the part of a triangle inside an upright cylinder; returns 0 if there is none.
int __fastcall Triangle_GetHeightInCylinder(const V3_O2c *p, const Idx_O2c *f, float r, const Ent_O2c *vt, float *lo, float *hi, float *ang, V3n_569D90 *nrm)
{
    V3_O2c v[5];
    V3_O2c rel[5];
    int in[5];
    float c[5];
    V3_O2c o[9];
    int cut[9];
    float r2 = r * r;
    int i;
    for (i = 0; i < 3; i++) {
        v[i] = vt[f[i].i].p;
        V3_O2c d = *p - v[i];
        rel[i] = d;
        c[i] = d.x * d.x + d.y * d.y - r2;
        in[i] = c[i] < 0.0f ? 1 : 0;
    }
    v[3] = v[0];
    in[3] = in[0];
    int n = 0;
    int wind = 0;
    for (i = 0; i < 3; i++) {
        if (in[i]) {
            o[n] = v[i];
            cut[n] = 0;
            n++;
            if (!in[i + 1]) {
                V3_O2c d = v[i + 1] - v[i];
                float a = d.x * d.x + d.y * d.y;
            float b = (rel[i].x * d.x + rel[i].y * d.y) * -2.0f;
            float cc = c[i];
                float s = (float)sqrt(b * b - a * cc * 4.0f);
                float t = (s - b) / (a + a);
                o[n] = d * t + v[i];
                cut[n] = 1;
                n++;
            }
        } else if (in[i + 1]) {
            V3_O2c d = v[i + 1] - v[i];
            float a = d.x * d.x + d.y * d.y;
            float b = (rel[i].x * d.x + rel[i].y * d.y) * -2.0f;
            float cc = c[i];
            float s = (float)sqrt(b * b - a * cc * 4.0f);
            float t = (-b - s) / (a + a);
            o[n] = d * t + v[i];
            cut[n] = 0;
            n++;
        } else {
            V3_O2c d = v[i + 1] - v[i];
            float a = d.x * d.x + d.y * d.y;
            float b = (rel[i].x * d.x + rel[i].y * d.y) * -2.0f;
            float cc = c[i];
            float s = b * b - a * cc * 4.0f;
            if (s > 0.0f) {
                s = (float)sqrt(s);
                float t1 = (-b - s) / (a + a);
                float t2 = (s - b) / (a + a);
                if (t1 >= 0.0f && t1 <= 1.0f && t2 >= 0.0f && t2 <= 1.0f) {
                    o[n] = d * t1 + v[i];
                    cut[n] = 0;
                    n++;
                    o[n] = d * t2 + v[i];
                    cut[n] = 1;
                    n++;
                } else
                    s = 0.0f;
            }
            if (s <= 0.0f) {
                if (d.cross(V3i_569D90(0, 0, 1)).Dot(rel[i]) > 0.0f)
                    wind++;
                else
                    wind--;
            }
        }
    }
    Pl_O2c pl;
    pl.SetFromPoints(&v[0], &v[1], &v[2]);
    if (pl.x == 0.0f && pl.y == 0.0f && pl.z == 0.0f)
        return 0;
    V3_O2c dn = pl.cross(V3i_569D90(0, 0, 1));
    *ang = (float)acos(pl.z);
    *nrm = pl;
    if (3.14159274f - *ang < *ang) {
        *ang = 3.14159274f - *ang;
        *nrm = nrm->Negated();
    }
    float z = p->z - pl.dist(p) / pl.z;
    float zh = z, zl = z;
    if (pl.z != 0.0f) {
        float t = (float)sqrt(1.0f - pl.z * pl.z) * r / pl.z;
        if (t < 0.0f)
            t = -t;
        zh = z + t;
        zl = z - t;
    }
    if (wind != 3 && wind != -3) {
        if (n > 0) {
        float l = 3.402823466e+38f;
        float h = -3.402823466e+38f;
        o[n] = o[0];
        for (i = 0; i < n; i++) {
            if (o[i].z < l)
                l = o[i].z;
            if (o[i].z > h)
                h = o[i].z;
            if (cut[i]) {
                V3_O2c a = o[i] - *p;
                V3_O2c b = o[i + 1] - *p;
                if (a.Dot(dn) < 0.0) {
                    if (b.Dot(dn) < 0.0) {
                        if (a.z < b.z)
                            { *hi = zh; *lo = zl; return 1; }
                    } else
                        l = zl;
                } else {
                    if (b.Dot(dn) < 0.0)
                        h = zh;
                    else if (a.z > b.z) {
                        *hi = zh;
                        *lo = zl;
                        return 1;
                    }
                }
            }
        }
        *lo = l;
        *hi = h;
        return 1;
        }
        return 0;
    }
    *hi = zh;
    *lo = zl;
    return 1;
}
