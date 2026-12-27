#include "usecode/Usecode_44FD80.h"
// 44FD80 ItemDrag::FindDropPoint: Steps from the ghost towards the camera until the item fits and returns this point, or the start point.
V3_44EDC0 M_44FD80::FindDropPoint(ElemSlot s, V3_44EDC0 v)
{
    V3_44EDC0 a((V3_44EDC0 *)(g_Mgr_44EDC0->p_bc + 0xc4));
    V3_44EDC0 b(&v);
    V3_44EDC0 c(&(a - b));
    float len = c.GetLength();
    if (len > 0.0f) c.Scale(1.0f / len);
    c.Scale(2.0f);
    V3_44EDC0 d(&b);
    float t = 0.0f;
    s.touch();
    Obj_44EDC0 *o = g_Recs_44EDC0[s.v].id;
    while (!o->TestPosition((int *)&(Point3i_44EDC0() = &d.x))) {
        d.Add(&c);
        t -= -2.0f;
        if (t > len) return v;
        s.touch();
        o = g_Recs_44EDC0[s.v].id;
    }
    return d;
}

#include "usecode/Usecode_4EC5A0.h"
// 4EC5A0 MovingSupport_AttachQueued: Looks for the carriers of all waiting objects and puts the objects on them.
void __fastcall MovingSupport_AttachQueued()
{
    Node_4EC470 *n;
    for (n = g_98F318; n; ) {
        Node_4EC470 *next;
        if (n->s.live()) {
            n->s.AssertValid();
            Obj_4EC5A0 *o = (Obj_4EC5A0 *)g_Recs_4EBE90[n->s.v].p;
            Found_4EC5A0 *f = g_Sys_4EBE90->map->Map_FindByClassAndLinkNear(n->b, n->a, o->GetPosition(), 0x580);
            if (f) {
                ElemSlot_4EBE90 a;
                a.set2((int)f);
                MovingSupport_AddRider(a, ElemSlot_4EBE90(n->s, 0));
            }
        }
        next = n->next;
        n->next = g_98F314;
        g_98F314 = n;
        n = next;
    }
    g_98F318 = 0;
}

#include "usecode/Usecode_556490.h"
// 556490 Debug_ShowCrashMessage: Shows a message box with version, map number and position of the Avatar after a crash.
void __fastcall Debug_ShowCrashMessage() {
    if (g_850220_556490 == 1 && g_850228_556490->fbc) {
        if (g_AD127C_556490->f60 == g_850228_556490->fbc) g_AD127C_556490->f60 = 0;
        delete g_850228_556490->fbc;
        g_850228_556490->fbc = 0;
    }
    V3_556490 v(0, 0, 0);
    int id = -1;
    if (g_850228_556490) {
        Npc_556490 *n = g_850228_556490->Avatar_GetObject();
        v = n->GetPosition();
        if (n->GetNpcRecord()) id = n->GetNpcRecord()->f58;
    }
    if (id != -1)
        sprintf(g_ae7db0_556490, g_s7939f4_556490, id, (int)v.x, (int)v.y, (int)v.z);
    else
        sprintf(g_ae7db0_556490, g_s793a18_556490);
    sprintf(g_ae7cb0_556490, g_s793a30_556490, FUN_004DF170());
    MessageBoxA(0, g_ae7db0_556490, g_ae7cb0_556490, 0x10);
}

#include "usecode/Usecode_5ED670.h"
// 5ED670 SpellManager::TerminateAvatarSpells: Ends every running spell whose caster is the Avatar (object type 0); removes dead nodes.
void M_5ED670::TerminateAvatarSpells()
{ Owner_5EFEB0 *o = (Owner_5EFEB0 *)this;
    ElemRet_5EB4F0 b;
    Node_5EB4F0 *n = o->m_c0.First();
    if (n) {
        do {
            Wnd_5EB4F0 *q = ProcessTable_Get_5DD870(n->m_0c);
            if (q && !(q->flags & 1)) {
                int t = q->get18();
                if (!((t > 0x69 && t <= LAST_SPELL) || t == 0xa9)) q = 0;
            } else q = 0;
            if (q) {
                b = q->GetCaster();
                if (b.live()) {
                    b.AssertValid();
                    if (g_Recs_5EB4F0[b.v].id->type == 0) {
                        q->v05();
                        n = o->m_c0.First();
                    } else
                        n = o->m_c0.Next();
                } else
                    n = o->m_c0.Next();
                b.Release(b.v);
                b.v = 0;
            } else {
                o->m_c0.remove(n);
                delete n;
                n = o->m_c0.First();
            }
        } while (n);
    }
}

#include "usecode/Usecode_631EB0.h"
// 631EB0 Usecode_TriggerPortcullis: Trigger handler of the portcullis: starts the movement up or down.
void M_631EB0::Usecode_TriggerPortcullis()
{ int *p = (int *)this;
    new AnimatePortcullis_631EB0(p);
}

#include "usecode/Usecode_634C60.h"
// 634C60 Usecode_TriggerAttractor: Trigger handler of the attractor: starts the pull or push with the given order.
void M_634C60::Usecode_TriggerAttractor()
{ int *s = (int *)this;
    new ARP_634520(s);
}

#include "usecode/Usecode_652590.h"
// 652590 Watcher_SetLidsClosed: Turns the two lids of a Watcher (HINGE_1, HINGE_2) to the closed position of 49 degrees.
void __fastcall HRec_651A20::sref_HINGE()
{
    void *a = g_ad0f5c_651A20->FindId("HINGE_1");
    void *b = g_ad0f5c_651A20->FindId("HINGE_2");
    if (a && b) {
        HInner_651A20 *in = GetAppearance();
        HFlg_651A20 *x = in->FindElement(a, 0, 0);
        HFlg_651A20 *y = in->FindElement(b, 0, 0);
        if (x && y) {
            Hv3_651A20 v(1, 0, 0);
            Quat_651A20 q1, q2;
            q1.SetAxisAngle(v, 0.8552113771438599f);
            q2.SetAxisAngle(v, 5.427974224090576f);
            x->SetRotation(&q1);
            y->SetRotation(&q2);
        }
    }
}

