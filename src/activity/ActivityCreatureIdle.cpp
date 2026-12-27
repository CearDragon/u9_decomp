#include "activity/ActivityBase_401230.h"
#include "activity/ActivityCreatureIdle.h"

extern "C" const char g_strACI_AB[];
struct Ent_ACI {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9C();
    virtual void vA0();
    virtual void vA4();
    virtual void vA8();
    virtual void vAC();
    virtual void vB0();
    virtual void vB4();
    virtual void vB8();
    virtual void vBC();
    virtual void vC0();
    virtual void vC4();
    virtual void vC8();
    virtual void vCC();
    virtual void vD0();
    virtual void vD4();
    virtual void vD8();
    virtual void vDC();
    virtual void vE0();
    virtual void vE4();
    virtual void vE8();
    virtual void vEC();
    virtual void vF0();
    virtual void vF4();
    virtual void vF8();
    virtual void vFC();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10C();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11C();
    virtual void v120();
    virtual void v124();
    virtual void v128();
    virtual void v12C();
    virtual void v130();
    virtual void v134();
    virtual void v138();
    virtual void v13C();
    virtual void v140();
    virtual void v144();
    virtual void v148();
    virtual void v14C();
    virtual void v150();
    virtual void v154();
    virtual void v158();
    virtual void v15C();
    virtual void v160();
    virtual void v164(unsigned short);
};
extern Ent_ACI **g_tab_ACI;
class ACI_Ctor : public ActivityBase {
public:
    ACI_Ctor(int);
    virtual ~ACI_Ctor();
};
// 409FE0 ActivityCreatureIdle::ActivityCreatureIdle: Constructor for an NPC; starts the process with type number 0xA2.
ACI_Ctor::ACI_Ctor(int a) : ActivityBase(a) {
    SetName(g_strACI_AB);
    m18 = 0xa2;
    Ent_ACI *e = g_tab_ACI[a];
    if (e)
        e->v164(mf8->w6a);
}

// 40A060 ActivityCreatureIdle::Perform: Lets the AI of the creature do its idle action.
void ActivityCreatureIdle::Perform() {
    Npc_ACI *n = g_Npc_ACI->e[md8];
    if (n == 0) vf02C();
    else n->v168();
}

// 40A090 ActivityCreatureIdle::WindDown: Waits until the idle action of the AI is done, then ends the activity.
void ActivityCreatureIdle::WindDown() {
    Npc_ACI *n = g_Npc_ACI->e[md8];
    if (n == 0)
        vf02C();
    else if (n->v16C())
        vf02C();
}
