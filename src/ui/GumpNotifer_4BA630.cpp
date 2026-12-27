#include "ui/GumpNotifer_4B9520.h"
// 4BA630 AI_Humanoid::IsDrawingWeapon: Returns true in state 6.
bool AI_Humanoid_4B9520::IsDrawingWeapon() { return m_220 == 6; }
// 4BA640 AI_Humanoid::IsSheathingWeapon: Returns true in state 7.
bool AI_Humanoid_4B9520::IsSheathingWeapon() { return m_220 == 7; }
// 4BA680 AI_Humanoid::IsWeaponDrawn: Returns true if the current weapon is in the hand slot, or the fists are raised.
bool AI_Humanoid_4B9520::IsWeaponDrawn()
{
    WeaponClassRecord_4B9520 rec;
    WeaponClass_GetRecord_4B9520(m_0c->m_a8, &rec);
    ElemSlot_4B9520 s;
    m_0c->GetEquippedItem(rec.equipSlot, &s);
    if (!m_234 && (s.v == 0 || g_Recs_4B9520[s.v].idv == 0))
        return false;
    return true;
}
// 4BD4D0 not named: Empty function without callers.
void FUN_004bd4d0() {}
// 4BD4E0 GumpNotifer::GumpNotifer: Constructor: keeps the path of a gump and its object, and closes the gump after a number of seconds; over 60 s it only counts.
GumpNotifier_4B9520::GumpNotifier_4B9520(int period, Link_4B9520 *chain, unsigned fl, int unused, char b)
    : WaitP_4B9520(period * 1000)
{
        SetName(g_GumpName_4B9520);
    m18 = 0;
    SetRunMask(0x3f);
    f5ddc70(0);
    AddObject(fl);
    m_162 = b;
    short n = -1;
    for (Link_4B9520 *p = chain; p; p = p->next) n++;
    m_160 = n;
    if (n >= 0) {
        Link_4B9520 *p = chain;
        Trip_4B9520 *t = &m_e8[n];
        int k = n;
        k++;
        do {
            *t = p->tr;
            t--;
            k--;
            p = p->next;
        } while (k);
    }
    m_163 = 1;
    m_164 = 0;
    if (period > 60) m_164 = 1;
}
// 4BD6A0 Wait::OnTimeUp: Called when the time is up; empty in this class.
void OnTimeUp() {}
// 4BDB80 ObjectGump_ShowForObject: Shows or hides all gumps that belong to an object (0 for all objects), as when it leaves or enters the map.
void __fastcall ObjectGump_ShowForObject(int id, int arg)
{
    EntW_4B9520 *e = 0;
    RrW_4B9520 *r = g_ObjMgr_4B9520->GetRoot();
    while (r->l18.FindNextOfKind(12, &e)) {
        int v = g_Recs_4B9520[e->m_ac].idv;
        if (id == 0 || id == v)
            e->v060(arg);
    }
}
// 4BDC60 ObjectGump_CloseForObject: Closes all gumps that belong to an object.
void __fastcall ObjectGump_CloseForObject(int id)
{
    EntW_4B9520 *e = 0;
    RrW_4B9520 *r = g_ObjMgr_4B9520->GetRoot();
    while (r->l18.FindNextOfKind(12, &e)) {
        if (id == g_Recs_4B9520[e->m_ac].idv) {
            e->v04C();
            e = 0;
        }
    }
}
