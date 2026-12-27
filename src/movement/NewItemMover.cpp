#include "movement/NewItemMover_4B0A20.h"

// 4B0A20 NewItemMover::NewItemMover: Constructor for a straight movement to a point with a speed.
// 4B0C60 NewItemMover::NewItemMover: Constructor for a turn in place: axis, turn speed and largest angle; start and end point are the same.
// 4B0EE0 NewItemMover::NewItemMover: Constructor for a movement with a turn: point, speed, axis, turn speed and largest angle.
NewItemMover::NewItemMover(ElemSlot s, const Pt_NIM *pos, float spd, int flags) : m_d8(s), m_e4(0)
{
    SetName(str_NIM_b);
    m18 = 0xc;
    SetRunMask(0x3f);
    Process::SetMap(g_Av_NIM->p->m20);
    Process::AddObject(g_Recs[m_d8.v].id);
    m_dc = flags;
    { Pt_NIM tmp; m_f4.AssignFromPoint(ob_NIM(s)->GetPosition(&tmp)); }
    m_e8 = *pos;
    ((Traj_NIM *)&m_e0)->calc(spd);
    if (m_dc & 1)
        m_e0 = 10000.0f;
    m_120 = 0;
    m_150 = 0;
    m_160 = 0;
    m_154 = 0;
    m_164 = 0;
    { Pt_NIM tmp; m_128.AssignFromPoint(ob_NIM(s)->GetPosition(&tmp)); }
    m_134 = m_128;
    m_124 = 0;
}
NewItemMover::NewItemMover(ElemSlot s, int a2, int a3, int flags, int a5) : m_d8(s), m_e4(0), m_110(a2), m_11c(a3)
{
    SetName(str_NIM_d);
    m18 = 0xc;
    SetRunMask(0x3f);
    Process::SetMap(g_Av_NIM->p->m20);
    Process::AddObject(g_Recs[m_d8.v].id);
    m_dc = flags | 4;
    {
    Obj_NIM *o1 = ob_NIM(s);
    Obj_NIM *o2 = ob_NIM(s);
    Pt_NIM t, tmp;
    const Pt_NIM *pos = o1->GetPosition(&tmp);
    m_f4.AssignFromPoint(o2->GetPosition(&t));
    m_e8 = *pos;
    }
    ((Traj_NIM *)&m_e0)->calc(0.0f);
    m_120 = a5;
    m_150 = 0;
    m_160 = 0;
    m_154 = 0;
    m_164 = 0;
    { Pt_NIM tmp; m_128.AssignFromPoint(ob_NIM(s)->GetPosition(&tmp)); }
    m_134 = m_128;
    m_124 = 0;
}
NewItemMover::NewItemMover(ElemSlot s, const Pt_NIM *pos, float spd, int a4, int a5, int flags, int a7) : m_d8(s), m_e4(0), m_110(a4), m_11c(a5)
{
    SetName(str_NIM_c);
    m18 = 0xc;
    SetRunMask(0x3f);
    Process::SetMap(g_Av_NIM->p->m20);
    Process::AddObject(g_Recs[m_d8.v].id);
    m_dc = flags | 4;
    { Pt_NIM tmp; m_f4.AssignFromPoint(ob_NIM(s)->GetPosition(&tmp)); }
    m_e8 = *pos;
    ((Traj_NIM *)&m_e0)->calc(spd);
    if (m_dc & 1)
        m_e0 = 10000.0f;
    m_120 = a7;
    m_150 = 0;
    m_160 = 0;
    m_154 = 0;
    m_164 = 0;
    { Pt_NIM tmp; m_128.AssignFromPoint(ob_NIM(s)->GetPosition(&tmp)); }
    m_134 = m_128;
    m_124 = 0;
}

struct Vec3_io { float x, y, z; };
struct Raw16_io { char b[16]; };
struct Raw48_io { char b[48]; };
struct Sub_io {
    int v;
    int Save(int f);   // 0x4C5510
    int Load(int f);   // 0x4C5530
};
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Io_4B1340 {
    char _0[0xd8];
    Sub_io m_d8;
    int m_dc;
    Raw48_io m_e0;
    Vec3_io m_110;
    int m_11c;
    int m_120;
    int m_124;
    Vec3_io m_128;
    Vec3_io m_134;
    Raw16_io m_140;
    int m_150;
    int m_154;
    int m_158;
    int m_15c;
    int m_160;
    int m_164;
    int m_168;
    int m_16c;
    int Load_5858B0(int f);
    int Load(int f);
};
extern int g_78F640[64];
// 4B1340 NewItemMover::Load: Loads the fields that Save wrote; returns 0 on a bad version.
int Io_4B1340::Load(int f)
{
    int v0;
    int v1;
    Load_5858B0(f);
    g_AD126C->Read(&v0, 4, 1, f);
    if (v0 != 1) return 0;
    m_d8.Load(f);
    g_AD126C->Read(&m_dc, 4, 1, f);
    g_AD126C->Read(&m_e0, 48, 1, f);
    g_AD126C->Read(&m_110, 12, 1, f);
    g_AD126C->Read(&m_11c, 4, 1, f);
    g_AD126C->Read(&m_120, 4, 1, f);
    g_AD126C->Read(&m_124, 4, 1, f);
    g_AD126C->Read(&m_128, 12, 1, f);
    g_AD126C->Read(&m_134, 12, 1, f);
    g_AD126C->Read(&m_140, 16, 1, f);
    g_AD126C->Read(&m_150, 4, 1, f);
    m_154 = g_78F640[m_150];
    g_AD126C->Read(&m_158, 4, 1, f);
    g_AD126C->Read(&m_15c, 4, 1, f);
    g_AD126C->Read(&m_160, 4, 1, f);
    m_164 = g_78F640[m_160];
    g_AD126C->Read(&m_168, 4, 1, f);
    g_AD126C->Read(&m_16c, 4, 1, f);
    g_AD126C->Read(&v1, 4, 1, f);
    g_AD126C->Read(&v1, 4, 1, f);
    g_AD126C->Read(&v1, 4, 1, f);
    g_AD126C->Read(&v1, 4, 1, f);
    return 1;
}

/* Family of 0x57DCA0 (46 B): 2 members byte-matched from one template
 * (famgen.py; template 57DCA0.cpp). Shared declarations first. */
#define FAMIMM(off, v, s, w) (v)
extern int g_Tbl[4];

struct K4B15A0 { void SetDoneCallback(int a, int b, int c); };
#define FLD(o) (*(int *)((char *)this + (o)))
// 4B15A0 NewItemMover::SetDoneCallback: Sets the function that is called when the movement ends, with its two arguments.
void K4B15A0::SetDoneCallback(int a, int b, int c) { FLD(0x150) = a; int t = g_Tbl[a]; FLD(0x158) = b; FLD(0x154) = t; FLD(0x15c) = c; }

struct K4B15D0 { void SetStepCallback(int a, int b, int c); };
#define FLD(o) (*(int *)((char *)this + (o)))
// 4B15D0 NewItemMover::SetStepCallback: Sets the function that is called after every free step, with its two arguments.
void K4B15D0::SetStepCallback(int a, int b, int c) { FLD(0x160) = a; int t = g_Tbl[a]; FLD(0x168) = b; FLD(0x164) = t; FLD(0x16c) = c; }
