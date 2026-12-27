#include "ui/BookGump_4207B0.h"
#include "game/GameTime.h"

/* D1a: fun_004207b0, fun_00427600, fun_00427e10, fun_0042e750, fun_0042e9a0, fun_0042f040, fun_0042f080, fun_0042f0c0 */
// 4207B0 not named: Empty exit code of the static page table.
void E_4207B0::f4207b0() {}
// 427600 not named: Empty exit code of the static page table.
void E_4207B0::f427600() {}
// 427E10 BookGump::BuildRitualPages: One page for each known ritual (0x89 to 0x91). Unused, GoToPage has the same code inside.
void Book_427E10::BuildRitualPages() {
    int n = 0;
    for (int k = 0x89; k <= 0x91; k++) {
        if (g_Npc_427E10->KnowsSpell(k - 100)) l168.PushFront(new D90_427E10(this, n++, k));
    }
    m7c = 0;
    m13c = (n + 1) & ~1;
}
// 42E750 KeyCommand_TestBuyMenu: Key command that opens the price list 4. Unused.
void __stdcall KeyCommand_TestBuyMenu(int, int, int, int, int, int flags, int, int) {
    if ((flags & 0x20) && !(flags & 0x10000) && !g_win_42E750) BookGump_OpenBuyMenu_42EC40(4);
}
// 42E9A0 BookGump::PlayBookAnimation: Plays the current book animation with its sound. Unused, the code is inlined elsewhere.
void Shop_42E9A0::event() {
    int h;
    if (!m184) return;
    if (m1c4 != 0xffff) {
        switch (g_ev_42E9A0) {
        case 502: case 503: g_Snd_42E9A0->PlayInterfaceTemplate(m1c4, m1ca, 0, &h); break;
        case 501: g_Snd_42E9A0->PlayInterfaceTemplate(m1c4, m1c9, 0, &h); break;
        }
    }
    m184->PlayAnimation(&g_ev_42E9A0);
}
// 42F040 GameTime::Plus: Returns the time plus some ms and days. Unused.
// 42F080 GameTime::Plus_Copy2: Same as Plus. Unused.
Tick_42F040 Tick_42F040::plus(unsigned n, int c) {
    Tick_42F040 t(*this);
    t.a += n;
    while (t.a > 0xc5c100) { t.a -= 0xc5c100; t.b++; }
    t.b += c;
    return t;
}
Tick_42F040 Tick_42F040::plus(unsigned n) {
    Tick_42F040 t(*this);
    t.a += n;
    while (t.a > 0xc5c100) { t.a -= 0xc5c100; t.b++; }
    return t;
}
// 42F0C0 GameTime::Add: Adds ms and days and returns a copy. Unused.
Tick_42F040 Tick_42F040::Add(unsigned n, int c) {
    a += n;
    while (a > 0xc5c100) { a -= 0xc5c100; b++; }
    b += c;
    return *this;
}

// 42ECF0 BookGump_OpenNote: Opens the note with text n and copies the text to the diary.
void __fastcall BookGump_OpenNote(int a) {
    Pg_42ECF0 *p = Books_GetText(a);
    Journal_AppendText(p, g_Mgr_42ECF0->sub->mode == 0xe);
#if U9_VER >= 118              // 1.07 never freed the text
    operator delete(p);
#endif
    g_Win_42ECF0 = new Win_42ECF0(g_ObjMgr_42E780->GetRoot(), a + 1, 4);
}
