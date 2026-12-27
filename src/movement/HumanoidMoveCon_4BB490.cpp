/* Pk_N4a: fun_004bb490, fun_004bc0a0, fun_004bc410, fun_004bc420, fun_004bcc00, fun_004bcc90, fun_004bccb0, fun_004bcd10, fun_004bcdc0, fun_004bce00, fun_004bcf20, fun_004bd2d0, fun_004bd410, fun_004bee10, fun_004c2880 (N4a_sonnet) */
/* Area_4BB490: fun_004bb490, fun_004bc0a0, fun_004bc410, fun_004bc420, fun_004bcc00, fun_004bcc90, fun_004bccb0, fun_004bcd10, fun_004bcdc0, fun_004bce00, fun_004bcf20 (A4k_sonnet) */
#include "movement/HumanoidMoveCon_4BB490.h"
#include "movement/HumanoidMoveCon_4BB490_2.h"

// ---- 4BB490 ----
// 4BB490 AI_Humanoid::OnAnimEnd: End of an animation: finishes drawing or sheathing, resets the bow model, removes both trails and clears the action state.
void AI_Humanoid_4BB490::OnAnimEnd(int p) {
    unsigned char fl = m_0c->flags;
    int e = m_0c->m_a8;
    if (!(fl & 0x20)) m_14->s65();
    if (v174()) {
        if (e == 4) {
            ElemSlot s;
            s.Release(0);
            s.v = 0;
            WeaponClassRecord_4BB490 wc;
            WeaponClass_GetRecord_4BB490(e, &wc);
            m_0c->GetEquippedItem(wc.equipSlot, &s);
            if (s.v != 0 && g_Recs_4BB490[s.v].id != 0) {
                WeaponRecord_4BB490 r;
                s.touch();
                WeaponTable_CopyRecord_4BB490(g_Recs_4BB490[s.v].id->w0a, &r);
                if (r.weaponClass == 4) {
                    unsigned short m = WeaponTable_GetBowDrawType_5B6460(r.type, 4);
                    m_0c->ReplaceEquipModel(wc.equipSlot, g_Recs16_4BB490[m].w6);
                }
            }
        } else if (e == 0) m_234 = 1;
    } else if (v178()) {
        if (e == 0) m_234 = 0;
    }
    if (m_21c) vf1CC();
    if (m_214) vf1C4();
    if (p == m_34) { m_34 = -1; m_220 = 0; }
}

// ---- 4BC0A0 ----
static void __cdecl tcf0_4bc0a0(void) {}
static void __cdecl tcf1_4bc0a0(void) {}
static void __cdecl tcf2_4bc0a0(void) {}
// 4BC0A0 HumanoidMoveCon::LeaveFootprint: Puts a foot-print object under one foot; its look and lifetime depend on the ground material or the special foot-print modes; it fades out by itself.
void HumanoidMoveCon_4BC0A0::LeaveFootprint(int p1, int p2) {
    if (!(g_guard85136c & 1)) { g_guard85136c |= 1; atexit(tcf0_4bc0a0); }
    if (!(g_guard85136c & 2)) { g_guard85136c |= 2; g_v851350.SV3_4BC0A0::SV3_4BC0A0(-10.0f, 0.0f, 0.6f); atexit(tcf1_4bc0a0); }
    if (!(g_guard85136c & 4)) { g_guard85136c |= 4; g_v851378.SV3_4BC0A0::SV3_4BC0A0(10.0f, 0.0f, 0.6f); atexit(tcf2_4bc0a0); }
    switch (p1) {
    case 5: g_788bec = 0x7d; g_788bf0 = 2000; g_788bf4 = 120; break;
    case 1: g_788bec = 0xaa; g_788bf0 = 2000; g_788bf4 = 120; break;
    case 8: g_788bec = 0xe6; g_788bf0 = 2000; g_788bf4 = 120; break;
    case 7: g_788bec = 0xd2; g_788bf0 = 2000; g_788bf4 = 120; break;
    case 12: w670 = Random_Range_4BC0A0(2, 5); g_788bf0 = 2000; g_788bf4 = 120; break;
    default:
        if (w670 == 0 && b669 == 0) return;
    }
    XObj_4BC0A0 *x = v05C();
    g_851348 = x;
    if (!x) return;
    if (w670 != 0) { g_851370 = 0x15fc; g_788bec = 0xa0; g_788bf0 = 2000; g_788bf4 = 120; }
    else if (b669) { g_851370 = 0x1660; g_788bec = 0x7d; g_788bf0 = 0xfa; g_788bf4 = 0x19; }
    else g_851370 = m66c;
    g_v851360 = *x->get17c();
    if (p2 == 1) g_v851360.m38a0(g_v851350); else g_v851360.m38a0(g_v851378);
    P3_4BC0A0 pt(&g_v851360.x);
    {
    ElemSlot s = Object_CreateByType(g_851370, &pt, g_851348->get188(), 0x1400);
    s.touch();
    Obj_4BC0A0 *o = g_Recs_4BC0A0[s.v].id;
    o->SetScale(V3_4BC0A0(0.7f, 0.7f, 0.7f), 1);
    s.snd(0x20, g_788bec);
    FadeOutItem_Start_4B2A20_2(s, 3, g_788bf0, g_788bf4, 0, 0);
    if (w670 != 0) w670--;
    }
}

// ---- 4BC410 ----
// 4BC410 HumanoidMoveCon::SetSpecialFootprints: Turns the special prints (type 0x1660) on or off; while on, liquid damage comes once a second instead of every 15 ms.
void HumanoidMoveCon_4BC0A0::SetSpecialFootprints(char c) { b669 = c; }

// ---- 4BC420 ----
// 4BC420 HumanoidMoveCon::EnableFootprints: Turns foot prints on or off.
void HumanoidMoveCon_4BC0A0::EnableFootprints(char c) { b668 = c; }

// ---- 4BC6F0 ----
struct Pts_4BC6F0 { V3_4BC6F0 a, b, c, d, e;
  Pts_4BC6F0() : a(0.0f, 280.0f, 0.0f), b(-140.0f, 140.0f, 0.0f), c(140.0f, 140.0f, 0.0f), d(-80.0f, -80.0f, 0.0f), e(80.0f, -80.0f, 0.0f) {} };
Pts_4BC6F0 g_pts_4BC6F0;

// ---- 4BCC00 ----
// 4BCC00 AfterImageManager::AfterImageManager: Constructor: empty list, stores the global pointer.
List_4BCC00::List_4BCC00() { count = 0; head = 0; g_List_4BCC00 = this; }

// ---- 4BCC90 ----
// 4BCC90 AfterImage::~AfterImage: Destructor: releases the handle of the image object.
void Sub_4BCC20::drop() { ((ElemSlot *)this)->Release(v); v = 0; }

// ---- 4BCCB0 ----
// 4BCCB0 AfterImageManager::CreateTrail: Adds a trail with fade speed, end transparency and creation flags; returns its id.
int List_4BCC00::CreateTrail(int a, int b, int c) {
    Node_4BCC20 *n = new Node_4BCC20(a, b, count);
    n->pc = c;
    count++;
    n->next = head;
    head = n;
    return count - 1;
}

// ---- 4BCD10 ----
void operator delete(void *);
// 4BCD10 AfterImageManager::Update: Fades all trails and deletes those without images.
void List_4BCC00::remove_dead() {
    Node_4BCC20 *prev = 0;
    Node_4BCC20 *n = head;
    while (n) {
        Node_4BCC20 *nx = n->next;
        if (n->Update_4BD410()) {
            if (prev == 0) head = nx;
            else prev->next = n->next;
            if (n) {
                Sub_4BCC20 *s = n->subs;
                while (s) {
                    Sub_4BCC20 *sn = s->next;
                    if (s) { s->drop(); delete s; }
                    s = sn;
                }
                delete n;
            }
        } else prev = n;
        n = nx;
    }
}

// ---- 4BCDC0 ----
// 4BCDC0 AfterImageManager::AddImage: Adds an image with type, position, rotation, scale and start transparency to a trail.
void List_4BCC00::AddImage(int id, int a, int b, int c, int d, int e) {
    Node_4BCC20 *n = find(id);
    if (n) n->AddImage(a, (V3_4BC6F0 *)b, (Q16_4BCE00 *)c, (V3_4BC6F0 *)d, e);
}

// ---- 4BCE00 ----
// 4BCE00 AfterImageManager::AddImageOfObject: Adds an image that copies type, place, rotation and scale of an object. No callers.
void List_4BCC00::AddImageOfObject(int id, ElemSlot s, int p3) {
    V3_4BC6F0 a; Q16_4BCE00 b;
    unsigned w;
    s.touch();
    w = 0; w = (unsigned short)g_Recs_4BCE00[s.v].id->w0a;
    s.touch();
    g_Recs_4BCE00[s.v].id->GetPosition(&a);
    s.touch();
    g_Recs_4BCE00[s.v].id->GetRotation(&b);
    s.touch();
    V3_4BC6F0 c(*g_Recs_4BCE00[s.v].id->GetScale());
    Node_4BCC20 *n = find(id);
    if (n) n->AddImage(w, &a, &b, &c, p3);
}

// ---- 4BCF20 ----
// 4BCF20 AfterImageManager::AddImageAtObject: Adds an image with an object's own type at its place; can fill the gap since the last image.
void List_4BCC00::AddImageAtObject(int p1, ElemSlot s, int p3, int p4, int p5) {
    s.touch();
    AddImageOfTypeAtObject(p1, s, g_Recs_4BCE00[s.v].id->w0a, p3, p4, p5);
}

// ---- N4a ----
static inline void assign_4BD2D0(ElemSlot *d, const ElemSlot &o) { d->Release(d->v); d->v = o.v; d->AddReference(d->v); }
// 4BD2D0 AfterImageTrail::AddImage: Creates the image object with a transparency and scale, without shadow or collision, and puts it first in the trail.
void Node_4BCC20::AddImage(unsigned short model, V3_4BC6F0 *pos, Q16_4BCE00 *rot, V3_4BC6F0 *dir, int t) {
    ElemSlot *s = (ElemSlot *)new Sub_4BCC20;
    assign_4BD2D0(s, Object_CreateByType_437330(model, pos, rot, pc | 0x1400));
    s->snd(0x20, t);
    s->touch();
    if (((HObj_4BD2D0 *)g_Recs_4BCE00[s->v].id)->f14 & 0x10) {
        s->touch();
        unsigned &f = ((HObj_4BD2D0 *)g_Recs_4BCE00[s->v].id)->GetAppearance()->f170;
        f |= 0x40000;
    }
    V3_4BC6F0 v(*dir);
    s->touch();
    ((HObj_4BD2D0 *)g_Recs_4BCE00[s->v].id)->SetScale(v, 1);
    ((Sub_4BCC20 *)s)->next = subs;
    subs = (Sub_4BCC20 *)s;
}
extern unsigned g_tick_4BD410;
// 4BD410 AfterImageTrail::Update: Every 64 ms makes the images more transparent and deletes those past the end value; returns true when none is left.
int Node_4BCC20::Update_4BD410() {
    p14 += g_tick_4BD410;
    int n = p14 >> 6;
    p14 -= n << 6;
    if (n > 0) {
        int d = p8 * n;
        Sub_4BCC20 *prev = 0;
        Sub_4BCC20 *s = subs;
        while (s) {
            int v = p4 + 1;
            Sub_4BCC20 *nx = s->next;
            if (s->v != 0 && g_Recs_4BCE00[s->v].id != 0) v = ((ElemSlot *)s)->getprop(0x20);
            v += d;
            if ((unsigned)v > (unsigned)p4) {
                if (prev == 0) subs = 0;
                else prev->next = s->next;
                ((ElemSlot *)s)->Destroy();
                if (s) { s->drop(); delete s; }
            } else {
                ((ElemSlot *)s)->snd(0x20, v);
                prev = s;
            }
            s = nx;
        }
    }
    return subs == 0;
}
// 4BEE10 GameObject::SetLinkNumber: Stores the link number by which triggers and scripts find the object; does nothing for fixed objects.
void Obj_4BEE10::SetLinkNumber(unsigned short v) { if (!(f14 & 1)) w1a = v; }
// 4C2880 ObjectIterator::CollectByLinkNear: Fills an array with the objects near a point that have a link number, on the current map.
int Fill_4C2880::CollectByLinkNear(void **a, int b, int *c, int d, unsigned e) { return CollectByLinkNearInMap(a, b, g_850228_4C2880->mcc, c, d, e); }
