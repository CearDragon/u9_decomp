#include "light/Weather_5BDA10.h"
struct Corner_5BEC70 { int v; unsigned char r, g, b, a; char _8[0x14]; };
struct Face_5BEC70 { Corner_5BEC70 c[3]; char _54[12]; };
struct Pt_5BEC70 { float x, y, z; };
// 5BEC70 SkyDome_SetAlpha: Sets the opacity of a sky dome and makes the points at its lower edge fully transparent.
void __fastcall SkyDome_SetAlpha(unsigned a, B_5BEC70 *b) {
    b->SetAlpha(a);
    Obj_5BEC70 *o = b->s174->a8;
    Face_5BEC70 *t = (Face_5BEC70 *)((C_576260 *)o)->get_field1c();
    Q_5BEC70 *q = o->q30;
    int v;
    if (q->q == 0) v = q->Load(); else v = q->q;
    Pt_5BEC70 *p = (Pt_5BEC70 *)((Mesh_577630 *)(o->m34 + v))->p58();
    int i;
    for (i = 0; i < o->n8; i++) {
        for (int k = 0; k < 3; k++) {
            if (p[t[i].c[k].v].z < 1.0f) t[i].c[k].a = 0;
            else t[i].c[k].a = (unsigned char)a;
        }
    }
    Ent_5BEC70 *e = (Ent_5BEC70 *)((C_005762B0 *)o)->GetMaterialStates();
    for (int j = 0; j < o->n18; j++) e[j].flags |= 0x400;
    b->flags170 |= 0x20;
}
