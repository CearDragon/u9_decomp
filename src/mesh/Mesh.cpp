#include "mesh/MeshLoadThread.h"
#include "mesh/Mesh_5771A0.h"
#include "mesh/Mesh_577630.h"

// 4E39F0 MeshLoadThread_Main: Body of the thread: waits for jobs, reads the record from sappear.flx and stores it in the table.
unsigned long __stdcall MeshLoadThread_Main_4E39F0(void *) {
top:
    WaitForSingleObject(g_ldr_4E3C00->ev, 0xffffffff);
again:
    {
        {
            EnterCriticalSection(g_csA_4E3980);
            NodeBase_4E3980 *n = g_q_4E39F0.head;
            if (n) {
                if (n->m18 == 0 && g_ldr_4E3C00->cnt == 0) {
                    ResetEvent(g_ldr_4E3C00->ev);
                    n = 0;
                }
                if (n) g_q_4E39F0.Unlink(n);
            } else {
                ResetEvent(g_ldr_4E3C00->ev);
            }
            LeaveCriticalSection(g_csA_4E3980);
            if (n == 0) goto top;
            if (n->m0c == 0) {
                SetEvent(n->m14);
                return 0;
            }
            if (n->m0c != (int *)-1 && *n->m0c == 0) {
                if (n->m18 == 0) g_ldr_4E3C00->cnt--;
                int sz = 0;
                int h = 0;
                EnterCriticalSection(g_csB_4E3980);
                H_4E39F0 tmp = g_fac_4E39F0->Query(n->m10);
                if (!tmp.isNull() && !tmp.isBad())
                    sz = g_fac_4E39F0->Size(n->m10);
                LeaveCriticalSection(g_csB_4E3980);
                if (sz) {
                    EnterCriticalSection(g_csA_4E3980);
                    h = (int)g_pool_4E3C00->Alloc(sz, n->m10);
                    LeaveCriticalSection(g_csA_4E3980);
                    EnterCriticalSection(g_csB_4E3980);
                    g_fac_4E39F0->Load(n->m10, (void *)h, -1, 0);
                    LeaveCriticalSection(g_csB_4E3980);
                }
                EnterCriticalSection(g_csA_4E3980);
                g_size_4E3980[n->m10] = sz;
                *n->m0c = h;
                LeaveCriticalSection(g_csA_4E3980);
            }
            if (n->m1c) {
                EnterCriticalSection(g_csA_4E3980);
                --*n->m1c;
                if (n->m20) --*n->m20;
                LeaveCriticalSection(g_csA_4E3980);
            }
            if (n->m14) SetEvent(n->m14);
            delete n;
            goto again;
        }
    }
}

struct Cnt_561B50 { int data; int refs; };
struct Ref_561B50 { Cnt_561B50 *c; ~Ref_561B50(); };
// 561B50 MeshRef_Release: Lowers the use count of a mesh.
Ref_561B50::~Ref_561B50() { c->refs--; }

// 24 typedefs: symbol numbers decide the operand order
typedef int zp0_5771A0, zp1_5771A0, zp2_5771A0, zp3_5771A0, zp4_5771A0, zp5_5771A0, zp6_5771A0, zp7_5771A0, zp8_5771A0, zp9_5771A0;
typedef int zp10_5771A0, zp11_5771A0, zp12_5771A0, zp13_5771A0, zp14_5771A0, zp15_5771A0, zp16_5771A0, zp17_5771A0, zp18_5771A0, zp19_5771A0;
typedef int zp20_5771A0, zp21_5771A0, zp22_5771A0, zp23_5771A0;
// 577460 Mesh::MeshForMaxFaces: Unused. Constructor with room for a number of faces that are added later.
Mesh_577630_D3b::Mesh_577630_D3b(int n)
{
    f4 = 0;
    n38 = 0;
    n3c = 0;
    n40 = 0;
    n44 = 0;
    n48 = n;
    n4c = 0;
    flags = 1;
    o50 = (int)new Elem7c_577640_D3b[n] - (int)this;
    o54 = (int)new Elem7c_577640_D3b[n48] - (int)this;
    o58 = (int)new Elem0c_577630_D3b[n48 * 3] - (int)this;
    o5c = (int)new Elem0c_577630_D3b[n48 * 3] - (int)this;
    for (int i = 0; i < 4; i++) o64[i] = (int)new short[n48 + 2] - (int)this;
    o60 = 0;
    f30 = 0;
    f34 = 0;
}
// 5779C0 Mesh::Reset: Unused. Frees the arrays and makes room for a number of faces again.
void Mesh_577630_D3b::Reset_5779C0(int n)
{
    free_all_D3b();
    f4 = 0;
    n38 = 0;
    n3c = 0;
    n40 = 0;
    n44 = 0;
    n48 = n;
    n4c = 0;
    flags = 1;
    o50 = (int)new Elem7c_577640_D3b[n] - (int)this;
    o54 = (int)new Elem7c_577640_D3b[n48] - (int)this;
    o58 = (int)new Elem0c_577630_D3b[n48 * 3] - (int)this;
    o5c = (int)new Elem0c_577630_D3b[n48 * 3] - (int)this;
    for (int i = 0; i < 4; i++) o64[i] = (int)new short[n48 + 2] - (int)this;
    o60 = 0;
}
// 577C70 Mesh::GetFace: Unused. Returns a face by its number.
Elem7c_577640_D3b *Mesh_577630_D3b::GetFace(int i) { return &p50()[i]; }
// 577CA0 Mesh::GetFaceCorner: Unused. Returns a corner of a face.
Ent_577640_D3b *Mesh_577630_D3b::GetFaceCorner(int i, int j) { return &p50()[i].e[j]; }
// 577CD0 Mesh::GetFacePoint: Unused. Returns the point of a corner of a face.
Elem0c_577630_D3b *Mesh_577630_D3b::GetFacePoint(int i, int j) { Elem7c_577640_D3b *q = p50(); return &p58()[q[i].e[j].idx]; }
// 577D20 Mesh::GetMarkerFace: Unused. Returns a marker face by its number.
Elem7c_577640_D3b *Mesh_577630_D3b::GetMarkerFace(int i) { return &p54()[i]; }
// 577D50 Mesh::GetMarkerFaceCorner: Unused. Returns a corner of a marker face.
Ent_577640_D3b *Mesh_577630_D3b::GetMarkerFaceCorner(int i, int j) { return &p54()[i].e[j]; }
// 577D80 Mesh::GetMarkerFacePoint: Unused. Returns the point of a corner of a marker face.
Elem0c_577630_D3b *Mesh_577630_D3b::GetMarkerFacePoint(int i, int j) { Elem7c_577640_D3b *q = p54(); return &p5c()[q[i].e[j].idx]; }
// 577DD0 Mesh::GetMaterialGroup: Unused. Returns a material group by its number.
Rec18_577630_D3b *Mesh_577630_D3b::GetMaterialGroup(int i) { return &p60()[i]; }
inline float area_D3b(const V3_577EC0_D3b *a, const V3_577EC0_D3b *b, const V3_577EC0_D3b *c)
{
    V3_577EC0_D3b u, v, w;
    u = *c - *a;
    v = *b - *a;
    w = u.cross(v);
    return w.GetLength() * 0.5f;
}
// 577EC0 Mesh::AddFace: Unused. Adds a face from three points, reusing equal points; returns the face or 0 if it has no area.
Elem7c_577640_D3b *Mesh_577630_D3b::AddFace(const V3_577EC0_D3b *a, const V3_577EC0_D3b *b, const V3_577EC0_D3b *c)
{
    if (area_D3b(a, b, c) == 0.0f) return 0;
    V3_577EC0_D3b t[3];
    t[0] = *a;
    t[1] = *b;
    t[2] = *c;
    Elem0c_577630_D3b *q[3];
    int idx[3];
    Elem0c_577630_D3b *v = p58();
    int i, j;
    for (i = 0; i < 3; i++) {
        q[i] = 0;
        for (j = 0; j < n40; j++) {
            if (t[i].x == v[j].x && t[i].y == v[j].y && t[i].z == v[j].z) {
                q[i] = &v[j];
                idx[i] = j;
                break;
            }
        }
        if (!q[i]) {
            q[i] = &v[n40];
            q[i]->x = t[i].x;
            q[i]->y = t[i].y;
            q[i]->z = t[i].z;
            idx[i] = n40++;
        }
    }
    Elem7c_577640_D3b *e = &p50()[n38];
    for (i = 0; i < 3; i++) {
        e->e[i].set(q[i]);
        e->e[i].idx = idx[i];
    }
    n38++;
    return e;
}
// 578080 Mesh::AddMarkerFace: Unused. The same as AddFace for marker faces.
Elem7c_577640_D3b *Mesh_577630_D3b::AddMarkerFace(const V3_577EC0_D3b *a, const V3_577EC0_D3b *b, const V3_577EC0_D3b *c)
{
    if (area_D3b(a, b, c) == 0.0f) return 0;
    V3_577EC0_D3b t[3];
    t[0] = *a;
    t[1] = *b;
    t[2] = *c;
    Elem0c_577630_D3b *q[3];
    int idx[3];
    Elem0c_577630_D3b *v = p5c();
    int i, j;
    for (i = 0; i < 3; i++) {
        q[i] = 0;
        for (j = 0; j < n44; j++) {
            if (t[i].x == v[j].x && t[i].y == v[j].y && t[i].z == v[j].z) {
                q[i] = &v[j];
                idx[i] = j;
                break;
            }
        }
        if (!q[i]) {
            q[i] = &v[n44];
            q[i]->x = t[i].x;
            q[i]->y = t[i].y;
            q[i]->z = t[i].z;
            idx[i] = n44++;
        }
    }
    Elem7c_577640_D3b *e = &p54()[n3c];
    for (i = 0; i < 3; i++) {
        e->e[i].set(q[i]);
        e->e[i].idx = idx[i];
    }
    n3c++;
    return e;
}
// 5783E0 Mesh::SortMarkerFaces: Unused. Sorts the marker faces by type and size and repairs their point offsets.
void Mesh_577630_D3b::SortMarkerFaces()
{
    if (n3c) {
        qsort(p54(), n3c, 0x7c, Mesh_CompareMarkerFaces);
        Elem7c_577640_D3b *q = p54();
        Elem0c_577630_D3b *v = p5c();
        for (int i = 0; i < n3c; i++) {
            for (int k = 0; k < 3; k++) {
                Ent_577640_D3b *en = &q[i].e[k];
                en->set(&v[en->idx]);
            }
        }
    }
}
#pragma inline_depth(0)
void del5771a0_D3b(Elem0c_577630_D3b *p) { delete[] p; }
void del5771f0_D3b(Elem7c_577640_D3b *p) { delete[] p; }
#pragma inline_depth()

/* Area_577630: fun_00577630, fun_00577e00, fun_00577e10, fun_00577e20, fun_00577e30, fun_00577e40, fun_00577ea0 (A11h_sonnet) */
// 577E00 Mesh::GetFaces: Returns the array of faces or 0.
Elem7c_577630* Mesh_577630::p50() { if (o50) return (Elem7c_577630*)((char*)this + o50); return 0; }
// 577E10 Mesh::GetMarkerFaces: Returns the array of marker faces or 0.
Elem7c_577630* Mesh_577630::p54() { if (o54) return (Elem7c_577630*)((char*)this + o54); return 0; }
// 577E20 Mesh::GetPoints: Returns the array of points or 0.
Elem0c_577630* Mesh_577630::p58() { if (o58) return (Elem0c_577630*)((char*)this + o58); return 0; }
// 577E30 Mesh::GetMarkerPoints: Returns the array of marker points or 0.
Elem0c_577630* Mesh_577630::p5c() { if (o5c) return (Elem0c_577630*)((char*)this + o5c); return 0; }
// 577E40 Mesh::GetMaterialGroups: Returns the array of material groups or 0.
Rec18_577630* Mesh_577630::p60() { if (o60) return (Rec18_577630*)((char*)this + o60); return 0; }
// 577EA0 Mesh::GetSortedFaces: Returns one of the four lists of face numbers sorted by position (0 low x, 1 low y, 2 high x, 3 high y).
short* Mesh_577630::p64(int i) { if (o64[i]) return (short*)((char*)this + o64[i]); return 0; }
// 577630 MeshPoint::MeshPoint: Empty constructor of a mesh point; returns this.
Mesh_577630* Mesh_577630::self() { return this; }
// 577680 Mesh::Mesh: Constructor with the final numbers of faces, points, marker faces and marker points.
Mesh_577630::Mesh_577630(int a, int b, int c, int d)
{
    f4 = 0;
    n38 = a;
    n3c = c;
    n40 = b;
    n44 = d;
    n48 = a;
    n4c = 0;
    flags = 1;
    if (a) o50 = (int)new Elem7c_577630[a] - (int)this; else o50 = 0;
    if (c) o54 = (int)new Elem7c_577630[c] - (int)this; else o54 = 0;
    if (b) o58 = (int)new Elem0c_577630[n48 * 3] - (int)this; else o58 = 0;
    if (d) o5c = (int)new Elem0c_577630[n48 * 3] - (int)this; else o5c = 0;
    for (int i = 0; i < 4; i++) o64[i] = (int)new short[n48 + 2] - (int)this;
    o60 = 0;
    f30 = 0;
    f34 = 0;
}
