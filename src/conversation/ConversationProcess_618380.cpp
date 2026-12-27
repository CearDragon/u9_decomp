#include "conversation/ConversationProcess_6163B0_2.h"
#include "conversation/ConversationProcess_618750.h"
#include "conversation/ConversationProcess_61A150.h"
#include "conversation/ConversationProcess_61A920.h"
#include "conversation/ConversationProcess_61AD10.h"
#include "conversation/ConversationProcess_61ADE0.h"
#include "conversation/ConversationProcess_61AE40.h"

/* Pk_S7c: fun_00618380, fun_00619000, fun_006190a0, fun_0061afe0, fun_006604a0 (S7c_sonnet) */
// 618380 ConversationProcess::FinishStep: Called at the start of each script step: deletes the spoken lines and inputs; ends the conversation and returns 1 if no answer state is set, else 0.
int MalchirConversationProcess::FinishStep()
{
    while (m0e8.First()) {
        CvNode *n = m0e8.cur();
        m0e8.v014(m0e8.cur());
        if (n) delete n;
    }
    m21c = 0;
    m2e8 = 0;
    if (m20c) {
        delete m20c;
        m20c = 0;
    }
    if (m210) {
        delete m210;
        m210 = 0;
    }
    if (!m218) {
        vf02C();
        return 1;
    }
    return 0;
}
// 61AFE0 ConversationProcess::RunTriggerOfNpc: Runs the trigger script of an NPC; if that starts a camera move, the conversation waits for its end.
void MalchirConversationProcess::RunTriggerOfNpc(CvNpc *a, int b)
{
    CvOb *o = a->GetObject_4F1D90();
    CvTgt *t = g_CvG->mc0->m1c;
    g_CvTrig_S7c->Trigger_RunScript(o, b, 0);
    if (t != g_CvG->mc0->m1c) {
        if (m298) {
            m2f4 = 1;
            m2b8 = 1;
            Game_SetHandMode_49AF40_3(0);
        }
    }
}
// 6604A0 ConversationProcess::ShowRepliesOf: Opens the menu of prepared replies for an NPC given by its record: makes a handle and calls ShowReplies.
void MalchirConversationProcess::ShowRepliesOf(int p)
{
    Conv_Slot s;
    s.AssignFromNpc(p);
    ShowReplies(s);
}
// 619000 ConversationProcess::AskTextInput: Queues a question that the player answers by typing: prompt, expected text, states for right and wrong, longest input.
void MalchirConversationProcess::AskTextInput(int a, int b, int c, int d, int e)
{
    TextInputRequest *p = new TextInputRequest(a, b, c, d, e);
    m20c = (CvDel *)p;
    if (m268) ((Txt78_S7c *)p->m0c)->m78 = 3;
}
// 6190A0 ConversationProcess::AskMoongateInput: Queues the input window for the code of a moongate.
void MalchirConversationProcess::AskMoongateInput(int a, int b, int c, int d, int e)
{
    MoongateInputRequest *p = new MoongateInputRequest(a, b, c, d, e);
    m210 = (CvDel *)p;
    ((Txt78_S7c *)p->m0)->m78 = 0;
}
#include "conversation/ConversationProcess_754B70.h"
// 618430 ConversationProcess::StartStep: Called at the end of each script step: chains the processes for text input, every queued line and the extra processes so that they run one after the other before the script goes on.
void MalchirConversationProcess::StartStep()
{
    if (m2dc) return;
    PV_S7c *chain = (PV_S7c *)this;
    if (m21c) {
        chain->vf024((void *)m21c);
        chain = (PV_S7c *)m21c;
    } else if (m20c) {
        PV_S7c *p = (PV_S7c *)new CheckInputProcessor(this);
        chain->vf024(p);
        chain = p;
    } else if (m210) {
        PV_S7c *p = (PV_S7c *)new MoongateInputProcessor((int)this);
        chain->vf024(p);
        chain = p;
    }
    PNode_S7c *n = (PNode_S7c *)m0e8.First();
    while (n) {
        PV_S7c *s = (PV_S7c *)new SayProcess(this, n);
        chain->vf024(s);
        chain = s;
        n = n->vf008();
    }
    for (int i = 0; (&m220)[i]; i++) {
        chain->vf024((void *)(&m220)[i]);
        chain = (PV_S7c *)(&m220)[i];
        (&m220)[i] = 0;
    }
}
struct R16_6186A0 { int a; unsigned short w4; char _6[10]; };
extern R16_6186A0 *g_R16_6186A0;
struct NRec_6186A0 { char _0[0x48]; unsigned m48; };
// 6186A0 ConversationProcess::ResolveGenericSpeaker: For an NPC made from a template replaces the template record in the list of participants by the record of the real NPC; ends if there is no participant.
void MalchirConversationProcess::ResolveGenericSpeaker()
{
    if (!m248[0]) {
        vf02C();
        return;
    }
    CvSlot4e30_S7c *s = (CvSlot4e30_S7c *)&m0d8;
    s->AssertValid();
    NRec_6186A0 *r = (NRec_6186A0 *)g_CvRecs[s->v].id->GetNpcRecord_4BF6A0();
    if (r->m48 & 0x800) {
        s->AssertValid();
        int k = g_R16_6186A0[((CvOb *)g_CvRecs[s->v].id)->key].w4;
        for (int i = 0; m248[i] && i < 16; i++)
            if (m248[i]->GetNumber() == k) m248[i] = (CvNpc *)r;
    }
}
struct Node_618750 { virtual void q0(); virtual void q4(); virtual Node_618750 *vf008(); int _4[3]; Txt78_S7c *m10; };
// 618750 ConversationProcess::ShowReplies: Starts the conversation mode if needed and creates the process that shows the answers and waits for the choice.
void MalchirConversationProcess::ShowReplies(Conv_Slot a)
{
    if (!m298) {
        EnterConversationMode();
        if (m248[0]) {
            for (int j = 0; m248[j] && j < 16; j++) {
                if (m248[j]->GetNumber() == 0xd7) g_CvRecs[m0d8.v].id->ObjectGump_CloseForObject();
                else { CvOb *b = m248[j]->GetObject_4F1D90(); ((CvEnt *)b)->ObjectGump_CloseForObject(); }
            }
        }
        CvOb *b = g_CvNpc->GetObject_4F1D90(); ((CvEnt *)b)->ObjectGump_CloseForObject();
    }
    if (m248[0]) { CvOb *o = m248[0]->GetObject_4F1D90(); f618BA0i(o->key); }
    f618BA0i(0);
    if (m2dc) m2e0 = 1;
    else m21c = (int)new Topics_S7c((int)this, a);
    m294 = (int)&m26c;
    if (m268) {
        m26c.a = 3;
        Node_618750 *n = (Node_618750 *)m0f8.l.First();
        for (int k = 0; k < m0f8.a; k++) {
            n->m10->m78 = 3;
            n = n->vf008();
            if (!n) break;
        }
    }
}

static inline CvTgt *target_618990(CvSub *p) { if (p->m1c) return p->m1c; return 0; }
// 618990 ConversationProcess::WaitForParticipants: First call of every script: ends the conversation if a participant is dead or on another map; returns 1 as long as it waits for the camera or for participants, else 0.
int MalchirConversationProcess::WaitForParticipants()
{
    int i;
    CvNpcX_S7c *me;
    CvNpcX_S7c *np = (CvNpcX_S7c *)m248[0];
    if (np->w34 != 0 && g_NpcX_S7c->w34 != 0 &&
        (np->GetNumber() == 0xd7 || ((CvNpcX_S7c *)m248[0])->m58 == g_Gm_S7c->mcc->m20) &&
        (m298 || (me = g_NpcX_S7c)->w4c != 0xfffe)) {
        if (m2f4) {
            if (target_618990(g_Gm_S7c->mc0)) return 1;
            m2f4 = 0;
            Game_SetHandMode_49AF40_3(1);
        }
        if (m2dc) {
            int g = g_Gm_S7c->mcc->m20;
            for (i = 0; i < m2dc; i++) {
                    CvNpcX_S7c *c = ((CvNpcX_S7c **)m2bc)[i];
                    if (c->w34 != 0 || (CvNpcX_S7c *)m248[0] == c) {
                        if (c->w4c != 0xfffe) {
                            CvObjX_S7c *o = c->GetObject_4F1D90();
                            if (g == ((CvNpcX_S7c **)m2bc)[i]->m58) {
                                if (o->b14 & 0x10) goto found;
                            }
                        }
                    }
            }
            m2dc = 0;
            if (m2e0) {
                m2e0 = 0;
                Conv_Slot s;
                s.AssignFromNpc((int)g_NpcX_S7c);
                Topics_S7c *p = new Topics_S7c((int)this, s);
                m21c = (int)p;
            }
            StartStep();
            return 1;
        }
        return 0;
    }
    vf02C();
    return 1;
found:
    {
        CvNpcX_S7c *f = ((CvNpcX_S7c **)m2bc)[i];
        if (f->w4c != 0xfffe) g_CvGx_S7c->SetConversationOverride(f->GetNumber() & 0xffff);
    }
    return 1;
}

static __inline void add_618D90(MalchirConversationProcess *s, unsigned short w)
{
    int id = w;
    if (id < 0) id = w;     /* no effect; the block boundary gives the original register choice */
    if (id >= 0x200) return;
    CvNRec_S7c *rec = (CvNRec_S7c *)((char *)g_CvNpc + id * 0x13c);
    if (rec->w4c == 0xfffe) return;
    for (int j = 0; j < s->m2dc; j++)
        if (s->m2bc[j] == rec) return;
    s->m2bc[s->m2dc] = rec;
    s->m2dc++;
    g_CvGx_S7c->SetConversationOverride(id);
}
// 618D90 ConversationProcess::QueueLine: Queues a spoken line with an optional gesture; starts the conversation mode and requests the participants unless the line is only a remark.
void MalchirConversationProcess::QueueLine(Txt_T *t, int a2, int a3, int a4, char a5, char a6)
{
    ((CvSlot4e30_S7c *)&t->m10)->AssertValid();
    void *r = g_CvRecs[t->m10.v].id->GetNpcRecord_4BF6A0();
    if (a2 != -1 && t->n74 < 8) {
        t->a14[t->n74] = a2;
        t->a34[t->n74] = r;
        t->a54[t->n74] = a3;
        t->n74++;
    }
    m294 = (int)&t->m78;
    if (m268) t->m78._p[0] = 3;
    if (!a4) {
        if (!m298) {
            EnterConversationMode();
            if (m248[0]) {
                for (int i = 0; m248[i] && i < 16; i++) {
                    if (m248[i]->GetNumber() == 0xd7) g_CvRecs[m0d8.v].id->ObjectGump_CloseForObject();
                    else ((CvEnt *)m248[i]->GetObject_4F1D90())->ObjectGump_CloseForObject();
                }
            }
            ((CvEnt *)g_CvNpc->GetObject_4F1D90())->ObjectGump_CloseForObject();
        }
        CvNpc *q;
        for (int i = 0; (q = m248[i]) != 0 && i < 16;)
            add_618D90(this, m248[i++]->GetNumber());
        RequestParticipant(0);
    }
    SpeechNode *n = new SpeechNode(t, a4, a5, a6);
    m0e8.v004((CvNode *)n);
}

// 618FD0 ConversationProcess::QueueRemark: Queues a line that is said in passing, without conversation mode, camera or waiting.
void Conv_00618FD0::QueueRemark(int a, int b, int c, int d, char e) { QueueLine(a, b, c, 1, d, e); }

// 61A4C0 ConversationProcess::IsNpcInRegion: Tells if a given NPC stands in the region with this number, and on this map.
int Region_61A150::IsNpcInRegion(Actor_61A150 *a, int b) {
    if (a->f58 != g_850228_61A4C0->fcc->f20) return 0;
    Obj_61A150 *o = a->Find();
    V3_61A4C0 v;
    v.Vector3(o->GetPosition());
    Inner_61A4C0 *i;
    if ((o->f14 & 0x10) && (i = o->GetAppearance()) != 0)
        v.z -= i->fc8 * -0.5f;
    else
        v.z -= -32.0;
    { P3i_61A4C0 p(&v.x);
    return g_837ee4_61A4C0->Call(&p, b); }
}
// 61A560 ConversationProcess::NpcHasItem: Tells if an NPC carries an item of this type (and quality, if not 0).
int Region_61A150::NpcHasItem(Actor_61A150 *a, int type, int q) {
    Obj_61A150 *o = a->Find();
    if (q) { int p = (int)o->findRec(type, q); return p != 0; }
    int p = (int)o->FindContainedType(type); return p != 0;
}
// 61A5A0 ConversationProcess::GiveItemToNpc: Creates an item of this type with a quality for an NPC; for the Avatar it goes into the toolbelt or pack, quest items get property 0x53 = 2.
// Before 1.05 there is no flag: a marked item is always signalled as taken.
#if U9_VER < 105
void Region_61A150::GiveItemToNpc(Actor_61A150 *a, int type, int x) {
#else
void Region_61A150::GiveItemToNpc(Actor_61A150 *a, int type, int x, char flag) {
#endif
    Slot_61A150 s1;
    Slot_61A150 s2;
    s1.set(a->Find());
    s2.set((Obj_61A150 *)a->CreateItem(type));
    s2.obj()->SetLinkNumber(x);
    if (s1.obj()->w0a == 0) {
        if (s2.obj()->f14 & 0x200) {
            Mgr_61A5A0 *r = g_13259c4_61A5A0->GetRoot();
#if U9_VER < 105
            if (r && r->fd8)
#else
            if (r && r->fd8 && flag)
#endif
                r->fd8->SignalItemTaken(s2, 1, 1);
        }
    }
    if (type == 0x134a || type == 0x135c || type == 0x1578 || type == 0x1584 || type == 0x154a || type == 0x1559)
        s2.snd(0x53, 2);
}
// 61A750 ConversationProcess::TakeItemFromNpc: Deletes an item of this type (and quality, if not 0) from an NPC.
void Region_61A150::TakeItemFromNpc(Actor_61A150 *a, int type, int q) {
    Obj_61A150 *o = a->Find();
    Obj_61A150 *f;
    if (q) f = o->findRec(type, q); else f = o->FindContainedType(type);
    if (!f) return;
    Slot_61A150 s;
    s.set(f);
    s.Destroy();
}
// 61A7F0 ConversationProcess::IsFlagSet: Tells if a global story flag is set.
int Region_61A150::IsFlagSet(int i) { char c = g_1333e64_61A7F0->Get_6159D0(i); int r = c != 0; return r; }
// 61A810 ConversationProcess::ClearFlag: Sets a global story flag to 0.
void Region_61A150::ClearFlag(int i) { g_1333e64_61A7F0->Set_6159F0(i, 0); }
// 61A830 ConversationProcess::SetFlag: Sets a global story flag to 1.
void Region_61A150::SetFlag(int i) { g_1333e64_61A7F0->Set_6159F0(i, 1); }
// 61A850 ConversationProcess::GetItemQuantity: Returns the quantity (property 0x11) of the item of this type an NPC carries, 0 if it has none.
int Region_61A150::GetItemQuantity(Actor_61A150 *a, int type) {
    Obj_61A150 *o = a->Find();
    Slot_61A150 s;
    s.set(o->FindContainedType(type));
    if (!s.live()) return 0;
    return s.getprop(0x11);
}

/* Region_61A920: 0x61A920, gives money (type 0x38c, into the purse) or changes the count of a carried object (O6h) */
// 61A920 ConversationProcess::GiveItemQuantity: Gives an NPC a quantity of an item; gold for the Avatar goes into the gold stack, what does not fit is dropped.
void Conv_61A920::GiveItemQuantity(Ev_61A920 *who, int type, int n)
{
    Slot_61A920 npc;
    Slot_61A920 item;
    npc.set(who->Find());
    if (npc.obj()->w0a == 0 && type == 0x38c) {
        Slot_61A920 bag;
        Slot_61A920 left;
        V3_61A920 f;
        P3i_61A920 pos;
        pos.Set(npc.obj()->GetWorldCenter(&f));
        P3i_61A920 far_ = pos;
        far_.z = 30000;
        item = Object_CreateAt(type, &far_, 2);
        item.obj()->AddFlags(2);
        item.snd(0x11, n);
        bag.set(npc.obj()->FindChildOfType(0x38c));
        if (!bag.live()) {
            bag = Object_CreateAt(0x38c, &far_, 0);
            bag.obj()->AddFlags(2);
            bag.snd(0x74, 1);
            Obj_61A920 *b = g_Recs_61A920[bag.v].id;
            bag.set(npc.obj()->AddItem(b, (int *)&who, 0));
        }
        if (Gold_GetAvatarRoom_4AD430_2() > 0) {
            Gold_SplitForAvatar(&item, &left);
            bag.ChangeQuantity(item.getprop(0x11));
            if (left.live()) left.PlaceNear(pos);
            item.Destroy();
        } else {
            item.PlaceNear(pos);
        }
    } else {
        item.set(npc.obj()->FindContainedType(type));
        if (!item.live()) return;
        item.ChangeQuantity(n);
    }
}

// O12g: conversation helpers 0x61AD10, 0x61AE00, 0x61AF90, 0x61B050, 0x61B070
// takes n objects of a type away from somebody
// 61AD10 ConversationProcess::TakeItemQuantity: Takes a quantity of an item from an NPC.
void Conv_61AD10::TakeItemQuantity(Ev_61AD10 *who, int type, int n)
{
    Obj_61AD10 *o = who->GetObject_4F1D90();
    int id = o->FindContainedType(type);
    if (id) {
        Slot_61AD10 item;
        item.set(id);
        item.ChangeQuantity(-n);
    }
}
// 61AE00 ConversationProcess::GetDexterity: Returns the dexterity of an NPC, at most 3; trainers ask for it before they teach the last level.
int Conv_61AD10::GetDexterity(Ev_61AD10 *who)
{
    int n = who->m2c;
    if (n > 3) n = 3;
    return n;
}
// 61AF90 ConversationProcess::GetGameHour: Returns the hour of the day from the world clock.
int Conv_61AD10::GetGameHour()
{
    return g_Clock_61AD10->ma8 / 540000;
}
// 61B050 ConversationProcess::HealNpc: Gives hit points to an NPC, up to its maximum.
void Conv_61AD10::HealNpc(Ev_61AD10 *who, int n)
{
    who->AddHP(n);
}
// 61B070 ConversationProcess::ChangeMaxMana: Raises or lowers the maximum mana of an NPC, the reward for good and the punishment for cruel answers.
void Conv_61AD10::ChangeMaxMana(Ev_61AD10 *who, int n)
{
    if (n < 0)
        who->DecreaseMaxMana(-n);
    else
        who->IncreaseMaxMana(n);
}

// 61ADE0 ConversationProcess::GetStrength: Returns the strength of an NPC, at most 3; unused.
int Conv_D4a::GetStrength(Skill_D4a *s) { int n = s->m28; if (n > 3) n = 3; return n; }
// 61AE20 ConversationProcess::GetIntelligence: Returns the intelligence of an NPC, at most 3; unused.
int Conv_D4a::GetIntelligence(Skill_D4a *s) { int n = s->m30; if (n > 3) n = 3; return n; }
// 61AF80 ConversationProcess::GetGameDay: Returns the day number of the world clock; unused.
int GetGameDay() { return g_Clock_D4a->mac; }
// 61AFB0 ConversationProcess::GetGameMinute: Returns the minute of the hour from the world clock; unused.
unsigned GetGameMinute() { return g_Clock_D4a->ma8 / 9000 % 60; }
// 61B0A0 ConversationProcess::ChangeMana: Changes the current mana of an NPC, limited to 0 and its maximum; unused.
void Conv_D4a::ChangeMana(Skill_D4a *s, int d)
{
    int n = s->st3a.cur + d;
    if (n < 0) n = 0;
    if (n > s->st3a.max) n = s->st3a.max;
    s->st3a.set(n);
}
// 61B0E0 Object_FindNearAvatar: Returns the first object of a type and quality within 12800 units of the Avatar; unused.
Obj_D4a *Conv_D4a::Object_FindNearAvatar(int t, int r)
{
    Obj_D4a *arr[0x400];
    Iter_D4a it;
    P3r_D4a p;
    Nav_D4a *v = Npc_GetObject(0);
    it.CollectByLinkNearInMap(arr, 0x3ff, g_Av_D4a->mcc, v->GetPosition(&p), 0x3200, r);
    Obj_D4a **q = arr;
    Obj_D4a *n = *q;
    while (n) {
        if (n->t == t) return n;
        q++;
        n = *q;
    }
    return 0;
}
// 61CA90 ConversationProcess::GetFirstLineCamera: Returns the camera shot of the first queued line; unused.
char *Conv_D4a::GetFirstLineCamera() { Node_D4a *n = me8.First(); if (n) return n->mc + 0x78; return 0; }
// 61CAB0 ConversationProcess::GetReplyCamera: Returns the camera shot used while the answers are shown; unused.
int *Conv_D4a::GetReplyCamera() { return &m26c; }
// 61CAC0 Conversation_GetEyeHeight: Returns the height at which the camera looks at an NPC: fixed values for three characters, else a share of the body height; unused copy.
int Conv_D4a::Conversation_GetEyeHeight(Ob_D4a *o, float k)
{
    if (o->t == 0x131) return 200;
    if (o->t == 0xed) return 50;
    if (o->t == 0xd9 || g_Tiles_D4a[o->t].m4 == 0xd9) return 100;
    if (o->fl & 0x10) {
        Bd_D4a *b = o->GetAppearance();
        return (int)((b->mf8 - b->mec) * b->GetScale()->z * k);
    }
    return 0;
}

// 61AE40 ConversationProcess::SetFight: Makes one NPC attack another one now and again when the conversation ends.
void Base_VCP::SetFight(Npc_VCP *a, Npc_VCP *b)
{
    Ob_VCP *x = a->GetObject_4F1D90();
    Ob_VCP *y = b->GetObject_4F1D90();
    if (x && y && (x->f14 & 0x10) && (y->f14 & 0x10)) {
        m300 = 1;
        m304.set(x);
        m308.set(y);
        g_Mgr_VCP->StartFight(m304.ent(), m308.ent());
    }
}
