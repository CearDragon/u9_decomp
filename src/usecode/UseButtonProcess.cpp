#include "usecode/UseButtonProcess.h"

// 635A70 UseButtonProcess::UseButtonProcess: Constructor: starts the short animation of a pressed button.
UseButtonProcess::UseButtonProcess(int *s) : Base_UseValveProcess(s)
{
    SetName(g_strUBP_name);
    m18 = 0x43;
    SetRunMask(0x3f);
    g_wtc_UBP->Trigger_RunScript((Obj_UBP *)g_Recs[m_d8.v].id, 0, 0);
    m_d8.touch();
    if (((Obj_UBP *)g_Recs[m_d8.v].id)->fl & 0x10) {
        m_d8.touch();
        Inner_UBP *g = ((Obj_UBP *)g_Recs[m_d8.v].id)->getb();
        g->SetMaterialFrame(-1, 1);
    }
    m170 = 0;
    ((VObj_UBP *)this)->vf004();
}

struct Vec3_io { float x, y, z; };
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Io_635B60 {
    char _0[0x170];
    int m_170;
    int Save_65D320(int f);
    int Save(int f);
};

// 635B60 UseButtonProcess::Save: Slot 008: writes the state of the process to the save game; returns 1.
int Io_635B60::Save(int f)
{
    Save_65D320(f);
    int v0 = 1;
    g_AD126C->Write(&v0, 4, 1, 0);
    g_AD126C->Write(&m_170, 4, 1, 0);
    int v1 = 0;
    g_AD126C->Write(&v1, 4, 1, 0);
    g_AD126C->Write(&v1, 4, 1, 0);
    g_AD126C->Write(&v1, 4, 1, 0);
    g_AD126C->Write(&v1, 4, 1, 0);
    return 1;
}
