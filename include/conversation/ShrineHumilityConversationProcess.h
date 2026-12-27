#pragma once
/* Pk_S7e: fun_0069a470 (S7e_sonnet) */
#ifndef H_ShrineJusticeConversationProcess
#define H_ShrineJusticeConversationProcess
struct Npc_ShrineJustice69A { char _p[4]; };
extern Npc_ShrineJustice69A *g_Npc_ShrineJustice69A;
extern int g_trig_ShrineJustice69A;
struct Base_ShrineJustice69A {
    void ResolveGenericSpeaker();
    char _00[0x214];
    int m214, m218;
    char _21c[0x248 - 0x21c];
    int m248, m24c, m250, m254, m258;
    char _25c[0x318 - 0x25c];
    int m318;
};
class K6611F0 : public Base_ShrineJustice69A {
public:
    void Init_69A470();
};
#endif


