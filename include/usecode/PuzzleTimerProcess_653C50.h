#ifndef PTP_H
#define PTP_H
#include "usecode/UseValveProcess.h"
struct Slot_PTP { int v; int getprop(int); void AssertValid(); };
extern char g_strPTP_name[];
struct Obj_PTP { char _p[0x14]; unsigned fl; void AddFlags(int); void MaskFlags(int); };
struct Wtc_PTP { void Trigger_RunScript(Obj_PTP *, int, int); };
extern Wtc_PTP *g_wtc_PTP;
extern unsigned g_tA, g_tB, g_tC, g_tD, g_tE;
#define REC_PTP ((Obj_PTP *)g_Recs[m_d8.v].id)
class PuzzleTimerProcess : public Base_UseValveProcess {
public:
    PuzzleTimerProcess(int *);
    virtual ~PuzzleTimerProcess();
    virtual void Run();
    char _e0[0x170 - 0xe0];
    unsigned m170;
    unsigned m174;
    unsigned m178;
    unsigned m17c;
    unsigned m180;
    unsigned m184;
    int m188;
    int m18c;
};
#endif
