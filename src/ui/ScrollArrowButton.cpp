#include "ui/ScrollArrowButton.h"

// 5D4E50 ScrollArrowButton::ScrollArrowButton: Constructor of an arrow button of a scroll bar.
ScrollArrowButton::ScrollArrowButton(int a, int b, Rect_00754158 r, char c) : RepeatButtonGump(a, b) {
    m_70 = 0;
    m_rect = r;
    m_74 = c;
}

// 5D4EA0 ScrollArrowButton::OnPress: Changes to the pressed look.
void ScrollArrowButton::OnPress() { m_70 = 1; vf038(&m_rect); }

// 5D4EC0 ScrollArrowButton::OnRelease: Changes back to the normal look.
void ScrollArrowButton::OnRelease() { m_70 = 0; vf038(&m_rect); }
