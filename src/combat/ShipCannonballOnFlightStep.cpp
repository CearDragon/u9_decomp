#include "combat/ShipCannonball.h"
// 622250 ShipCannonball_OnFlightStep: Callback 3 for each step of a ship's cannonball: splash on the water, trail, start of the fall after 3900 units, NPC hit test.
void __fastcall C2_622250::ShipCannonball_OnFlightStep(Arg_622250 a)
{
    if (md8.live()) {
        md8.AssertValid();
        if (g_Recs_405A10[md8.v].obj->f14 & 0x10) {
            md8.AssertValid();
            Iv3_620B80 p = g_Recs_405A10[md8.v].obj->GetPosition();
            Map_GetGroundHeight(p.a, p.b);
            int k = m158;
            g_List->AddImageAtObject(k, md8, Iv3_620B80(2, 2, 2), 0x8c, 1);
            if (me0 < 3900.0f) {
                me0 = 3900.0f;
                m10c -= 0.0125f;
            }
            ShipCannonball_HitNpc(this, a.v, 32.0f, 4);
        }
    }
}
