#pragma once
// 0x42E0A0: show the page's text line, then load its text (0x42E0C0)
struct TextLine_O12a { char *p0; void SetDisplayText(); };     // 0x615DB0
void __fastcall Journal_AppendText_42E0C0(char *, int);                     // 0x42E0C0
void __fastcall Journal_AddTextLine(TextLine_O12a *t, int a);
