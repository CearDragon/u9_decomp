#include "conversation/Subtitle.h"
// 6221B0 ShipCannonball_HitNpc: Looks for an NPC along the way of the ship's cannonball (radius 32, 4 steps); gives it 16 damage and deletes the ball; returns 1 on a hit.
int __fastcall ShipCannonball_HitNpc(C_6221B0 *self, int e, float f, int n) {
    Rec_6221B0 *r = g_Mgr_6221B0->FindNpcOnPath(self->s, g_Mgr_6221B0->tab[e], f, n);
    if (r) {
        self->SetDoneCallback(0, 0, 0);
        self->s.AssertValid();
        Pt3_6221B0 t(self->p134);
        r->m0c->dmg(0x10, &t, 0, 0x203, e);
        self->s.Destroy();
        return 1;
    }
    return 0;
}
// 624680 Subtitle_ShowReplacing: Shows a text above an object for a number of seconds and closes the one it already has; returns the window.
Sub_624680 *__fastcall Subtitle_ShowReplacing(int a, int b, const char *c, int d, int e) {
    ES_6221B0 s;
    s.set(a);
    Obj_624680 *o = ObjectGump_FindForObject(Inl_624680(s));
    if (o) o->v4c();
    return new Sub_624680(a, b, c, d, e, 1);
}
