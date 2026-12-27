#pragma once
/* K4EFAB0: fun_004a1710 (Z21s_sonnet) */
#ifndef C00745D58_H
#define C00745D58_H
#include "ai/AI_Ninja_749840.h"
struct V14_00745D58 { virtual void q00(); virtual void q01(); virtual void q02(); virtual void q03(); virtual void q04(); virtual void q05(); virtual void q06(); virtual void q07(); virtual void q08(); virtual void q09(); virtual void q0a(); virtual void q0b(); virtual void q0c(); virtual void q0d(); virtual void q0e(); virtual void q0f(); virtual void q10(); virtual void q11(); virtual void q12(); virtual void q13(); virtual void q14(); virtual void q15(); virtual void q16(); virtual void q17(); virtual void q18(); virtual void q19(); virtual void q1a(); virtual void q1b(); virtual void q1c(); virtual void q1d(); virtual void q1e(); virtual void q1f(); virtual void q20(); virtual void q21(); virtual void q22(); virtual void q23(); virtual void q24(); virtual void q25(); virtual void q26(); virtual void q27(); virtual void q28(); virtual void q29(); virtual void q2a(); virtual void q2b(); virtual void vf0B0(float *, float *); };
class K4EFAB0;
struct NpcEnt_00745D58 { virtual void n00(); virtual void n01(); virtual void n02(); virtual void n03(); virtual void n04(); virtual void n05(); virtual void n06(); virtual void n07(); virtual void n08(); virtual void n09(); virtual void n0a(); virtual void n0b(); virtual void vf030(K4EFAB0 *); };
struct NpcArr_00745D58 { NpcEnt_00745D58 *e[1]; };
struct Anim_00745D58 { void TransitionToAnimation(EvReq *); };
struct HObj_00745D58 { char _0[0x28]; Anim_00745D58 *m_28; };
struct HInner_00745D58 { HObj_00745D58 *GetAppearance(); };
struct HolderX_00745D58 { HInner_00745D58 *GetObject_4F1D90(); };
class K4EFAB0 : public AI_Ninja {
public:
    int m_240;
    void Init_4A14B0();
    virtual int Save_4A14F0(int);
    virtual void StartAttack();
    void AI_Gargoyle_Arm_004A1710();
    int Save_4EF7C0(int);
};
#endif


