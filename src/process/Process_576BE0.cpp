#include "process/Process_576360.h"

// 576BE0 MeshInstance::SetMaterialFrame: Sets the texture frame of one material (or of all with -1) that is not animated by itself.
void Anim_576360::SetMaterialFrame(int id, int v) {
    if (m00 & 8) {
        for (int i = 0; i < n18; i++) {
            Ent_576360 *e = &m2c[i];
            if (!(e->f4 & 1)) {
                if (id < 0 || e->id == id) {
                    if (v <= e->b0f) {
                        e->b10 = v;
                        if (e->t14 == 0) {
                            e->t14 = GetTickCount();
                            if (e->b12 == 5 || e->b12 == 6) e->b13 = 0;
                        }
                    }
                }
            }
        }
    }
}

// 576C60 MeshInstance::SetAlpha: Sets the opacity of all materials to their own value times the argument / 255.
void Anim_576360::SetAlpha(int a) {
    float k = (float)(a & 0xff) * 0.00392156886f;
    for (int i = 0; i < n18; i++) {
        Ent_576360 *e = &m2c[i];
        float t = (float)e->b0c * k;
        e->b0d = (u8)ftoi_576360(t);
    }
}

typedef int zp0;
typedef int zp1;
typedef int zp2;
typedef int zp3;
typedef int zp4;
typedef int zp5;
typedef int zp6;
typedef int zp7;
typedef int zp8;
typedef int zp9;
typedef int zp10;
typedef int zp11;
typedef int zp12;
typedef int zp13;
typedef int zp14;
typedef int zp15;
typedef int zp16;
typedef int zp17;
typedef int zp18;
typedef int zp19;
typedef int zp20;
typedef int zp21;
typedef int zp22;
typedef int zp23;
typedef int zp24;
typedef int zp25;
typedef int zp26;
typedef int zp27;
typedef int zp28;
typedef int zp29;
typedef int zp30;
typedef int zp31;
typedef int zp32;
typedef int zp33;
typedef int zp34;
typedef int zp35;
typedef int zp36;
typedef int zp37;
typedef int zp38;
typedef int zp39;
typedef int zp40;
typedef int zp41;
typedef int zp42;
typedef int zp43;
typedef int zp44;
typedef int zp45;
typedef int zp46;
void Anim_576360::ReplaceMesh(int base, int own) {
#if U9_VER >= 118
    if ((char)(m00 >> 5) & 1) {
        Dat_576360 *d = (Dat_576360 *)res.base;
        if (d) {
            d->FreeArrays();
            operator delete(d);
        }
        res.base = 0;
    }
#else
    // 1.07 frees only the mesh block itself, not its arrays (the volatile copy gives the original's instructions)
    if ((char)(m00 >> 5) & 1) {
        void *volatile d = (void *)res.base;
        operator delete(d);
    }
#endif
    m00 = (m00 & ~0x20u) | ((own & 1) << 5);
    res.base = base;
    res.cnt = 0;
    ref.SetResource(&res, 0);
}

// 576E50 Process_StopByObject: Ends all processes that have a given object in their list, of one type or of all (-1), with everything chained to them.
void __fastcall Process_StopByObject(int a, int t) {
    P_577070 *p = ProcessTable_First(1);
    while (p) {
        if (p->v4c(a)) {
            if (t == -1 || t == p->get18()) {
                if (p->m1c & 8) {
                    while (p->m38 != -1) p = g_ProcTable_577070[p->m38];
                    int n;
                    do {
                        n = p->m34;
                        p->v14();
                        p->m1c &= ~8;
                        p->m34 = -1;
                        p->m38 = -1;
                        if (n == -1) break;
                        p = g_ProcTable_577070[n];
                    } while (1);
                } else {
                    p->v14();
                }
            }
        }
        p = ProcessTable_Next();
    }
}

// 576F20 Process_StopByMap: Ends all processes that belong to a map, with everything chained to them.
void __fastcall Process_StopByMap(int a) {
    P_577070 *p = ProcessTable_First(1);
    while (p) {
        if (p->v48(a)) {
            if (p->m1c & 8) {
                while (p->m38 != -1) p = g_ProcTable_577070[p->m38];
                int n;
                do {
                    n = p->m34;
                    p->v14();
                    p->m1c &= ~8;
                    p->m34 = -1;
                    p->m38 = -1;
                    if (n == -1) break;
                    p = g_ProcTable_577070[n];
                } while (1);
            } else {
                p->v14();
            }
        }
        p = ProcessTable_Next();
    }
}

// 577070 Process::StopChain: Ends this process and all processes that are chained before and after it.
void P_577070::StopChain() {
    P_577070 *p = this;
    while (p->m38 != -1) p = g_ProcTable_577070[p->m38];
    int n;
    do {
        n = p->m34;
        p->v14();
        p->m1c &= ~8;
        p->m34 = -1;
        p->m38 = -1;
        if (n == -1) break;
        p = g_ProcTable_577070[n];
    } while (1);
}

struct Vb_577240 { int m0; int m4; void SetPoint(int); };
// 577240 MeshCorner::SetPoint: Stores the place of a mesh point as a distance from the corner itself.
void Vb_577240::SetPoint(int p) { m4 = p - (int)this; }

// 577250 MeshFace::ComputePlane: Computes the plane of the face from its three points; the order depends on a flag.
void Seg_577240::ComputePlane() {
    V3_577250 a, b, c;
    if ((char)(m54 >> 11) & 1) {
        a = *l0.get();
        b = *l38.get();
        c = *l1c.get();
    } else {
        a = *l0.get();
        b = *l1c.get();
        c = *l38.get();
    }
    m5c.SetFromPoints(&a, &b, &c);
}

// 5772F0 MeshFace::ComputeAreaClass: Computes the area, sets one of four size flags (limits 11, 110, 1100) and stores its square root; returns the area.
float Seg_577240::ComputeAreaClass() {
    float d = GetArea();
    if (d < 11.0f) m54 |= 0x1000;
    else if (d < 110.0f) m54 |= 0x2000;
    else if (d < 1100.0f) m54 |= 0x4000;
    else m54 |= 0x8000;
    float s = (float)sqrt(d);
    if (s < 1.0f) s7a = 1;
    else if (s > 65535.0f) s7a = -1;
    else s7a = (short)ftoi_576360(s);
    return d;
}

// 5773C0 MeshFace::GetArea: Returns the area of the face.
float Seg_577240::GetArea() {
    V3_577250 a, b, c;
    a = l38.get()->sub(l0.get());
    b = l1c.get()->sub(l0.get());
    c = a.cross(&b);
    return c.GetLength() * 0.5f;
}
