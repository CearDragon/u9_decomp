#ifndef CIP_H
#define CIP_H
#include "conversation/ConversationAnimationProcess_616420.h"
struct Rec12_CIP { int a, b, id; };
extern Rec12_CIP *g_recs_CIP;
struct ElemSlot {
    int v;
    void Release(int);
    void AddReference(int);
    ElemSlot(int a) { v = a; AddReference(a); }
    ElemSlot(const ElemSlot &);
    ~ElemSlot() { Release(v); v = 0; }
};
class TextInputGump {
public:
    TextInputGump(int, int, int, int, int, int);
    char _0[0xa0]; int ma0; char _a4[0xbc - 0xa4];
};
struct A_CIP;
struct D_CIP { void Apply(A_CIP *, int); };
struct C_CIP { int m0; char _4[8]; int mc; int m10; char _14[0x78 - 0x14]; D_CIP m78; };
struct B_CIP { char _0[0xc]; C_CIP *mc; char **m10; int m14, m18, m1c; };
struct A_CIP { char _0[0x20c]; B_CIP *m20c; char _210[8]; int m218; };
struct Speech_CIP { char HasRecord(int); };
struct Snd_CIP { void PlaySpeech(ElemSlot, int, int, char); };
extern int g_audio_CIP;
extern Speech_CIP *g_speech_CIP;
extern Snd_CIP *g_snd_CIP;
extern char g_flag_CIP;
extern char str_CIP[];
int __cdecl f711c10_CIP(const char *, const char *);
int __fastcall ProcessTable_Get(int);
struct V_CIP { virtual void q0(); virtual void q4(); virtual void q8(); virtual void qC(); virtual void q10(); virtual void q14(); virtual void q18(); virtual void q1C(); virtual void q20(); virtual void vf024(int); };
class CheckInputProcessor : public Base_CAP {
public:
    CheckInputProcessor(A_CIP *);
    virtual ~CheckInputProcessor();
    virtual void Run();
    A_CIP *md8;
    int mdc;
    char me0[0x20];
};
#endif
