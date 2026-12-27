#include "ai/AI_Pirate_5044F0.h"
// 5084A0 GumpBitmapNode::FreeTextures: Empty in the base class.
void __stdcall FreeTextures() {}
// 5085B0 GumpBitmapNode::BuildTiles: Empty in the base class.
void __stdcall BuildTiles(int, int) {}
// 504840 PathGrid::GetNextWaypoint: Goes to the next cell of the found way and returns its place; 0 when the way is at its end.
int C_504840::GetNextWaypoint(V3_504840 *a)
{
    if (m74 && cur) {
        switch (cur->flags & 0x700) {
        case 0x100: cur = at(cur->x, cur->y + 1); break;
        case 0x200: cur = at(cur->x, cur->y - 1); break;
        case 0x300: cur = at(cur->x + 1, cur->y); break;
        case 0x400: cur = at(cur->x - 1, cur->y); break;
        default: cur = 0;
        }
        if (cur) {
            a->Assign(cur->v18);
            if (cur->flags & 0x20) cur = 0;
        }
        return 1;
    }
    return 0;
}
// 506550 AI_PhaseSpider::AI_PhaseSpider: Constructor: giant spider with one third of its range as inner range, a translucent body and natural attack row 0x19.
C_506550::C_506550(int a) : Base_506550(a)
{
    float f = (float)m0c->m54;
    m23c = 0;
    m238 = f;
    m240 = f * 0.33333334f;
    Slot_506550 s;
    int id = m0c->Find();
    s.Release(s.v);
    s.v = (int)s.acquire(id);
    s.snd(0x20, 0x28);
    s.AssertValid();
    g_Recs_506550[s.v].id->AddFlags(0x1000);
    m298 = 0x19;
}
// 507090 AI_Pirate::ArmSelf: Puts a scimitar (a short sword for kind 37) into the hand.
void C_507090::ArmSelf()
{
    Slot_507090 a;
    Slot_507090 d;
    Slot_507090 c;
    Slot_507090 b;
    a.Release(a.v); a.v = 0;
    d.Release(d.v); d.v = 0;
    c.Release(c.v); c.v = 0;
    b.Release(b.v); b.v = 0;
    if (!v188(1, &a)) {
        if (m0c->kind == 0x25) a.set(m0c->FindOrCreateItemOfType(0xa71));
        else a.set(m0c->FindOrCreateItemOfType(0x12b5));
    }
    int i = m0c->FindEquipSlot(a);
    if (i == -1) v170(&a, &d, &c);
    else {
        m0c->Equip(i, &a, &b);
        v18c(&a);
    }
    m220 = 0;
    m224 = 0;
}
