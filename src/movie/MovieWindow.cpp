#include "movie/MovieWindow_74F788.h"
#include "movie/MovieWindow_584FA0.h"

/* fun_00584780 (promote_one) */
extern "C" __declspec(dllimport) int __stdcall ShowCursor(int);
// 584780 MovieWindow::MovieWindow: Constructor: makes a full-screen window for a movie, hides the cursor, remembers movie number and end callback.
MovieWindow::MovieWindow(Par_0074F788 *p, int a2, int a3) : B_0074F788(0, p, -2)
{
    g_f8d8_0074F788 = 1;
    m_bc = a2;
    g_SetWindowPos(g_Mgr_0074F788->hwnd, 0, 0, 0, 0, 0, 5);
    while (ShowCursor(0) >= 0) ;
    m_a4 = 0;
    m_a8 = a3;
    m_ac = 0;
    m_b0 = 0;
    m_8c = 0;
    m_90 = 0;
    m_94 = 0;
    m_98 = 0;
    m_9c = 0;
    m_6c = g_Mgr_0074F788->hwnd;
    m_a0 = g_7314_0074F788;
    g_7314_0074F788 = 0;
    AddWantedKeys(this, -1);
    m_2c = p->x;
    m_30 = p->y;
    m_34 = p->w - 1;
    m_38 = p->h - 1;
    MoveBy(0, 0);
    TakeFullScreen();
    m_c0 = 1;
}

struct Com_584E40 {
    virtual int __stdcall q0() = 0; virtual int __stdcall q1() = 0;
    virtual int __stdcall Release() = 0;
    virtual int __stdcall q3() = 0; virtual int __stdcall q4() = 0; virtual int __stdcall q5() = 0;
    virtual int __stdcall q6() = 0; virtual int __stdcall q7() = 0; virtual int __stdcall q8() = 0;
    virtual int __stdcall s24() = 0;
    virtual int __stdcall q10() = 0; virtual int __stdcall q11() = 0; virtual int __stdcall q12() = 0;
    virtual int __stdcall q13() = 0; virtual int __stdcall q14() = 0; virtual int __stdcall q15() = 0;
    virtual int __stdcall q16() = 0; virtual int __stdcall q17() = 0; virtual int __stdcall q18() = 0;
    virtual int __stdcall s4c(int) = 0;
    virtual int __stdcall s50(int, int) = 0;
};
struct Com2_584E40 {
    virtual int __stdcall q0() = 0; virtual int __stdcall q1() = 0; virtual int __stdcall q2() = 0;
    virtual int __stdcall q3() = 0; virtual int __stdcall q4() = 0; virtual int __stdcall q5() = 0;
    virtual int __stdcall q6() = 0; virtual int __stdcall q7() = 0; virtual int __stdcall q8() = 0;
    virtual int __stdcall q9() = 0; virtual int __stdcall q10() = 0; virtual int __stdcall q11() = 0;
    virtual int __stdcall q12() = 0; virtual int __stdcall q13() = 0; virtual int __stdcall q14() = 0;
    virtual int __stdcall q15() = 0; virtual int __stdcall q16() = 0; virtual int __stdcall q17() = 0;
    virtual int __stdcall q18() = 0;
    virtual int __stdcall s4c() = 0;
    virtual int __stdcall s50(int, int) = 0;
};
struct Sub_584E40 {
    virtual void q0(); virtual void q1(); virtual void q2(); virtual void q3(); virtual void q4(); virtual void q5(); virtual void q6(); virtual void q7();
    virtual void q8(); virtual void q9(); virtual void q10(); virtual void q11(); virtual void q12(); virtual void q13(); virtual void q14(); virtual void q15();
    virtual void q16(); virtual void q17(); virtual void q18(); virtual void q19(); virtual void q20(); virtual void q21(); virtual void q22(); virtual void q23();
    virtual void q24(); virtual void q25(); virtual void q26(); virtual void q27(); virtual void q28(); virtual void q29(); virtual void q30(); virtual void q31();
    virtual void q32(); virtual void q33(); virtual void q34(); virtual void q35(); virtual void q36(); virtual void q37(); virtual void q38(); virtual void q39();
    virtual void q40(); virtual void q41(); virtual void q42(); virtual void q43(); virtual void q44(); virtual void q45(); virtual void q46(); virtual void q47();
    virtual void q48(); virtual void q49(); virtual void q50(); virtual void q51(); 
#if U9_VER >= 118
    virtual void q52();             // 1.07 has one function less here
#endif
    virtual void sd4();
};
struct Self_584E40 {
    virtual void q0(); virtual void q1(); virtual void q2(); virtual void q3(); virtual void q4(); virtual void q5(); virtual void q6(); virtual void q7();
    virtual void q8(); virtual void q9(); virtual void q10(); virtual void q11(); virtual void q12(); virtual void q13(); virtual void q14(); virtual void q15();
    virtual void q16(); virtual void q17(); virtual void q18(); virtual void s4c();
};
struct Sm_584E40 { int _0[0xbc/4]; struct { int _0; Sub_584E40 *p; } *mbc; };
struct Mov_584780;
extern Mov_584780 *g_Mov_585390;
extern int g_AEA244_583E30;
extern "C" __declspec(dllimport) int __stdcall ShowCursor(int);
void __fastcall EndFullScreen(int);
#define M(type, off) (*(type *)((char *)this + off))
// 584E40 MovieWindow::Stop: Stops the movie, releases DirectShow, calls the end callback and, unless a next movie was started, restores the screen and closes the window.
void MovieWindow::Stop_584E40()
{
    m_a4 = 1;
    if (M(Com_584E40 *, 0x94)) M(Com_584E40 *, 0x94)->s24();
    if (M(Com_584E40 *, 0x9c)) {
        M(Com_584E40 *, 0x9c)->s4c(0);
        if (M(Com_584E40 *, 0x9c)) M(Com_584E40 *, 0x9c)->Release();
        m_9c = 0;
    }
    if (M(Com_584E40 *, 0x8c)) M(Com_584E40 *, 0x8c)->Release();
    m_8c = 0;
    if (M(Com_584E40 *, 0x90)) M(Com_584E40 *, 0x90)->Release();
    m_90 = 0;
    if (M(Com_584E40 *, 0x94)) M(Com_584E40 *, 0x94)->Release();
    m_94 = 0;
    if (M(Com_584E40 *, 0x98)) M(Com_584E40 *, 0x98)->Release();
    m_98 = 0;
    if (m_a8) {
        m_ac = 1;
        ((void (__fastcall *)(int))m_a8)(m_a4 == 0);
    }
    if (m_b0) {
        m_b0 = 0;
        return;
    }
    if (M(Com2_584E40 *, 0xb4)) {
        M(Com2_584E40 *, 0xb4)->s4c();
        M(Com2_584E40 *, 0xb4)->s50(g_Mgr_0074F788->hwnd, 8);
    }
    EndFullScreen((int)this);
    g_Mov_585390 = 0;
    g_7314_0074F788 = m_a0;
    ShowCursor(1);
    g_f8d8_0074F788 = 0;
    g_AEA244_583E30 = 0;
    Sm_584E40 *s = (Sm_584E40 *)g_Mgr_0074F788;
    if (s && s->mbc && s->mbc->p) s->mbc->p->sd4();
    ((Self_584E40 *)this)->s4c();
}

/* fun_00584fa0 (promote_one) */
inline void Mov_583E30::RestoreScreen()
{
    if (m_b4) {
        m_b4->Restore();
        m_b4->Coop(g_Mgr_583E30->hwnd, 8);
    }
    EndFullScreen((int)this);
    g_Mov_583E30 = 0;
    g_7314_583E30 = m_a0;
    ShowCursor(1);
    g_f8d8_583E30 = 0;
    g_AEA244_583E30 = 0;
    if (g_Mgr_583E30 && g_Mgr_583E30->fbc && g_Mgr_583E30->fbc->f4)
        g_Mgr_583E30->fbc->f4->yD4();
    v4C();
}
// 584FA0 MovieWindow::OnMovieEnd: Calls the end callback after a movie has run to its end and closes the window unless a next movie was started.
void Mov_583E30::OnMovieEnd()
{
    if (m_a8) {
        m_ac = 1;
        m_a8(m_a4 == 0);
    }
    if (m_b0) { m_b0 = 0; return; }
    RestoreScreen();
}
