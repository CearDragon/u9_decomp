#include "ai/AI_PirateShip_4F6FF0.h"
#include "ai/AI_Pirate_5044F0.h"

/* twin of 00495940 (auto_twin.py) */
// 4F6FF0 AI_PirateShip::IsTouchedBySphere: Uses the turn circle test instead of the cylinder.
void K4F6FF0::IsTouchedBySphere(int a) { s158(a); }

// 5072E0 AI_PirateShip::Init: Sets the range values and creates a pirate at the marker of the deck, trying up to 16 heights.
void C_5072E0::Init_5072E0()
{
    m40 = 1;
    m60 = 1024.0f;
    HR_5072E0 *e = m0c->Find();
    In_5072E0 *q = e->GetAppearance(); q->UpdatePose(0, 0);
    struct { float tmp[4]; L1_5072E0 l1; } fr;
    MarkerPolygon_FindFirstInObject(&fr.l1, e, 0x85, 0);
    Pt_5072E0 p(fr.l1.GetCornerPosition(fr.tmp));
    int n = 16;
    Slot_5072E0 *s = &m214;
    while (!s->live() && n > 0) {
        s->assign(Object_CreateByType(0xf, &p, e->GetRotation(fr.tmp), 0x402));
        p.z += 2;
        n--;
    }
    if (s->live()) {
        s->AssertValid();
        if (g_Recs_5072E0[s->v].id->f14 & 0x10) {
            s->AssertValid();
            Ob2_5072E0 *o = g_Recs_5072E0[s->v].id->GetActorControl();
            if (o) {
                o->m_e8->f &= ~0x100;
                o->m_e8->v13c();
            }
        }
    }
}
