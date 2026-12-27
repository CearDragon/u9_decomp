#include "math/Quaternion_5012B0.h"

/* Area_5012B0: fun_00504390 (A12d_sonnet) */
// 504390 PathGrid::TraceBack: Walks from the goal cell back to the start and notes in each cell the direction of the way.
void Grid_503F70::TraceBack(Cell_503F70 *c) {
    while (!(c->flags & 1)) {
        switch (c->flags & 0x1f) {
        case 2: c = at(c->x, c->y + 1); c->flags |= 0x200; break;
        case 4: c = at(c->x, c->y - 1); c->flags |= 0x100; break;
        case 8: c = at(c->x + 1, c->y); c->flags |= 0x400; break;
        case 16: c = at(c->x - 1, c->y); c->flags |= 0x300; break;
        }
    }
    cur = c;
}
extern "C" int __cdecl abs(int);
#pragma intrinsic(abs)
struct Vc_5044F0 { float x, y, z; Vc_5044F0() {} Vc_5044F0(const Vc_5044F0 &); };
struct Prm_5044F0 { const Vc_5044F0 &GetCylinderPosition(); void setPos(const Vc_5044F0 &); };
struct Ent_5044F0 {
    char _0[0x4c]; unsigned f4c; Prm_5044F0 *p;
#if U9_VER >= 118    // 1.18 added a member to the body at 0x64
    char _54[0x104 - 0x54];
#else
    char _54[0x100 - 0x54];
#endif
    float f104;
    void UpdateFromModel();
    void set104(float v) { f104 = v; }
    float FindGround(float *, Vc_5044F0 *, int);
};
// 5044F0 PathGrid::Search: Opens a number of cells per call and tests the steps with the body; returns found, going on or failed.
int Grid_503F70::Search(int n) {
    if (f74) return 1;
    for (int i = 0; i < n; i++) {
        if (!start) return 0;
        int bit = 2;
        Vc_5044F0 org(*(Vc_5044F0 *)&pc);
        if (start) {
            int ok;
            if (start->flags & 0x40) ok = start->flags & 0x80;
            else {
                start->flags |= 0x40;
                Vc_5044F0 old(((Ent_5044F0 *)obj)->p->GetCylinderPosition());
                ((Ent_5044F0 *)obj)->p->setPos(*(Vc_5044F0 *)&start->pos);
                float s = ((Ent_5044F0 *)obj)->f104;
                ((Ent_5044F0 *)obj)->set104(f64);
                ((Ent_5044F0 *)obj)->UpdateFromModel();
                float sl;
                Vc_5044F0 nv;
                float t = ((Ent_5044F0 *)obj)->FindGround(&sl, &nv, 0);
                ((Ent_5044F0 *)obj)->p->setPos(old);
                ((Ent_5044F0 *)obj)->set104(s);
                ((Ent_5044F0 *)obj)->UpdateFromModel();
                float d = start->pos.z - t;
                if (d < 0.0f) d = -d;
                ok = d < f40 || (d < f48 && sl < f4c);
                if (sl > f44) ok = 0;
                if (!ok && (((Ent_5044F0 *)obj)->f4c & 0x80000)) { t = 32767.0f; ok = 1; }
                start->pos.z = t;
            }
            if (ok) {
                start->flags |= 0x80;
                if (!f88 || ((Cell_503F70 *)f88)->f14 > start->f14) f88 = (int)start;
                for (int k = 0; k < 4; bit <<= 1, k++) {
                    unsigned x = start->x, y = start->y;
                    switch (k) {
                    case 0: bit = 2; y--; break;
                    case 1: bit = 4; y++; break;
                    case 2: bit = 8; x--; break;
                    case 3: bit = 16; x++; break;
                    }
                    Cell_503F70 *c = at(x, y);
                    if (c) {
                        if (c->flags & 0x20) {
                            c->flags |= bit;
                            TraceBack(c);
                            start = 0;
                            f74 = 1;
                            return 1;
                        }
                        if (c->flags == 0) {
                            Cell_503F70 *e = InitCell(x, y, bit); c = e;
                            c->pos.z = start->pos.z;
                            c->cost = start->cost + 1;
                            c->f14 = abs(n58 - (int)c->x) + abs(n5c - (int)c->y);
                            c->f10 = c->cost + c->f14;
                            Cell_503F70 *p; p = start;
                            while (p->f24 && ((Cell_503F70 *)p->f24)->f10 < c->f10 && ((Cell_503F70 *)p->f24)->f14 < c->f14) p = (Cell_503F70 *)p->f24;
                            c->f24 = p->f24;
                            p->f24 = (int)c;
                        }
                    }
                }
            }
        }
        if (start) start = (Cell_503F70 *)start->f24;
    }
    return 1;
}

// Saves five Vec3 fields, many ints and one array of 40-byte records.
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Vec3_io { float x, y, z; };
struct Io_5049A0 {
    Vec3_io m_0, m_c, m_18, m_24, m_30;
    char _3c[4];
    int m_40, m_44, m_48, m_4c, m_50, m_54, m_58, m_5c;
    void *m_60;
    int m_64, m_68, m_6c, m_70, m_74, m_78, m_7c, m_80, m_84, m_88;
    int Save(int f);
};
// 5049A0 PathGrid::Save: Writes the grid with all cells.
int Io_5049A0::Save(int f)
{
    g_AD126C->Write(&m_0, 12, 1, f);
    g_AD126C->Write(&m_c, 12, 1, f);
    g_AD126C->Write(&m_18, 12, 1, f);
    g_AD126C->Write(&m_24, 12, 1, f);
    g_AD126C->Write(&m_30, 12, 1, f);
    g_AD126C->Write(&m_40, 4, 1, f);
    g_AD126C->Write(&m_44, 4, 1, f);
    g_AD126C->Write(&m_48, 4, 1, f);
    g_AD126C->Write(&m_4c, 4, 1, f);
    g_AD126C->Write(&m_50, 4, 1, f);
    g_AD126C->Write(&m_54, 4, 1, f);
    g_AD126C->Write(&m_58, 4, 1, f);
    g_AD126C->Write(&m_5c, 4, 1, f);
    g_AD126C->Write(&m_64, 4, 1, f);
    g_AD126C->Write(&m_68, 4, 1, f);
    g_AD126C->Write(&m_6c, 4, 1, f);
    g_AD126C->Write(&m_70, 4, 1, f);
    g_AD126C->Write(&m_74, 4, 1, f);
    g_AD126C->Write(&m_60, 4, 1, f);
    g_AD126C->Write(m_60, 40, m_70 * m_6c, f);
    g_AD126C->Write(&m_80, 4, 1, f);
    g_AD126C->Write(&m_84, 4, 1, f);
    g_AD126C->Write(&m_78, 4, 1, f);
    g_AD126C->Write(&m_7c, 4, 1, f);
    g_AD126C->Write(&m_88, 4, 1, f);
    return 1;
}
