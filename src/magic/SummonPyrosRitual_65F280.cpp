/* SummonPyrosRitual: fun_0065f280 (Z28u_sonnet) */
#include "magic/SummonPyrosRitual_7570D8.h"
// 65F280 SummonPyrosRitual::SummonPyrosRitual: Constructor: stores pentagram, demon skull, ash, silk and blackrock.
SummonPyrosRitual::SummonPyrosRitual(ElemSlot a, ElemSlot b, ElemSlot c, ElemSlot d, ElemSlot e)
{
    *(int *)((char *)this + 0x18) = 0;
    m_d8 = a;
    m_dc = b;
    m_e0 = c;
    m_e4 = d;
    m_e8 = e;
    m_f0 = 0;
}
struct Pt_65F410 { int x, y; short z; };
struct Q_65F410 { float w, x, y, z; Q_65F410 *SetAxisAngle(const V3_Z28u &, float); };
struct V_65F410 { float x, y, z; V_65F410 *Vector3(const Pt_65F410 *); };
struct Obj_65F410 { Pt_65F410 *GetPosition(Pt_65F410 *); Q_65F410 *GetRotation(Q_65F410 *); };
struct Lk_65F410 { char _p[60]; Obj_65F410 *FindByLinkAndType(int, int, int); };
struct Av_65F410 { void ChangeMap(int, int, int, V_65F410 *, Q_65F410 *, int); };
Q_65F410 *__fastcall Quaternion_Multiply(Q_65F410 *, Q_65F410 *, Q_65F410 *);
int __fastcall Map_GetManager_4DF250_8(int);
// 65F410 SummonPyrosRitual::Run: Slot 004: plays the effect, should use up the ingredients, and moves the Avatar to the place of Pyros on map 0x36.
void SummonPyrosRitual::Run()
{
    switch (m_f0) {
    case 2:
        if (m_ec.live()) break;
        {
            Lk_65F410 lk;
            Pt_65F410 pt;
            Q_65F410 t1, t2, q;
            V_65F410 pos;
            Obj_65F410 *l = lk.FindByLinkAndType(Map_GetManager_4DF250_8(0x36), 0x57e, 0x46e);
            pos.Vector3(l->GetPosition(&pt));
            ElemSlot s;
            s.set((int)g_Av_Z28u->Avatar_GetObject());
            s.touch();
            ((Obj_65F410 *)g_Recs_Z28u[s.v].id)->GetRotation(&t1);
            t2.SetAxisAngle(V3_Z28u(0, 0, 1), 3.1415927f);
            Quaternion_Multiply(&q, &t1, &t2);
            ((Av_65F410 *)g_Av_Z28u)->ChangeMap(Map_GetManager_4DF250_8(0x36), 0, 0, &pos, &q, 0);
            Finish();
        }
        break;
    case 1:
        m_f0 = 2;
        if (m_ec.live()) break;
        if (m_dc.live()) m_dc.Destroy();
        if (m_e0.live()) m_e0.Destroy();
        if (m_e4.live()) m_e4.Destroy();
        if (m_e8.live()) m_e8.Destroy();
        break;
    case 0: {
        Obj_Z28u *o = Effect_SpawnSpellOnObject(0x8f, 5, m_d8, -1, -1, -1, -1);
        if (!o) {
            Finish();
            break;
        }
        m_ec = o->s6c;
        m_f0 = 1;
        break;
    }
    }
}
