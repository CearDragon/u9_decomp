#include "ui/GameCursor_4E7D30.h"
#include "ui/GameCursor_4E7EE0.h"

/* Area_4E7D30: fun_004e7d30, fun_004e7d90, fun_004e8570, fun_004e8640, fun_004e8870, fun_004e8c80, fun_004e8cf0, fun_004e8d60, fun_004e8d80, fun_004e8da0 (A8a_sonnet) */
// 4E7D30 GameCursor::GameCursor: Constructor: no picture, no action.
Obj_4E7D30::Obj_4E7D30() { m8 = 0; }
// 4E7D90 GameCursor::~GameCursor: Destructor: frees picture and surface.
Obj_4E7D30::~Obj_4E7D30() { if (m8) { mc = 0; delete m8; } }
// 4E8D60 GameCursor::ReleaseSurface: Frees the drawing surface of the pointer.
void Obj_4E7D30::ReleaseSurface() { if (m0 == 0 && sub4a8.m4 != 0) sub4a8.Release(); }
// 4E8C80 GameCursor::SetShape: Shows one of five fixed pictures of the pointer.
void Obj_4E7D30::SetShape(int k) {
    switch (k) {
    case 0: m47c = 0x1d; break;
    case 1: m47c = 0x77; break;
    case 2: m47c = 0x64; break;
    case 3: m47c = 0x5d; break;
    case 4: m47c = 0x65; break;
    default: m47c = 0x1d; break;
    }
}
// 4E8CF0 GameCursor::OnMouseMove: Follows the mouse and gives it back to Windows outside the game window.
void Obj_4E7D30::OnMouseMove(int, void *hwnd, long x, long y) {
    Rect_4E7D30 rc;
    if (m10 == 0) g_SetCapture_4E7D30(hwnd);
    g_GetClientRect_4E7D30(hwnd, &rc);
    if (!g_PtInRect_4E7D30(&rc, Pt_4E7D30(x, y))) { g_ReleaseCapture_4E7D30(); return; }
    m46c = x; m470 = y;
}
// 4E8870 GameCursor::ComputeRingStep: Computes how the distance ring changes in each step of a turn.
void Obj_4E7D30::ComputeRingStep() {
    int a = m47c;
    if (a < 0x20) {
        if (m480 >= 0x20) { m494 = 0x20; return; }
        m494 = 0; return;
    }
    if (a < 0x40) {
        if (m480 < 0x20) { m494 = -0x20; return; }
        if (m480 >= 0x40) { m494 = 0x20; return; }
        m494 = 0; return;
    }
    if (m480 < 0x40) { m494 = -0x20; return; }
    m494 = 0;
}
// 4E8570 GameCursor::AdvanceLoop: Moves the loop phase of an action on by one picture.
void Obj_4E7D30::AdvanceLoop() {
    int s = m488;
    if (s == 1) { m47c = m480; return; }
    if (s == 2) {
        if (m474 == 4) m480 = 0x6c;
        m47c++;
        if (m47c > m480) m47c = m480 - m498;
        return;
    }
    if (s == 3) {
        if (m49c != 0) {
            int r;
            m49c--;
            do { r = Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30(m498) + 0x6f; } while (r == m47c);
            m47c = r;
            return;
        }
        m474 = 6;
        m488 = 1;
        m480 = m47c;
    }
}
// 4E8640 Cursor_GetDirectionFrame: Returns one of 32 pictures for a direction from the center of the screen.
int __stdcall Cursor_GetDirectionFrame(int dx, int dy) {
    int k, r, i;
    if (dx == 0) dx = -1;
    if (dy == 0) dy = -1;
    if (dy > 0) {
        if (dx > 0) { k = 8; r = (dx << 16) / dy; }
        else { k = 16; r = (-dy << 16) / dx; }
    } else {
        if (dx < 0) { k = 24; r = (dx << 16) / dy; }
        else { k = 0; r = (-dy << 16) / dx; }
    }
    const int *p; for (i = 0, p = g_tab_4E8640; p < g_tab_4E8640 + 8; p++, i++) if (r > *p) break;
    return (i + k) & 0x1f;
}
// 4E8D80 InitGlobal_LeggingsJumpHeight_Copy3: Start-up code of a third source file for the same jump height 250.
void __stdcall InitGlobal_LeggingsJumpHeight_Copy3() { float t = g_f7496bc * g_f7496c0; g_f98f308 = t + g_f7496bc; }
// 4E8DA0 InitGlobal_LeggingsJumpDistance_Copy3: Start-up code of a third source file for the same jump distance 675.
void __stdcall InitGlobal_LeggingsJumpDistance_Copy3() { float t = g_f7496b8 * g_f7496c4; g_f98f304 = t + g_f7496b8; }

// 4E87D0 GameCursor::Paint: Draws the present picture at the mouse position.
void Obj_4E7D30::Paint(ObjG *g) {
    int *p;
    if (m8 == 0) p = 0;
    else p = (int *)((char *)m8 + *(int *)((char *)m8 + m47c * 8 + 0x10));
    mc = (char *)p;
    g->DrawSprite((int)p, p[3], p[4]);
}

// 4E7E00 GameCursor::Init: Loads the pictures of the mouse pointer (bitmap record 0x200) and makes its surface.
void Obj_4E7D30::Init_4E7E00() {
    m4a0 = 0x140;
    m4a4 = 0xf0;
    m8 = g_BMgr_4E7D30->LoadBitmap(0x200);
    s18.vf008(m8->w, m8->h, 16, 0, 1);
    int *sp = &s18.m04; sp[2] = 0; sp[1] = 0; sp[0] = 0; sp[3] = 0;
    mc = m8 == 0 ? 0 : (char *)m8 + m8->off;
    m14 = 0; m10 = 0; m0 = 0; m4 = 0;
    m470 = 0; m46c = 0; m468 = 0; m464 = 0; m478 = 0; m488 = 0; m49c = 0; m498 = 0; m494 = 0; m48c = 0; m490 = 0;
    m474 = 0xe;
    m480 = m484 = 0x78;
    m47c = 0x1d;
}

/* D2c: unused members of Obj_4E7D30, the 2D walker (4E7EE0 .. 4E88D0) */
// 4E7EE0 GameCursor::PointAwayFromCenter: Turns the pointer to the direction from the center of the screen. Unused.
void Obj_D2c::PointAwayFromCenter(int, int x, int y) {
    int dx = x - m4a0;
    int dy = y - m4a4;
    int d = abs(dx * dx + dy * dy * 2);
    if (d >= 0x14000) d = 2;
    else d = d >= 0x5000;
    m47c = Cursor_GetDirectionFrame(dx, dy) + d * 32;
}
// 4E7F50 GameCursor::StartActionTurn: Starts the turn of the pointer toward the direction of an action. Unused.
void Obj_D2c::StartActionTurn() {
    m478 = 2;
    m47c = m484;
    m488 = 0;
    if (m474 == 6 || m474 == 9 || m474 == 0xb) m484 = m480 = 0x1d;
    else if (m474 == 0 || m474 == 4) { m480 = 0x1f; m484 = 0x1f; }
    else if (m474 == 2) m484 = m480 = 0x40;
    int i = m47c & 0x1f;
    int end = m480 & 0x1f;
    m48c = 1;
    int n = 0;
    while (i != end) { i++; n++; if (i > 0x1f) i = 0; if (i < 0) i = 0x1f; }
    if (n >= 0x10) m48c = -1;
    n = 0;
    i = m47c & 0x1f;
    end = m480 & 0x1f;
    while (i != end) { i += m48c; n++; if (i > 0x1f) i = 0; if (i < 0) i = 0x1f; }
    m490 = n / 3;
    ComputeRingStep();
}
// 4E8050 GameCursor::AdvanceTurn: Moves the turning pointer on by one picture. Unused.
void Obj_D2c::AdvanceTurn() {
    if (m47c != m480) {
        if (m490 == 0) {
            if (m494 == 0) {
                m47c = m480;
                if (m474 == 4 || m474 == 7) m478 = 4;
                else m478 = 3;
                return;
            }
        } else if (m494 == 0) {
            int i = m47c & 0x1f, e = m480 & 0x1f, n = 0;
            while (i != e) { i += m48c; n++; if (i > 0x1f) i = 0; if (i < 0) i = 0x1f; }
            if (n < 3) { m47c = m480; return; }
        }
        m47c = step() + m494;
        ComputeRingStep();
        return;
    }
    if (m474 == 7) { m478 = 4; m488 = 3; m47c = 0x6d; m480 = 0x71; return; }
    if (m474 == 0xb) { m478 = 4; m488 = 1; m47c = m480 = 0x1d; return; }
    if (m474 == 0 || m474 == 2 || m474 == 4 || m474 == 6 || m474 == 9) {
        m478 = 3;
        if (m474 == 0) { m47c = 0x60; m480 = 0x64; }
        else if (m474 == 2) { m47c = 0x65; m480 = 0x66; }
        else if (m474 == 4) { m47c = 0x67; m498 = 2; m480 = 0x6c; }
        else if (m474 == 6) { m47c = 0x6d; m480 = 0x6f; }
        else if (m474 == 9) { m47c = 0x72; m480 = 0x75; }
        return;
    }
    m474 = 0xe;
    m478 = 0; m488 = 0;
    m480 = m484 = 0x78;
    m49c = 0; m498 = 0; m494 = 0; m490 = 0; m48c = 0;
}
// 4E8630 not named: Empty function without callers.
void Obj_D2c::f4e8630(int, int, int) {}
// 4E86C0 GameCursor::GetDistanceRing: Returns 0, 1 or 2 for a pointer near, in the middle or far from the center.
int Obj_D2c::GetDistanceRing(int x, int y) {
    int d = abs(x * x + y * y * 2);
    if (d >= 0x14000) return 2;
    return d >= 0x5000;
}
// 4E8700 GameCursor::SetPosition: Sets the place where the pointer is drawn. Unused.
void Obj_D2c::SetPosition(int x, int y) { if (m4 == 0) { m464 = x; m468 = y; } }
// 4E8720 not named: Empty function without callers.
void Obj_D2c::f4e8720(int, int, int) {}
// 4E8830 GameCursor::CountTurnSteps: Counts the steps of the shorter way from one of 32 directions to another. Unused.
int Obj_D2c::CountTurnSteps() {
    int i = m47c & 0x1f, e = m480 & 0x1f, n = 0;
    while (i != e) { i += m48c; n++; if (i > 0x1f) i = 0; if (i < 0) i = 0x1f; }
    return n;
}
// 4E88D0 GameCursor::PlanTurn: Prepares a turn: number of steps and ring change. Unused.
void Obj_D2c::PlanTurn() {
    int i = m47c & 0x1f;
    int end = m480 & 0x1f;
    m48c = 1;
    int n = 0;
    while (i != end) { i++; n++; if (i > 0x1f) i = 0; if (i < 0) i = 0x1f; }
    if (n >= 0x10) m48c = -1;
    n = 0;
    i = m47c & 0x1f;
    end = m480 & 0x1f;
    while (i != end) { i += m48c; n++; if (i > 0x1f) i = 0; if (i < 0) i = 0x1f; }
    m490 = n / 3;
    ComputeRingStep();
}

extern "C" int abs(int);
#pragma intrinsic(abs)
// 4E82B0 GameCursor::AdvanceAction: Moves the animation of the present action on: start, loop and end phase.
void Obj_4E7D30::AdvanceAction(Pos_4E7D30 *p, int x, int y) {
    if (m474 == 0 || m474 == 2 || m474 == 4 || m474 == 6 || m474 == 9) {
        if (m47c == m480) {
            m478 = 4;
            if (m474 == 4) { m480 = 0x6c; m488 = 2; }
            else if (m474 == 6) { m480 = 0x71; m498 = 3; m488 = 1; m4 = 1; }
            else m488 = 1;
            m47c = m480;
        } else m47c++;
    } else if (m474 == 0xd) {
        if (m48c == 0) m48c = 1;
        else if (m47c == m480) m48c = -1;
        else if (m47c == m498) {
            m478 = 4; m488 = 1; m48c = 0; m498 = 0; m480 = 0; m47c = 0x1d;
        }
        m47c += m48c;
    } else {
        if (m47c == m480) {
            m478 = 2;
            m47c = m484;
            int dx = x - (p->w >> 1);
            int dy = y - (p->h >> 1);
            int d = abs(dx * dx + dy * dy * 2);
            if (d >= 0x14000) d = 2;
            else d = d >= 0x5000;
            int n, i;
            m480 = Cursor_GetDirectionFrame(dx, dy) + d * 32;
            int cur = m47c;
            int end = m480;
            i = cur & 0x1f;
            m48c = 1;
            n = 0;
            while (i != (end & 0x1f)) { i++; n++; if (i > 0x1f) i = 0; if (i < 0) i = 0x1f; }
            if (n >= 0x10) m48c = -1;
            n = 0; i = cur & 0x1f;
            while (i != (end & 0x1f)) { i += m48c; n++; if (i > 0x1f) i = 0; if (i < 0) i = 0x1f; }
            m490 = n / 3;
            ComputeRingStep();
            m4 = 0;
        } else m47c--;
    }
}

// 4E8800 GameCursor::Draw: Draws the pointer in this frame if there is a screen.
void Obj_4E7D30::Draw_4E8800(int a) { if (m10) DrawAt(a, m46c, m470); }

static inline int lp1(int i, int b, int n) { while (i != b) { i++; n++; if (i > 0x1f) i = 0; if (i < 0) i = 0x1f; } return n; }
static inline int lp2(Obj_4E7D30 *t, int i, int b) { int n = 0; while (i != b) { i += t->m48c; n++; if (i > 0x1f) i = 0; if (i < 0) i = 0x1f; } return n; }
// 4E8960 GameCursor::SetAction: Starts the animation of an action, or 0xE for none.
void Obj_4E7D30::SetAction(int k, int, int) {
    int n = 0;
    if (m0 != 0) {
        if (k == 0 || k == 2 || k == 4 || k == 6 || k == 9 || k == 0xb) {
            if (m478 != 0) {
                if (k != 6 || m4 == 0) m478 = 1;
            } else {
                m478 = 2;
                if (k != 6 && k != 9 && k != 0xb) {
                    if (k != 0 && k != 4) {
                        if (k == 2) m484 = m480 = 0x40;
                    } else { m480 = 0x1f; m484 = 0x1f; }
                } else m484 = m480 = 0x1d;
                int a = m47c & 0x1f; int b = m480 & 0x1f; int i = m47c & 0x1f; m48c = 1;
                n = lp1(i, b, n);
                if (n >= 0x10) m48c = -1;
                int c = lp2(this, m47c & 0x1f, m480 & 0x1f);
                m490 = c / 3;
                ComputeRingStep();
            }
        } else if (k == 1 || k == 3 || k == 5 || k == 8 || k == 0xa || k == 0xc) {
            m478 = 3;
            if (k == 1) m480 = 0x60;
            else if (k == 3) m480 = 0x65;
            else if (k == 5) m480 = 0x67;
            else if (k == 8) { m47c = 0x70; m480 = 0x6d; }
            else if (k == 0xa) m480 = 0x72;
            else if (k == 0xc) m480 = 0x1d;
        } else if (k == 0xd) {
            if (m474 != 9) k = m474;
            else { m478 = 3; m488 = 0; m48c = 0; m498 = 0x76; m480 = 0x77; }
        } else if (k == 7) {
            if (m474 == 6 || m474 == k) {
                m488 = 3;
                m49c = m498;
                if (m468 != 0x64) { m464 = 0xc8; m468 = 0x64; }
                else m464 += 8;
            }
        } else k = m474;
        m474 = k;
    }
}
