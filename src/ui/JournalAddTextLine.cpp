#include "ui/Journal.h"
// 42E0A0 Journal_AddTextLine: Appends a line of the text database to the diary.
void __fastcall Journal_AddTextLine(TextLine_O12a *t, int a) {
    t->SetDisplayText();
    Journal_AppendText_42E0C0(t->p0, a);
}
