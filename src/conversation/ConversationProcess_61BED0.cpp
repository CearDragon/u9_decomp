#include "conversation/ConversationProcess_61B160.h"
#include "conversation/ConversationProcess_61CD80.h"
#include "conversation/ConversationProcess_61CD80_2.h"

// 61BED0 ConversationProcess::ShowGypsyCards: Prepares the animation of the two virtue cards on the Gypsy's table: change to the two given virtues, or -1 to put one or both away.
void Conv_61BED0::ShowGypsyCards(int a, int b) {
    Obj_61BED0 *A = find_61BED0(0x3ea, 0x135b);
    Obj_61BED0 *B = find_61BED0(0x3eb, 0x1358);
    if (A && B) {
        int snd = m248;
        if (a < 0 || b < 0) {
            m2f0 = 0;
            void *fa = fadein_61BED0(A);
            void *fb = fadein_61BED0(B);
            void *sa = new Snd_61BED0(A, 1);
            void *sb = new Snd_61BED0(B, 1);
            if (b >= 0) {
                void *mv = new Move_61BED0(A, B, 4000, 0);
                void *fl = new Flip_61BED0(B, -3.14159274f, 0x578, snd, 0x25f, 1);
                m220[0] = fa;
                m220[1] = sa;
                m220[2] = mv;
                m220[3] = fb;
                m220[4] = sb;
                m220[5] = fl;
                m238 = 0;
            } else if (a >= 0) {
                void *mv = new Move_61BED0(B, A, 4000, 0);
                void *fl = new Flip_61BED0(A, 3.14159274f, 0x578, snd, 0x260, 1);
                m220[0] = fb;
                m220[1] = sb;
                m220[2] = mv;
                m220[3] = fa;
                m220[4] = sa;
                m220[5] = fl;
                m238 = 0;
            } else {
                void *f1 = new Flip_61BED0(A, 3.14159274f, 0x578, snd, 0x260, 1);
                void *f2 = new Flip_61BED0(B, -3.14159274f, 0x578, snd, 0x25f, 1);
                m220[0] = fb;
                m220[1] = sb;
                m220[2] = fa;
                m220[3] = sa;
                m220[4] = f2;
                m220[5] = f1;
                m238 = 0;
            }
        } else {
            void *ca = new Chg_61BED0(A, g_faces_61BED0[b]);
            void *cb = new Chg_61BED0(B, g_faces_61BED0[a]);
            if (m2f0 == 0) {
                void *fa = fadeout_61BED0(A);
                void *fb = fadeout_61BED0(B);
                void *sa = new Snd_61BED0(A, 0);
                void *sb = new Snd_61BED0(B, 0);
                void *f1 = new Flip_61BED0(A, 3.14159274f, 0x578, snd, 0x260, 2);
                void *f2 = new Flip_61BED0(B, -3.14159274f, 0x578, snd, 0x25f, 2);
                m220[0] = f1;
                m220[1] = f2;
                m220[2] = ca;
                m220[3] = cb;
                m220[4] = fb;
                m220[5] = sb;
                m238 = 0;
                m2f0 = 1;
                return;
            }
            void *f1 = new Flip_61BED0(A, 3.14159274f, 0x578, snd, 0x260, 1);
            void *f2 = new Flip_61BED0(B, -3.14159274f, 0x578, snd, 0x25f, 1);
            void *f3 = new Flip_61BED0(A, -3.14159274f, 0x578, snd, 0x260, 2);
            void *f4 = new Flip_61BED0(B, 3.14159274f, 0x578, snd, 0x25f, 2);
            m220[0] = f1;
            m220[1] = f2;
            m220[2] = ca;
            m220[3] = cb;
            m220[4] = f3;
            m220[5] = f4;
            m238 = 0;
        }
    }
}

// 61D1D0 CameraShot::SetZoom: Sets start and end distance of a zoom shot.
void P_61CD80::SetZoom(int a, int b)
{
    m10 = a;
    m4 &= ~4u;
    m1c = b;
}
// 61E1E0 ConversationProcess::HasJournal: Tells if the Avatar carries the journal (slot 8 of the panel).
int HasJournal()
{
    Rr_61E1E0 *r = g_ObjMgr_61E1E0->GetRoot();
    Sl_61E1E0 *s = r->md8;
    return s->IsElementEnabled(8);
}
// 61DA60 ConversationProcess::EnterConversationMode: Freezes the participants, hides the toolbelt, stops the Avatar's controls, stores the mouse and lowers the music.
void C_61DA60::EnterConversationMode()
{
    int i = 0;
    Npc_61DA60 **p0 = &m248[0];
    m298 = 1;
    if (*p0) {
        Npc_61DA60 **p = p0;
        while (*p) {
            if (i >= 16) break;
            Npc_61DA60 *e = *p;
            i++;
            p++;
            e->SetInConversation();
        }
    }
    g_Glob_61DA60->StopMoving(0);
    g_Mgr_61DA60->mbc->SetMode(2);
    Npc_61DA60 *n = g_Npc_61DA60;
    if (n->IsInConversation()) {
        m2ac = 1;
        return;
    }
    HeadTurn_LookAtObject(n->GetObject_4F1D90(), (*p0)->GetObject_4F1D90(), 0x7fffffff);
    n->SetInConversation();
    Pt_61DA60 pt;
    GetCursorPos(&pt);
    m2a4 = pt.x;
    m2a8 = pt.y;
    m29c = g_flag787310_61DA60;
    g_flag787310_61DA60 = 0;
    g_Mgr_61DA60->mc8->SetDisabled(1);
    m2a0 = Game_IsHandMode_49AF80();
    Game_SetHandMode_49AF40(1);
    g_Snd_61DA60->ScaleMusicVolume(0x1e);
    Rr_61DA60 *r = g_ObjMgr_61DA60->GetRoot();
    m310 = 1;
    if (r == 0 || r->md8 == 0) {
        m310 = 0;
    } else {
        m2f8 = r->md8->SetState(2);
        m2fc = r->md8->ShowEquipment(0);
    }
    g_Snd_61DA60->SetConversationMode(1);
    g_Root_61DA60->mb0 = this;
}

// 61DDE0 ConversationProcess::GetUiText: Looks up a text with the prefix "UI : " (journal entries) and returns the text line.
int Conv_61CD80::GetUiText(const char *key)
{
    char p[6]; *(int *)p = *(int *)g_Pfx_61DDE0; *(short *)(p + 4) = *(short *)(g_Pfx_61DDE0 + 4);
    Txt_61DDE0 *o = Text_LookUp(p, key);
    if (o) {
        o->s10.~ElemSlot();
        return (int)o;
    }
    return 0;
}

// 61E0C0 ConversationProcess::RaiseFistLevel: Raises the FistLevel skill of the Avatar by one, at most to 3.
void Conv_61CD80::RaiseFistLevel()
{
    Npc_61E0C0 *p = g_NpcTable;
    if (p->skill[0] < 3)
        p->skill[0]++;
}

// 61E0E0 ConversationProcess::RaiseOneHandedLevel: Raises the OneHandedLevel skill of the Avatar by one, at most to 3.
void Conv_61CD80::RaiseOneHandedLevel()
{
    Npc_61E0C0 *p = g_NpcTable;
    if (p->skill[1] < 3)
        p->skill[1]++;
}

// 61E100 ConversationProcess::RaiseTwoHandedLevel: Raises the TwoHandedLevel skill of the Avatar by one, at most to 3.
void Conv_61CD80::RaiseTwoHandedLevel()
{
    Npc_61E0C0 *p = g_NpcTable;
    if (p->skill[2] < 3)
        p->skill[2]++;
}

// 61E120 ConversationProcess::RaiseStaffLevel: Raises the StaffLevel skill of the Avatar by one, at most to 3.
void Conv_61CD80::RaiseStaffLevel()
{
    Npc_61E0C0 *p = g_NpcTable;
    if (p->skill[3] < 3)
        p->skill[3]++;
}

// 61E140 ConversationProcess::RaiseRangedLevel: Raises the RangedLevel skill of the Avatar by one, at most to 3.
void Conv_61CD80::RaiseRangedLevel()
{
    Npc_61E0C0 *p = g_NpcTable;
    if (p->skill[4] < 3)
        p->skill[4]++;
}

// 61E160 ConversationProcess::AddJournalEntryOnce: Writes a text into the journal unless its story flag is set already, sets the flag, and deletes the text line.
void Conv_61CD80::AddJournalEntryOnce(int id, Obj615c00 *t, int x)
{
    if (!g_Flags_61E160->Get_6159D0(id)) {
        g_Flags_61E160->Set_6159F0(id, 1);
        Journal_AddTextLine(t, x);
    }
#if U9_VER >= 118              // 1.07 never freed the text line
    delete t;
#endif
}

// 61E1B0 ConversationProcess::AddJournalEntry: Writes a text into the journal and deletes the text line.
void Conv_61CD80::AddJournalEntry(Obj615c00 *t, int x)
{
    Journal_AddTextLine(t, x);
    delete t;
}

// 61E200 ConversationProcess::IsAvatarWounded: Tells if the hit points of the Avatar differ from the maximum.
int Conv_61CD80::IsAvatarWounded()
{
    return g_NpcTable->hp != g_NpcTable->maxHp;
}
