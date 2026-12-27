#include "ui/InterfacePanel_5AC9D0.h"
#include "ui/InterfacePanel_5AE6F0.h"
#include "actor/AvatarDeathProcess.h"
#include "ui/InterfacePanel_5AEA40_3.h"
#include "ui/InterfacePanel_5AEA40.h"

static inline void put_5AE270(Pnl_5AE270 *t, int i, char v)
{
    t->st.b[i] = v;
    Btn_5AE270 **w = &t->btn[i];
    if (v) { if (*w) (*w)->on(); }
    else { if (*w) (*w)->off(); }
}
// 5AE3B0 InterfacePanel::Load: Reads what Save wrote; accepts version 2 and 3.
int Pnl_5AE270::Load(int s) {
    int v;
    g_saver_5AE270->Read(&v, 4, 1, s);
    if (v != 2 && v != 3) return 0;
    g_saver_5AE270->Read(this, 11, 1, s);
    g_saver_5AE270->Read(st.b, 11, 1, s);
    g_saver_5AE270->Read(&m18, 4, 1, s);
    if (v != 2) g_saver_5AE270->Read(&m1c, 1, 1, s);
    g_saver_5AE270->Read(buf, 0x2000, 1, s);
    for (int i = 0; i < 11; i++) put_5AE270(this, i, st.b[i]);
    return 1;
}

/* 5AE6F0: set the enable flag of button i and switch the button (O12e) */
// 5AE6F0 InterfacePanel::ShowElement: Shows or hides one element without changing whether the player owns it.
void __fastcall ShowElement(T_5AE6F0 *t, Arg_5AE6F0 a) { t->en[a.i] = a.v; if (a.v) { if (t->l[a.i]) t->l[a.i]->on(); } else { if (t->l[a.i]) t->l[a.i]->off(); } }

static inline Pnl_5AE270 *self_5AE7A0(Pnl_5AE270 *q) { if (q) return q; return 0; }
// 5AE7A0 InterfacePanel::NextState: Goes to the next of the three sets of visible elements if the Avatar is alive; returns the new one.
int Pnl_5AE270::NextState() {
    int i; Pnl_5AE270 *p; int r;
    Rec_5AE7A0 *rec = g_npc_5AE7A0->GetAI_4F7260(0);
    if (rec && rec->m0c->w34) {
        r = (this->m18 + 1) % 3;
        this->m18 = r;
        p = self_5AE7A0(this);
        for (i = 0; i < 11; i++) {
            if (i != 2 && i != 3 && i != 4 && p->en.b[i]) {
                char s = g_tab_5AE490[r * 11 + i];
                p->st.b[i] = s;
                if (s) { if (p->btn[i]) p->btn[i]->on(); } else { if (p->btn[i]) p->btn[i]->off(); }
            }
        }
        for (int j = 0; j < 11; j++) {
            if (j != 2 && j != 3 && j != 4 && p->en.b[j]) {
                char s = g_tab_5AE490[r * 11 + j];
                p->st.b[j] = s;
                if (s) { if (p->btn[j]) p->btn[j]->on(); } else { if (p->btn[j]) p->btn[j]->off(); }
            }
        }
    }
    return r;
}

static inline void put_5AE720(Pnl_5AE270 *p, int i, char v)
{
 p->st.b[i] = v;
 Btn_5AE270 *b = p->btn[i];
 if (v) { if (b) b->on(); } else { if (b) b->off(); } }
// 5AE890 InterfacePanel::RefreshElements: Shows or hides every element according to its stored mark.
void Pnl_5AE270::upd_all() {
for (int i = 0; i < 11; i++) put_5AE720(this, i, st.b[i]);
}

/* S1a_sonnet late promotion: passed in scratch/small3.cpp (deleted by the worker); this per-function copy rebuilt identical 2026-12-17 */
struct S1Bytes { char IsElementEnabled(int i); };
// 5AE8D0 InterfacePanel::IsElementEnabled: Returns whether the player owns an element of the panel.
char S1Bytes::IsElementEnabled(int i) { return ((char *)this)[i]; }

// 5AE920 InterfacePanel::GetElement: Returns the window of an element.
Obj2_ADP *Sub_ADP::GetElement(int i) { return ((Obj2_ADP **)this)[i + 8]; }

/* 5AEA40: paper-doll / belt button number of an item, -1 for none (O12e) */
// 5AEA40 InterfacePanel::GetElementForItem: Returns which element of the panel an object belongs to: book, journal, backpack, compass, belt, shield or weapon; -1 for none.
int Pnl_5AEA40::slotOf(Slot_5AEA40 s)
{
    int r;
    Weapon_5AEA40 w;
    s.AssertValid();
    switch (g_Recs_5AEA40[s.v].id->w0a) {
    case 0x3b1: r = 7; break;
    case 0x3b2: r = 8; break;
    case 0x148b: r = 6; break;
    case 0x14b3: r = 5; break;
    case 0x14b4: r = 9; break;
    default: r = -1; break;
    }
    if (r == -1) {
        s.AssertValid();
        if (Armor_IsArmorType_413A10(g_Recs_5AEA40[s.v].id->w0a)) {
            r = 3;
        } else {
            s.AssertValid();
            if (WeaponTable_IsWeapon_5B6230_6(g_Recs_5AEA40[s.v].id->w0a)) {
                s.AssertValid();
                WeaponTable_CopyRecord_5B6170(g_Recs_5AEA40[s.v].id->w0a, &w);
                if (w.weaponClass == 6)
                    r = -1;
                else
                    r = (w.weaponClass != 5) + 3;
            }
        }
    }
    return r;
}

// 5AEBA0 InterfacePanel::SignalSpellBound: Flashes the spellbook and plays the sound for a spell that was bound.
void Obj_5AEBA0::SignalSpellBound() {
    int t;
    C_5D27B0 *p = p3c;
    if (b5f) p->Flash(0xf, 1);
    if (b60) g_Snd_00742C10->PlayInterfaceTemplate(m4c, c51, 0, &t);
}
#include "ui/InterfacePanel_5AEA40.h"
// 5AEBE0 InterfacePanel::SignalJournalNote: Flashes the journal and plays the sound for a new note, if the player has the journal.
void Obj_5AEBA0::SignalJournalNote() {
    int t;
    if (b08) {
        Wid_5C4FB0 *p = p40;
        if (b5f) p->Flash(0xf, 1);
        if (b60) g_Snd_00742C10->PlayInterfaceTemplate(m4c, c50, 0, &t);
    }
}
#include "ui/InterfacePanel_5AEA40.h"
// 5AF030 InterfacePanel::SignalHealthIncrease: Flashes the health bar and plays its sound for healing.
void Obj_5AEBA0::SignalHealthIncrease() {
    int t;
    if (b5f) p20->Flash(0xf);
    if (b60) g_Snd_00742C10->PlayInterfaceTemplate(m4c, c5b, 0, &t);
}
#include "ui/InterfacePanel_5AEA40.h"
// 5AF070 InterfacePanel::SignalManaIncrease: Flashes the mana bar and plays its sound for more mana.
void Obj_5AEBA0::SignalManaIncrease() {
    int t;
    if (b5f) p24->Flash(0xf);
    if (b60) g_Snd_00742C10->PlayInterfaceTemplate(m4c, c5c, 0, &t);
}
#include "ui/InterfacePanel_5AEA40.h"
// 5AF0B0 InterfacePanel::SignalHealthDecrease: Flashes the health bar and plays its sound for a wound.
void Obj_5AEBA0::SignalHealthDecrease() {
    int t;
    if (b5f) p20->Flash(0xf);
    if (b60) g_Snd_00742C10->PlayInterfaceTemplate(m4c, c5d, 0, &t);
}
#include "ui/InterfacePanel_5AEA40.h"
// 5AF0F0 InterfacePanel::SignalManaDecrease: Flashes the mana bar and plays its sound for spent mana.
void Obj_5AEBA0::SignalManaDecrease() {
    int t;
    if (b5f) p24->Flash(0xf);
    if (b60) g_Snd_00742C10->PlayInterfaceTemplate(m4c, c5e, 0, &t);
}
#include "ui/InterfacePanel_5AEA40.h"
// 5AF130 InterfacePanel::FlashShieldSlot: Flashes the shield slot.
void Obj_5AEBA0::FlashShieldSlot() { if (b5f) p2c->Flash(0xf); }
#include "ui/InterfacePanel_5AEA40.h"
// 5AF150 InterfacePanel::FlashWeaponSlot: Flashes the weapon slot.
void Obj_5AEBA0::FlashWeaponSlot() { if (b5f) p30->Flash(0xf); }
#include "ui/InterfacePanel_5AEA40.h"
// 5AF170 InterfacePanel::SetEffectsEnabled: Switches the flashing of the elements on or off; off while a map is loaded.
void Obj_5AEBA0::SetEffectsEnabled(char v) { b5f = v; }
#include "ui/InterfacePanel_5AEA40.h"
// 5AF180 InterfacePanel::SetSoundsEnabled: Switches the interface sounds on or off; off while a map is loaded.
void Obj_5AEBA0::SetSoundsEnabled(char v) { b60 = v; }
