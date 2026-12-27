#include "conversation/ConversationAnimationProcess_6159B0.h"
#include "conversation/Conversation_616400.h"
#include "conversation/MiscText.h"
#include "conversation/Conversation_61D020.h"

// 6159B0 GlobalFlags::GlobalFlags: Constructor of the table of the 1024 global story flags: stores itself in the global pointer.
Obj6_6159B0::Obj6_6159B0() { g_Obj6_6159B0 = this; }
// 6159C0 GlobalFlags::Clear: Sets all 1024 flags to 0.
void Obj6_6159B0::Clear() { memset(b, 0, 0x400); }
// 615CE0 TextLine::GetId: Returns the id of the text, which is also the number of the speech record; -1 if none.
int Txt_6159B0::GetId() { return mc; }
// 615D50 TextLine::SetText: Replaces the displayed text by a copy of the given one; unused.
void Txt_6159B0::SetText(const char *s) {
    operator delete(m0);
    m0 = (char *)operator new(strlen(s) + 1);
    strcpy(m0, s);
}
// 615E60 Text_GetUiText: Looks up a text with the prefix "UI : " and clears its speaker; returns the text line; second copy of 61DDE0.
Txt_6159B0 *__fastcall Text_GetUiText(const char *key) {
    char p[6];
    *(int *)p = *(int *)g_UiPfx_6159B0;
    *(short *)(p + 4) = *(short *)(g_UiPfx_6159B0 + 4);
    Txt_6159B0 *o = Text_LookUp(p, key);
    if (o) {
        o->m10.~ElemSlot_6159B0();
        return o;
    }
    return 0;
}
static __inline Txt_6159B0 *fill(Npc_6159B0 *npc, Txt_6159B0 *o, int a, int b) {
    if (npc->GetNumber() == 0xd7 || npc->GetNumber() == 0xee) {
        o->m10.set(npc->GetObject_4F1D90());
        return o;
    }
    o->m10.set(npc->GetObject_4F1D90());
    Npc_6159B0 *rec = &g_Npc_6159B0[npc->GetNumber()];
    if (a != -1 && o->n74 < 8) {
        o->a14[o->n74] = a;
        o->a34[o->n74] = rec;
        o->a54[o->n74] = b;
        o->n74++;
    }
    return o;
}
// 615EB0 Text_GetNpcText: Looks up a line with the prefix "<name of the NPC> : ", sets speaker and gesture; returns the text line.
Txt_6159B0 *__fastcall Text_GetNpcText(Npc_6159B0 *npc, const char *key, int a, int b) {
    char buf[0x24];
    sprintf(buf, g_NpcFmt2_6159B0, npc->name);
    Txt_6159B0 *o = Text_LookUp(buf, key);
    if (o) return fill(npc, o, a, b);
    return 0;
}
// 6162F0 ReplyList::BuildArrays: Fills the arrays of text pointers and text lines for the answer menu from the list.
void __fastcall BuildArrays(List_6159B0 *l) {
    LNode_6159B0 *n = l->First();
    for (int i = 0; i < l->n10; i++) {
        l->a14[i] = *n->m10;
        l->a94[i] = n->m10;
        n = n->next();
        if (!n) return;
    }
}
// 616760 ConversationAnimationProcess::SetGesture: Stores animation, speed and repeat count for a participant; makes an entry if there is none.
void Cap_6159B0::SetGesture(int a, int b, int c, int d) {
    Node_6159B0 *n = find(b);
    if (n) { n->m0 = a; n->m10 = *(float *)&c; n->mc = d; return; }
    n = new Node_6159B0;
    n->m0 = a; n->m4 = b; n->m10 = *(float *)&c; n->mc = d;
    n->m18 = mdc;
    mdc = n;
}
// 616810 ConversationAnimationProcess::QueueGesture: Appends a gesture to the end of the queue of a participant.
void __stdcall QueueGesture(Node_6159B0 *p, int a, int b, int c) {
    Node_6159B0 *n = new Node_6159B0;
    n->m4 = a;
    n->m0 = b;
    n->mc = c;
    Node_6159B0 *q = p;
    while (q->m1c) q = q->m1c;
    q->m1c = n;
}
// 6165B0 ConversationAnimationProcess::OnAnimationEnd: When a gesture of a participant ended, starts its next queued gesture, or an idle talk gesture for the speaker.
void Cap_6159B0::OnAnimationEnd(int a, int b) {
    Node_6159B0 *n = find(b);
    if (n && n->m8 == a) {
        if (n->m0 != -1) {
            if (a == 0x245 || a == 0x13c || a == 0x14a || a == 0x453 || a == 0x454 || a == 0x25e || a == 0x71 || a == 0x74) {
                if (n->mc > 0) n->m14 = Conversation_PickIdleTalkAnim(n->m4);
            }
        } else if (n->m1c) {
            Node_6159B0 *s = n->m1c;
            int x = s->m0, y = s->mc;
            Npc2_6159B0 *np = &g_Npc2_6159B0[n->m4];
            n->m1c = s->m1c;
            operator delete(s);
            StartGestureByCode(np->GetObject_4F1D90(), x, y);
            if (n->mc > 0) {
                if (g_Recs2_6159B0[md8->s.v].o->w == b) n->m14 = Conversation_PickIdleTalkAnim(n->m4);
            }
        } else {
            ObjA_6159B0 *o = g_Recs2_6159B0[md8->s.v].o;
            if (o->w == b) StartGestureByCode(o, -1, 0);
        }
    }
}
// 6164A0 Conversation_OnAnimEvent: Callback 0x12 of the process callback table: passes event 999 (animation ended) to the ConversationAnimationProcess.
void __fastcall Conversation_OnAnimEvent(int a, int op, ElemSlot_6159B0 s, Cap_6159B0 *p, int y) {
    if (op == 999 && p) p->OnAnimationEnd(a, y);
}

// 616400 ConversationGesture::ConversationGesture: Constructor of a gesture entry: animation -1, speed 1.0, empty queue.
Key_D4a *Key_D4a::f616400_D4a()
{
    m0 = -1; m8 = -1; mc = 0; m10 = 1.0f; m14 = -1; m18 = 0; m1c = 0;
    return this;
}
// 616710 ConversationAnimationProcess::StartNextQueued: Takes the next gesture from the queue of a participant and starts it; unused copy of a part of 6165B0.
void Cap_D4a::StartNextQueued(CmdQ_D4a *q)
{
    Cmd_D4a *c = q->head;
    int a = c->m0;
    int b = c->mc;
    NpcRec_D4a *n = &g_Npcs_D4a[q->idx];
    q->head = c->next;
    delete c;
    StartGestureByCode(n->GetObject_4F1D90(), a, b);
}
// 616880 ConversationAnimationProcess::FindGesture: Returns the gesture entry of a participant by its record number or null; unused copy.
It_D4a *Cap_D4a::FindGesture(int k)
{
    for (It_D4a *p = mdc; p; p = p->next) if (p->id == k) return p;
    return 0;
}
// 6168A0 Conversation_IsIdleTalkAnim: Tells if an animation is one of the eight idle talk gestures; unused copy.
int Cap_D4a::Conversation_IsIdleTalkAnim(int k)
{
    if (k == 0x245 || k == 0x13c || k == 0x14a || k == 0x453 || k == 0x454 || k == 0x25e || k == 0x71 || k == 0x74) return 1;
    return 0;
}
// 616DD0 Anim_IsSitting: Tells if an animation id is one of the sitting poses (0x147-0x14F, 0x25D-0x260, 0x44F-0x454); unused copy.
int __fastcall Anim_IsSitting(int k)
{
    switch (k) {
    case 0x147: case 0x148: case 0x149: case 0x14a: case 0x14b: case 0x14c: case 0x14d: case 0x14e: case 0x14f:
    case 0x25d: case 0x25e: case 0x25f: case 0x260:
    case 0x44f: case 0x450: case 0x451: case 0x452: case 0x453: case 0x454:
        return 1;
    }
    return 0;
}
// 616E10 Anim_IsLying: Tells if an animation id is 0x1D0-0x1D2; unused copy, next to the test for sitting.
int __fastcall Anim_IsLying(int k)
{
    switch (k) { case 0x1d0: case 0x1d1: case 0x1d2: return 1; }
    return 0;
}
// 6192E0 ConversationProcess::ClearLines: Deletes all queued lines; inlined copy, unused.
void Cap_D4a::ClearLines()
{
    List_D4a *l = &me8;
    while (l->First()) {
        Node_D4a *n = l->cur();
        l->v14(l->cur());
        delete n;
    }
}
// 619F10 Conversation_ResetPose: Lets an NPC go back to its standing pose unless it sits or lies or is on another map; unused.
void Cap_D4a::Conversation_ResetPose(NpcRec_D4a *n)
{
    Obj_D4a *o = n->GetObject_4F1D90();
    Obj_D4a *t = g_Av_D4a->mcc->m20;
    if (!o || !(o->fl & 0x10) || t != ((Obj_D4a *)n)->m58) return;
    Anim_D4a *a = o->anim();
    if (!a || sit_D4a(a->m11c) || lie_D4a(a->m11c)) return;
    Rq_D4a r;
    r.m0 = a->GetIdleAnimation();
    r.mc = 1;
    a->TransitionToAnimation(&r);
}

// 616C90 Conversation_PickIdleTalkAnim: Returns a random talk animation for an NPC that fits its posture (sitting, lying, special creatures).
int __stdcall Conversation_PickIdleTalkAnim(int i)
{
    NpcRec_616c90 *n = GetObject_4F1D90((NpcRec_616c90*)((char*)g_Npc_616c90 + ((i * 5 << 4) - i) * 4));
    if (n && (n->fl & 0x10)) {
        unsigned short t = n->t;
        if (t == 0xf7) return 0x71;
        if (t == 0xac || g_Recs16_616c90[t].k == 0x3d) return 0x74;
        Npc_4bf800 *m = GetAnimCon(n);
        if (m) {
            int id = m->id;
            if (id == 0x149 || id == 0x14a || id == 0x453 || id == 0x454) {
                unsigned r = Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28(3);
                switch (r) {
                case 0: return 0x14a;
                case 1: return 0x453;
                case 2: return 0x454;
                }
            }
            if (id <= 0x260) {
                if (!(id >= 0x25d || (id >= 0x147 && id <= 0x14f))) goto def;
            } else if (!(id >= 0x44f && id <= 0x454)) goto def;
            return 0x25e;
        def:
            { unsigned r2 = Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28(10);
            return ((r2 < 5 ? 0xffffffff : 0) & 0x109) + 0x13c; }
        }
    }
    return 0x245;
}

// 61D020 Conversation_TurnToPartner: Turns an NPC towards the partner if it is off by more than 0.05 rad, and returns the view angle in degrees.
int __stdcall Conversation_TurnToPartner(int idx, V3_61D020 a, V3_61D020 b)
{
    float ang;
    {
        Hv3_61D020 la(a);
        Hv3_61D020 lb(b);
        Hv3_61D020 out;
        g_Mgr_61D020->mcc->GetShortestVector(&out, &lb, &la);
        ang = (float)atan2(-out.x, out.y);
    }
    Npc_61D020 *n = &g_Npc_61D020[idx];
    if ((n->m48 & 0x100) || (n->mc4 & 0x41) || (idx == 0 && g_Glob_61D020->LeaveSeatOrBed(0))) {
        Quat_61D020 t;
        return (int)(n->GetObject_4F1D90()->GetRotation(&t)->GetYaw() * 57.2957764f);
    }
    int bit = (n->GetObject_4F1D90()->m14 >> 4) & 1;
    if (bit) {
        Mid_61D020 *m = n->GetObject_4F1D90()->GetActorControl();
        float d = m->me8->vd0() - ang;
        float r = Angle_Normalize_4B3AC0_10_4B3AC0_11(d);
        if (r > 0.05f || r < -0.05f)
            TurnToAngle_Start(idx, ang, 0, 0, 0);
    }
    return 0xb4 - (int)(ang * -57.2957764f);
}

/* Family of 0x660520 (130 B): 192 members byte-matched from one template
 * (famgen.py; template f2.cpp). Shared declarations first. */
void *operator new(unsigned int);
struct ElemSlot {
    int v;
    ElemSlot(const ElemSlot &);
    void Release(int);
    ~ElemSlot() { Release(v); v = 0; }
};

class C660520 {
public:
    char body[0x318];
    C660520(ElemSlot a, ElemSlot b, int x, int z);
};
C660520::C660520(ElemSlot, ElemSlot, int, int) {}
struct Maker660520 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateDupreGhost();
};
// 660520 Conversation_CreateDupreGhost: Creates the conversation process of DupreGhost when its NPC is used.
void Maker660520::Conversation_CreateDupreGhost()
{
    new C660520(a, b, x, z);
}

class C663780 {
public:
    char body[0x318];
    C663780(ElemSlot a, ElemSlot b, int x, int z);
};
C663780::C663780(ElemSlot, ElemSlot, int, int) {}
struct Maker663780 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateYastar();
};
// 663780 Conversation_CreateYastar: Creates the conversation process of Yastar when its NPC is used.
void Maker663780::Conversation_CreateYastar()
{
    new C663780(a, b, x, z);
}

class C664130 {
public:
    char body[0x318];
    C664130(ElemSlot a, ElemSlot b, int x, int z);
};
C664130::C664130(ElemSlot, ElemSlot, int, int) {}
struct Maker664130 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateZhah();
};
// 664130 Conversation_CreateZhah: Creates the conversation process of Zhah when its NPC is used.
void Maker664130::Conversation_CreateZhah()
{
    new C664130(a, b, x, z);
}

class C6644C0 {
public:
    char body[0x318];
    C6644C0(ElemSlot a, ElemSlot b, int x, int z);
};
C6644C0::C6644C0(ElemSlot, ElemSlot, int, int) {}
struct Maker6644C0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateWislem();
};
// 6644C0 Conversation_CreateWislem: Creates the conversation process of Wislem when its NPC is used.
void Maker6644C0::Conversation_CreateWislem()
{
    new C6644C0(a, b, x, z);
}

class C6654E0 {
public:
    char body[0x318];
    C6654E0(ElemSlot a, ElemSlot b, int x, int z);
};
C6654E0::C6654E0(ElemSlot, ElemSlot, int, int) {}
struct Maker6654E0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateVoresh();
};
// 6654E0 Conversation_CreateVoresh: Creates the conversation process of Voresh when its NPC is used.
void Maker6654E0::Conversation_CreateVoresh()
{
    new C6654E0(a, b, x, z);
}

class C666140 {
public:
    char body[0x318];
    C666140(ElemSlot a, ElemSlot b, int x, int z);
};
C666140::C666140(ElemSlot, ElemSlot, int, int) {}
struct Maker666140 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateValkadesh();
};
// 666140 Conversation_CreateValkadesh: Creates the conversation process of Valkadesh when its NPC is used.
void Maker666140::Conversation_CreateValkadesh()
{
    new C666140(a, b, x, z);
}

class C666FC0 {
public:
    char body[0x318];
    C666FC0(ElemSlot a, ElemSlot b, int x, int z);
};
C666FC0::C666FC0(ElemSlot, ElemSlot, int, int) {}
struct Maker666FC0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateNameless();
};
// 666FC0 Conversation_CreateNameless: Creates the conversation process of Nameless when its NPC is used.
void Maker666FC0::Conversation_CreateNameless()
{
    new C666FC0(a, b, x, z);
}

class C6679C0 {
public:
    char body[0x318];
    C6679C0(ElemSlot a, ElemSlot b, int x, int z);
};
C6679C0::C6679C0(ElemSlot, ElemSlot, int, int) {}
struct Maker6679C0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateGrond();
};
// 6679C0 Conversation_CreateGrond: Creates the conversation process of Grond when its NPC is used.
void Maker6679C0::Conversation_CreateGrond()
{
    new C6679C0(a, b, x, z);
}

class C668440 {
public:
    char body[0x318];
    C668440(ElemSlot a, ElemSlot b, int x, int z);
};
C668440::C668440(ElemSlot, ElemSlot, int, int) {}
struct Maker668440 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateGenericGargoyleGuard();
};
// 668440 Conversation_CreateGenericGargoyleGuard: Creates the conversation process of GenericGargoyleGuard when its NPC is used.
void Maker668440::Conversation_CreateGenericGargoyleGuard()
{
    new C668440(a, b, x, z);
}

class C6688E0 {
public:
    char body[0x318];
    C6688E0(ElemSlot a, ElemSlot b, int x, int z);
};
C6688E0::C6688E0(ElemSlot, ElemSlot, int, int) {}
struct Maker6688E0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateGenericGargoyle();
};
// 6688E0 Conversation_CreateGenericGargoyle: Creates the conversation process of GenericGargoyle when its NPC is used.
void Maker6688E0::Conversation_CreateGenericGargoyle()
{
    new C6688E0(a, b, x, z);
}

class C668C30 {
public:
    char body[0x318];
    C668C30(ElemSlot a, ElemSlot b, int x, int z);
};
C668C30::C668C30(ElemSlot, ElemSlot, int, int) {}
struct Maker668C30 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateExferlem();
};
// 668C30 Conversation_CreateExferlem: Creates the conversation process of Exferlem when its NPC is used.
void Maker668C30::Conversation_CreateExferlem()
{
    new C668C30(a, b, x, z);
}

class C669850 {
public:
    char body[0x318];
    C669850(ElemSlot a, ElemSlot b, int x, int z);
};
C669850::C669850(ElemSlot, ElemSlot, int, int) {}
struct Maker669850 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateTalornia();
};
// 669850 Conversation_CreateTalornia: Creates the conversation process of Talornia when its NPC is used.
void Maker669850::Conversation_CreateTalornia()
{
    new C669850(a, b, x, z);
}

class C66A450 {
public:
    char body[0x318];
    C66A450(ElemSlot a, ElemSlot b, int x, int z);
};
C66A450::C66A450(ElemSlot, ElemSlot, int, int) {}
struct Maker66A450 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateSaphera();
};
// 66A450 Conversation_CreateSaphera: Creates the conversation process of Saphera when its NPC is used.
void Maker66A450::Conversation_CreateSaphera()
{
    new C66A450(a, b, x, z);
}

class C66B980 {
public:
    char body[0x318];
    C66B980(ElemSlot a, ElemSlot b, int x, int z);
};
C66B980::C66B980(ElemSlot, ElemSlot, int, int) {}
struct Maker66B980 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateDartane();
};
// 66B980 Conversation_CreateDartane: Creates the conversation process of Dartane when its NPC is used.
void Maker66B980::Conversation_CreateDartane()
{
    new C66B980(a, b, x, z);
}

class C66BF30 {
public:
    char body[0x318];
    C66BF30(ElemSlot a, ElemSlot b, int x, int z);
};
C66BF30::C66BF30(ElemSlot, ElemSlot, int, int) {}
struct Maker66BF30 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateBane();
};
// 66BF30 Conversation_CreateBane: Creates the conversation process of Bane when its NPC is used.
void Maker66BF30::Conversation_CreateBane()
{
    new C66BF30(a, b, x, z);
}

class C66CAF0 {
public:
    char body[0x318];
    C66CAF0(ElemSlot a, ElemSlot b, int x, int z);
};
C66CAF0::C66CAF0(ElemSlot, ElemSlot, int, int) {}
struct Maker66CAF0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateAdreanna();
};
// 66CAF0 Conversation_CreateAdreanna: Creates the conversation process of Adreanna when its NPC is used.
void Maker66CAF0::Conversation_CreateAdreanna()
{
    new C66CAF0(a, b, x, z);
}

class C66E290 {
public:
    char body[0x318];
    C66E290(ElemSlot a, ElemSlot b, int x, int z);
};
C66E290::C66E290(ElemSlot, ElemSlot, int, int) {}
struct Maker66E290 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateWorldTravelerGenericMale();
};
// 66E290 Conversation_CreateWorldTravelerGenericMale: Creates the conversation process of WorldTravelerGenericMale when its NPC is used.
void Maker66E290::Conversation_CreateWorldTravelerGenericMale()
{
    new C66E290(a, b, x, z);
}

class C66E870 {
public:
    char body[0x318];
    C66E870(ElemSlot a, ElemSlot b, int x, int z);
};
C66E870::C66E870(ElemSlot, ElemSlot, int, int) {}
struct Maker66E870 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateWorldTravelerGenericFemale();
};
// 66E870 Conversation_CreateWorldTravelerGenericFemale: Creates the conversation process of WorldTravelerGenericFemale when its NPC is used.
void Maker66E870::Conversation_CreateWorldTravelerGenericFemale()
{
    new C66E870(a, b, x, z);
}

class C66F860 {
public:
    char body[0x318];
    C66F860(ElemSlot a, ElemSlot b, int x, int z);
};
C66F860::C66F860(ElemSlot, ElemSlot, int, int) {}
struct Maker66F860 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateUmberto();
};
// 66F860 Conversation_CreateUmberto: Creates the conversation process of Umberto when its NPC is used.
void Maker66F860::Conversation_CreateUmberto()
{
    new C66F860(a, b, x, z);
}

class C672EB0 {
public:
    char body[0x318];
    C672EB0(ElemSlot a, ElemSlot b, int x, int z);
};
C672EB0::C672EB0(ElemSlot, ElemSlot, int, int) {}
struct Maker672EB0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateShamino();
};
// 672EB0 Conversation_CreateShamino: Creates the conversation process of Shamino when its NPC is used.
void Maker672EB0::Conversation_CreateShamino()
{
    new C672EB0(a, b, x, z);
}

class C674A90 {
public:
    char body[0x318];
    C674A90(ElemSlot a, ElemSlot b, int x, int z);
};
C674A90::C674A90(ElemSlot, ElemSlot, int, int) {}
struct Maker674A90 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateRestlessSpirit();
};
// 674A90 Conversation_CreateRestlessSpirit: Creates the conversation process of RestlessSpirit when its NPC is used.
void Maker674A90::Conversation_CreateRestlessSpirit()
{
    new C674A90(a, b, x, z);
}

class C675240 {
public:
    char body[0x318];
    C675240(ElemSlot a, ElemSlot b, int x, int z);
};
C675240::C675240(ElemSlot, ElemSlot, int, int) {}
struct Maker675240 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateRavenCourt();
};
// 675240 Conversation_CreateRavenCourt: Creates the conversation process of RavenCourt when its NPC is used.
void Maker675240::Conversation_CreateRavenCourt()
{
    new C675240(a, b, x, z);
}

class C675630 {
public:
    char body[0x318];
    C675630(ElemSlot a, ElemSlot b, int x, int z);
};
C675630::C675630(ElemSlot, ElemSlot, int, int) {}
struct Maker675630 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateRavenDress();
};
// 675630 Conversation_CreateRavenDress: Creates the conversation process of RavenDress when its NPC is used.
void Maker675630::Conversation_CreateRavenDress()
{
    new C675630(a, b, x, z);
}

class C675EA0 {
public:
    char body[0x318];
    C675EA0(ElemSlot a, ElemSlot b, int x, int z);
};
C675EA0::C675EA0(ElemSlot, ElemSlot, int, int) {}
struct Maker675EA0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateRaven();
};
// 675EA0 Conversation_CreateRaven: Creates the conversation process of Raven when its NPC is used.
void Maker675EA0::Conversation_CreateRaven()
{
    new C675EA0(a, b, x, z);
}

class C67D9C0 {
public:
    char body[0x318];
    C67D9C0(ElemSlot a, ElemSlot b, int x, int z);
};
C67D9C0::C67D9C0(ElemSlot, ElemSlot, int, int) {}
struct Maker67D9C0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateRand();
};
// 67D9C0 Conversation_CreateRand: Creates the conversation process of Rand when its NPC is used.
void Maker67D9C0::Conversation_CreateRand()
{
    new C67D9C0(a, b, x, z);
}

class C67DF10 {
public:
    char body[0x318];
    C67DF10(ElemSlot a, ElemSlot b, int x, int z);
};
C67DF10::C67DF10(ElemSlot, ElemSlot, int, int) {}
struct Maker67DF10 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateMathis();
};
// 67DF10 Conversation_CreateMathis: Creates the conversation process of Mathis when its NPC is used.
void Maker67DF10::Conversation_CreateMathis()
{
    new C67DF10(a, b, x, z);
}

class C67F5D0 {
public:
    char body[0x318];
    C67F5D0(ElemSlot a, ElemSlot b, int x, int z);
};
C67F5D0::C67F5D0(ElemSlot, ElemSlot, int, int) {}
struct Maker67F5D0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateMaria();
};
// 67F5D0 Conversation_CreateMaria: Creates the conversation process of Maria when its NPC is used.
void Maker67F5D0::Conversation_CreateMaria()
{
    new C67F5D0(a, b, x, z);
}

class C6801B0 {
public:
    char body[0x318];
    C6801B0(ElemSlot a, ElemSlot b, int x, int z);
};
C6801B0::C6801B0(ElemSlot, ElemSlot, int, int) {}
struct Maker6801B0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateMarek();
};
// 6801B0 Conversation_CreateMarek: Creates the conversation process of Marek when its NPC is used.
void Maker6801B0::Conversation_CreateMarek()
{
    new C6801B0(a, b, x, z);
}

class C681470 {
public:
    char body[0x318];
    C681470(ElemSlot a, ElemSlot b, int x, int z);
};
C681470::C681470(ElemSlot, ElemSlot, int, int) {}
struct Maker681470 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateLyssa();
};
// 681470 Conversation_CreateLyssa: Creates the conversation process of Lyssa when its NPC is used.
void Maker681470::Conversation_CreateLyssa()
{
    new C681470(a, b, x, z);
}

class C682F10 {
public:
    char body[0x318];
    C682F10(ElemSlot a, ElemSlot b, int x, int z);
};
C682F10::C682F10(ElemSlot, ElemSlot, int, int) {}
struct Maker682F10 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateKhelereth();
};
// 682F10 Conversation_CreateKhelereth: Creates the conversation process of Khelereth when its NPC is used.
void Maker682F10::Conversation_CreateKhelereth()
{
    new C682F10(a, b, x, z);
}

class C683460 {
public:
    char body[0x318];
    C683460(ElemSlot a, ElemSlot b, int x, int z);
};
C683460::C683460(ElemSlot, ElemSlot, int, int) {}
struct Maker683460 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateJuliaGhost();
};
// 683460 Conversation_CreateJuliaGhost: Creates the conversation process of JuliaGhost when its NPC is used.
void Maker683460::Conversation_CreateJuliaGhost()
{
    new C683460(a, b, x, z);
}

class C683780 {
public:
    char body[0x318];
    C683780(ElemSlot a, ElemSlot b, int x, int z);
};
C683780::C683780(ElemSlot, ElemSlot, int, int) {}
struct Maker683780 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateJulia();
};
// 683780 Conversation_CreateJulia: Creates the conversation process of Julia when its NPC is used.
void Maker683780::Conversation_CreateJulia()
{
    new C683780(a, b, x, z);
}

class C6866D0 {
public:
    char body[0x318];
    C6866D0(ElemSlot a, ElemSlot b, int x, int z);
};
C6866D0::C6866D0(ElemSlot, ElemSlot, int, int) {}
struct Maker6866D0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateGroldek();
};
// 6866D0 Conversation_CreateGroldek: Creates the conversation process of Groldek when its NPC is used.
void Maker6866D0::Conversation_CreateGroldek()
{
    new C6866D0(a, b, x, z);
}

class C686C40 {
public:
    char body[0x318];
    C686C40(ElemSlot a, ElemSlot b, int x, int z);
};
C686C40::C686C40(ElemSlot, ElemSlot, int, int) {}
struct Maker686C40 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateGuardian();
};
// 686C40 Conversation_CreateGuardian: Creates the conversation process of Guardian when its NPC is used.
void Maker686C40::Conversation_CreateGuardian()
{
    new C686C40(a, b, x, z);
}

class C6876D0 {
public:
    char body[0x318];
    C6876D0(ElemSlot a, ElemSlot b, int x, int z);
};
C6876D0::C6876D0(ElemSlot, ElemSlot, int, int) {}
struct Maker6876D0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateGeoffreyGhost();
};
// 6876D0 Conversation_CreateGeoffreyGhost: Creates the conversation process of GeoffreyGhost when its NPC is used.
void Maker6876D0::Conversation_CreateGeoffreyGhost()
{
    new C6876D0(a, b, x, z);
}

class C687BC0 {
public:
    char body[0x318];
    C687BC0(ElemSlot a, ElemSlot b, int x, int z);
};
C687BC0::C687BC0(ElemSlot, ElemSlot, int, int) {}
struct Maker687BC0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateGeoffrey();
};
// 687BC0 Conversation_CreateGeoffrey: Creates the conversation process of Geoffrey when its NPC is used.
void Maker687BC0::Conversation_CreateGeoffrey()
{
    new C687BC0(a, b, x, z);
}

class C689FA0 {
public:
    char body[0x318];
    C689FA0(ElemSlot a, ElemSlot b, int x, int z);
};
C689FA0::C689FA0(ElemSlot, ElemSlot, int, int) {}
struct Maker689FA0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateGenericWyrmguard();
};
// 689FA0 Conversation_CreateGenericWyrmguard: Creates the conversation process of GenericWyrmguard when its NPC is used.
void Maker689FA0::Conversation_CreateGenericWyrmguard()
{
    new C689FA0(a, b, x, z);
}

class C68A330 {
public:
    char body[0x318];
    C68A330(ElemSlot a, ElemSlot b, int x, int z);
};
C68A330::C68A330(ElemSlot, ElemSlot, int, int) {}
struct Maker68A330 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateGenericWrongPrisoner();
};
// 68A330 Conversation_CreateGenericWrongPrisoner: Creates the conversation process of GenericWrongPrisoner when its NPC is used.
void Maker68A330::Conversation_CreateGenericWrongPrisoner()
{
    new C68A330(a, b, x, z);
}

class C68A5B0 {
public:
    char body[0x318];
    C68A5B0(ElemSlot a, ElemSlot b, int x, int z);
};
C68A5B0::C68A5B0(ElemSlot, ElemSlot, int, int) {}
struct Maker68A5B0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateGenericWrongGuard();
};
// 68A5B0 Conversation_CreateGenericWrongGuard: Creates the conversation process of GenericWrongGuard when its NPC is used.
void Maker68A5B0::Conversation_CreateGenericWrongGuard()
{
    new C68A5B0(a, b, x, z);
}

class C68AAC0 {
public:
    char body[0x318];
    C68AAC0(ElemSlot a, ElemSlot b, int x, int z);
};
C68AAC0::C68AAC0(ElemSlot, ElemSlot, int, int) {}
struct Maker68AAC0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateGenericPeasantMale();
};
// 68AAC0 Conversation_CreateGenericPeasantMale: Creates the conversation process of GenericPeasantMale when its NPC is used.
void Maker68AAC0::Conversation_CreateGenericPeasantMale()
{
    new C68AAC0(a, b, x, z);
}

class C68B010 {
public:
    char body[0x318];
    C68B010(ElemSlot a, ElemSlot b, int x, int z);
};
C68B010::C68B010(ElemSlot, ElemSlot, int, int) {}
struct Maker68B010 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateGenericPeasantFemale();
};
// 68B010 Conversation_CreateGenericPeasantFemale: Creates the conversation process of GenericPeasantFemale when its NPC is used.
void Maker68B010::Conversation_CreateGenericPeasantFemale()
{
    new C68B010(a, b, x, z);
}

class C68B650 {
public:
    char body[0x318];
    C68B650(ElemSlot a, ElemSlot b, int x, int z);
};
C68B650::C68B650(ElemSlot, ElemSlot, int, int) {}
struct Maker68B650 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateGenericMiner();
};
// 68B650 Conversation_CreateGenericMiner: Creates the conversation process of GenericMiner when its NPC is used.
void Maker68B650::Conversation_CreateGenericMiner()
{
    new C68B650(a, b, x, z);
}

class C68BE10 {
public:
    char body[0x318];
    C68BE10(ElemSlot a, ElemSlot b, int x, int z);
};
C68BE10::C68BE10(ElemSlot, ElemSlot, int, int) {}
struct Maker68BE10 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateGenericGhost1();
};
// 68BE10 Conversation_CreateGenericGhost1: Creates the conversation process of GenericGhost1 when its NPC is used.
void Maker68BE10::Conversation_CreateGenericGhost1()
{
    new C68BE10(a, b, x, z);
}

class C68C090 {
public:
    char body[0x318];
    C68C090(ElemSlot a, ElemSlot b, int x, int z);
};
C68C090::C68C090(ElemSlot, ElemSlot, int, int) {}
struct Maker68C090 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateGenericGuard();
};
// 68C090 Conversation_CreateGenericGuard: Creates the conversation process of GenericGuard when its NPC is used.
void Maker68C090::Conversation_CreateGenericGuard()
{
    new C68C090(a, b, x, z);
}

class C68C6A0 {
public:
    char body[0x318];
    C68C6A0(ElemSlot a, ElemSlot b, int x, int z);
};
C68C6A0::C68C6A0(ElemSlot, ElemSlot, int, int) {}
struct Maker68C6A0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateGenericCultMember();
};
// 68C6A0 Conversation_CreateGenericCultMember: Creates the conversation process of GenericCultMember when its NPC is used.
void Maker68C6A0::Conversation_CreateGenericCultMember()
{
    new C68C6A0(a, b, x, z);
}

class C68CA30 {
public:
    char body[0x318];
    C68CA30(ElemSlot a, ElemSlot b, int x, int z);
};
C68CA30::C68CA30(ElemSlot, ElemSlot, int, int) {}
struct Maker68CA30 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateGenericChildMale();
};
// 68CA30 Conversation_CreateGenericChildMale: Creates the conversation process of GenericChildMale when its NPC is used.
void Maker68CA30::Conversation_CreateGenericChildMale()
{
    new C68CA30(a, b, x, z);
}

class C68D630 {
public:
    char body[0x318];
    C68D630(ElemSlot a, ElemSlot b, int x, int z);
};
C68D630::C68D630(ElemSlot, ElemSlot, int, int) {}
struct Maker68D630 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateGendry();
};
// 68D630 Conversation_CreateGendry: Creates the conversation process of Gendry when its NPC is used.
void Maker68D630::Conversation_CreateGendry()
{
    new C68D630(a, b, x, z);
}

class C68D8B0 {
public:
    char body[0x318];
    C68D8B0(ElemSlot a, ElemSlot b, int x, int z);
};
C68D8B0::C68D8B0(ElemSlot, ElemSlot, int, int) {}
struct Maker68D8B0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateEve();
};
// 68D8B0 Conversation_CreateEve: Creates the conversation process of Eve when its NPC is used.
void Maker68D8B0::Conversation_CreateEve()
{
    new C68D8B0(a, b, x, z);
}

class C68DC10 {
public:
    char body[0x318];
    C68DC10(ElemSlot a, ElemSlot b, int x, int z);
};
C68DC10::C68DC10(ElemSlot, ElemSlot, int, int) {}
struct Maker68DC10 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateElizabeth();
};
// 68DC10 Conversation_CreateElizabeth: Creates the conversation process of Elizabeth when its NPC is used.
void Maker68DC10::Conversation_CreateElizabeth()
{
    new C68DC10(a, b, x, z);
}

class C68EDA0 {
public:
    char body[0x318];
    C68EDA0(ElemSlot a, ElemSlot b, int x, int z);
};
C68EDA0::C68EDA0(ElemSlot, ElemSlot, int, int) {}
struct Maker68EDA0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateColando();
};
// 68EDA0 Conversation_CreateColando: Creates the conversation process of Colando when its NPC is used.
void Maker68EDA0::Conversation_CreateColando()
{
    new C68EDA0(a, b, x, z);
}

class C68F370 {
public:
    char body[0x318];
    C68F370(ElemSlot a, ElemSlot b, int x, int z);
};
C68F370::C68F370(ElemSlot, ElemSlot, int, int) {}
struct Maker68F370 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateCleo();
};
// 68F370 Conversation_CreateCleo: Creates the conversation process of Cleo when its NPC is used.
void Maker68F370::Conversation_CreateCleo()
{
    new C68F370(a, b, x, z);
}

class C6900A0 {
public:
    char body[0x318];
    C6900A0(ElemSlot a, ElemSlot b, int x, int z);
};
C6900A0::C6900A0(ElemSlot, ElemSlot, int, int) {}
struct Maker6900A0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateCiara();
};
// 6900A0 Conversation_CreateCiara: Creates the conversation process of Ciara when its NPC is used.
void Maker6900A0::Conversation_CreateCiara()
{
    new C6900A0(a, b, x, z);
}

class C6924F0 {
public:
    char body[0x318];
    C6924F0(ElemSlot a, ElemSlot b, int x, int z);
};
C6924F0::C6924F0(ElemSlot, ElemSlot, int, int) {}
struct Maker6924F0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateBrock();
};
// 6924F0 Conversation_CreateBrock: Creates the conversation process of Brock when its NPC is used.
void Maker6924F0::Conversation_CreateBrock()
{
    new C6924F0(a, b, x, z);
}

class C692E20 {
public:
    char body[0x318];
    C692E20(ElemSlot a, ElemSlot b, int x, int z);
};
C692E20::C692E20(ElemSlot, ElemSlot, int, int) {}
struct Maker692E20 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateBlackthorn();
};
// 692E20 Conversation_CreateBlackthorn: Creates the conversation process of Blackthorn when its NPC is used.
void Maker692E20::Conversation_CreateBlackthorn()
{
    new C692E20(a, b, x, z);
}

class C6939C0 {
public:
    char body[0x318];
    C6939C0(ElemSlot a, ElemSlot b, int x, int z);
};
C6939C0::C6939C0(ElemSlot, ElemSlot, int, int) {}
struct Maker6939C0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateBakura();
};
// 6939C0 Conversation_CreateBakura: Creates the conversation process of Bakura when its NPC is used.
void Maker6939C0::Conversation_CreateBakura()
{
    new C6939C0(a, b, x, z);
}

class C694E60 {
public:
    char body[0x318];
    C694E60(ElemSlot a, ElemSlot b, int x, int z);
};
C694E60::C694E60(ElemSlot, ElemSlot, int, int) {}
struct Maker694E60 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateAnaaj();
};
// 694E60 Conversation_CreateAnaaj: Creates the conversation process of Anaaj when its NPC is used.
void Maker694E60::Conversation_CreateAnaaj()
{
    new C694E60(a, b, x, z);
}

class C695C10 {
public:
    char body[0x318];
    C695C10(ElemSlot a, ElemSlot b, int x, int z);
};
C695C10::C695C10(ElemSlot, ElemSlot, int, int) {}
struct Maker695C10 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateAiluj();
};
// 695C10 Conversation_CreateAiluj: Creates the conversation process of Ailuj when its NPC is used.
void Maker695C10::Conversation_CreateAiluj()
{
    new C695C10(a, b, x, z);
}

class C696AC0 {
public:
    char body[0x318];
    C696AC0(ElemSlot a, ElemSlot b, int x, int z);
};
C696AC0::C696AC0(ElemSlot, ElemSlot, int, int) {}
struct Maker696AC0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateAgmar();
};
// 696AC0 Conversation_CreateAgmar: Creates the conversation process of Agmar when its NPC is used.
void Maker696AC0::Conversation_CreateAgmar()
{
    new C696AC0(a, b, x, z);
}

class C697900 {
public:
    char body[0x318];
    C697900(ElemSlot a, ElemSlot b, int x, int z);
};
C697900::C697900(ElemSlot, ElemSlot, int, int) {}
struct Maker697900 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateYewGenericMale();
};
// 697900 Conversation_CreateYewGenericMale: Creates the conversation process of YewGenericMale when its NPC is used.
void Maker697900::Conversation_CreateYewGenericMale()
{
    new C697900(a, b, x, z);
}

class C697C40 {
public:
    char body[0x318];
    C697C40(ElemSlot a, ElemSlot b, int x, int z);
};
C697C40::C697C40(ElemSlot, ElemSlot, int, int) {}
struct Maker697C40 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateYewGenericFemale();
};
// 697C40 Conversation_CreateYewGenericFemale: Creates the conversation process of YewGenericFemale when its NPC is used.
void Maker697C40::Conversation_CreateYewGenericFemale()
{
    new C697C40(a, b, x, z);
}

class C697F80 {
public:
    char body[0x318];
    C697F80(ElemSlot a, ElemSlot b, int x, int z);
};
C697F80::C697F80(ElemSlot, ElemSlot, int, int) {}
struct Maker697F80 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateVassgralem();
};
// 697F80 Conversation_CreateVassgralem: Creates the conversation process of Vassgralem when its NPC is used.
void Maker697F80::Conversation_CreateVassgralem()
{
    new C697F80(a, b, x, z);
}

class C699750 {
public:
    char body[0x318];
    C699750(ElemSlot a, ElemSlot b, int x, int z);
};
C699750::C699750(ElemSlot, ElemSlot, int, int) {}
struct Maker699750 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateTeresa();
};
// 699750 Conversation_CreateTeresa: Creates the conversation process of Teresa when its NPC is used.
void Maker699750::Conversation_CreateTeresa()
{
    new C699750(a, b, x, z);
}

class C699A70 {
public:
    char body[0x318];
    C699A70(ElemSlot a, ElemSlot b, int x, int z);
};
C699A70::C699A70(ElemSlot, ElemSlot, int, int) {}
struct Maker699A70 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateSven();
};
// 699A70 Conversation_CreateSven: Creates the conversation process of Sven when its NPC is used.
void Maker699A70::Conversation_CreateSven()
{
    new C699A70(a, b, x, z);
}

class C69B0F0 {
public:
    char body[0x318];
    C69B0F0(ElemSlot a, ElemSlot b, int x, int z);
};
C69B0F0::C69B0F0(ElemSlot, ElemSlot, int, int) {}
struct Maker69B0F0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateRaliegh();
};
// 69B0F0 Conversation_CreateRaliegh: Creates the conversation process of Raliegh when its NPC is used.
void Maker69B0F0::Conversation_CreateRaliegh()
{
    new C69B0F0(a, b, x, z);
}

class C69C3B0 {
public:
    char body[0x318];
    C69C3B0(ElemSlot a, ElemSlot b, int x, int z);
};
C69C3B0::C69C3B0(ElemSlot, ElemSlot, int, int) {}
struct Maker69C3B0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateLucy();
};
// 69C3B0 Conversation_CreateLucy: Creates the conversation process of Lucy when its NPC is used.
void Maker69C3B0::Conversation_CreateLucy()
{
    new C69C3B0(a, b, x, z);
}

class C69D9F0 {
public:
    char body[0x318];
    C69D9F0(ElemSlot a, ElemSlot b, int x, int z);
};
C69D9F0::C69D9F0(ElemSlot, ElemSlot, int, int) {}
struct Maker69D9F0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateJeanPaul();
};
// 69D9F0 Conversation_CreateJeanPaul: Creates the conversation process of JeanPaul when its NPC is used.
void Maker69D9F0::Conversation_CreateJeanPaul()
{
    new C69D9F0(a, b, x, z);
}

class C69FA80 {
public:
    char body[0x318];
    C69FA80(ElemSlot a, ElemSlot b, int x, int z);
};
C69FA80::C69FA80(ElemSlot, ElemSlot, int, int) {}
struct Maker69FA80 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateGrey();
};
// 69FA80 Conversation_CreateGrey: Creates the conversation process of Grey when its NPC is used.
void Maker69FA80::Conversation_CreateGrey()
{
    new C69FA80(a, b, x, z);
}

class C6A0A50 {
public:
    char body[0x318];
    C6A0A50(ElemSlot a, ElemSlot b, int x, int z);
};
C6A0A50::C6A0A50(ElemSlot, ElemSlot, int, int) {}
struct Maker6A0A50 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateEustus();
};
// 6A0A50 Conversation_CreateEustus: Creates the conversation process of Eustus when its NPC is used.
void Maker6A0A50::Conversation_CreateEustus()
{
    new C6A0A50(a, b, x, z);
}

class C6A28A0 {
public:
    char body[0x318];
    C6A28A0(ElemSlot a, ElemSlot b, int x, int z);
};
C6A28A0::C6A28A0(ElemSlot, ElemSlot, int, int) {}
struct Maker6A28A0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateDesbet();
};
// 6A28A0 Conversation_CreateDesbet: Creates the conversation process of Desbet when its NPC is used.
void Maker6A28A0::Conversation_CreateDesbet()
{
    new C6A28A0(a, b, x, z);
}

class C6A3310 {
public:
    char body[0x318];
    C6A3310(ElemSlot a, ElemSlot b, int x, int z);
};
C6A3310::C6A3310(ElemSlot, ElemSlot, int, int) {}
struct Maker6A3310 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateSirRobin();
};
// 6A3310 Conversation_CreateSirRobin: Creates the conversation process of SirRobin when its NPC is used.
void Maker6A3310::Conversation_CreateSirRobin()
{
    new C6A3310(a, b, x, z);
}

class C6A4710 {
public:
    char body[0x318];
    C6A4710(ElemSlot a, ElemSlot b, int x, int z);
};
C6A4710::C6A4710(ElemSlot, ElemSlot, int, int) {}
struct Maker6A4710 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateSirReynaldGhost();
};
// 6A4710 Conversation_CreateSirReynaldGhost: Creates the conversation process of SirReynaldGhost when its NPC is used.
void Maker6A4710::Conversation_CreateSirReynaldGhost()
{
    new C6A4710(a, b, x, z);
}

class C6A4990 {
public:
    char body[0x318];
    C6A4990(ElemSlot a, ElemSlot b, int x, int z);
};
C6A4990::C6A4990(ElemSlot, ElemSlot, int, int) {}
struct Maker6A4990 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateSirReynald();
};
// 6A4990 Conversation_CreateSirReynald: Creates the conversation process of SirReynald when its NPC is used.
void Maker6A4990::Conversation_CreateSirReynald()
{
    new C6A4990(a, b, x, z);
}

class C6A4D20 {
public:
    char body[0x318];
    C6A4D20(ElemSlot a, ElemSlot b, int x, int z);
};
C6A4D20::C6A4D20(ElemSlot, ElemSlot, int, int) {}
struct Maker6A4D20 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateSirEris();
};
// 6A4D20 Conversation_CreateSirEris: Creates the conversation process of SirEris when its NPC is used.
void Maker6A4D20::Conversation_CreateSirEris()
{
    new C6A4D20(a, b, x, z);
}

class C6A5960 {
public:
    char body[0x318];
    C6A5960(ElemSlot a, ElemSlot b, int x, int z);
};
C6A5960::C6A5960(ElemSlot, ElemSlot, int, int) {}
struct Maker6A5960 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateSirArtos();
};
// 6A5960 Conversation_CreateSirArtos: Creates the conversation process of SirArtos when its NPC is used.
void Maker6A5960::Conversation_CreateSirArtos()
{
    new C6A5960(a, b, x, z);
}

class C6A7410 {
public:
    char body[0x318];
    C6A7410(ElemSlot a, ElemSlot b, int x, int z);
};
C6A7410::C6A7410(ElemSlot, ElemSlot, int, int) {}
struct Maker6A7410 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateSgtLambert();
};
// 6A7410 Conversation_CreateSgtLambert: Creates the conversation process of SgtLambert when its NPC is used.
void Maker6A7410::Conversation_CreateSgtLambert()
{
    new C6A7410(a, b, x, z);
}

class C6A8B50 {
public:
    char body[0x318];
    C6A8B50(ElemSlot a, ElemSlot b, int x, int z);
};
C6A8B50::C6A8B50(ElemSlot, ElemSlot, int, int) {}
struct Maker6A8B50 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateOldJak();
};
// 6A8B50 Conversation_CreateOldJak: Creates the conversation process of OldJak when its NPC is used.
void Maker6A8B50::Conversation_CreateOldJak()
{
    new C6A8B50(a, b, x, z);
}

class C6A9560 {
public:
    char body[0x318];
    C6A9560(ElemSlot a, ElemSlot b, int x, int z);
};
C6A9560::C6A9560(ElemSlot, ElemSlot, int, int) {}
struct Maker6A9560 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateMeranthon();
};
// 6A9560 Conversation_CreateMeranthon: Creates the conversation process of Meranthon when its NPC is used.
void Maker6A9560::Conversation_CreateMeranthon()
{
    new C6A9560(a, b, x, z);
}

class C6AA360 {
public:
    char body[0x318];
    C6AA360(ElemSlot a, ElemSlot b, int x, int z);
};
C6AA360::C6AA360(ElemSlot, ElemSlot, int, int) {}
struct Maker6AA360 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateLiselle();
};
// 6AA360 Conversation_CreateLiselle: Creates the conversation process of Liselle when its NPC is used.
void Maker6AA360::Conversation_CreateLiselle()
{
    new C6AA360(a, b, x, z);
}

class C6AACD0 {
public:
    char body[0x318];
    C6AACD0(ElemSlot a, ElemSlot b, int x, int z);
};
C6AACD0::C6AACD0(ElemSlot, ElemSlot, int, int) {}
struct Maker6AACD0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateGenericDemonTriumvirate();
};
// 6AACD0 Conversation_CreateGenericDemonTriumvirate: Creates the conversation process of GenericDemonTriumvirate when its NPC is used.
void Maker6AACD0::Conversation_CreateGenericDemonTriumvirate()
{
    new C6AACD0(a, b, x, z);
}

class C6AAFC0 {
public:
    char body[0x318];
    C6AAFC0(ElemSlot a, ElemSlot b, int x, int z);
};
C6AAFC0::C6AAFC0(ElemSlot, ElemSlot, int, int) {}
struct Maker6AAFC0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateDemonTriumvirate();
};
// 6AAFC0 Conversation_CreateDemonTriumvirate: Creates the conversation process of DemonTriumvirate when its NPC is used.
void Maker6AAFC0::Conversation_CreateDemonTriumvirate()
{
    new C6AAFC0(a, b, x, z);
}

class C6AB670 {
public:
    char body[0x318];
    C6AB670(ElemSlot a, ElemSlot b, int x, int z);
};
C6AB670::C6AB670(ElemSlot, ElemSlot, int, int) {}
struct Maker6AB670 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateVirgil();
};
// 6AB670 Conversation_CreateVirgil: Creates the conversation process of Virgil when its NPC is used.
void Maker6AB670::Conversation_CreateVirgil()
{
    new C6AB670(a, b, x, z);
}

class C6ABC70 {
public:
    char body[0x318];
    C6ABC70(ElemSlot a, ElemSlot b, int x, int z);
};
C6ABC70::C6ABC70(ElemSlot, ElemSlot, int, int) {}
struct Maker6ABC70 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateVidos();
};
// 6ABC70 Conversation_CreateVidos: Creates the conversation process of Vidos when its NPC is used.
void Maker6ABC70::Conversation_CreateVidos()
{
    new C6ABC70(a, b, x, z);
}

class C6ACC60 {
public:
    char body[0x318];
    C6ACC60(ElemSlot a, ElemSlot b, int x, int z);
};
C6ACC60::C6ACC60(ElemSlot, ElemSlot, int, int) {}
struct Maker6ACC60 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateTrinsicGenericFemale();
};
// 6ACC60 Conversation_CreateTrinsicGenericFemale: Creates the conversation process of TrinsicGenericFemale when its NPC is used.
void Maker6ACC60::Conversation_CreateTrinsicGenericFemale()
{
    new C6ACC60(a, b, x, z);
}

class C6AD0C0 {
public:
    char body[0x318];
    C6AD0C0(ElemSlot a, ElemSlot b, int x, int z);
};
C6AD0C0::C6AD0C0(ElemSlot, ElemSlot, int, int) {}
struct Maker6AD0C0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateSynnovea();
};
// 6AD0C0 Conversation_CreateSynnovea: Creates the conversation process of Synnovea when its NPC is used.
void Maker6AD0C0::Conversation_CreateSynnovea()
{
    new C6AD0C0(a, b, x, z);
}

class C6AF880 {
public:
    char body[0x318];
    C6AF880(ElemSlot a, ElemSlot b, int x, int z);
};
C6AF880::C6AF880(ElemSlot, ElemSlot, int, int) {}
struct Maker6AF880 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateSalvador();
};
// 6AF880 Conversation_CreateSalvador: Creates the conversation process of Salvador when its NPC is used.
void Maker6AF880::Conversation_CreateSalvador()
{
    new C6AF880(a, b, x, z);
}

class C6AFBA0 {
public:
    char body[0x318];
    C6AFBA0(ElemSlot a, ElemSlot b, int x, int z);
};
C6AFBA0::C6AFBA0(ElemSlot, ElemSlot, int, int) {}
struct Maker6AFBA0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateRupert();
};
// 6AFBA0 Conversation_CreateRupert: Creates the conversation process of Rupert when its NPC is used.
void Maker6AFBA0::Conversation_CreateRupert()
{
    new C6AFBA0(a, b, x, z);
}

class C6B0F60 {
public:
    char body[0x318];
    C6B0F60(ElemSlot a, ElemSlot b, int x, int z);
};
C6B0F60::C6B0F60(ElemSlot, ElemSlot, int, int) {}
struct Maker6B0F60 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateRaphael();
};
// 6B0F60 Conversation_CreateRaphael: Creates the conversation process of Raphael when its NPC is used.
void Maker6B0F60::Conversation_CreateRaphael()
{
    new C6B0F60(a, b, x, z);
}

class C6B1C20 {
public:
    char body[0x318];
    C6B1C20(ElemSlot a, ElemSlot b, int x, int z);
};
C6B1C20::C6B1C20(ElemSlot, ElemSlot, int, int) {}
struct Maker6B1C20 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateMyrea();
};
// 6B1C20 Conversation_CreateMyrea: Creates the conversation process of Myrea when its NPC is used.
void Maker6B1C20::Conversation_CreateMyrea()
{
    new C6B1C20(a, b, x, z);
}

class C6B2C10 {
public:
    char body[0x318];
    C6B2C10(ElemSlot a, ElemSlot b, int x, int z);
};
C6B2C10::C6B2C10(ElemSlot, ElemSlot, int, int) {}
struct Maker6B2C10 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateLucero();
};
// 6B2C10 Conversation_CreateLucero: Creates the conversation process of Lucero when its NPC is used.
void Maker6B2C10::Conversation_CreateLucero()
{
    new C6B2C10(a, b, x, z);
}

class C6B41D0 {
public:
    char body[0x318];
    C6B41D0(ElemSlot a, ElemSlot b, int x, int z);
};
C6B41D0::C6B41D0(ElemSlot, ElemSlot, int, int) {}
struct Maker6B41D0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateLorence();
};
// 6B41D0 Conversation_CreateLorence: Creates the conversation process of Lorence when its NPC is used.
void Maker6B41D0::Conversation_CreateLorence()
{
    new C6B41D0(a, b, x, z);
}

class C6B4F30 {
public:
    char body[0x318];
    C6B4F30(ElemSlot a, ElemSlot b, int x, int z);
};
C6B4F30::C6B4F30(ElemSlot, ElemSlot, int, int) {}
struct Maker6B4F30 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateLindonia();
};
// 6B4F30 Conversation_CreateLindonia: Creates the conversation process of Lindonia when its NPC is used.
void Maker6B4F30::Conversation_CreateLindonia()
{
    new C6B4F30(a, b, x, z);
}

class C6B5A40 {
public:
    char body[0x318];
    C6B5A40(ElemSlot a, ElemSlot b, int x, int z);
};
C6B5A40::C6B5A40(ElemSlot, ElemSlot, int, int) {}
struct Maker6B5A40 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateLandis();
};
// 6B5A40 Conversation_CreateLandis: Creates the conversation process of Landis when its NPC is used.
void Maker6B5A40::Conversation_CreateLandis()
{
    new C6B5A40(a, b, x, z);
}

class C6B5D50 {
public:
    char body[0x318];
    C6B5D50(ElemSlot a, ElemSlot b, int x, int z);
};
C6B5D50::C6B5D50(ElemSlot, ElemSlot, int, int) {}
struct Maker6B5D50 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateEmile();
};
// 6B5D50 Conversation_CreateEmile: Creates the conversation process of Emile when its NPC is used.
void Maker6B5D50::Conversation_CreateEmile()
{
    new C6B5D50(a, b, x, z);
}

class C6B6B90 {
public:
    char body[0x318];
    C6B6B90(ElemSlot a, ElemSlot b, int x, int z);
};
C6B6B90::C6B6B90(ElemSlot, ElemSlot, int, int) {}
struct Maker6B6B90 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateAmande();
};
// 6B6B90 Conversation_CreateAmande: Creates the conversation process of Amande when its NPC is used.
void Maker6B6B90::Conversation_CreateAmande()
{
    new C6B6B90(a, b, x, z);
}

class C6B6ED0 {
public:
    char body[0x318];
    C6B6ED0(ElemSlot a, ElemSlot b, int x, int z);
};
C6B6ED0::C6B6ED0(ElemSlot, ElemSlot, int, int) {}
struct Maker6B6ED0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateWilma();
};
// 6B6ED0 Conversation_CreateWilma: Creates the conversation process of Wilma when its NPC is used.
void Maker6B6ED0::Conversation_CreateWilma()
{
    new C6B6ED0(a, b, x, z);
}

class C6B7610 {
public:
    char body[0x318];
    C6B7610(ElemSlot a, ElemSlot b, int x, int z);
};
C6B7610::C6B7610(ElemSlot, ElemSlot, int, int) {}
struct Maker6B7610 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateUgh();
};
// 6B7610 Conversation_CreateUgh: Creates the conversation process of Ugh when its NPC is used.
void Maker6B7610::Conversation_CreateUgh()
{
    new C6B7610(a, b, x, z);
}

class C6B7DD0 {
public:
    char body[0x318];
    C6B7DD0(ElemSlot a, ElemSlot b, int x, int z);
};
C6B7DD0::C6B7DD0(ElemSlot, ElemSlot, int, int) {}
struct Maker6B7DD0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateTristan();
};
// 6B7DD0 Conversation_CreateTristan: Creates the conversation process of Tristan when its NPC is used.
void Maker6B7DD0::Conversation_CreateTristan()
{
    new C6B7DD0(a, b, x, z);
}

class C6B83D0 {
public:
    char body[0x318];
    C6B83D0(ElemSlot a, ElemSlot b, int x, int z);
};
C6B83D0::C6B83D0(ElemSlot, ElemSlot, int, int) {}
struct Maker6B83D0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreatePegLegJoe();
};
// 6B83D0 Conversation_CreatePegLegJoe: Creates the conversation process of PegLegJoe when its NPC is used.
void Maker6B83D0::Conversation_CreatePegLegJoe()
{
    new C6B83D0(a, b, x, z);
}

class C6B9760 {
public:
    char body[0x318];
    C6B9760(ElemSlot a, ElemSlot b, int x, int z);
};
C6B9760::C6B9760(ElemSlot, ElemSlot, int, int) {}
struct Maker6B9760 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateHayley();
};
// 6B9760 Conversation_CreateHayley: Creates the conversation process of Hayley when its NPC is used.
void Maker6B9760::Conversation_CreateHayley()
{
    new C6B9760(a, b, x, z);
}

class C6BA6E0 {
public:
    char body[0x318];
    C6BA6E0(ElemSlot a, ElemSlot b, int x, int z);
};
C6BA6E0::C6BA6E0(ElemSlot, ElemSlot, int, int) {}
struct Maker6BA6E0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateGoblinBoss();
};
// 6BA6E0 Conversation_CreateGoblinBoss: Creates the conversation process of GoblinBoss when its NPC is used.
void Maker6BA6E0::Conversation_CreateGoblinBoss()
{
    new C6BA6E0(a, b, x, z);
}

class C6BAB30 {
public:
    char body[0x318];
    C6BAB30(ElemSlot a, ElemSlot b, int x, int z);
};
C6BAB30::C6BAB30(ElemSlot, ElemSlot, int, int) {}
struct Maker6BAB30 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateBella();
};
// 6BAB30 Conversation_CreateBella: Creates the conversation process of Bella when its NPC is used.
void Maker6BAB30::Conversation_CreateBella()
{
    new C6BAB30(a, b, x, z);
}

class C6BB130 {
public:
    char body[0x318];
    C6BB130(ElemSlot a, ElemSlot b, int x, int z);
};
C6BB130::C6BB130(ElemSlot, ElemSlot, int, int) {}
struct Maker6BB130 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateBarny();
};
// 6BB130 Conversation_CreateBarny: Creates the conversation process of Barny when its NPC is used.
void Maker6BB130::Conversation_CreateBarny()
{
    new C6BB130(a, b, x, z);
}

class C6BB6A0 {
public:
    char body[0x318];
    C6BB6A0(ElemSlot a, ElemSlot b, int x, int z);
};
C6BB6A0::C6BB6A0(ElemSlot, ElemSlot, int, int) {}
struct Maker6BB6A0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateAshling();
};
// 6BB6A0 Conversation_CreateAshling: Creates the conversation process of Ashling when its NPC is used.
void Maker6BB6A0::Conversation_CreateAshling()
{
    new C6BB6A0(a, b, x, z);
}

class C6BC140 {
public:
    char body[0x318];
    C6BC140(ElemSlot a, ElemSlot b, int x, int z);
};
C6BC140::C6BC140(ElemSlot, ElemSlot, int, int) {}
struct Maker6BC140 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateTydus();
};
// 6BC140 Conversation_CreateTydus: Creates the conversation process of Tydus when its NPC is used.
void Maker6BC140::Conversation_CreateTydus()
{
    new C6BC140(a, b, x, z);
}

class C6BDA60 {
public:
    char body[0x318];
    C6BDA60(ElemSlot a, ElemSlot b, int x, int z);
};
C6BDA60::C6BDA60(ElemSlot, ElemSlot, int, int) {}
struct Maker6BDA60 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateTommy();
};
// 6BDA60 Conversation_CreateTommy: Creates the conversation process of Tommy when its NPC is used.
void Maker6BDA60::Conversation_CreateTommy()
{
    new C6BDA60(a, b, x, z);
}

class C6BEC40 {
public:
    char body[0x318];
    C6BEC40(ElemSlot a, ElemSlot b, int x, int z);
};
C6BEC40::C6BEC40(ElemSlot, ElemSlot, int, int) {}
struct Maker6BEC40 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateRichter();
};
// 6BEC40 Conversation_CreateRichter: Creates the conversation process of Richter when its NPC is used.
void Maker6BEC40::Conversation_CreateRichter()
{
    new C6BEC40(a, b, x, z);
}

class C6BEEC0 {
public:
    char body[0x318];
    C6BEEC0(ElemSlot a, ElemSlot b, int x, int z);
};
C6BEEC0::C6BEEC0(ElemSlot, ElemSlot, int, int) {}
struct Maker6BEEC0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateRandolas();
};
// 6BEEC0 Conversation_CreateRandolas: Creates the conversation process of Randolas when its NPC is used.
void Maker6BEEC0::Conversation_CreateRandolas()
{
    new C6BEEC0(a, b, x, z);
}

class C6BF8D0 {
public:
    char body[0x318];
    C6BF8D0(ElemSlot a, ElemSlot b, int x, int z);
};
C6BF8D0::C6BF8D0(ElemSlot, ElemSlot, int, int) {}
struct Maker6BF8D0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreatePhillipa();
};
// 6BF8D0 Conversation_CreatePhillipa: Creates the conversation process of Phillipa when its NPC is used.
void Maker6BF8D0::Conversation_CreatePhillipa()
{
    new C6BF8D0(a, b, x, z);
}

class C6BFDF0 {
public:
    char body[0x318];
    C6BFDF0(ElemSlot a, ElemSlot b, int x, int z);
};
C6BFDF0::C6BFDF0(ElemSlot, ElemSlot, int, int) {}
struct Maker6BFDF0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateOracle();
};
// 6BFDF0 Conversation_CreateOracle: Creates the conversation process of Oracle when its NPC is used.
void Maker6BFDF0::Conversation_CreateOracle()
{
    new C6BFDF0(a, b, x, z);
}

class C6C0B30 {
public:
    char body[0x318];
    C6C0B30(ElemSlot a, ElemSlot b, int x, int z);
};
C6C0B30::C6C0B30(ElemSlot, ElemSlot, int, int) {}
struct Maker6C0B30 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateMarna();
};
// 6C0B30 Conversation_CreateMarna: Creates the conversation process of Marna when its NPC is used.
void Maker6C0B30::Conversation_CreateMarna()
{
    new C6C0B30(a, b, x, z);
}

class C6C1210 {
public:
    char body[0x318];
    C6C1210(ElemSlot a, ElemSlot b, int x, int z);
};
C6C1210::C6C1210(ElemSlot, ElemSlot, int, int) {}
struct Maker6C1210 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateMarkus();
};
// 6C1210 Conversation_CreateMarkus: Creates the conversation process of Markus when its NPC is used.
void Maker6C1210::Conversation_CreateMarkus()
{
    new C6C1210(a, b, x, z);
}

class C6C1BA0 {
public:
    char body[0x318];
    C6C1BA0(ElemSlot a, ElemSlot b, int x, int z);
};
C6C1BA0::C6C1BA0(ElemSlot, ElemSlot, int, int) {}
struct Maker6C1BA0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateMariahGhost();
};
// 6C1BA0 Conversation_CreateMariahGhost: Creates the conversation process of MariahGhost when its NPC is used.
void Maker6C1BA0::Conversation_CreateMariahGhost()
{
    new C6C1BA0(a, b, x, z);
}

class C6C2080 {
public:
    char body[0x318];
    C6C2080(ElemSlot a, ElemSlot b, int x, int z);
};
C6C2080::C6C2080(ElemSlot, ElemSlot, int, int) {}
struct Maker6C2080 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateMariah();
};
// 6C2080 Conversation_CreateMariah: Creates the conversation process of Mariah when its NPC is used.
void Maker6C2080::Conversation_CreateMariah()
{
    new C6C2080(a, b, x, z);
}

class C6C3380 {
public:
    char body[0x318];
    C6C3380(ElemSlot a, ElemSlot b, int x, int z);
};
C6C3380::C6C3380(ElemSlot, ElemSlot, int, int) {}
struct Maker6C3380 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateLeeland();
};
// 6C3380 Conversation_CreateLeeland: Creates the conversation process of Leeland when its NPC is used.
void Maker6C3380::Conversation_CreateLeeland()
{
    new C6C3380(a, b, x, z);
}

class C6C43B0 {
public:
    char body[0x318];
    C6C43B0(ElemSlot a, ElemSlot b, int x, int z);
};
C6C43B0::C6C43B0(ElemSlot, ElemSlot, int, int) {}
struct Maker6C43B0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateKyra();
};
// 6C43B0 Conversation_CreateKyra: Creates the conversation process of Kyra when its NPC is used.
void Maker6C43B0::Conversation_CreateKyra()
{
    new C6C43B0(a, b, x, z);
}

class C6C4740 {
public:
    char body[0x318];
    C6C4740(ElemSlot a, ElemSlot b, int x, int z);
};
C6C4740::C6C4740(ElemSlot, ElemSlot, int, int) {}
struct Maker6C4740 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateJoshua();
};
// 6C4740 Conversation_CreateJoshua: Creates the conversation process of Joshua when its NPC is used.
void Maker6C4740::Conversation_CreateJoshua()
{
    new C6C4740(a, b, x, z);
}

class C6C4E50 {
public:
    char body[0x318];
    C6C4E50(ElemSlot a, ElemSlot b, int x, int z);
};
C6C4E50::C6C4E50(ElemSlot, ElemSlot, int, int) {}
struct Maker6C4E50 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateJanus();
};
// 6C4E50 Conversation_CreateJanus: Creates the conversation process of Janus when its NPC is used.
void Maker6C4E50::Conversation_CreateJanus()
{
    new C6C4E50(a, b, x, z);
}

class C6C5D90 {
public:
    char body[0x318];
    C6C5D90(ElemSlot a, ElemSlot b, int x, int z);
};
C6C5D90::C6C5D90(ElemSlot, ElemSlot, int, int) {}
struct Maker6C5D90 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateDuncan();
};
// 6C5D90 Conversation_CreateDuncan: Creates the conversation process of Duncan when its NPC is used.
void Maker6C5D90::Conversation_CreateDuncan()
{
    new C6C5D90(a, b, x, z);
}

class C6C7370 {
public:
    char body[0x318];
    C6C7370(ElemSlot a, ElemSlot b, int x, int z);
};
C6C7370::C6C7370(ElemSlot, ElemSlot, int, int) {}
struct Maker6C7370 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateByron();
};
// 6C7370 Conversation_CreateByron: Creates the conversation process of Byron when its NPC is used.
void Maker6C7370::Conversation_CreateByron()
{
    new C6C7370(a, b, x, z);
}

class C6C76E0 {
public:
    char body[0x318];
    C6C76E0(ElemSlot a, ElemSlot b, int x, int z);
};
C6C76E0::C6C76E0(ElemSlot, ElemSlot, int, int) {}
struct Maker6C76E0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateBatista();
};
// 6C76E0 Conversation_CreateBatista: Creates the conversation process of Batista when its NPC is used.
void Maker6C76E0::Conversation_CreateBatista()
{
    new C6C76E0(a, b, x, z);
}

class C6C9F10 {
public:
    char body[0x318];
    C6C9F10(ElemSlot a, ElemSlot b, int x, int z);
};
C6C9F10::C6C9F10(ElemSlot, ElemSlot, int, int) {}
struct Maker6C9F10 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateVaclav();
};
// 6C9F10 Conversation_CreateVaclav: Creates the conversation process of Vaclav when its NPC is used.
void Maker6C9F10::Conversation_CreateVaclav()
{
    new C6C9F10(a, b, x, z);
}

class C6CBDA0 {
public:
    char body[0x318];
    C6CBDA0(ElemSlot a, ElemSlot b, int x, int z);
};
C6CBDA0::C6CBDA0(ElemSlot, ElemSlot, int, int) {}
struct Maker6CBDA0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateRaxos();
};
// 6CBDA0 Conversation_CreateRaxos: Creates the conversation process of Raxos when its NPC is used.
void Maker6CBDA0::Conversation_CreateRaxos()
{
    new C6CBDA0(a, b, x, z);
}

class C6CCE10 {
public:
    char body[0x318];
    C6CCE10(ElemSlot a, ElemSlot b, int x, int z);
};
C6CCE10::C6CCE10(ElemSlot, ElemSlot, int, int) {}
struct Maker6CCE10 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateMorganna();
};
// 6CCE10 Conversation_CreateMorganna: Creates the conversation process of Morganna when its NPC is used.
void Maker6CCE10::Conversation_CreateMorganna()
{
    new C6CCE10(a, b, x, z);
}

class C6CD8A0 {
public:
    char body[0x318];
    C6CD8A0(ElemSlot a, ElemSlot b, int x, int z);
};
C6CD8A0::C6CD8A0(ElemSlot, ElemSlot, int, int) {}
struct Maker6CD8A0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateMinocGenericGypsyMale();
};
// 6CD8A0 Conversation_CreateMinocGenericGypsyMale: Creates the conversation process of MinocGenericGypsyMale when its NPC is used.
void Maker6CD8A0::Conversation_CreateMinocGenericGypsyMale()
{
    new C6CD8A0(a, b, x, z);
}

class C6CDC40 {
public:
    char body[0x318];
    C6CDC40(ElemSlot a, ElemSlot b, int x, int z);
};
C6CDC40::C6CDC40(ElemSlot, ElemSlot, int, int) {}
struct Maker6CDC40 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateMinocGenericGypsyFemale();
};
// 6CDC40 Conversation_CreateMinocGenericGypsyFemale: Creates the conversation process of MinocGenericGypsyFemale when its NPC is used.
void Maker6CDC40::Conversation_CreateMinocGenericGypsyFemale()
{
    new C6CDC40(a, b, x, z);
}

class C6CDFE0 {
public:
    char body[0x318];
    C6CDFE0(ElemSlot a, ElemSlot b, int x, int z);
};
C6CDFE0::C6CDFE0(ElemSlot, ElemSlot, int, int) {}
struct Maker6CDFE0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateLaszlo();
};
// 6CDFE0 Conversation_CreateLaszlo: Creates the conversation process of Laszlo when its NPC is used.
void Maker6CDFE0::Conversation_CreateLaszlo()
{
    new C6CDFE0(a, b, x, z);
}

class C6CF7B0 {
public:
    char body[0x318];
    C6CF7B0(ElemSlot a, ElemSlot b, int x, int z);
};
C6CF7B0::C6CF7B0(ElemSlot, ElemSlot, int, int) {}
struct Maker6CF7B0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateIrina();
};
// 6CF7B0 Conversation_CreateIrina: Creates the conversation process of Irina when its NPC is used.
void Maker6CF7B0::Conversation_CreateIrina()
{
    new C6CF7B0(a, b, x, z);
}

class C6D1CD0 {
public:
    char body[0x318];
    C6D1CD0(ElemSlot a, ElemSlot b, int x, int z);
};
C6D1CD0::C6D1CD0(ElemSlot, ElemSlot, int, int) {}
struct Maker6D1CD0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateGenericMinocGuard();
};
// 6D1CD0 Conversation_CreateGenericMinocGuard: Creates the conversation process of GenericMinocGuard when its NPC is used.
void Maker6D1CD0::Conversation_CreateGenericMinocGuard()
{
    new C6D1CD0(a, b, x, z);
}

class C6D4AB0 {
public:
    char body[0x318];
    C6D4AB0(ElemSlot a, ElemSlot b, int x, int z);
};
C6D4AB0::C6D4AB0(ElemSlot, ElemSlot, int, int) {}
struct Maker6D4AB0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateAlgar();
};
// 6D4AB0 Conversation_CreateAlgar: Creates the conversation process of Algar when its NPC is used.
void Maker6D4AB0::Conversation_CreateAlgar()
{
    new C6D4AB0(a, b, x, z);
}

class C6D5B90 {
public:
    char body[0x318];
    C6D5B90(ElemSlot a, ElemSlot b, int x, int z);
};
C6D5B90::C6D5B90(ElemSlot, ElemSlot, int, int) {}
struct Maker6D5B90 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateAlara();
};
// 6D5B90 Conversation_CreateAlara: Creates the conversation process of Alara when its NPC is used.
void Maker6D5B90::Conversation_CreateAlara()
{
    new C6D5B90(a, b, x, z);
}

class C6D67C0 {
public:
    char body[0x318];
    C6D67C0(ElemSlot a, ElemSlot b, int x, int z);
};
C6D67C0::C6D67C0(ElemSlot, ElemSlot, int, int) {}
struct Maker6D67C0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateWarrick();
};
// 6D67C0 Conversation_CreateWarrick: Creates the conversation process of Warrick when its NPC is used.
void Maker6D67C0::Conversation_CreateWarrick()
{
    new C6D67C0(a, b, x, z);
}

class C6D8F10 {
public:
    char body[0x318];
    C6D8F10(ElemSlot a, ElemSlot b, int x, int z);
};
C6D8F10::C6D8F10(ElemSlot, ElemSlot, int, int) {}
struct Maker6D8F10 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreatePhineus();
};
// 6D8F10 Conversation_CreatePhineus: Creates the conversation process of Phineus when its NPC is used.
void Maker6D8F10::Conversation_CreatePhineus()
{
    new C6D8F10(a, b, x, z);
}

class C6DA890 {
public:
    char body[0x318];
    C6DA890(ElemSlot a, ElemSlot b, int x, int z);
};
C6DA890::C6DA890(ElemSlot, ElemSlot, int, int) {}
struct Maker6DA890 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateOmar();
};
// 6DA890 Conversation_CreateOmar: Creates the conversation process of Omar when its NPC is used.
void Maker6DA890::Conversation_CreateOmar()
{
    new C6DA890(a, b, x, z);
}

class C6DB2B0 {
public:
    char body[0x318];
    C6DB2B0(ElemSlot a, ElemSlot b, int x, int z);
};
C6DB2B0::C6DB2B0(ElemSlot, ElemSlot, int, int) {}
struct Maker6DB2B0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateMontego();
};
// 6DB2B0 Conversation_CreateMontego: Creates the conversation process of Montego when its NPC is used.
void Maker6DB2B0::Conversation_CreateMontego()
{
    new C6DB2B0(a, b, x, z);
}

class C6DBE10 {
public:
    char body[0x318];
    C6DBE10(ElemSlot a, ElemSlot b, int x, int z);
};
C6DBE10::C6DBE10(ElemSlot, ElemSlot, int, int) {}
struct Maker6DBE10 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateLinus();
};
// 6DBE10 Conversation_CreateLinus: Creates the conversation process of Linus when its NPC is used.
void Maker6DBE10::Conversation_CreateLinus()
{
    new C6DBE10(a, b, x, z);
}

class C6DC240 {
public:
    char body[0x318];
    C6DC240(ElemSlot a, ElemSlot b, int x, int z);
};
C6DC240::C6DC240(ElemSlot, ElemSlot, int, int) {}
struct Maker6DC240 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateKeagan();
};
// 6DC240 Conversation_CreateKeagan: Creates the conversation process of Keagan when its NPC is used.
void Maker6DC240::Conversation_CreateKeagan()
{
    new C6DC240(a, b, x, z);
}

class C6DDDA0 {
public:
    char body[0x318];
    C6DDDA0(ElemSlot a, ElemSlot b, int x, int z);
};
C6DDDA0::C6DDDA0(ElemSlot, ElemSlot, int, int) {}
struct Maker6DDDA0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateKatie();
};
// 6DDDA0 Conversation_CreateKatie: Creates the conversation process of Katie when its NPC is used.
void Maker6DDDA0::Conversation_CreateKatie()
{
    new C6DDDA0(a, b, x, z);
}

class C6DE9E0 {
public:
    char body[0x318];
    C6DE9E0(ElemSlot a, ElemSlot b, int x, int z);
};
C6DE9E0::C6DE9E0(ElemSlot, ElemSlot, int, int) {}
struct Maker6DE9E0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateJonah();
};
// 6DE9E0 Conversation_CreateJonah: Creates the conversation process of Jonah when its NPC is used.
void Maker6DE9E0::Conversation_CreateJonah()
{
    new C6DE9E0(a, b, x, z);
}

class C6DF420 {
public:
    char body[0x318];
    C6DF420(ElemSlot a, ElemSlot b, int x, int z);
};
C6DF420::C6DF420(ElemSlot, ElemSlot, int, int) {}
struct Maker6DF420 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateJade();
};
// 6DF420 Conversation_CreateJade: Creates the conversation process of Jade when its NPC is used.
void Maker6DF420::Conversation_CreateJade()
{
    new C6DF420(a, b, x, z);
}

class C6DFA40 {
public:
    char body[0x318];
    C6DFA40(ElemSlot a, ElemSlot b, int x, int z);
};
C6DFA40::C6DFA40(ElemSlot, ElemSlot, int, int) {}
struct Maker6DFA40 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateHerzog();
};
// 6DFA40 Conversation_CreateHerzog: Creates the conversation process of Herzog when its NPC is used.
void Maker6DFA40::Conversation_CreateHerzog()
{
    new C6DFA40(a, b, x, z);
}

class C6E0440 {
public:
    char body[0x318];
    C6E0440(ElemSlot a, ElemSlot b, int x, int z);
};
C6E0440::C6E0440(ElemSlot, ElemSlot, int, int) {}
struct Maker6E0440 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateGabe();
};
// 6E0440 Conversation_CreateGabe: Creates the conversation process of Gabe when its NPC is used.
void Maker6E0440::Conversation_CreateGabe()
{
    new C6E0440(a, b, x, z);
}

class C6E0730 {
public:
    char body[0x318];
    C6E0730(ElemSlot a, ElemSlot b, int x, int z);
};
C6E0730::C6E0730(ElemSlot, ElemSlot, int, int) {}
struct Maker6E0730 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateFitz();
};
// 6E0730 Conversation_CreateFitz: Creates the conversation process of Fitz when its NPC is used.
void Maker6E0730::Conversation_CreateFitz()
{
    new C6E0730(a, b, x, z);
}

class C6E0A20 {
public:
    char body[0x318];
    C6E0A20(ElemSlot a, ElemSlot b, int x, int z);
};
C6E0A20::C6E0A20(ElemSlot, ElemSlot, int, int) {}
struct Maker6E0A20 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateDunston();
};
// 6E0A20 Conversation_CreateDunston: Creates the conversation process of Dunston when its NPC is used.
void Maker6E0A20::Conversation_CreateDunston()
{
    new C6E0A20(a, b, x, z);
}

class C6E0F60 {
public:
    char body[0x318];
    C6E0F60(ElemSlot a, ElemSlot b, int x, int z);
};
C6E0F60::C6E0F60(ElemSlot, ElemSlot, int, int) {}
struct Maker6E0F60 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateBucDenGenericPirateMale();
};
// 6E0F60 Conversation_CreateBucDenGenericPirateMale: Creates the conversation process of BucDenGenericPirateMale when its NPC is used.
void Maker6E0F60::Conversation_CreateBucDenGenericPirateMale()
{
    new C6E0F60(a, b, x, z);
}

class C6E1270 {
public:
    char body[0x318];
    C6E1270(ElemSlot a, ElemSlot b, int x, int z);
};
C6E1270::C6E1270(ElemSlot, ElemSlot, int, int) {}
struct Maker6E1270 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateBucDenGenericPirateFemale();
};
// 6E1270 Conversation_CreateBucDenGenericPirateFemale: Creates the conversation process of BucDenGenericPirateFemale when its NPC is used.
void Maker6E1270::Conversation_CreateBucDenGenericPirateFemale()
{
    new C6E1270(a, b, x, z);
}

class C6E1580 {
public:
    char body[0x318];
    C6E1580(ElemSlot a, ElemSlot b, int x, int z);
};
C6E1580::C6E1580(ElemSlot, ElemSlot, int, int) {}
struct Maker6E1580 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateBrutus();
};
// 6E1580 Conversation_CreateBrutus: Creates the conversation process of Brutus when its NPC is used.
void Maker6E1580::Conversation_CreateBrutus()
{
    new C6E1580(a, b, x, z);
}

class C6E1F60 {
public:
    char body[0x318];
    C6E1F60(ElemSlot a, ElemSlot b, int x, int z);
};
C6E1F60::C6E1F60(ElemSlot, ElemSlot, int, int) {}
struct Maker6E1F60 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateBjorn();
};
// 6E1F60 Conversation_CreateBjorn: Creates the conversation process of Bjorn when its NPC is used.
void Maker6E1F60::Conversation_CreateBjorn()
{
    new C6E1F60(a, b, x, z);
}

class C6E3260 {
public:
    char body[0x318];
    C6E3260(ElemSlot a, ElemSlot b, int x, int z);
};
C6E3260::C6E3260(ElemSlot, ElemSlot, int, int) {}
struct Maker6E3260 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateAria();
};
// 6E3260 Conversation_CreateAria: Creates the conversation process of Aria when its NPC is used.
void Maker6E3260::Conversation_CreateAria()
{
    new C6E3260(a, b, x, z);
}

class C6E3580 {
public:
    char body[0x318];
    C6E3580(ElemSlot a, ElemSlot b, int x, int z);
};
C6E3580::C6E3580(ElemSlot, ElemSlot, int, int) {}
struct Maker6E3580 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateAneassa();
};
// 6E3580 Conversation_CreateAneassa: Creates the conversation process of Aneassa when its NPC is used.
void Maker6E3580::Conversation_CreateAneassa()
{
    new C6E3580(a, b, x, z);
}

class C6E4DB0 {
public:
    char body[0x318];
    C6E4DB0(ElemSlot a, ElemSlot b, int x, int z);
};
C6E4DB0::C6E4DB0(ElemSlot, ElemSlot, int, int) {}
struct Maker6E4DB0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateTyson();
};
// 6E4DB0 Conversation_CreateTyson: Creates the conversation process of Tyson when its NPC is used.
void Maker6E4DB0::Conversation_CreateTyson()
{
    new C6E4DB0(a, b, x, z);
}

class C6E5600 {
public:
    char body[0x318];
    C6E5600(ElemSlot a, ElemSlot b, int x, int z);
};
C6E5600::C6E5600(ElemSlot, ElemSlot, int, int) {}
struct Maker6E5600 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateThadious();
};
// 6E5600 Conversation_CreateThadious: Creates the conversation process of Thadious when its NPC is used.
void Maker6E5600::Conversation_CreateThadious()
{
    new C6E5600(a, b, x, z);
}

class C6E5D10 {
public:
    char body[0x318];
    C6E5D10(ElemSlot a, ElemSlot b, int x, int z);
};
C6E5D10::C6E5D10(ElemSlot, ElemSlot, int, int) {}
struct Maker6E5D10 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateSkeleton2();
};
// 6E5D10 Conversation_CreateSkeleton2: Creates the conversation process of Skeleton2 when its NPC is used.
void Maker6E5D10::Conversation_CreateSkeleton2()
{
    new C6E5D10(a, b, x, z);
}

class C6E5F90 {
public:
    char body[0x318];
    C6E5F90(ElemSlot a, ElemSlot b, int x, int z);
};
C6E5F90::C6E5F90(ElemSlot, ElemSlot, int, int) {}
struct Maker6E5F90 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateSkeleton1();
};
// 6E5F90 Conversation_CreateSkeleton1: Creates the conversation process of Skeleton1 when its NPC is used.
void Maker6E5F90::Conversation_CreateSkeleton1()
{
    new C6E5F90(a, b, x, z);
}

class C6E6360 {
public:
    char body[0x318];
    C6E6360(ElemSlot a, ElemSlot b, int x, int z);
};
C6E6360::C6E6360(ElemSlot, ElemSlot, int, int) {}
struct Maker6E6360 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateSiona();
};
// 6E6360 Conversation_CreateSiona: Creates the conversation process of Siona when its NPC is used.
void Maker6E6360::Conversation_CreateSiona()
{
    new C6E6360(a, b, x, z);
}

class C6E7000 {
public:
    char body[0x318];
    C6E7000(ElemSlot a, ElemSlot b, int x, int z);
};
C6E7000::C6E7000(ElemSlot, ElemSlot, int, int) {}
struct Maker6E7000 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateSimon();
};
// 6E7000 Conversation_CreateSimon: Creates the conversation process of Simon when its NPC is used.
void Maker6E7000::Conversation_CreateSimon()
{
    new C6E7000(a, b, x, z);
}

class C6E81F0 {
public:
    char body[0x318];
    C6E81F0(ElemSlot a, ElemSlot b, int x, int z);
};
C6E81F0::C6E81F0(ElemSlot, ElemSlot, int, int) {}
struct Maker6E81F0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateSarah();
};
// 6E81F0 Conversation_CreateSarah: Creates the conversation process of Sarah when its NPC is used.
void Maker6E81F0::Conversation_CreateSarah()
{
    new C6E81F0(a, b, x, z);
}

class C6E9590 {
public:
    char body[0x318];
    C6E9590(ElemSlot a, ElemSlot b, int x, int z);
};
C6E9590::C6E9590(ElemSlot, ElemSlot, int, int) {}
struct Maker6E9590 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateRoprick();
};
// 6E9590 Conversation_CreateRoprick: Creates the conversation process of Roprick when its NPC is used.
void Maker6E9590::Conversation_CreateRoprick()
{
    new C6E9590(a, b, x, z);
}

class C6E99E0 {
public:
    char body[0x318];
    C6E99E0(ElemSlot a, ElemSlot b, int x, int z);
};
C6E99E0::C6E99E0(ElemSlot, ElemSlot, int, int) {}
struct Maker6E99E0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateRobison();
};
// 6E99E0 Conversation_CreateRobison: Creates the conversation process of Robison when its NPC is used.
void Maker6E99E0::Conversation_CreateRobison()
{
    new C6E99E0(a, b, x, z);
}

class C6E9E00 {
public:
    char body[0x318];
    C6E9E00(ElemSlot a, ElemSlot b, int x, int z);
};
C6E9E00::C6E9E00(ElemSlot, ElemSlot, int, int) {}
struct Maker6E9E00 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateRichard();
};
// 6E9E00 Conversation_CreateRichard: Creates the conversation process of Richard when its NPC is used.
void Maker6E9E00::Conversation_CreateRichard()
{
    new C6E9E00(a, b, x, z);
}

class C6EA410 {
public:
    char body[0x318];
    C6EA410(ElemSlot a, ElemSlot b, int x, int z);
};
C6EA410::C6EA410(ElemSlot, ElemSlot, int, int) {}
struct Maker6EA410 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateRenald();
};
// 6EA410 Conversation_CreateRenald: Creates the conversation process of Renald when its NPC is used.
void Maker6EA410::Conversation_CreateRenald()
{
    new C6EA410(a, b, x, z);
}

class C6EAC70 {
public:
    char body[0x318];
    C6EAC70(ElemSlot a, ElemSlot b, int x, int z);
};
C6EAC70::C6EAC70(ElemSlot, ElemSlot, int, int) {}
struct Maker6EAC70 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreatePeiter();
};
// 6EAC70 Conversation_CreatePeiter: Creates the conversation process of Peiter when its NPC is used.
void Maker6EAC70::Conversation_CreatePeiter()
{
    new C6EAC70(a, b, x, z);
}

class C6EC2A0 {
public:
    char body[0x318];
    C6EC2A0(ElemSlot a, ElemSlot b, int x, int z);
};
C6EC2A0::C6EC2A0(ElemSlot, ElemSlot, int, int) {}
struct Maker6EC2A0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateOrson();
};
// 6EC2A0 Conversation_CreateOrson: Creates the conversation process of Orson when its NPC is used.
void Maker6EC2A0::Conversation_CreateOrson()
{
    new C6EC2A0(a, b, x, z);
}

class C6ECEB0 {
public:
    char body[0x318];
    C6ECEB0(ElemSlot a, ElemSlot b, int x, int z);
};
C6ECEB0::C6ECEB0(ElemSlot, ElemSlot, int, int) {}
struct Maker6ECEB0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateOoli();
};
// 6ECEB0 Conversation_CreateOoli: Creates the conversation process of Ooli when its NPC is used.
void Maker6ECEB0::Conversation_CreateOoli()
{
    new C6ECEB0(a, b, x, z);
}

class C6ED970 {
public:
    char body[0x318];
    C6ED970(ElemSlot a, ElemSlot b, int x, int z);
};
C6ED970::C6ED970(ElemSlot, ElemSlot, int, int) {}
struct Maker6ED970 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateOlsen();
};
// 6ED970 Conversation_CreateOlsen: Creates the conversation process of Olsen when its NPC is used.
void Maker6ED970::Conversation_CreateOlsen()
{
    new C6ED970(a, b, x, z);
}

class C6EE990 {
public:
    char body[0x318];
    C6EE990(ElemSlot a, ElemSlot b, int x, int z);
};
C6EE990::C6EE990(ElemSlot, ElemSlot, int, int) {}
struct Maker6EE990 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateNicodemus();
};
// 6EE990 Conversation_CreateNicodemus: Creates the conversation process of Nicodemus when its NPC is used.
void Maker6EE990::Conversation_CreateNicodemus()
{
    new C6EE990(a, b, x, z);
}

class C6F01C0 {
public:
    char body[0x318];
    C6F01C0(ElemSlot a, ElemSlot b, int x, int z);
};
C6F01C0::C6F01C0(ElemSlot, ElemSlot, int, int) {}
struct Maker6F01C0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateMeribeth();
};
// 6F01C0 Conversation_CreateMeribeth: Creates the conversation process of Meribeth when its NPC is used.
void Maker6F01C0::Conversation_CreateMeribeth()
{
    new C6F01C0(a, b, x, z);
}

class C6F1570 {
public:
    char body[0x318];
    C6F1570(ElemSlot a, ElemSlot b, int x, int z);
};
C6F1570::C6F1570(ElemSlot, ElemSlot, int, int) {}
struct Maker6F1570 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateMargery();
};
// 6F1570 Conversation_CreateMargery: Creates the conversation process of Margery when its NPC is used.
void Maker6F1570::Conversation_CreateMargery()
{
    new C6F1570(a, b, x, z);
}

class C6F2100 {
public:
    char body[0x318];
    C6F2100(ElemSlot a, ElemSlot b, int x, int z);
};
C6F2100::C6F2100(ElemSlot, ElemSlot, int, int) {}
struct Maker6F2100 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateLordBritish();
};
// 6F2100 Conversation_CreateLordBritish: Creates the conversation process of LordBritish when its NPC is used.
void Maker6F2100::Conversation_CreateLordBritish()
{
    new C6F2100(a, b, x, z);
}

class C6F57F0 {
public:
    char body[0x318];
    C6F57F0(ElemSlot a, ElemSlot b, int x, int z);
};
C6F57F0::C6F57F0(ElemSlot, ElemSlot, int, int) {}
struct Maker6F57F0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateLeon();
};
// 6F57F0 Conversation_CreateLeon: Creates the conversation process of Leon when its NPC is used.
void Maker6F57F0::Conversation_CreateLeon()
{
    new C6F57F0(a, b, x, z);
}

class C6F6690 {
public:
    char body[0x318];
    C6F6690(ElemSlot a, ElemSlot b, int x, int z);
};
C6F6690::C6F6690(ElemSlot, ElemSlot, int, int) {}
struct Maker6F6690 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateLaurana();
};
// 6F6690 Conversation_CreateLaurana: Creates the conversation process of Laurana when its NPC is used.
void Maker6F6690::Conversation_CreateLaurana()
{
    new C6F6690(a, b, x, z);
}

class C6F7650 {
public:
    char body[0x318];
    C6F7650(ElemSlot a, ElemSlot b, int x, int z);
};
C6F7650::C6F7650(ElemSlot, ElemSlot, int, int) {}
struct Maker6F7650 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateKimberly();
};
// 6F7650 Conversation_CreateKimberly: Creates the conversation process of Kimberly when its NPC is used.
void Maker6F7650::Conversation_CreateKimberly()
{
    new C6F7650(a, b, x, z);
}

class C6FA330 {
public:
    char body[0x318];
    C6FA330(ElemSlot a, ElemSlot b, int x, int z);
};
C6FA330::C6FA330(ElemSlot, ElemSlot, int, int) {}
struct Maker6FA330 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateKeller();
};
// 6FA330 Conversation_CreateKeller: Creates the conversation process of Keller when its NPC is used.
void Maker6FA330::Conversation_CreateKeller()
{
    new C6FA330(a, b, x, z);
}

class C6FB440 {
public:
    char body[0x318];
    C6FB440(ElemSlot a, ElemSlot b, int x, int z);
};
C6FB440::C6FB440(ElemSlot, ElemSlot, int, int) {}
struct Maker6FB440 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateJarlath();
};
// 6FB440 Conversation_CreateJarlath: Creates the conversation process of Jarlath when its NPC is used.
void Maker6FB440::Conversation_CreateJarlath()
{
    new C6FB440(a, b, x, z);
}

class C6FBF30 {
public:
    char body[0x318];
    C6FBF30(ElemSlot a, ElemSlot b, int x, int z);
};
C6FBF30::C6FBF30(ElemSlot, ElemSlot, int, int) {}
struct Maker6FBF30 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateJared();
};
// 6FBF30 Conversation_CreateJared: Creates the conversation process of Jared when its NPC is used.
void Maker6FBF30::Conversation_CreateJared()
{
    new C6FBF30(a, b, x, z);
}

class C6FC830 {
public:
    char body[0x318];
    C6FC830(ElemSlot a, ElemSlot b, int x, int z);
};
C6FC830::C6FC830(ElemSlot, ElemSlot, int, int) {}
struct Maker6FC830 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateJastral();
};
// 6FC830 Conversation_CreateJastral: Creates the conversation process of Jastral when its NPC is used.
void Maker6FC830::Conversation_CreateJastral()
{
    new C6FC830(a, b, x, z);
}

class C6FD650 {
public:
    char body[0x318];
    C6FD650(ElemSlot a, ElemSlot b, int x, int z);
};
C6FD650::C6FD650(ElemSlot, ElemSlot, int, int) {}
struct Maker6FD650 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateIoloGhost();
};
// 6FD650 Conversation_CreateIoloGhost: Creates the conversation process of IoloGhost when its NPC is used.
void Maker6FD650::Conversation_CreateIoloGhost()
{
    new C6FD650(a, b, x, z);
}

class C6FDB20 {
public:
    char body[0x318];
    C6FDB20(ElemSlot a, ElemSlot b, int x, int z);
};
C6FDB20::C6FDB20(ElemSlot, ElemSlot, int, int) {}
struct Maker6FDB20 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateIolo();
};
// 6FDB20 Conversation_CreateIolo: Creates the conversation process of Iolo when its NPC is used.
void Maker6FDB20::Conversation_CreateIolo()
{
    new C6FDB20(a, b, x, z);
}

class C6FE630 {
public:
    char body[0x318];
    C6FE630(ElemSlot a, ElemSlot b, int x, int z);
};
C6FE630::C6FE630(ElemSlot, ElemSlot, int, int) {}
struct Maker6FE630 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateHennington();
};
// 6FE630 Conversation_CreateHennington: Creates the conversation process of Hennington when its NPC is used.
void Maker6FE630::Conversation_CreateHennington()
{
    new C6FE630(a, b, x, z);
}

class C6FEE80 {
public:
    char body[0x318];
    C6FEE80(ElemSlot a, ElemSlot b, int x, int z);
};
C6FEE80::C6FEE80(ElemSlot, ElemSlot, int, int) {}
struct Maker6FEE80 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateHans();
};
// 6FEE80 Conversation_CreateHans: Creates the conversation process of Hans when its NPC is used.
void Maker6FEE80::Conversation_CreateHans()
{
    new C6FEE80(a, b, x, z);
}

class C700A10 {
public:
    char body[0x318];
    C700A10(ElemSlot a, ElemSlot b, int x, int z);
};
C700A10::C700A10(ElemSlot, ElemSlot, int, int) {}
struct Maker700A10 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateFlann();
};
// 700A10 Conversation_CreateFlann: Creates the conversation process of Flann when its NPC is used.
void Maker700A10::Conversation_CreateFlann()
{
    new C700A10(a, b, x, z);
}

class C701490 {
public:
    char body[0x318];
    C701490(ElemSlot a, ElemSlot b, int x, int z);
};
C701490::C701490(ElemSlot, ElemSlot, int, int) {}
struct Maker701490 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateFelix();
};
// 701490 Conversation_CreateFelix: Creates the conversation process of Felix when its NPC is used.
void Maker701490::Conversation_CreateFelix()
{
    new C701490(a, b, x, z);
}

class C701790 {
public:
    char body[0x318];
    C701790(ElemSlot a, ElemSlot b, int x, int z);
};
C701790::C701790(ElemSlot, ElemSlot, int, int) {}
struct Maker701790 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateFarmerBob();
};
// 701790 Conversation_CreateFarmerBob: Creates the conversation process of FarmerBob when its NPC is used.
void Maker701790::Conversation_CreateFarmerBob()
{
    new C701790(a, b, x, z);
}

class C702770 {
public:
    char body[0x318];
    C702770(ElemSlot a, ElemSlot b, int x, int z);
};
C702770::C702770(ElemSlot, ElemSlot, int, int) {}
struct Maker702770 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateEvidious();
};
// 702770 Conversation_CreateEvidious: Creates the conversation process of Evidious when its NPC is used.
void Maker702770::Conversation_CreateEvidious()
{
    new C702770(a, b, x, z);
}

class C7038B0 {
public:
    char body[0x318];
    C7038B0(ElemSlot a, ElemSlot b, int x, int z);
};
C7038B0::C7038B0(ElemSlot, ElemSlot, int, int) {}
struct Maker7038B0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateDermot();
};
// 7038B0 Conversation_CreateDermot: Creates the conversation process of Dermot when its NPC is used.
void Maker7038B0::Conversation_CreateDermot()
{
    new C7038B0(a, b, x, z);
}

class C704670 {
public:
    char body[0x318];
    C704670(ElemSlot a, ElemSlot b, int x, int z);
};
C704670::C704670(ElemSlot, ElemSlot, int, int) {}
struct Maker704670 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateDavey();
};
// 704670 Conversation_CreateDavey: Creates the conversation process of Davey when its NPC is used.
void Maker704670::Conversation_CreateDavey()
{
    new C704670(a, b, x, z);
}

class C7048F0 {
public:
    char body[0x318];
    C7048F0(ElemSlot a, ElemSlot b, int x, int z);
};
C7048F0::C7048F0(ElemSlot, ElemSlot, int, int) {}
struct Maker7048F0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateDara();
};
// 7048F0 Conversation_CreateDara: Creates the conversation process of Dara when its NPC is used.
void Maker7048F0::Conversation_CreateDara()
{
    new C7048F0(a, b, x, z);
}

class C706360 {
public:
    char body[0x318];
    C706360(ElemSlot a, ElemSlot b, int x, int z);
};
C706360::C706360(ElemSlot, ElemSlot, int, int) {}
struct Maker706360 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateCaptainBill();
};
// 706360 Conversation_CreateCaptainBill: Creates the conversation process of CaptainBill when its NPC is used.
void Maker706360::Conversation_CreateCaptainBill()
{
    new C706360(a, b, x, z);
}

class C7068C0 {
public:
    char body[0x318];
    C7068C0(ElemSlot a, ElemSlot b, int x, int z);
};
C7068C0::C7068C0(ElemSlot, ElemSlot, int, int) {}
struct Maker7068C0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateCameron();
};
// 7068C0 Conversation_CreateCameron: Creates the conversation process of Cameron when its NPC is used.
void Maker7068C0::Conversation_CreateCameron()
{
    new C7068C0(a, b, x, z);
}

class C707190 {
public:
    char body[0x318];
    C707190(ElemSlot a, ElemSlot b, int x, int z);
};
C707190::C707190(ElemSlot, ElemSlot, int, int) {}
struct Maker707190 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateBailey();
};
// 707190 Conversation_CreateBailey: Creates the conversation process of Bailey when its NPC is used.
void Maker707190::Conversation_CreateBailey()
{
    new C707190(a, b, x, z);
}

class C70B5A0 {
public:
    char body[0x318];
    C70B5A0(ElemSlot a, ElemSlot b, int x, int z);
};
C70B5A0::C70B5A0(ElemSlot, ElemSlot, int, int) {}
struct Maker70B5A0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateAltara();
};
// 70B5A0 Conversation_CreateAltara: Creates the conversation process of Altara when its NPC is used.
void Maker70B5A0::Conversation_CreateAltara()
{
    new C70B5A0(a, b, x, z);
}

class C70C350 {
public:
    char body[0x318];
    C70C350(ElemSlot a, ElemSlot b, int x, int z);
};
C70C350::C70C350(ElemSlot, ElemSlot, int, int) {}
struct Maker70C350 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateAleena();
};
// 70C350 Conversation_CreateAleena: Creates the conversation process of Aleena when its NPC is used.
void Maker70C350::Conversation_CreateAleena()
{
    new C70C350(a, b, x, z);
}

class C70E120 {
public:
    char body[0x318];
    C70E120(ElemSlot a, ElemSlot b, int x, int z);
};
C70E120::C70E120(ElemSlot, ElemSlot, int, int) {}
struct Maker70E120 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateAidon();
};
// 70E120 Conversation_CreateAidon: Creates the conversation process of Aidon when its NPC is used.
void Maker70E120::Conversation_CreateAidon()
{
    new C70E120(a, b, x, z);
}
