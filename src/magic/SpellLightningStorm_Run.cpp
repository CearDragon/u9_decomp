#include "magic/SpellLightningStorm_646E60.h"
// 646E60 SpellLightningStorm::Run: Slot 004: strikes one of the three nearest creatures, or a random place on the ground, until the cloud effect ends.
void SpellLightningStorm_645D20::Run()
{
    switch (m_e4) {
    case 0:
        switch (m_e8) {
        case 2:
            PlayCastAnimation_5F3250();
            m_e8 = 3;
            break;
        case 3: {
            Obj_645D20 *o = Effect_SpawnSpellObjectToObject(m_dc, m_e8, m_f0, m_f4, 0x96, -1, -1, -1);
            if (!o) {
                vf02C();
                break;
            }
            m_f8.Release(m_f8.v);
            int y = o->m6c;
            m_f8.v = y;
            m_f8.addref(y);
            m_110 = Random_Below_5DDDC0_10(1000) + 1000;
            NotifyCaster_5F2710();
            m_e4 = 1;
            m_e8 = 2;
            break;
        }
        }
        break;
    case 1:
        if (!m_f8.live()) {
            vf02C();
        } else {
        m_110 -= g_tick_645D20;
        switch (m_e8) {
        case 2:
            if (m_110 > 0xee6b2800u) {
                m_114.Release(m_114.v);
                m_114.v = 0;
                ElemSlot_645D20 arr[3];
                int n = FindNearestTargets((Targets_645D20 *)arr);
                if (n > 0) {
                    ElemSlot_645D20 *pk = &arr[Random_Below_5DDDC0_10(n)];
                    m_114.Release(m_114.v);
                    int x = pk->v;
                    m_114.v = x;
                    m_114.addref(x);
                    m_114.AssertValid();
                    VPos_SLS pos(((ObjV_SLS *)g_Recs_645D20[m_114.v].id)->GetPosition());
                    Obj_645D20 *o = Effect_SpawnSpellObjectToObject(m_dc, 5, m_f8, m_114, -1, -1, -1, -1);
                    if (!o) {
                        vf02C();
                        break;
                    }
                    m_118.Release(m_118.v);
                    int y = o->m6c;
                    m_118.v = y;
                    m_118.addref(y);
                    m_e8 = 3;
                } else {
                    m_f8.AssertValid();
                    VPos_SLS pos(((ObjV_SLS *)g_Recs_645D20[m_f8.v].id)->GetPosition());
                    int rx = Random_Below_5DDDC0_10(0x300) - 0x180;
                    int ry = Random_Below_5DDDC0_10(0x300) - 0x180;
#if U9_VER >= 107
                    int ix = (int)pos.x + rx;
                    int iy = (int)pos.y + ry;
                    V3_645D20 a(ix, iy, (int)pos.z);
                    V3_645D20 b(ix, iy, (int)pos.z - 5000);
#else
                    rx += (int)pos.x;
                    ry += (int)pos.y;
                    V3_645D20 a(rx, ry, (int)pos.z);
                    V3_645D20 b(rx, ry, (int)pos.z - 5000);
#endif
                    V3_645D20 c = Collision_CastSphere(a, b, 1.0f, 0);
                    V3_645D20 d = Collision_CastSphere(pos, c, 1.0f, 0);
                    ElemSlot_645D20 fx = Object_CreateAt(0x6f6, d, 0x400);
                    Effect_SpawnSpellObjectToObject(m_dc, 5, m_f8, fx, -1, -1, -1, -1);
                }
                m_110 = Random_Below_5DDDC0_10(4000) + 1000;

            }
            break;
        case 3:
            if (!m_118.live()) {
                Damage_Area(0x32, ((ObjV_SLS *)m_114.Get())->GetPosition(), RollDamage(), 0x410, m_f0, 3, 0);
                m_e8 = 2;
            }
            break;
        }
        }
        break;
    }
}
