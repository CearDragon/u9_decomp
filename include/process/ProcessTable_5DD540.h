// O10h_5DD540.h: process scheduler tick (5DD540); process = object registered in the 5000-entry table
#pragma once
class Proc_5DD540 {
public:
    virtual ~Proc_5DD540();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual int vf30();
    virtual int vf34();
    char _4[0xc];
    void *m10;
    char _14[8];
    unsigned fl;        // +1c
    int idx;            // +20
    char _24[4];
    int m28;            // +28  suspend count
    unsigned m2c;       // +2c  limit
    unsigned m30;       // +30  runs
    int m34;            // +34  waits for this process
    int m38;            // +38  waited on by
    int GetRunMask();
};
extern int g_cnt_5DD540;             // 1329950
extern int g_list_5DD540[5000];      // 1329958
extern int g_cur_5DD540;             // 132E77C
extern Proc_5DD540 *g_tab_5DD540[5000]; // 132E780
extern int g_waits_5DD540;           // 13335A8
extern int g_runs_5DD540;            // 98C7D8
extern "C" void __cdecl f7108e0_5DD540(void *);
