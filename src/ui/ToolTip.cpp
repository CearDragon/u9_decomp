#include "ui/ToolTip_5DCDE0.h"
// ---- 5DDCA0
// 5DDCA0 ProcessBase::SetId: Stores the id and clears the links to a waiting and a waited-for process.
void P_5DDCA0::set20(int v) { f20 = v; f34 = -1; f38 = -1; }
// ---- 5DDDB0
// 5DDDB0 Random_SetSeed: Sets the seed of the fast generator and makes it odd.
void __fastcall Random_SetSeed(unsigned v) { g_rand_5DCDE0 = v | 1; }
// ---- 5DDD90
// 5DDD90 Random_Next: Next number of the fast generator: seed times 0x10003, upper 16 bits returned.
unsigned __stdcall Random_Next() { g_rand_5DCDE0 = g_rand_5DCDE0 * 0x10003; return g_rand_5DCDE0 >> 16; }
// ---- 5DDE20
struct S4_5DDE20 { int a, b, c, d; S4_5DDE20 *IntSet(); };
// 5DDE20 IntSet::IntSet: Makes an empty set of whole numbers.
S4_5DDE20 *S4_5DDE20::IntSet() { a = 0; b = 0; c = 0; d = 0x100; return this; }
// ---- 5DD450
// 5DD450 ToolTip_ParentGone: Hides the tooltip if its window is closed.
void __fastcall ToolTip_ParentGone(void *w) { if (w == g_tipParent_5DCDE0) { ToolTip_Hide(-1, -1); g_lastWnd_5DCDE0 = (void *)-1; } }
// ---- 5DDD20
extern "C" unsigned strlen(const char *);
extern "C" void *memcpy(void *, const void *, unsigned);
// 5DDD20 String_Duplicate: Returns a new copy of a string.
char *__fastcall String_Duplicate(char *s) { unsigned n = strlen(s) + 1; char *p = FUN_007108f0(n); if (p) memcpy(p, s, n); return p; }
// ---- 5DDD60
// 5DDD60 String_ToUpper: Changes a string to upper case in place.
char *__fastcall String_ToUpper(char *s) { if (s) { char *p = s; while (*p) { *p = (char)FUN_00714b40(*p); p++; } } return s; }
// ---- 5DD220
// 5DD220 ToolTip_Hide: Hides the tooltip.
void __fastcall ToolTip_Hide(int a, int b) {
    if (g_tipTimer_5DCDE0) { g_tipTimer_5DCDE0 = 0; KillTimer(g_tipParent_5DCDE0, 1); }
    if (g_tipWnd_5DCDE0) {
        DestroyWindow(g_tipWnd_5DCDE0);
        g_tipWnd_5DCDE0 = 0;
        SendMessageA(g_tipParent_5DCDE0, 0x7e9, 0, 0);
    }
    g_lastX_5DCDE0 = a; g_lastY_5DCDE0 = b; g_tipOn_5DCDE0 = 0;
}
// ---- 5DD4E0
// 5DD4E0 ProcessTable_DeleteAll: Deletes every process that is in the table.
void __stdcall ProcessTable_DeleteAll() {
    for (int i = 0; i < g_ProcCount_5DCDE0; i++) {
        P_5DDCA0 *p = g_ProcTable_5DCDE0[g_ProcList_5DCDE0[i]];
        if (p->p10) FUN_007108e0((void *)p->p10);
        p->fl1c |= 0x100;
        if (p) p->vf000(1);
    }
}
// ---- 5DD410
// 5DD410 ToolTip_OnTimer: Shows the tooltip when the waiting time is over.
void __stdcall ToolTip_OnTimer() {
    tagPOINT_5DCDE0 pt;
    g_tipOn_5DCDE0 = 1;
    GetCursorPos(&pt);
    ToolTip_Track(0x113, pt.x, pt.y, g_tipHot_5DCDE0);
}
// ---- 5DCF90
// 5DCF90 ToolTip_RestartTimer: Starts the waiting time before a tooltip: 600 ms at first, shorter while one is shown.
void __fastcall ToolTip_RestartTimer(int msg, int x, int y) {
    if (!g_tipOn_5DCDE0) {
        if (g_lastX_5DCDE0 != x || g_lastY_5DCDE0 != y) {
            if (g_tipTimer_5DCDE0) KillTimer(g_tipParent_5DCDE0, 1);
            SetTimer(g_tipParent_5DCDE0, 1, 600, 0);
            g_tipTimer_5DCDE0 = 1;
        }
    } else {
        if (msg == 0x113 && g_lastX_5DCDE0 == x && g_lastY_5DCDE0 == y) {
            if (g_tipTimer_5DCDE0) KillTimer(g_tipParent_5DCDE0, 1);
            SetTimer(g_tipParent_5DCDE0, 1, 200, 0);
            g_tipTimer_5DCDE0 = 1;
            ToolTip_Show();
            g_lastX_5DCDE0 = x; g_lastY_5DCDE0 = y;
            return;
        }
        if (g_tipTimer_5DCDE0) KillTimer(g_tipParent_5DCDE0, 1);
        SetTimer(g_tipParent_5DCDE0, 1, 50, 0);
        g_tipTimer_5DCDE0 = 1;
    }
    g_lastY_5DCDE0 = y; g_lastX_5DCDE0 = x;
}
