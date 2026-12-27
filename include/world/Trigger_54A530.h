#pragma once
#include "world/Trigger_54F350.h"
struct P3_54A530 { int x, y, z; };
struct V3_WaitToCreate { int x, y, z; };
struct Nd_54A530 { void SetLinkNumber(unsigned short); int SetProperty(int, int); };
struct Mgr2_54A530 : Mgr_54F350 { Nd_54A530 *CreateObject(unsigned short, short, P3_54A530, unsigned); };
struct Reg_54A530 { int GetScaleFromProperties(Obj_C43 *, Hv3_ScaleItem *); };
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    void Release(int);
    int *acquire(int);
    Reg_54A530 *GetStore();
    void set(int id) { Release(v); v = (int)acquire(id); }
    ~ElemSlot() { Release(v); v = 0; }
};
struct Qt_54A530 { float x, y, z, w; };
struct WaitToCreate { WaitToCreate(unsigned, int, V3_WaitToCreate *, int); char _[0xf8]; };
extern int g_tabA_54A530[];
extern int g_tabB_54A530[];
extern const char *g_tabC_54A530[];
extern "C" const char str_54A530_a[];
extern "C" const char str_54A530_b[];
struct Trig_54A530 { void Trigger_RevealObject(int, unsigned, Obj_C43 *); };
