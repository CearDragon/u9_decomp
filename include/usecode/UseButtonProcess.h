#ifndef UBP_H
#define UBP_H
#include "usecode/UseValveProcess.h"
struct Inner_UBP { void SetMaterialFrame(int, int); };
struct Obj_UBP { char _p[0x14]; unsigned char fl; Inner_UBP *getb(); };
struct Wtc_UBP { void Trigger_RunScript(Obj_UBP *, int, int); };
extern Wtc_UBP *g_wtc_UBP;
extern char g_strUBP_name[];
struct VObj_UBP { virtual void a(); virtual void vf004(); };
class UseButtonProcess : public Base_UseValveProcess {
public:
    UseButtonProcess(int *);
    virtual ~UseButtonProcess();
    virtual void Run();
    char _e0[0x170 - 0xe0];
    int m170;
};
#endif
