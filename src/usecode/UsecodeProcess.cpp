#include "usecode/UsecodeProcess.h"

extern char g_str_UsecodeProcess[];
// 65D220 UsecodeProcess::UsecodeProcess: Constructor for loading a saved game: base and members only.
// 65D240 UsecodeProcess::UsecodeProcess: Constructor: takes object, partner and parameters of an event, links the object to the process and stores the current map.
UsecodeProcess::UsecodeProcess() {}
UsecodeProcess::UsecodeProcess(UArg_UP *p)
{
    m_d8 = *(ElemSlot *)&p->a;
    m_dc = *(ElemSlot *)&p->b;
    m_e0 = p->d;
    m_e4 = p->e;
    AddObject((int)g_Recs_UP[m_d8.v].id);
    SetCurrentMap();
    SetName(g_str_UsecodeProcess);
    SetRunMask(0x3f);
}

struct Vec3_io { float x, y, z; };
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
struct Io_65D320 {
    char _0[0xd8];
    Sub_io m_d8;
    Sub_io m_dc;
    int m_e0;
    int m_e4;
    char m_e8;
    char _e9[0x7f];
    int m_168;
    int Save_585810(int f);
    int Save(int f);
};

// 65D320 UsecodeProcess::Save: Slot 008: writes base state, version 0, object, partner, parameters and the text buffer; returns 1.
int Io_65D320::Save(int f)
{
    Save_585810(0);
    int v0 = 0;
    g_AD126C->Write(&v0, 4, 1, 0);
    m_d8.Save(0);
    m_dc.Save(0);
    g_AD126C->Write(&m_e0, 4, 1, 0);
    g_AD126C->Write(&m_e4, 4, 1, 0);
    g_AD126C->Write(&m_e8, 1, 128, 0);
    g_AD126C->Write(&m_168, 4, 1, 0);
    return 1;
}
