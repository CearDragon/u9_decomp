// symbol-number padding: off + b operand order (window 65078-65110)
#define ZD(a) typedef int a##0, a##1, a##2, a##3, a##4, a##5, a##6, a##7, a##8, a##9;
#define ZC(a) ZD(a##0) ZD(a##1) ZD(a##2) ZD(a##3) ZD(a##4) ZD(a##5) ZD(a##6) ZD(a##7) ZD(a##8) ZD(a##9)
#define ZM(a) ZC(a##0) ZC(a##1) ZC(a##2) ZC(a##3) ZC(a##4) ZC(a##5) ZC(a##6) ZC(a##7) ZC(a##8) ZC(a##9)
#define ZX(a) ZM(a##0) ZM(a##1) ZM(a##2) ZM(a##3) ZM(a##4) ZM(a##5) ZM(a##6) ZM(a##7) ZM(a##8) ZM(a##9)
#include "render/Camera_55DF40.h"
ZX(zqa_)
ZX(zqb_)
ZX(zqc_)
ZX(zqd_)
ZX(zqe_)
ZX(zqf_)
ZM(zqg_)
ZM(zqh_)
ZM(zqi_)
ZM(zqj_)
ZM(zqk_)
ZD(zql_)
ZD(zqm_)
ZD(zqn_)
ZD(zqo_)
ZD(zqp_)
ZD(zqq_)
ZD(zqr_)
ZD(zqs_)
ZD(zqt_)
typedef int zqz0, zqz1, zqz2, zqz3;
struct Corner_5619A0 { int idx; int _p; V3_55DF40 n; int _q[2]; };
struct Tri_5619A0 { Corner_5619A0 c[3]; char _r[0x7c - 0x54]; };
struct Mesh_5619A0 { char _p0[0x38]; int count; Tri_5619A0 *GetFaces(); V3_55DF40 *GetPoints(); };   // 0x577E00, 0x577E20
struct Ref_5619A0 {
    Cont_55DF40 *c; int off;
    Mesh_5619A0 *p() { int b; if (c->data == 0) b = c->Load(); else b = c->data; return (Mesh_5619A0 *)(off + b); }
    Mesh_5619A0 *q(int &b) { if (c->data == 0) b = c->Load(); else b = c->data; return (Mesh_5619A0 *)(off + b); }
    ~Ref_5619A0() { c->refs--; }
};
struct Geo_55DF40 { char _p[0x30]; Ref_5619A0 ref; };
// 5619A0 Camera::DrawNormals: Debug lines: corner normals of a model, 30 units long.
void K_55DF40::DrawNormals(Pl_55DF40 *o)
{
    int nb;
    Ref_5619A0 r = o->m174->ma8->ref;
    V3_55DF40 v(g_zero_55DF40);
    V3_55DF40 n(g_zero_55DF40);
    V3_55DF40 pos(*o->GetPosition());
    V3_55DF40 a, b;
    Col_55DF40 cc(0xffff00ff);
    Tri_5619A0 *t = r.p()->GetFaces();
    int i = 0;
    for (; i < r.q(nb)->count; t++, i++) {
        Corner_5619A0 *q = t->c;
        for (int k = 0; k < 3; k++, q++) {
            v = r.p()->GetPoints()[q->idx];
            n = q->n;
            a = v + pos;
            b = a + n * 30.0f;
            m4->v70(&a, &b, cc, 0);
        }
    }
}
