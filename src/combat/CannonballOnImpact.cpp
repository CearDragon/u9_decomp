#include "usecode/Usecode_5EA220.h"
// 5EA320 Cannonball_OnImpact: Callback 0x1C at the end of the flight: stops trail and ball and makes an explosion of power 50.
void __fastcall Cannonball_OnImpact(Proc_5EA220 *self, int /*edx unused*/, int, int)
{
    if (self->m_d8.live()) {
        Effect_StopByObject(self->m_d8);
        self->m_d8.AssertValid();
        ((Obj2_5EA220 *)g_Recs_5EA220[self->m_d8.v].id)->MaskFlags(0xffffbfff);
        Vi3_5EA220 a(0, 0, 0);
        self->m_d8.AssertValid();
        ((Obj2_5EA220 *)g_Recs_5EA220[self->m_d8.v].id)->ApplyImpulse(&a, &a);
        self->m_d8.AssertValid();
        V3_5EA220 b;
        Explosion_Apply(1, *((Obj2_5EA220 *)g_Recs_5EA220[self->m_d8.v].id)->GetPosition(&b), 50.0f);
    }
}
