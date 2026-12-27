#include "combat/Spit.h"
static const float k60th = 0.016666668f;      // 0x756B98; a literal in the second product changes the order (fild before fmul)
inline float minutes(float s) { float r = s * 0.016666668f; return r; }
// 654B10 AnimateClockProcess::Run: Slot 004: turns the minute and the hour hand to the time of the game and swings the pendulum, if the clock is on the screen.
void Clock_654B10_O10l::Run_654B10()
{
    if (!m_d8.live()) {
        vf02C();
        return;
    }
    if (!(m_d8.obj()->flags & 0x10)) return;
    if (!m_d8.obj()->IsOnScreen()) return;
    V3_O10l654B10 axis(0, 1, 0);
    unsigned t = g_Clock_O10l654B10->t;
    float mn = (float)((t / 9000) % 60) + minutes((float)((t / 150) % 60));
    float hr = mn * k60th + (float)(t / 540000);
    if (hr > 12.0f) hr -= 12.0f;
    Quat_O10l654B10 q1, q2, q3;
    q1.SetAxisAngle(axis, mn * 0.10471976f);
    q2.SetAxisAngle(axis, hr * 0.5235988f - 1.5707964f);
    m_d8.AssertValid();
    Model_O10l654B10 *m = m_d8.obj()->GetAppearance();
    int i1 = g_Names_O10l654B10->FindId("Sect_1");
    int i2 = g_Names_O10l654B10->FindId("Sect_2");
    Node_O10l654B10 *n1 = m->FindElement(i1, 0, 0);
    Node_O10l654B10 *n2 = m->FindElement(i2, 0, 0);
    if (n1 && n2) {
        n1->SetRotation(q1);
        n2->SetRotation(q2);
        q3.SetAxisAngle(axis, (float)sin(m170 * 0.0062831854f) * 0.3926991f);
        int i3 = g_Names_O10l654B10->FindId("Torso");
        Node_O10l654B10 *n3 = m->FindElement(i3, 0, 0);
        n3->SetRotation(q3);
        m170 += g_dt_O10l654B10;
    } else {
        vf02C();
    }
}
// 6553D0 Spit_StartTurning: Finds or creates the spit, pig or chicken above the fire place and turns it round its axis.
void PigSpit_6553D0_O10l::Spit_StartTurning(ES_O10l654B10 owner)
{
    unsigned k;
    Obj_O10l654B10 *sel;
    int pr;
    Obj_O10l654B10 *list[64];
    Cell_O10l654B10 cell;
    switch (owner.obj()->flags & 0x18000) {
    case 0: k = 0xdd9; break;
    case 0x8000: k = 0xdda; break;
    case 0x10000: k = 0xddb; break;
    }
    unsigned prop = owner.getprop(0x3d);
    if (prop == 0) prop = 5000;
    V3_O10l654B10 a, d, g;
    int n;
    {
        P3_O10l654B10 pa;
        a.Vector3(*owner.obj()->posp(&pa));
    }
    {
        V3_O10l654B10 t, c;
        a.Plus(&t, *c.Vector3(0, -5, 0x3a))->sub(&d, a);
    }
    {
        Quat_O10l654B10 e;
        d.RotatedBy(&g, *owner.obj()->rotp(&e));
    }
    {
        V3_O10l654B10 t;
        P3_O10l654B10 at(*a.Plus(&t, g));
        n = cell.CollectOfTypeNear(list, 0x3f, at, 5, (unsigned short)k, 3);
    }
    if (n < 1) {
        V3_O10l654B10 t;
        P3_O10l654B10 at(*a.Plus(&t, g));
        Quat_O10l654B10 h;
        Raw_O10l654B10 r;
        sel = g_Recs_O10l654B10[Object_CreateByType_437330_3(&r, k, at, *owner.obj()->rotp(&h), 0)->v].id;
        r.Release(r.v);
    }
    if (n == 1) sel = list[0];
    ES_O10l654B10 s;
    s.set((int)sel);
    if (s.live()) {
        V3_O10l654B10 u;
        Proc_O10l654B10 *p = ItemMover_StartRotate(s, *u.Vector3(1, 0, 0), 9, 3.1415927f / (float)prop, 0);
        pr = GetId(p);
        p->SetName("PigOnASpit");
    }
    ProcessTable_Get_5DD870_4(pr);
}
// 655970 UseMortarProcess::Run: Slot 004: when something was chosen, creates an object of type 0x56C beside a reagent, or says that it cannot be ground.
void Mortar_655970_O10l::Run_655970()
{
    Raw_O10l654B10 c; Obj_O10l654B10 *o = g_Recs_O10l654B10[g_Mgr_O10l654B10->c0->f418560p(&c)->v].id; c.Release(c.v); c.v = 0;
    if (o) {
        ES_O10l654B10 s;
        s.set((int)o);
        unsigned short type = o->type;
        P3_O10l654B10 p = o->GetPosition();
        Quat_O10l654B10 q = o->GetRotation();
        switch (type) {
        case 0x890: case 0x891: case 0x892: case 0x893:
        lbl: {
            ES_O10l654B10 n = Object_CreateByType_437330_2(0x56c, p, q, 0);
            n.PlaceNearPoint(p);
            n.obj()->AddFlags(2);
            vf02C();
            return;
        }
        case 0x894: goto lbl; case 0x895: goto lbl; case 0x896: goto lbl; case 0x897: goto lbl;
        default: {
            Txt_O10l654B10 *t = MiscText_Get(0x10e, "You can't grind that.");
            char *msg = t->GetText();
            strcpy(m_e8, msg);
            delete t;
            Subtitle_ShowReplacing(g_Recs_O10l654B10[m_d8.v].id, "Mortar", m_e8, 2, 1);
            vf02C();
            break;
        }
        }
    }
}
