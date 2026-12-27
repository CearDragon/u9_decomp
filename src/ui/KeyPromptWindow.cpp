#include "ui/KeyPromptWindow.h"
// 5CF5F0 KeyPromptWindow::OnChildEvent: Returns 0.
int KeyPromptWindow::OnChildEvent(int) { return 0; }
// 5CF470 KeyPromptWindow::Invalidate: Runs the base function.
void KeyPromptWindow::Invalidate_5CF470(int a) { Invalidate(a); }
// 5CF480 KeyPromptWindow::Draw: Draws the panel with the question.
void KeyPromptWindow::Draw_5CF480(int a, int b, int c) { Draw_5CF9F0(a, b, c); PanelGump_PrintTitle(this, b, c, m_a4); }
