#include "input/KeyCommand_635DD0.h"
#include "input/KeyCommand_42DD00_2.h"
#include "input/KeyCommand_42DD00.h"

// 635DD0 Usecode_UseButton: Use handler of the button: starts the process that presses it and runs script 0.
void M_635DD0::Usecode_UseButton()
{ int *s = (int *)this;
    new UBP_635CC0(s);
}

#include "input/KeyCommand_5F4360_2.h"
// 5F4360 KeyCommand_MaxMana: Key command: sets the Avatar's maximum mana to 200 and fills it.
void __fastcall KeyCommand_MaxMana(Ev_5F4360 ev)
{
    ElemSlot_5F4360 e;
    int id = g_mgr_5F4360->Avatar_GetObject();
    e.Release(e.v);
    int *p = e.acquire(id);
    e.v = (int)p;
    e.AssertValid();
    g_Recs_5F4360[e.v].id->GetNpcRecord()->st.setMax(200);
    e.AssertValid();
    g_Recs_5F4360[e.v].id->GetNpcRecord()->st.setMax(200);
    e.AssertValid();
    unsigned short b = g_Recs_5F4360[e.v].id->GetNpcRecord()->st.baseMax;
    e.AssertValid();
    g_Recs_5F4360[e.v].id->GetNpcRecord()->st.fill(b);
}

#include "input/KeyCommand_437D00.h"
// 437D00 AI_Chicken::OnDeath: Death animation 0x446, sound, blood and entrails at 0.75 and 0.5 size, removal of the body after 10 s, base death.
void AI_Chicken::vf020()
{
    m14->v138(0);
    Req_AI_Chicken r;
    PlaySound_43FD30(1);
    r.id = 0x446;
    r.flags = 3;
    r.a14 = 0;
    r.a18 = 0;
    r.m34 = 0;
    m10->PlayAnimation(&r);
    m18.AssertValid();
    g_Recs[m18.v].id->MaskFlags(-3);
    vf06C(Point3i_AI_Chicken(m1c->GetPosition()), Point3i_AI_Chicken(m1c->GetPosition()), 0, 0, 0.75f, 0.5f, 0);
    FadeOutItem_Start(m18, -1, 10000, 5, 0, 0);
    OnDeath();
}

#include "input/KeyCommand_41BEF0.h"
// 41BEF0 SubtitleGump::OnMouse: A left click goes to the next page or closes after the last one.
int SubtitleGump::OnMouse(Ev2_00742428 *ev)
{switch (ev->type) { case 2: { page++; if (page >= e4->w6c.count() - 1) vf04C(); else NextPage(); return 1; } } return 0; }

#include "input/KeyCommand_41C3D0.h"
// 41C3D0 ReplyMenuGump::ReplyMenuGump: Constructor: menu with the heading and the possible replies; the number of the chosen reply is written to a given address.
Reply_41B860::Reply_41B860(int a1, int a2, int a3, int a4, int *a5, int a6, int a7)
    : Mid3_41C3D0(a1, a7, a6)
{
    mb4 = 0;
    if (a2)
        CreateHeading(a2, 600);

    mac.AssertValid();
    int idx = g_Recs_41B860[mac.v].id->w0a % 7 + 1;
    R16_41B860 r;
    r.w = 600; r.y = 0; r.x = 0; r.h = 200;
    me4 = new Child_41B860(1, this, idx, g_str_41B860, 0, a3, a4, &r, 1, 0, 0, 1);
    me0 = a4;
    mb0 = -1;
    Layout();
    m28 |= 0x10003;
    AddWantedKeys(this, -1);
    mf4 = a5;
    mf0 = 0;
    m5c = 1;
}

#include "input/KeyCommand_5B7070.h"
// 5B7070 Avatar_DressArmor: Gives the body of the Avatar the look of the worn armor, slot by slot.
char __fastcall Avatar_DressArmor()
{
    ElemSlot s;
    int arr[6];
    Armor_GetLevels_413A30_4(arr);
    int npc = g_avatar_5B7070->Avatar_GetObject();
    s.set(npc);
    s.touch();
    Inner_5B7070 *self = g_Recs_5B7070[s.v].id->GetAppearance();
    s.touch();
    g_Recs_5B7070[s.v].id->GetNpcRecord_4BF6A0();
#if U9_VER < 118    // up to 1.07 only the last of the six appearances is freed
    Appr_5B7070 *ap;
#endif
    int k;
    for (k = 0; k < 6; k++) {
#if U9_VER >= 118
        Appr_5B7070 *
#endif
        ap = g_fac_5B7070->Appearance_Load(g_map_7a12c0[arr[k]], 1);
        for (int i = 0; i < g_grp_7a0f48[k].n; i++) {
            Flg_5B7070 *a = self->FindElement(g_grp_7a0f48[k].e[i].id, 0, 0);
            Flg_5B7070 *b = ap->FindElement(g_grp_7a0f48[k].e[i].id, 0, 0);
            int t = a->a8; a->a8 = b->a8; b->a8 = t;
#if U9_VER >= 118
            t = a->ac; a->ac = b->ac; b->ac = t;
#else
            a->ac = a->a8; b->ac = b->a8;     // 1.07 sets the second look to the new one instead of swapping it too
#endif
        }
#if U9_VER >= 118
        if (ap) delete ap;
#endif
    }
#if U9_VER < 118
    if (ap) delete ap;
#endif
    s.RebuildCollisionBody(1);
    self->MarkDirty();
    Avatar_EquipArmor_413A50_4(arr);
    return 1;
}

#include "input/KeyCommand_5B2040.h"
// 5B2040 KeyCommand_Defend: Key command: blocks with the shield, if one is worn and the Avatar is free to act.
void __stdcall KeyCommand_Defend(Ev_5B2040 ev)
{
    WRec_5B1610 rec;
    Unit_5B1610 *u = g_Npc_5B1610->GetAI_4F7260(0);
    if (u && !(u->s0c->f48 & 0x20) && !(u->s14->fdc & 0x80)) {
        unsigned fl = ev.f & 0x20;
        
        if (fl) {
            
            if (!u->v98()) {
                Slot_5B1610 s;
                WeaponClass_GetRecord_5B6140(5, &rec);
                u->s0c->GetEquippedItem(rec.equipSlot, &s);
                if (s.v && g_Recs_5B1610[s.v].id) {
                    u->v208();
                }
                return;
            }
        }
        if (!fl && u->v98())
            u->v1A4();
    }
}

// 42DD00 KeyCommand_OpenSpellbook: Key command: opens the spellbook if the Avatar has it and no book is open.
void __fastcall KeyCommand_OpenSpellbook(Ev_O17a ev) {
    if ((ev.m14 & 0x20) && !(ev.m14 & 0x10000)) {
        Sub_O17a *s = g_mgr_O17a->GetRoot()->sub;
        if (!g_win_O17a && s->IsElementEnabled(7))
            g_win_O17a = new Win_O17a(g_mgr_O17a->GetRoot(), 1, 0);
    }
}

// 42DDA0 KeyCommand_FillSpellbook: Cheat key command: learns spells 0 to 46 and sets the magic circle to 8.
void __stdcall KeyCommand_FillSpellbook(Ev_42DD00 ev) {
    if ((ev.m14 & 0x20) && !(ev.m14 & 0x10000)) {
        for (int i = 0; i < 0x2f; i++) g_npc_42DD00->LearnSpell(i);
        g_npc_42DD00->m25 = 8;
    }
}

// 42DDE0 KeyCommand_OpenJournal: Key command: opens the journal if the Avatar has it and no book is open.
void __fastcall KeyCommand_OpenJournal(Ev_O17a ev) {
    if ((ev.m14 & 0x20) && !(ev.m14 & 0x10000)) {
        Sub_O17a *s = g_mgr_O17a->GetRoot()->sub;
        if (!g_win_O17a && s->IsElementEnabled(8))
            g_win_O17a = new Win_O17a(g_mgr_O17a->GetRoot(), 0, 0);
    }
}
