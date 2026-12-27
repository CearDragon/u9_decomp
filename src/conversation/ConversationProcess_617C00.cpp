#include "conversation/ConversationProcess_5478E0.h"

// ---- 617C00
// 617C00 ConversationProcess::ConversationProcess: Constructor for a new conversation: keeps speaker, partner and two numbers, clears all other fields and draws the 40 percent chance of camera shot kind 3.
// 617E20 ConversationProcess::ConversationProcess: Constructor for loading a saved game: only clears the fields, Load fills them.
ConversationProcess::ConversationProcess(ElemSlot_CP a, ElemSlot_CP b, int c, int d) {
    SetName(g_cvname);
    m18 = 0;
    SetRunMask(0x3f);
    m0d8 = a;
    m0dc = b;
    m0e0 = c;
    m0e4 = d;
    m298 = 0;
    m2dc = 0;
    m2e0 = 0;
    m2ec = 0;
    m2f0 = 0;
    m220 = 0;
    m2f4 = 0;
    m294 = 0;
    m2ac = 0;
    m2b0 = -1;
    m2b8 = 0;
    m300 = 0;
    m268 = 0;
    if (Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39_5DDDC0_40_5DDDC0_41_5DDDC0_42_5DDDC0_43_5DDDC0_44_5DDDC0_45_5DDDC0_46_5DDDC0_47_5DDDC0_48_5DDDC0_49_5DDDC0_50_5DDDC0_51(10) < 4) m268 = 1;
    m2f8 = 2;
    m30c = 0;
    m20c = 0;
    m210 = 0;
    m310 = 1;
    g_cvflag = 0;
}
// ---- 617E20
ConversationProcess::ConversationProcess() {
}
// ---- 617F00
// 617F00 ConversationProcess::~ConversationProcess: Destructor: removes text and moongate input, moves the camera back in 700 ms unless told to keep it, leaves conversation mode and frees the waiting lines.
ConversationProcess::~ConversationProcess() {
    if (m20c) { delete m20c; m20c = 0; }
    if (m210) { delete m210; m210 = 0; }
    if (m2ac == 0 && m2b8 != 0 && g_CvG->mc0->m1c != 0) {
        CvWnd *w = new CvWnd(g_CvG->mbc, 0, 0, 0, 0, 0, 150.0f, 0, 0x2bc, 2, 0);
        w->mac = 1;
    }
    if (m298) LeaveConversationMode();
    if (g_CvRoot->mb0 == this) g_CvRoot->mb0 = 0;
    while (m0e8.First()) {
        CvNode *n = m0e8.cur();
        m0e8.v014(m0e8.cur());
        if (n) delete n;
    }
    if (g_cvflag) {
        if (g_CvObjMgr) {
            CvRr *r = g_CvObjMgr->GetRoot();
            if (r && r->md8) r->md8->SignalJournalNote();
            g_cvflag = 0;
        }
    }
}
// ---- 61DBE0
// 61DBE0 ConversationProcess::LeaveConversationMode: Frees the participants, restores controls, mouse, toolbelt and music and starts a planned fight.
void ConversationProcess::LeaveConversationMode() {
    if (m248[0]) { for (int i = 0; m248[i] && i < 16;) { m248[i]->ClearInConversation();  CvOb *q = m248[i]->GetObject_4F1D90(); g_CvMgr->ClearConversationOverride(q->key); i++; } }
    if (m2ac == 0) {
        CvNpc *n = g_CvNpc;
        HeadTurn_Stop(n->GetObject_4F1D90());
        int fl = m29c;
        g_cvflag787310 = fl;
        g_CvG->mc8->SetDisabled(fl == 0);
        CvTgt *t = g_CvG->mc0->m1c;
        if (t) t->m94 = m29c;
        Game_SetHandMode_49AF40_3(m2a0);
        SetCursorPos(m2a4, m2a8);
        Game_RecenterView_49C990_2();
        n->ClearInConversation();
        unsigned short k = n->GetObject_4F1D90()->key;
        g_CvMgr->ClearConversationOverride(k);
        g_CvSnd->ScaleMusicVolume(100);
#ifdef U9_MODERN
        if (m310 && (g_CvObjMgr || !FIXED(FIX_CLOSE_TALK))) {   // fault of the original: gone already when the game is closed during a conversation
#else
        if (m310) {
#endif
            CvRr *r = g_CvObjMgr->GetRoot();
            if (r && r->md8) {
                r->md8->SetState(m2f8);
                r->md8->ShowEquipment(m2fc);
            }
        }
        g_CvSnd->SetConversationMode(0);
        if (m300) g_CvNpcMgr->StartFight(g_CvRecs[m304.v].id, g_CvRecs[m308.v].id);
    }
}

// 618150 ConversationProcess::Save: Slot 008: writes the version number, both persons, the state and the few other values that must survive a saved game.
int ConversationProcess::Save_618150(int *s)
{
    proc008(s);
    s = (int *)1;
    g_saver_CP->Write(&s, 4, 1, 0);
    m0d8.Save(0);
    m0dc.Save(0);
    g_saver_CP->Write(&m0e0, 4, 1, 0);
    g_saver_CP->Write(&m0e4, 4, 1, 0);
    g_saver_CP->Write(&m214, 4, 1, 0);
    g_saver_CP->Write(&m218, 4, 1, 0);
    g_saver_CP->Write(&m268, 4, 1, 0);
    g_saver_CP->Write(&m298, 4, 1, 0);
    g_saver_CP->Write(&m29c, 4, 1, 0);
    g_saver_CP->Write(&m2a0, 4, 1, 0);
    return 1;
}

// 618260 ConversationProcess::Load: Slot 00C: reads back what Save wrote (version 1).
int ConversationProcess::Load_618260(int *s)
{
    proc00C(s);
    g_saver_CP->Read(&s, 4, 1, 0);
    if (s != (int *)1)
        return 0;
    m0d8.Load(0);
    m0dc.Load(0);
    g_saver_CP->Read(&m0e0, 4, 1, 0);
    g_saver_CP->Read(&m0e4, 4, 1, 0);
    g_saver_CP->Read(&m214, 4, 1, 0);
    g_saver_CP->Read(&m218, 4, 1, 0);
    g_saver_CP->Read(&m268, 4, 1, 0);
    g_saver_CP->Read(&m298, 4, 1, 0);
    g_saver_CP->Read(&m29c, 4, 1, 0);
    g_saver_CP->Read(&m2a0, 4, 1, 0);
    return 1;
}
