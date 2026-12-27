#include "ai/AI_PirateShip_74AC90.h"

// 507470 AI_PirateShip::Update: Sets the size of the ship from its body and puts the captain on it as rider (once), then runs the base brain.
void AI_PirateShip::Update_507470()
{
    HRec_AC90 *e = m_0c->Find();
    if (!(e->f14 & 0x4000)) {
        Inner_AC90 *p = e->GetAppearance();
        float b = p->fd8;
        p->fc8 = p->fd4 + p->fd4;
        p->fcc = b;
        m_3c = b * 1.5f;
        ElemSlot *s = &m_214;
        if (s->live()) {
            s->touch();
            Ob2_AC90 *o = g_Recs[s->v].id->GetActorControl();
            if (o) {
                o->m_e8->v13c();
                e->Use(g_Recs[s->v].id);
                s->Release(s->v);
                s->v = 0;
            }
        }
    }
    e->GetAppearance();
    Update_43CCA0();
}

void __fastcall FadeOutItem_Start(ElemSlot, short, int, int, int, int);
// 507540 AI_PirateShip::OnDeath: Runs the base death, sets the object flags 0x8000 and 0x10000 and fades the ship out.
void AI_PirateShip::OnDeath()
{
    OnDeath_43F0F0();
    HRec_AC90 *e = m_0c->Find();
    e->MaskFlags(-3);
    e->AddFlags(0x8000);
    e->AddFlags(0x10000);
    ElemSlot s;
    s.set((int)e);
    FadeOutItem_Start(s, -1, 0, 0x46, 0, 0x28);
}

// 507600 AI_PirateShip::InitOnFirstUpdate: Sets the object flag 0x10000 of the ship in the first frame.
void AI_PirateShip::InitOnFirstUpdate(int)
{
    HRec_AC90 *e = m_0c->Find();
    e->AddFlags(0x10000);
}

// 507620 AI_PirateShip::OnIncomingAttack: Runs the base reaction and sets the object flag 0x10000 of the ship.
void AI_PirateShip::OnIncomingAttack_507620(int a)
{
    OnIncomingAttack(a);
    HRec_AC90 *e = m_0c->Find();
    e->AddFlags(0x10000);
}

// 507650 AI_PirateShip::CanAttack: Returns 1 if the target is 1000 to 1700 units away.
int AI_PirateShip::CanAttack()
{
    float x = v84(m_104, 1, 1);
    if (x < 1000.0f)
        return 0;
    if (x < 1700.0f)
        return 1;
    return 0;
}

// 507690 AI_PirateShip::ShouldKeepApproaching: Returns 0 when the target is nearer than 1300 units.
int AI_PirateShip::ShouldKeepApproaching(Obj20_AC90 *o)
{
    if (o) {
        if (v84(o->f20, 1, 1) < 1300.0f)
            return 0;
    }
    return 1;
}
