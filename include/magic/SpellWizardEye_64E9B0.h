#ifndef SWE_VF004_H
#define SWE_VF004_H
#include "magic/SpellWizardEye_64E9B0_2.h"
struct Pt_SWE;
struct Vc_SWE {
    float x, y, z;
    Vc_SWE *f5b35b0(float, float, float);
    Vc_SWE *Times(Vc_SWE *, float);
    void Assign(const void *);
    void AssignFromPoint(const void *);
    void AssignFromPoint(const Pt_SWE &);
};
struct Pt_SWE {
    int x, y; short z;
    Pt_SWE *f4dcd80(const Vc_SWE *);
};
struct Fl_SWE { char _0[0xc8]; float mc8; };
struct Obj_SWE {
    char _0[0x6c]; int m6c;
    Pt_SWE *GetPosition(Pt_SWE *);
    Vc_SWE *GetRotation(Vc_SWE *);
    void MaskFlags(int);
    void AddFlags(int);
    void SetScale(void *, int);
    Fl_SWE *GetAppearance();
    int GetActorControl();
};
struct Rg2_SWE { int a; Vc_SWE b; };
struct Eff_SWE { int SetState(int); char ShowEquipment(char); };
struct Sys_SWE { int MoveNpcToMap(int, unsigned, void *); };
struct Mgr_SWE { void SetControlledObject(ElemSlot, int); };
struct Cl_SWE { void SetMode(int); };
struct Cn_SWE { char _0[0x20]; int m20; };
struct Av2_SWE {
    char _0[0xbc]; Cl_SWE *mbc; char _c0[8]; Cam_SpellWizardEye *mc8;
    Cn_SWE *mcc; char _d0[4]; int *md4;
};
struct Nt_SWE { int GetObject_4F1D90(); };
extern Av2_SWE *g_Av2_SWE;
extern Nt_SWE *g_Nt_SWE;
extern Sys_SWE *g_Sys_SWE;
extern Mgr_SWE *g_Mgr_SWE;
extern int g_787310_SWE;
extern unsigned g_tick_SWE;
extern float g_f7567a0_SWE;
int Poof_NewEffectKey_50B980_4();
Obj_SWE * __fastcall Effect_SpawnSpellOnObject(void *, int, ElemSlot, int, int, int, int);
#endif
