#pragma once
#include "conversation/ConversationProcess_6163B0_2.h"
/* Process chain builder (0x618430): three Process subclasses whose constructors are inlined there. */
struct PV_S7c {
    virtual void q0(); virtual void q4(); virtual void q8(); virtual void qC(); virtual void q10();
    virtual void q14(); virtual void q18(); virtual void q1C(); virtual void q20();
    virtual void vf024(void *);
};
struct PNode_S7c {
    virtual void q0(); virtual void q4(); virtual PNode_S7c *vf008();
    int _4[2]; int m0c;
};
struct MoongateInputProcessor { MoongateInputProcessor(int); char _p[0x350]; };
extern char str_CheckInputProcessor_S7c[], str_SayProcess_S7c[], str_ConvAnim_S7c[];
class CheckInputProcessor : public Process_CP {
public:
    void SetName(const char *);
    CheckInputProcessor(void *a) { SetName(str_CheckInputProcessor_S7c); m18 = 0; SetRunMask(0x3f); md8 = a; me0[0] = 0; mdc = 0; }
    virtual ~CheckInputProcessor();
    void *md8; int mdc; char me0[0x100];
};
class ConversationAnimationProcess : public Process_CP {
public:
    void SetName(const char *);
    ConversationAnimationProcess(int a) { SetName(str_ConvAnim_S7c); m18 = 0; SetRunMask(0x3f); md8 = a; mdc = 0; }
    virtual ~ConversationAnimationProcess();
    int md8, mdc;
};
class SayProcess : public Process_CP {
public:
    void SetName(const char *);
    SayProcess(void *a, void *b) { SetName(str_SayProcess_S7c); m18 = 0; SetRunMask(0x3f); mdc = b; md8 = a; me4 = 0; me8 = new ConversationAnimationProcess(((PNode_S7c *)mdc)->m0c); }
    virtual ~SayProcess();
    void *md8; void *mdc; int me0, me4; ConversationAnimationProcess *me8; char _ec[4];
};
