/* fun_004ebc20 (promote_one) */
#include "movement/MovingSupport_4EBC20.h"
// 4EBC20 MovingSupport::Load: Reads carrier and riders from the save.
int Obj_4EBC20::Load(int f)
{
    m_c.Load(f);
    int r;
    int flag;
    g_AD126C->Read(&r, 4, 1, f);
    g_AD126C->Read(&r, 4, 1, f);
    g_AD126C->Read(&r, 4, 1, f);
    g_AD126C->Read(&r, 4, 1, f);
    Node_4EBC20 **pp = &m_2c;
    g_AD126C->Read(&flag, 4, 1, f);
    if (flag) {
        do {
            Node_4EBC20 *p = new Node_4EBC20;
            *pp = p;
            pp = &p->next;
            p->Load(f);
            g_AD126C->Read(&p->m_4, 12, 1, f);
            g_AD126C->Read(&p->m_10, 16, 1, f);
            g_AD126C->Read(&p->m_20, 4, 1, f);
            g_AD126C->Read(&p->m_28, 4, 1, f);
            g_AD126C->Read(&p->m_24, 4, 1, f);
            g_AD126C->Read(&p->m_2c, 12, 1, f);
            g_AD126C->Read(&p->m_38, 16, 1, f);
            g_AD126C->Read(&p->m_48, 12, 1, f);
            g_AD126C->Read(&flag, 4, 1, f);
        } while (flag);
    }
    *pp = 0;
    return 1;
}
