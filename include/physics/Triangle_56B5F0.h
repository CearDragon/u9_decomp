#pragma once
#include "physics/Triangle_563CD0_3.h"
struct Mat2_O2d { char _p[0x54]; unsigned fl; int f10() const { return fl & 0x10; } };
struct Face_O2d { Idx_O2d e[3]; char _q[0x5c - 0x54]; Mat2_O2d *m; };       // 0x60
struct Hnd_O2d { volatile int v; int slow(); int get() { if (v == 0) return slow(); return v; } };    // slow = 4e3870
struct Tab_O2d { Hnd_O2d *h; int off; void *ptr() { return (void *)(h->get() + off); } };
struct Hdr_O2d { char _p[0x38]; int nface; };
struct Ms_O2d {
    char _p[0x30];
    Tab_O2d t;
    int count() { return ((Hdr_O2d *)t.ptr())->nface; }
    Face_O2d *faces();                           // 576260
    Ent_O2d *GetPoints();                            // 576280
};
struct Rf_O2d { char _p[0xac]; Ms_O2d *mesh; };
struct Ph_O2d { char _p[0xbc]; V3_O2d pos; float fc8; float fcc; };
struct Bd_O2d {
    char _p[0x4c]; unsigned f4c; Ph_O2d *p50; Tab_O2d t; 
#if U9_VER >= 118    // 1.18 added the member at 0x64
    char _q[0x68 - 0x5c];
#else
    char _q[0x64 - 0x5c];
#endif
    Rf_O2d *m68; char _r[0x104 - 0x6c];
    float f104, f108;
    float rad() { return f104; }
    float hgt() { return f108; }
};
struct Ct_O2d {
    Bd_O2d *a, *b;
    char _p[0x28];
    unsigned f30;
    void *list;
    Face_O2d *f38; Ent_O2d *f3c; Face_O2d *f40; Ent_O2d *f44;
    unsigned TestFaceAgainstMesh(Face_O2d *, Ent_O2d *);
};
inline V3_O2d cross_O2d(const V3_O2d &a, const V3_O2d &b) { return a.cross(b); }
inline float dot_O2d(const V3_O2d &a, const V3_O2d &b) { return a.Dot(b); }
int __fastcall Triangle_OverlapsCoplanar(Face_O2d *, Ent_O2d *, Face_O2d *, Ent_O2d *);
unsigned __fastcall Triangle_TouchesCylinder_56A5E0(const V3_O2d *p, Face_O2d *t, float h, float r, Ent_O2d *vt);
