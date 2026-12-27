

// 465 typedefs in front (symbol numbers decide the operand order)
#define ZP1(a) typedef int a##0; typedef int a##1; typedef int a##2; typedef int a##3; typedef int a##4; typedef int a##5; typedef int a##6; typedef int a##7; typedef int a##8; typedef int a##9;
#define ZP2(a) ZP1(a##0) ZP1(a##1) ZP1(a##2) ZP1(a##3) ZP1(a##4) ZP1(a##5) ZP1(a##6) ZP1(a##7) ZP1(a##8) ZP1(a##9)
#define ZP3(a) ZP2(a##0) ZP2(a##1) ZP2(a##2) ZP2(a##3) ZP2(a##4) ZP2(a##5) ZP2(a##6) ZP2(a##7) ZP2(a##8) ZP2(a##9)
#define ZP4(a) ZP3(a##0) ZP3(a##1) ZP3(a##2) ZP3(a##3) ZP3(a##4) ZP3(a##5) ZP3(a##6) ZP3(a##7) ZP3(a##8) ZP3(a##9)
ZP2(zz_0_)
ZP2(zz_1_)
ZP2(zz_2_)
ZP2(zz_3_)
ZP1(zz_4_)
ZP1(zz_5_)
ZP1(zz_6_)
ZP1(zz_7_)
ZP1(zz_8_)
ZP1(zz_9_)
typedef int zz_u0;
typedef int zz_u1;
typedef int zz_u2;
typedef int zz_u3;
typedef int zz_u4;
#include "mesh/Mesh_577630.h"
inline void rel_578920(Ent_577630 *en, Elem0c_577630 *q) { en->rel = (int)q - (int)en; }
inline void rv_578920(Ent_577630 *en, Elem0c_577630 *v) { en->rel = (int)&v[en->idx] - (int)en; }
inline void fix_578920(Mesh_577630 *m, int n, Elem7c_577630 *q, Elem0c_577630 *v) { int i, k; for (i = 0; i < n; i++) { Ent_577630 *en = q[i].e; for (k = 0; k < 3; k++, en++) en->rel = (int)&v[en->idx] - (int)en; } }
#pragma intrinsic(memcpy)
inline Elem7c_577630* Mesh_577630::p50() { if (o50) return (Elem7c_577630*)((char*)this + o50); return 0; }
inline Elem7c_577630* Mesh_577630::p54() { if (o54) return (Elem7c_577630*)((char*)this + o54); return 0; }
inline Elem0c_577630* Mesh_577630::p58() { if (o58) return (Elem0c_577630*)((char*)this + o58); return 0; }
inline Elem0c_577630* Mesh_577630::p5c() { if (o5c) return (Elem0c_577630*)((char*)this + o5c); return 0; }
inline Rec18_577630* Mesh_577630::p60() { if (o60) return (Rec18_577630*)((char*)this + o60); return 0; }
inline short* Mesh_577630::p64(int i) { if (o64[i]) return (short*)((char*)this + o64[i]); return 0; }
// 578920 Mesh::Clone: Returns a copy of the mesh in one block of memory with offsets inside it.
Mesh_577630* Mesh_577630::Clone() {
    int sz;
    int size = (n38 * 11 + n4c * 2 + n44 + n40) * 12 + n3c * 0x7c + 0x8c;
    Mesh_577630* m = (Mesh_577630*)operator new(size);
    int off, k;
    m->flags = flags;
    m->flags = flags;
    m->f4 = f4;
    m->c8 = c8;
    m->rad = rad;
    m->mn = mn;
    m->mx = mx;
    m->f30 = f30;
    m->f34 = f34;
    m->n38 = n38;
    m->n3c = n3c;
    m->n40 = n40;
    m->n44 = n44;
    m->n48 = n48;
    m->n4c = n4c;
    m->o50 = o50;
    m->o54 = o54;
    m->o58 = o58;
    m->o5c = o5c;
    m->o60 = o60;
    for (k = 0; k < 4; k++) m->o64[k] = o64[k];
    for (k = 0; k < 2; k++) m->o74[k] = o74[k];
    m->flags &= ~1;
    off = 0x7c;
    if (n38 > 0) {
        sz = n38 * 0x7c;
        memcpy((char*)m + off, p50(), sz);
        m->o50 = off;
        off += sz;
    }
    if (n3c > 0) {
        sz = n3c * 0x7c;
        memcpy((char*)m + off, p54(), sz);
        m->o54 = off;
        off += sz;
    }
    if (n40 > 0) {
        sz = n40 * 12;
        memcpy((char*)m + off, p58(), sz);
        m->o58 = off;
        off += sz;
    }
    if (n44 > 0) {
        sz = n44 * 12;
        memcpy((char*)m + off, p5c(), sz);
        m->o5c = off;
        off += sz;
    }
    if (n4c > 0) {
        sz = n4c * 24;
        memcpy((char*)m + off, p60(), sz);
        m->o60 = off;
        off += sz;
    }
    if (n38 > 0) {
        sz = n38 * 2 + 4;
        for (k = 0; k < 4; k++) {
            memcpy((char*)m + off, p64(k), sz);
            m->o64[k] = off;
            off += sz;
        }
    }
    Elem7c_577630* q = m->p50();
    Elem0c_577630* v = m->p58();
    int i, j;
        
        for (i = 0; i < m->n38; i++) {
            Ent_577630* en = q[i].e;
            for (j = 0; j < 3; j++, en++)
                en->rel = (int)&v[en->idx] - (int)en;
        }
    q = m->p54();
    v = m->p5c();
        
        for (i = 0; i < m->n3c; i++) {
            Ent_577630* en = q[i].e;
            for (j = 0; j < 3; j++, en++)
                en->rel = (int)&v[en->idx] - (int)en;
        }
    return m;
}

/* D3c: unused mesh helpers: normals, area and centre of a mesh */
// unused declarations set the compiler's symbol count
typedef int pz0;
typedef int pz1;
typedef int pz2;
typedef int pz3;
typedef int pz4;
typedef int pz5;
typedef int pz6;
typedef int pz7;
typedef int pz8;
typedef int pz9;
typedef int pz10;
typedef int pz11;
typedef int pz12;
typedef int pz13;
typedef int pz14;
typedef int pz15;
typedef int pz16;
typedef int pz17;
typedef int pz18;
typedef int pz19;
typedef int pz20;
typedef int pz21;
typedef int pz22;
typedef int pz23;
typedef int pz24;
typedef int pz25;
typedef int pz26;
typedef int pz27;
typedef int pz28;
typedef int pz29;
typedef int pz30;
typedef int pz31;
typedef int pz32;
typedef int pz33;
typedef int pz34;
typedef int pz35;
typedef int pz36;
typedef int pz37;
typedef int pz38;
typedef int pz39;
typedef int pz40;
typedef int pz41;
typedef int pz42;
typedef int pz43;
typedef int pz44;
typedef int pz45;
typedef int pz46;
typedef int pz47;
typedef int pz48;
typedef int pz49;
typedef int pz50;
typedef int pz51;
typedef int pz52;
typedef int pz53;
typedef int pz54;
typedef int pz55;
typedef int pz56;
typedef int pz57;
typedef int pz58;
typedef int pz59;
typedef int pz60;
typedef int pz61;
typedef int pz62;
typedef int pz63;
typedef int pz64;
typedef int pz65;
typedef int pz66;
typedef int pz67;
typedef int pz68;
typedef int pz69;
#include "mesh/Mesh_578CA0.h"
// 578CA0 not named: Unused. Only returns 0.
int Mesh_578CA0_D3c::f578ca0_D3c() { return 0; }
// weighted centre of the faces; the results are never used
// 578CB0 Mesh::ComputeCenterOfMass: Unused and unfinished. Adds up the weighted centers of all faces but throws the result away.
void Mesh_578CA0_D3c::ComputeCenterOfMass()
{
    int i;
    float total = 0.0f;
    V3_578CA0_D3c sum(0, 0, 0);
    Face_578CA0_D3c *q = p50();
    V3_578CA0_D3c v[3];
    int k;
    if (flag7()) {
        for (k = 0; k < 3; k++) v[k] = *q->e[k].pos();
        return;
    }
    for (i = 0; i < n38; q++, i++) {
        for (k = 0; k < 3; k++) v[k] = *q->e[k].pos();
        if (q->flag10()) {
            V3_578CA0_D3c n = cross_D3c(v[2] - v[0], v[1] - v[0]);
            float w = n.GetLength() * 3.0f;
            V3_578CA0_D3c c = (v[0] + v[1] + v[2]) * 1.33333337f;
            sum += c * w;
            total += w;
        } else {
            V3_578CA0_D3c n = cross_D3c(v[2] - v[0], v[1] - v[0]);
            float w = (v[0].Dot(n));
            V3_578CA0_D3c c = v[0] + v[1] + v[2];
            sum += c * w;
            total += w;
        }
    }
}
// one normal per vertex (the first face wins), copied to every corner
// 579230 Mesh::ComputeFastNormals: Unused. Gives every corner the normal of the first face at its point.
void Mesh_578CA0_D3c::ComputeFastNormals()
{
    if (n38) {
        Face_578CA0_D3c *q = p50();
        V3_578CA0_D3c *nv = new V3_578CA0_D3c[n40];
        char *used = new char[n40];
        int i, k;
        for (i = 0; i < n40; i++) used[i] = 0;
        for (i = 0; i < n38; i++) {
            q[i].ComputePlane();
            for (k = 0; k < 3; k++) {
                int j = q[i].e[k].idx;
                if (!used[j]) {
                    nv[j] = V3_578CA0_D3c(q[i].n5c, q[i].n60, q[i].n64);
                    used[j] = 1;
                }
                q[i].e[k].n = nv[j];
            }
        }
        delete[] nv;
        delete[] used;
    }
}
// 579380 Mesh_CompareMarkerFaces: Sort function: marker faces by type, then size.
int __cdecl Mesh_CompareMarkerFaces(const Face_578CA0_D3c *a, const Face_578CA0_D3c *b)
{
    if (a->b7a < b->b7a) return -1;
    if (a->b7a > b->b7a) return 1;
    if (a->b7b < b->b7b) return -1;
    return a->b7b > b->b7b;
}
// area of a triangle
// 579640 Triangle_GetArea: Unused. Returns the area of the triangle between three points.
float __stdcall Triangle_GetArea(V3_578CA0_D3c *a, V3_578CA0_D3c *b, V3_578CA0_D3c *c)
{
    V3_578CA0_D3c u, v, n;
    u = *c - *a;
    v = *b - *a;
    n = u.cross(&v);
    return n.GetLength() * 0.5f;
}
