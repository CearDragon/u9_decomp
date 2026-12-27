#pragma once
/* Pk_S7e: fun_00693010 (S7e_sonnet) */
#ifndef H_BlackthornConversationProcess
#define H_BlackthornConversationProcess
struct Npc_Blackthorn693 { char _p[4]; };
extern Npc_Blackthorn693 *g_Npc_Blackthorn693;
extern int g_trig_Blackthorn693;
struct Base_Blackthorn693 {
    void ResolveGenericSpeaker();
    char _00[0x214];
    int m214, m218;
    char _21c[0x248 - 0x21c];
    int m248, m24c, m250, m254, m258;
    char _25c[0x318 - 0x25c];
    int m318;
};
class K706550 : public Base_Blackthorn693 {
public:
    void Init_693010();
};
#endif


