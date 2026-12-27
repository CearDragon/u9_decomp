#include "usecode/ShrineCleansing_62E100.h"
static inline int visible(Iter_SHC &it, Obj_SHC **list, const P3_SHC &p, int r, int type)
{
    int n = ObjectArray_RemoveDeleted(list, it.CollectOfTypeNearInMap(list, 0xff, g_Av_SHC->map, p, r, type, 1));
    for (int i = 0; i < n; i++) {
        if (!(list[i]->b14 & 2)) {
            list[i] = list[--n];
            i--;
        }
    }
    return n;
}
#define FIND_VISIBLE(slot, type) \
    visible(it, list, m_dc.obj()->GetPosition(), 0x500, type); \
    slot.set(list[0]);
#define FIND_NEAR(slot, cond, type) \
    slot.set(Map_FindByClassAndLinkNear(g_Av_SHC->map, cond, type, m_dc.obj()->GetPosition(), 0x500));
#define SHRINE(t1, t2, cond, a, b) \
    FIND_VISIBLE(m_e0, t1) \
    FIND_VISIBLE(m_e4, t2) \
    FIND_NEAR(m_ec, cond, 0x111e) \
    FIND_NEAR(m_f0, cond, 0xca7) \
    FIND_NEAR(m_f4, cond, t2) \
    m_14c = a; \
    m_150 = b; \
    break;
// 62E100 ShrineCleansing::ShrineCleansing: Constructor: finds the glyph, the relic and the eight other objects of the shrine and starts the cleansing scene.
ShrineCleansing::ShrineCleansing(Obj_SHC *shrine)
{
    Obj_SHC *list[256];
    Iter_SHC it;
    SetName(s_ShrineCleansing_SHC);
    m18 = 0;
    SetRunMask(0x3f);
    m_d8 = 0;
    m_12c = -1;
    m_130 = -1;
    m_dc.set(shrine);
    m_128 = 0;
    m_144 = 0;
    switch (shrine->GetLinkNumber()) {
    case 0xffff: SHRINE(0x1313, 0x135c, 0x40a, 3, 0xcb5a)
    case 0xfffe: SHRINE(0x1319, 0x134a, 0x500, 5, 0xc34f)
    case 0xfffd: SHRINE(0x1314, 0x1560, 0x514, 6, 0xc34e)
    case 0xfffc: SHRINE(0x1317, 0x155c, 0x51e, 2, 0xc34d)
    case 0xfffb: SHRINE(0x1315, 0x1578, 0x528, 8, 0xc34c)
    case 0xfffa: SHRINE(0x131a, 0x14a8, 0x532, 1, 0xc34b)
    case 0xfff9: SHRINE(0x1316, 0x1584, 0x53c, 4, 0xc34a)
    case 0xfff8: SHRINE(0x1318, 0x14ab, 0x546, 7, 0xc349)
    }
    m_e0.obj()->ReleaseCollisionBody();
    m_e4.obj()->ReleaseCollisionBody();
    m_608 = 0;
}
