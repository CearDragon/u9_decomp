// vc5flags: /Ob2
/* Pk_D2f: fun_0052c490, fun_0052c710, fun_0052cd20, fun_0052cd90 (D2f_sonnet) */
/* 65120 unused names (65074-65170 fit): operand order of y * n in 52C710 only, no code */
#define Q1(n) typedef int n;
#define Q8(n) Q1(n##0) Q1(n##1) Q1(n##2) Q1(n##3) Q1(n##4) Q1(n##5) Q1(n##6) Q1(n##7)
#define Q64(n) Q8(n##0) Q8(n##1) Q8(n##2) Q8(n##3) Q8(n##4) Q8(n##5) Q8(n##6) Q8(n##7)
#define Q512(n) Q64(n##0) Q64(n##1) Q64(n##2) Q64(n##3) Q64(n##4) Q64(n##5) Q64(n##6) Q64(n##7)
#define Q4096(n) Q512(n##0) Q512(n##1) Q512(n##2) Q512(n##3) Q512(n##4) Q512(n##5) Q512(n##6) Q512(n##7)
#define Q32768(n) Q4096(n##0) Q4096(n##1) Q4096(n##2) Q4096(n##3) Q4096(n##4) Q4096(n##5) Q4096(n##6) Q4096(n##7)
Q32768(Pf0_) Q4096(Pf1_) Q4096(Pf2_) Q4096(Pf3_) Q4096(Pf4_) Q4096(Pf5_) Q4096(Pf6_) Q4096(Pf7_) Q512(Pf8_) Q512(Pf9_) Q512(Pf10_) Q512(Pf11_) Q512(Pf12_) Q512(Pf13_) 
#if U9_VER >= 118    // the header for 1.07 below brings its own names
Q512(Pf14_)
#endif
Q64(Pf15_) Q8(Pf16_) Q8(Pf17_) Q8(Pf18_) Q8(Pf19_)
/* D2f: unused functions 52C490 52C710 52CD20 52CD90 */
#include "world/ActiveChunk_52C490.h"
#if U9_VER < 118
#include "world/ActiveChunk_52B4E0.h"
#endif
#if U9_VER >= 118
#define FACE_OTHER_DIAG 0x10000    // face flag: the square is divided along its other diagonal
#else
#define FACE_OTHER_DIAG 0x20000
#endif
#if U9_VER < 118
// 1.07: written into the two functions below
inline int Cell_D2f::ComputeDetailLevel() { return DetailLevel_52B300((Cls_52B4E0 *)this); }
#endif
// 52CD90 ActiveChunk::GetNeighborDetailLevel: Unused copy. Returns the detail level of the neighbor in a direction, -1 if not loaded.
int Cell_D2f::GetNeighborDetailLevel(int dir)
{
    int cx = x, cy = y;
    switch (dir) {
    case 0: cy--; break;
    case 1: cx++; break;
    case 2: cy++; break;
    case 3: cx--; break;
    }
    Cell_D2f *c = core->GetChunk(cx, cy);
    if (!c) return -1;
    return c->ComputeDetailLevel();
}
// 52C490 ActiveChunk::FindChangedEdges: Unused copy. Gives a bit mask of the edges whose neighbor has another detail level; returns 1 if there is one.
int Cell_D2f::FindChangedEdges(unsigned char *mask) {
    int r = 0;
    *mask = 0;
    for (int i = 0; i < 4; i++) {
        int v = GetNeighborDetailLevel(i);
        if (v != -1 && v != lod[i]) {
            *mask |= 1 << i;
            r = 1;
        }
    }
    return r;
}
// triangle dir (0..7) around the grid point; 52CB60, also inlined
// 52CB60 Terrain_GetFaceAroundPoint: Returns the face of a ground mesh in one of eight directions around a grid point, or 0.
inline Tri_D2f *__fastcall Terrain_GetFaceAroundPoint(int x, int y, int n, int dir, Tri_D2f *t) {
    Tri_D2f *p;
    n--;
    switch (dir) {
    case 0:
        if (x > n - 1 || y > n - 1) return 0;
        p = &t[(y * n + x) * 2];
        return p;
    case 1:
        if (x > n - 1 || y > n - 1) return 0;
        p = &t[(y * n + x) * 2 + 1];
        if (p->flags & FACE_OTHER_DIAG) p = 0;
        return p;
    case 2:
        if (x <= 0 || y > n - 1) return 0;
        p = &t[(y * n + x) * 2 - 2];
        return p;
    case 3:
        if (x <= 0 || y > n - 1) return 0;
        p = &t[(y * n + x) * 2 - 1];
        if (!(p->flags & FACE_OTHER_DIAG)) p = 0;
        return p;
    case 4:
        if (x <= 0 || y <= 0) return 0;
        p = &t[((y - 1) * n + x) * 2 - 2];
        if (p->flags & FACE_OTHER_DIAG) p = 0;
        return p;
    case 5:
        if (x <= 0 || y <= 0) return 0;
        p = &t[((y - 1) * n + x) * 2 - 1];
        return p;
    case 6:
        if (x > n - 1 || y <= 0) return 0;
        p = &t[((y - 1) * n + x) * 2];
        if (!(p->flags & FACE_OTHER_DIAG)) p = 0;
        return p;
    case 7:
        if (x > n - 1 || y <= 0) return 0;
        p = &t[((y - 1) * n + x) * 2 + 1];
        return p;
    default: p = 0; break;
    }
    return p;
}
// copies the normal to the corner of triangle dir that lies on the grid point
inline void setCorner(int x, int y, int n, int dir, Tri_D2f *t, V3_D2f *s) {
    Tri_D2f *p = Terrain_GetFaceAroundPoint(x, y, n, dir, t);
    int k;
    n--;
    switch (dir) {
    case 0:
        if (x > n - 1 || y > n - 1) return;
        k = 0;
        break;
    case 1:
        if (x > n - 1 || y > n - 1) return;
        if (t[(y * n + x) * 2 + 1].flags & FACE_OTHER_DIAG) return;
        k = 0;
        break;
    case 2:
        if (x <= 0 || y > n - 1) return;
        k = 1;
        break;
    case 3:
        if (x <= 0 || y > n - 1) return;
        if (!(t[(y * n + x) * 2 - 1].flags & FACE_OTHER_DIAG)) return;
        k = 0;
        break;
    case 4:
        if (x <= 0 || y <= 0) return;
        if (t[((y - 1) * n + x) * 2 - 2].flags & FACE_OTHER_DIAG) return;
        k = 2;
        break;
    case 5:
        if (x <= 0 || y <= 0) return;
        k = 1;
        break;
    case 6:
        if (x > n - 1 || y <= 0) return;
        if (!(t[((y - 1) * n + x) * 2].flags & FACE_OTHER_DIAG)) return;
        k = 2;
        break;
    case 7:
        if (x > n - 1 || y <= 0) return;
        k = 2;
        break;
    default:
        return;
    }
    ((V3_D2f *)p->e[k].v)->Assign(s);
}
// 52C710 ActiveChunk::ComputeVertexNormals: Unused. Computes smooth normals of a ground mesh by adding the faces around each point.
void Cell_D2f::ComputeVertexNormals(Mesh_D2f *mesh, int lod, int x0, int x1, int y0, int y1) {
    int n = 8 / (1 << lod) + 1;
    if (x0 < 0 || x1 < 0 || y0 < 0 || y1 < 0) {
        x0 = 0;
        y0 = 0;
        x1 = n - 1;
        y1 = n - 1;
    }
    Tri_D2f *t = mesh->GetFaces();
    for (int y = y0; y <= y1; y++) {
        for (int x = x0; x <= x1; x++) {
            V3_D2f s(g_131f6a8_D2f);
            int d;
            for (d = 0; d < 8; d++) {
                Tri_D2f *p = Terrain_GetFaceAroundPoint(x, y, n, d, t);
                if (p) {
                    p->ComputePlane();
                    p->ComputeAreaClass();
                    s.Add_5B38A0((V3_D2f *)p->n);
                }
            }
            s.Normalize();
            for (d = 0; d < 8; d++) setCorner(x, y, n, d, t, &s);
        }
    }
}
// 52CD20 ActiveChunk::GetNeighbor: Unused copy. Returns the loaded chunk in a direction (0 north, 1 east, 2 south, 3 west).
Cell_D2f *Cell_D2f::GetNeighbor(int dir) {
    int cx = x, cy = y;
    switch (dir) {
    case 0: return core->GetChunk(cx, cy - 1);
    case 1: return core->GetChunk(cx + 1, cy);
    case 2: return core->GetChunk(cx, cy + 1);
    case 3: cx--; break;
    }
    return core->GetChunk(cx, cy);
}
