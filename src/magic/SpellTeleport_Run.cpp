#include "magic/SpellTeleport_649350.h"
#define SD(m) (*(SlotD_STP *)&(m))
#define F8PUT(o) { SlotD_STP *p8 = &SD(m_f8); p8->Release(p8->v); p8->v = o->m6c; p8->AddReference(p8->v); }
// 649350 SpellTeleport::Run: Slot 004: tests the place with a marker object that map scripts can refuse (story flag 0x2F1), then moves the caster there, turned by 180 degrees.
void SpellTeleport_649350::Run()
{
    if (m_e4 != 0)
        return;
    switch (m_e8) {
    case 2:
        if (FindFreeTarget()) {
            if (SD(m_f0).obj()->w0a == 0) {
                g_Obj6_648B40->Set_6159F0(0x2f1, 0);
                SlotD_STP X;
                {
                    X = Object_CreateByType(0x168f, SD(m_f4).obj()->GetPosition(), SD(m_f4).obj()->GetRotation(), 0x400);
                }
                X.obj()->AddFlags(2);
                X.MoveTo_4C3C10(SD(m_f4).obj()->GetPosition(), 1);
                if (g_Obj6_648B40->Get_6159D0(0x2f1)) {
                    X.Destroy();
                    m_e8 = 7;
                    Misc_648B40 *t = MiscText_Get(0xfc, str_failed_648B40);
                    Obj_STP *w = (Obj_STP *)g_Recs_648B40[m_f0.v].id;
                    Subtitle_ShowReplacing(w, 0, t->Get(), 2, 1);
                    delete t;
                    return;
                }
                X.Destroy();
            }
            PlayCastAnimation_5F3250();
            Obj_STP *o = Effect_SpawnSpellObjectToObject(m_dc, 2, SD(m_f0), SD(m_f4), -1, -1, -1, -1);
            if (o == 0) {
                vf02C();
                return;
            }
            F8PUT(o)
            m_e8 = 3;
            return;
        }
        m_e8 = 7;
        return;
    case 3: {
        if (SD(m_f8).live())
            break;
        Obj_STP *o = Effect_SpawnSpellObjectToObject(m_dc, 3, SD(m_f0), SD(m_f4), m_d8, -1, -1, -1);
        if (o == 0) {
            vf02C();
            return;
        }
        F8PUT(o)
        m_e8 = 5;
        return;
    }
    case 5: {
        if (SD(m_f8).live())
            break;
        F3_STP L;
        Obj2_648B40 *o2 = SD(m_f0).obj()->GetActorControl();
        {
            L.f5b3580(SD(m_f4).obj()->GetPosition());
        }
        o2->me8->vf0e4((V3_648B40 *)&L, SD(m_f0).obj()->GetRotation().angle() - -3.14159274f, 0, 0);
        g_Av_648B40->f_c0->f_d8 = 1;
        Obj_STP *o = Effect_SpawnSpellOnObject_5F5490(m_dc, 5, SD(m_f0), -1, -1, -1, -1);
        if (o == 0) {
            vf02C();
            return;
        }
        F8PUT(o)
        m_e8 = 7;
        return;
    }
    case 7:
        if (SD(m_f8).live())
            break;
        NotifyCaster_5F2710();
        vf02C();
        return;
    }
}
