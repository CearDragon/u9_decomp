#include "conversation/ConversationProcess_6163B0.h"
#include "conversation/SayProcess.h"

// 6163B0 ConversationProcess::AddGesture: Adds a gesture (code, speaker, repeat count) to the line queued last.
void Anon_6163B0::AddGesture(int val, int key, int extra)
{
    Node_6163B0 *n = m0e8.First();
    if (n) {
        Txt_6163B0 *t = n->m0c;
        t->add(key, val, extra);
    }
}
// 618C10 ConversationProcess::BeginWithoutLine: Starts the conversation mode and requests all participants and the Avatar before any line is spoken.
void Anon_6163B0::BeginWithoutLine()
{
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
    for (int i = 0; m248[i] && i < 16;) {
        f618BA0i(m248[i++]->GetNumber());
    }
    f618BA0i(0);
}

/* Area_616B20: fun_00616b20, fun_006174e0, fun_00618ba0, fun_00619120, fun_00619210, fun_006193c0, fun_00619460 (A13f_sonnet) */
// ---- 618BA0
// 618BA0 ConversationProcess::RequestParticipant: Asks an NPC to stop its activity for the conversation and puts it in the list of those to wait for.
void Conv_618BA0::RequestParticipant(int idx) {
    if (idx >= 0x200) return;
    Rec2_618BA0 *r = &g_np_618BA0[idx];
    if (r->w4c == 0xfffe) return;
    int n = m2dc;
    for (int i = 0; i < n; i++)
        if (m2bc[i] == r) return;
    m2bc[n] = r;
    m2dc++;
    g_mgr_618BA0->SetConversationOverride(idx);
}

// ---- 619210
// 619210 ConversationProcess::EndCameraAndMode: Moves the camera back to the Avatar in 700 ms if the conversation used it and leaves the conversation mode; unused.
void Conv_618BA0::EndCameraAndMode() {
    if (m2ac == 0 && m2b8 != 0 && g_g2_618BA0->mc0->m1c != 0) {
        Wnd_618BA0 *w = new Wnd_618BA0(g_g2_618BA0->mbc, 0, 0, 0, 0, 0, 150.0f, 0, 0x2bc, 2, 0);
        w->mac = 1;
    }
    if (m298) LeaveConversationMode();
}

// ---- 6193C0
// 6193C0 LipMonitorProcess::Run: Waits until the speech of the NPC is over, then stops the lip movement and ends.
void LMP_6193C0::Run_6193C0() {
    if (m.v != 0 && g_recs_616B20[m.v].o != 0) {
        if (m.obj()->b14 & 0x10) {
            if (g_snd_6193C0->GetSpeechStatus(m) == 5) return;
            m.obj()->GetAppearance()->SetTalking(0);
            vf02C();
            return;
        }
    }
    vf02C();
}

// ---- 619460
// 619460 TopicsProcessor::TopicsProcessor: Constructor: the process that shows the answers of a conversation.
Topics_619460::Topics_619460(int a, ES3_619460 b) {
    SetName("TopicsProcessor");
    m18 = 0;
    SetRunMask(0x3f);
    md8 = a;
    me4 = b;
    mec = 0;
    me8 = 0xff;
    mf0 = 0;
}

// ---- 619120
// 619120 ConversationProcess::StartSpiritReturn: Finds an object by its number on the map and starts the process that returns the spirit there with this conversation.
void Cls_619120::StartSpiritReturn(unsigned short a, int b) {
    Cursor_619120 it;
    int r = it.FindByLinkAndType(g_g2_618BA0->mcc, b, 0x46e);
    ElemSlot_616B20 s;
    s.set(r);
    new SpiritReturn_619120(s, mdc, a);
}

// ---- 616B20
// 616B20 ConversationAnimationProcess::StartLineGestures: Starts the gestures that belong to the spoken line, queues further ones, and gives the speaker an idle talk gesture if there is none.
void CAP_616B20::StartLineGestures() {
    int cnt = 0;
    Obj_616B20 *o = g_recs_616B20[md8->slot.v].o;
    unsigned key = o->key;
    if (md8->n74 > 0) {
        do {
            Npc_616B20 *h = md8->a34[cnt];
            int a = md8->a14[cnt];
            int c = md8->a54[cnt];
            Node_616B20 *n = findn(h);
            if (n == 0) {
                if (c != 0 && key == h->GetNumber()) {
                    StartGestureByCode(o, -1, 0);
                    n = findn(h);
                    QueueGesture(n, h->GetNumber(), a, c);
                } else {
                    StartGestureByCode(h->GetObject_4F1D90(), a, c);
                }
            } else {
                QueueGesture(n, h->GetNumber(), a, c);
            }
            cnt++;
        } while (cnt < md8->n74);
    }
    if (findk(key) == 0) StartGestureByCode(o, -1, 0);
}

// ---- 6174E0
// 6174E0 SayProcess::SayProcess: Constructor: a process that speaks one queued line; makes the animation process for its gestures.
Say_6174E0::Say_6174E0(int a, Cv_6174E0 *b) {
    SetName("SayProcess");
    m18 = 0;
    SetRunMask(0x3f);
    mdc = b;
    md8 = a;
    me4 = 0;
    me8 = new CAP_616B20(mdc->mc);
}

// ---- 6175C0
// 6175C0 SayProcess::Run: Speaks one line: sets the camera, waits until the NPC is ready, opens speech and subtitle windows, starts lip movement and gestures, then ends.
void Say_6174E0::Run_6175C0() {
#if U9_VER >= 118
    if ((!mdc->mc->slot.live() || mdc->mc->slot.obj()->key == 0x1fff) != 0) {
        me8->vf02C();
        vf02C();
        return;
    }
    if ((!mdc->mc->slot.IsOnCurrentMap() || mdc->mc->slot.obj()->GetNpcRecord_4BF6A0()->w34 == 0) != 0) {
#else                       // 1.07 did not know the speaker 0x1fff
    if ((!mdc->mc->slot.live() || !mdc->mc->slot.IsOnCurrentMap() || mdc->mc->slot.obj()->GetNpcRecord_4BF6A0()->w34 == 0) != 0) {
#endif
        me8->vf02C();
        vf02C();
        return;
    }
    Obj_616B20 *obj = g_recs_616B20[mdc->mc->slot.v].o;
    char *name = obj->GetNpcRecord_4BF6A0()->name;
    char *text = mdc->mc->m0;
    int id = mdc->mc->mc;
    ElemInl_6175C0 s;
    s.set((int)obj);
    if (obj->key < 0x200 && obj->key != 0xd7 && obj->GetNpcRecord_4BF6A0()->m58 != ((Mcc_6175C0 *)g_g2_618BA0->mcc)->m20) {
        me8->vf02C();
        vf02C();
        return;
    }
    if (mdc->m10 != 0) {
        Rec2_618BA0 *gn = g_np_618BA0;
        if (obj->GetNpcRecord_4BF6A0()->IsInConversation() != 0 || gn->IsInConversation() != 0) {
            me8->vf02C();
            vf02C();
            return;
        }
        if (ObjectGump_FindForObject(s) != 0) {
            vf02C();
            return;
        }
    }
    switch (me4) {
    case 0:
        if (mdc->m10 == 0) mdc->mc->m78.Apply(md8, obj);
        me4 = 1;
        break;
    case 1:
        if (mdc->m10 == 0 && (obj->GetNpcRecord_4BF6A0()->mc4 & 1) == 0) {
            if ((obj->GetNpcRecord_4BF6A0()->b53 != 0 || obj->GetActorControl()->me8->v09C() == 0) != 0) return;
        }
        me4 = 2;
        break;
    case 2: {
        Q_616B20 *q = mdc->mc;
        int iVar3 = q->m9c;
        if (!(obj->b14 & 0x10)) {
            me4 = 3;
            break;
        }
        bool t = q->m8 != 0;
        Gump_6175C0 *g;
        int key0;
        int u15;
        if (t) {
            key0 = obj->key;
            u15 = 1;
            if (key0 >= 0x200) {
                obj->key = 0xd7;
                u15 = 5;
            }
            char c20 = 0;
            char b = 0;
            if (mdc->m10 == 0) {
                u15 = 5;
                if (obj->key == 0) u15 = 4;
            }
            if (g_audio_6175C0 != 0 && id != -1 && g_flx_6175C0->HasRecord_530B00(id)) b = 1;
#if U9_VER >= 118
            if (id == 0x763 && g_lang_6175C0 == 0) b = 0;
#endif
            if ((g_text_6175C0 == 0 && b) || (c20 = 1, b)) {
                if (((Conv_618BA0 *)md8)->m2f4 != 0) {
                    g_snd2_6175C0->SetConversationMode(0);
                    g_snd2_6175C0->SetCameraMoveMode(0);
                }
                char b15 = mdc->b15;
                char b14 = mdc->b14;
                if (obj->GetNpcRecord_4BF6A0()->IsInConversation() != 0 || obj->key == g_7a7784_6175C0) b14 = 0;
                g = new Speech_6175C0(obj, name, text, id, 9999, 1, b15, b14, c20, u15);
            } else {
                if (obj->b14 & 0x10) obj->GetAppearance()->SetTalking(1);
                g = new Subt_6175C0(obj, name, text, iVar3, 1, u15);
            }
            vf024(g->ma0->ProcessTable_Get());
            if (key0 >= 0x200) obj->key = key0;
        } else {
            if (mdc->m10 == 0) {
                u15 = 5;
                if (obj->key == 0) u15 = 4;
                g = new Subt_6175C0(obj, g_str7a7544_6175C0, text, iVar3, 1, u15);
                if (obj->b14 & 0x10) obj->GetAppearance()->SetTalking(1);
            } else {
                u15 = 1;
                if (obj->key >= 0x200) u15 = 5;
                g = new Subt_6175C0(obj, g_str7a755c_6175C0, text, iVar3, 1, u15);
                if (obj->b14 & 0x10) obj->GetAppearance()->SetTalking(1);
            }
            vf024(g->ma0->ProcessTable_Get());
        }
        if (obj->key < 0x200) me8->StartLineGestures();
        me4 = 3;
        break;
    }
    case 3:
        if (obj->b14 & 0x10) obj->GetAppearance()->SetTalking(0);
        if (((Conv_618BA0 *)md8)->m2f4 != 0) {
            g_snd2_6175C0->SetConversationMode(1);
            g_snd2_6175C0->SetCameraMoveMode(1);
        }
        me8->vf02C();
        vf02C();
    }
}
