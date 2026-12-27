#include "movement/SMmovSupportList.h"
P3_628ED0 P3_628ED0::operator+(const P3_628ED0 &o) const
{
    return P3_628ED0(x + o.x, y + o.y, z + o.z);
}
// 62AB30 Usecode_TriggerFloatingLantern: Trigger handler of the floating lantern: passes the path order to its mover.
void Use_628AB30::Usecode_TriggerFloatingLantern()
{
    AssertValid();
    g_Recs_628AB30[v].id->AddFlags(0x10000);
    setprop(0x3d, m0c);
}
// 62B740 Usecode_TriggerLift: Trigger handler of the lift: passes the path order to the moving support.
void Use_628AB30::Usecode_TriggerLift()
{
    AssertValid();
    g_Recs_628AB30[v].id->AddFlags(0x10000);
    setprop(0x3d, m0c);
}
// 62AB60 LiftSupport::LiftSupport: Constructor for loading a saved game: only sets the type of moving support; Load fills in the rest.
D_62AB60::D_62AB60()
{
    m04 = 1;
}
// 62C430 DrinkPotion_OnAnimEnd: Callback at the end of the drink animation: passes it to the potion process with that id.
void __stdcall DrinkPotion_OnAnimEnd(ElemSlot_62C430 s, int h, int u)
{
    Wnd_62C430 *w = ProcessTable_Get(h);
    if (!w)
        return;
    w->md8 = 2;
}
// 6285E0 Light_PlaySound: Would play the sound of a burning light; the sound number is 0xFFFF, so nothing is heard.
void __fastcall Light_PlaySound(char c, ES_6285E0 s)
{
    TS_6285E0 ts;
    Light_GetTypeInfo(g_Recs_6285E0[s.v].id, &ts);
    if (ts.i2c && g_7a7828 != 0xffff)
        g_Snd_6285E0->PlayTemplateOnObject(s, g_7a7828, c, 0);
}
// 62BF30 SMmovSupportList::FindByObject: Looks for the turning process of an object, but only ever looks at the first entry; unused.
Proc_62BF30 *Q_62BF30::FindByObject(ES_62BF30 s)
{
    Proc_62BF30 *p = m0->First_5E4270()->m0c;
    if (p) {
        ES_62BF30 *q = &p->m_d8;
        Obj_62BF30 *o;
        do {
            q->Release(q->v);
            q->v = s.v;
            q->AddReference(s.v);
            o = g_Recs_62BF30[q->v].id;
        } while (!o);
    }
    return p;
}
// 62BFD0 SMmovSupportList::AddRotation: Starts the turning of a model node and adds it to the list; unused.
void Q_62BF30::AddRotation(ES_62BF30 s, int a, V3_62BFD0 v, float f)
{
    if (!FindByObject(ES_62BF30(s, 0))) {
        SMS_62BFD0 *o = new SMS_62BFD0(s, a, v, f);
        Node_62BFD0 *n = new Node_62BFD0(o);
        m0->v08(n);
    }
}
// 62CD20 DrinkPotionProcess::MakeInvulnerable: Purple potion: starts 5000 ms of invulnerability.
void DrinkPotionProcess_62C5F0::MakeInvulnerable()
{
    new Inv_62C5F0(m_dc);
}
