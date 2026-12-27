#include "activity/ActivityBase_401230.h"
extern "C" const char g_strATTF_AB[];
class ATTF_Ctor : public ActivityBase {
public:
    ATTF_Ctor(int);
    virtual ~ATTF_Ctor();
};
// 409D80 ActivityTurnToFace::ActivityTurnToFace: Constructor for an NPC; starts the process with type number 0xA1.
ATTF_Ctor::ATTF_Ctor(int a) : ActivityBase(a) {
    SetName(g_strATTF_AB);
    m18 = 0xa1;
    Obj_ActivityBase *o;
    int w = mf8->w6a;
    if (w == 0)
        o = g_Av->Avatar_GetObject();
    else
        o = Object_FindNearestByLinkFrom(g_Recs[mfc_slot.v].id, w, 0x580, 0x3e8, 2, 0);
    m134_slot.Release(m134_slot.v);
    m134_slot.v = m134_slot.acquire(o);
}
