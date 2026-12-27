/* Pk_S3e: fun_005f3470, fun_00640400, fun_00640ac0, fun_00640ae0, fun_00640b10 (S3e_sonnet) */
/* SpellCrystalBarrier: fun_00640400, fun_00640ac0, fun_00640ae0, fun_00640b10 (Z21b_sonnet) */
#include "magic/SpellCrystalBarrier.h"
// 640AC0 SpellCrystalBarrier::OnCastAnimEvent: Slot 054: at the event of the cast animation lets the barrier appear.
void SpellCrystalBarrier::OnCastAnimEvent(int a, int b)
{
    if (a == m_e0)
        m_e8 = 3;
}
// 640AE0 SpellCrystalBarrier::OnCastAnimEnd: Slot 058: called at the end of the cast animation.
void SpellCrystalBarrier::OnCastAnimEnd(int a)
{
    if (m_e8 == 2 && a == m_e0)
        m_e8 = 3;
}
// 640400 SpellCrystalBarrier::SpellCrystalBarrier: Constructor: creates the Crystal Barrier spell.
SpellCrystalBarrier::SpellCrystalBarrier(ElemSlot a, ElemSlot b, int x, int y, int z)
    : Spell(9, a, b, x, y, z)
{
    *(int *)((char *)this + 0x18) = 0x73;
    SetName(str_SCB);
    if (*(unsigned char *)&m_d8 & 1)
        m_e8 = 3;
}
// 640B10 SpellCrystalBarrier::Run: Plays the cast animation, creates the barrier and ends when the barrier is gone.
void SpellCrystalBarrier::Run()
{
    switch (m_e4) {
    case 0:
        switch (m_e8) {
        case 2: {
            PlayCastAnimation_5F3250();
            Obj_SpellCrystalBarrier *o = Effect_SpawnSpellObjectToObject(m_dc, 2, m_f0, m_f4, -1, -1, -1, -1);
            if (!o) {
                Finish();
                return;
            }
            ElemSlot *p = &m_f8;
            p->Release(p->v);
            p->v = o->m6c;
            p->AddReference(p->v);
            m_e8 = 3;
            break;
        }
        case 3: {
            ElemSlot *p = &m_f8;
            if (p->v == 0 || g_Recs_SCB[p->v].id == 0) {
                ReleaseCastAnimation();
                Obj_SpellCrystalBarrier *o;
                if (m_d8 & 1) {
                    if (m_d8 & 8)
                        o = Effect_SpawnSpellObjectToObject(m_dc, 3, m_f0, m_f4, 0x1c2, -1, -1, -1);
                    else
                        o = Effect_SpawnSpellObjectToObject(m_dc, 3, m_f0, m_f4, g_78dd54_SCB, -1, -1, -1);
                } else {
                    o = Effect_SpawnSpellObjectToObject(m_dc, 3, m_f0, m_f4, 0x1c2, -1, -1, -1);
                }
                NotifyCaster_5F2710();
                if (!o) {
                    Finish();
                    return;
                }
                p->Release(p->v);
                p->v = o->m6c;
                p->AddReference(p->v);
                m_e4 = 1;
                m_e8 = 2;
            }
            break;
        }
        }
        break;
    case 1:
        switch (m_e8) {
        case 2:
            if (m_f8.v == 0 || g_Recs_SCB[m_f8.v].id == 0)
                m_e8 = 3;
            break;
        case 3:
            Finish();
            return;
        }
        break;
    }
}
struct Ev_SCB { void ChangeEventMask(int, int, int); };
struct In_SCB { char _0[0x28]; Ev_SCB *m28; };
struct Ob_SCB { char _0[0x14]; unsigned char f14; In_SCB *GetAppearance(); };
// 5F3470 Spell::ReleaseCastAnimation: Lets the cast animation go on after its hold point when the effect starts; not with flag bit 2.
void Spell::ReleaseCastAnimation()
{
    if (!(m_d8 & 4)) {
        if (m_f0.v != 0 && g_Recs_SCB[m_f0.v].id != 0) {
            m_f0.touch();
            if (((Ob_SCB *)g_Recs_SCB[m_f0.v].id)->f14 & 0x10) {
                m_f0.touch();
                ((Ob_SCB *)g_Recs_SCB[m_f0.v].id)->GetAppearance()->m28->ChangeEventMask(m_e0, 1, 0);
            }
        }
    }
}
// 640690 SpellCrystalBarrier::CanCastAt: Tells if there is room for a barrier at a place: no other barrier within 160 and no creature close by.
char __fastcall CanCastAt(ElemSlot a, ElemSlot b)
{
    ElemSlot c;
    float h;
    b.touch();
    V3_SCB T(((Npc_SCB *)g_Recs_SCB[b.v].id)->GetPosition());
    V3_SCB P;
    P = T;
    P.z = 0;
    b.touch();
    if (((Npc_SCB *)g_Recs_SCB[b.v].id)->w0a == 0x6f6) {
    IterB_SCB it;
    c.set(it.First_4C3150(&T, 80.0f, 1));
    while (g_Recs_SCB[c.v].id) {
        c.touch();
        if (((Npc_SCB *)g_Recs_SCB[c.v].id)->w0a == 0x130f) {
            c.touch();
            V3_SCB Q(&((Npc_SCB *)g_Recs_SCB[c.v].id)->GetPosition());
            if ((T - Q).GetLength() < 160.0f)
                return 0;
            return 1;
        }
        c.touch();
        if (((Npc_SCB *)g_Recs_SCB[c.v].id)->w0a < 0x200) {
            c.touch();
            V3_SCB U(((Npc_SCB *)g_Recs_SCB[c.v].id)->GetPosition());
            V3_SCB W;
            W = U;
            W.z = 0;
            c.touch();
            h = ((Npc_SCB *)g_Recs_SCB[c.v].id)->GetAppearance()->cc;
            if ((W - P).GetLength() < h - -80.0f) {
                float dz = U.z - T.z;
                if (dz > 0.0f && dz < 80.0f)
                    return 0;
                return 1;
            }
            return 0;
        }
        c.set(it.Next_4C3440());
    }
    return 1;
    }
    return 0;
}
