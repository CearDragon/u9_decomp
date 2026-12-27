/* Pk_N2c: fun_004df250, fun_004e1120, fun_004e1210, fun_004e1370, fun_004e3870, fun_004e39c0 (N2c_sonnet) */
#include "world/Map_4DF250.h"
typedef int zp0;
typedef int zp1;
typedef int zp2;
typedef int zp3;
// 4E1F60 Matrix34::TransformPointTo: Writes a point, transformed by the matrix, to a given place.
void Mat_4E1D50::TransformPointTo(float *v, float *o) {
    o[0] = m[0] * v[0] + (m[1] * v[1] + m[2] * v[2]) + m[3];
    o[1] = m[4] * v[0] + (m[5] * v[1] + m[6] * v[2]) + m[7];
    o[2] = m[8] * v[0] + (m[9] * v[1] + m[10] * v[2]) + m[11];
}

// 4DF250 Map_GetManager: Returns a map by its number (0 to 255) and loads it if needed.
int __fastcall Map_GetManager(int i)
{
    if (i >= 0 && i < 0x100) {
        if (g_Maps_4DF250[i] == 0) {
            g_Maps_4DF250[i] = new Map_7494F0;
            g_Maps_4DF250[i]->m20 = i;
            if (g_Maps_4DF250[i]->Load_4DF8D0(0))
                goto ok;
            Map_7494F0 *p = g_Maps_4DF250[i];
            if (p) {
                delete p;
                g_Maps_4DF250[i] = 0;
                return 0;
            }
        } else if (g_Maps_4DF250[i]->OpenFiles()) {
ok:
            return (int)g_Maps_4DF250[i];
        }
    }
    return 0;
}
// 4E1120 Map::GetWaterHeight: Returns the height of the water at a point, from the chunk or the default of the map.
float Rg_Ship::GetWaterHeight(float x, float y)
{
    Chunk_4E1120 *c = mec;
    int ix = ftoi(x * 0.0078125f);
    int iy = ftoi(y * 0.0078125f);
    if (c == 0) {
        Root_4E1120 *r = g_Root_4E1120;
        if (r) {
            unsigned cx = ix >> 3;
            unsigned cy = iy >> 3;
            if (cx < r->w && cy < r->hgt) {
                Cell_4E1120 *cell = &r->cells[cy * r->w + cx];
                if (cell) c = (Chunk_4E1120 *)cell->p[r->m18];
            }
        }
    }
    if (c) return c->h[ix & 7][iy & 7];
    return (float)mb4;
}
// 4E1210 Map::GetWaveHeight: Returns how high the waves are at a point, from the chunk or the default of the map.
float Rg_Ship::GetWaveHeight(float x, float y)
{
    Chunk_4E1120 *c = mec;
    int ix = ftoi(x * 0.0078125f);
    int iy = ftoi(y * 0.0078125f);
    if (c == 0) {
        Root_4E1120 *r = g_Root_4E1120;
        if (r) {
            unsigned cx = ix >> 3;
            unsigned cy = iy >> 3;
            if (cx < r->w && cy < r->hgt) {
                Cell_4E1120 *cell = &r->cells[cy * r->w + cx];
                if (cell) c = (Chunk_4E1120 *)cell->p[r->m18];
            }
        }
    }
    if (c) return c->h2[ix & 7][iy & 7];
    return me0;
}
// 4E1370 Map::GetShortestVector: Returns the difference of two points, the short way round if the map has no edge.
Hv3_AL Obj3_AL::GetShortestVector(const Hv3_AL &a, const Hv3_AL &b)
{
    Hv3_AL d = a - b;
    if (g_flag_4DF250 == 1 && (mb8 & 2)) {
        float sx = (float)(m2c << 7);
        float sy = (float)(m30 << 7);
        while (d.x > sy * 0.5f) d.x -= sy;
        while (d.x < sy * -0.5f) d.x += sy;
        while (d.y > sx * 0.5f) d.y -= sx;
        while (d.y < sx * -0.5f) d.y += sx;
    }
    return d;
}
// 4E3870 MeshResource::Load: Loads a mesh at once: gives the job to the load thread, with priority, and waits for it. Returns the data.
int Res_4E4ED0::Load()
{
    int i = this - g_tab_4E3870;
    if (i >= 0 && i < 8000) {
        void *e = CreateEventA(0, 1, 0, 0);
        Job_4E3870 *j = new Job_4E3870;
        j->m0c = this;
        j->m10 = i;
        j->m14 = e;
        j->m1c = 0;
        j->m20 = 0;
        j->m18 = 1;
        EnterCriticalSection(g_cs_4E3870);
        g_list_4E3870.pushb(j);
        LeaveCriticalSection(g_cs_4E3870);
        SetEvent(g_ldr_4E3870->ev);
        WaitForSingleObject(e, 0xffffffff);
        CloseHandle(e);
    } else {
        base = 0;
    }
    return base;
}
// 4E39C0 MeshHandle::SetResource: Points the handle at a mesh given by its table entry, and counts the use.
void Ref_564340::SetResource(Cnt_564340 *c, int x)
{
    if (p) p->m4--;
    p = c;
#if U9_VER >= 118
    c->m8 = 0;
#endif
    c->m4++;
    m4 = x;
}
inline void wrap_4E16F0(float &v, float m) { while (v < 0.0f) v += m; while (v >= m) v -= m; }
// 4E16F0 Map::WrapPosition: Brings a position back into the map if the map goes round.
Hv3_AL Obj3_AL::WrapPosition(const Hv3_AL &in) {
    Hv3_AL t(in);
    if (g_flag_4DF250 == 1 && (mb8 & 2)) {
        float fx = (float)(m30 << 7);
        float fy = (float)(m2c << 7);
        wrap_4E16F0(t.x, fx);
        wrap_4E16F0(t.y, fy);
    }
    return t;
}

// 4E1D50 Matrix34::Matrix34: Constructor: unit matrix.
Mat_4E1D50::Mat_4E1D50() {
    m[0] = 1.0f; m[1] = 0.0f; m[2] = 0.0f; m[3] = 0.0f; m[4] = 0.0f; m[5] = 1.0f; m[6] = 0.0f; m[7] = 0.0f;
    m[8] = 0.0f; m[9] = 0.0f; m[10] = 1.0f; m[11] = 0.0f;
}

// 4E1D80 Matrix34::SetIdentity: Sets the unit matrix.
void Mat_4E1D50::SetIdentity() {
    m[0] = 1.0f; m[1] = 0.0f; m[2] = 0.0f; m[3] = 0.0f; m[4] = 0.0f; m[5] = 1.0f; m[6] = 0.0f; m[7] = 0.0f;
    m[8] = 0.0f; m[9] = 0.0f; m[10] = 1.0f; m[11] = 0.0f;
}

// 4E2380 Matrix34::SetPosition: Sets the position part.
void Mat_4E1D50::SetPosition(float *p) { m[3] = p[0]; m[7] = p[1]; m[11] = p[2]; }

// 4E59F0 MonoConsole::~MonoConsole: Destructor: closes the screen and the driver.
Mono_4E59F0::~Mono_4E59F0() { if (m0) { m0 = 0; g_cnt_4E59F0--; if (mfc0 && g_cnt_4E59F0 == 0 && g_hDev_4E5B00 != (void *)-1) { CloseHandle(g_hDev_4E5B00); g_hDev_4E5B00 = (void *)-1; } } }

// 4E5A40 MonoConsole::Open: Opens the text screen on a second, monochrome monitor (driver MONO on Windows NT).
void Mono_4E59F0::Open_4E5A40() {
    if (!m0) {
        m0 = 1;
        g_cnt_4E59F0++;
        if (mfc0 && g_hDev_4E5B00 == (void *)-1) {
            g_hDev_4E5B00 = CreateFileA(g_name_4E5A40, 0xc0000000, 3, 0, 3, 0x80, 0);
            if (g_hDev_4E5B00 == (void *)-1) { m0 = 0; g_cnt_4E59F0--; }
        }
    }
}

// 4E5AB0 MonoConsole::Close: Closes the text screen.
void Mono_4E59F0::Close_4E5AB0() { if (m0) { m0 = 0; g_cnt_4E59F0--; if (mfc0 && g_cnt_4E59F0 == 0 && g_hDev_4E5B00 != (void *)-1) { CloseHandle(g_hDev_4E5B00); g_hDev_4E5B00 = (void *)-1; } } }

