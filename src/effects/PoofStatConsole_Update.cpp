// symbol-number padding (64500 typedefs): decides the operand order of [base+index] and products (tested: 64000-64920 match; 0-1100 do not)
#define ZD(a) typedef int a##0, a##1, a##2, a##3, a##4, a##5, a##6, a##7, a##8, a##9;
#define ZC(a) ZD(a##0) ZD(a##1) ZD(a##2) ZD(a##3) ZD(a##4) ZD(a##5) ZD(a##6) ZD(a##7) ZD(a##8) ZD(a##9)
#define ZB(a) ZC(a##0) ZC(a##1) ZC(a##2) ZC(a##3) ZC(a##4) ZC(a##5) ZC(a##6) ZC(a##7) ZC(a##8) ZC(a##9)
#define ZA(a) ZB(a##0) ZB(a##1) ZB(a##2) ZB(a##3) ZB(a##4) ZB(a##5) ZB(a##6) ZB(a##7) ZB(a##8) ZB(a##9)
ZA(zp1) ZA(zp2) ZA(zp3) ZA(zp4) ZA(zp5) ZA(zp6) ZB(zp7) ZB(zp8) ZB(zp9) ZB(zpa) ZC(zpb) ZC(zpc) ZC(zpd) ZC(zpe) ZC(zpf)
#include "effects/PoofStatConsole.h"
#define ROW2 { strcat(buf2, s_blank2_O3f); buf2[21] = 0; GotoXY(0x1f, n++); MonoConsole_Printf(this, buf2); }
#define ROW(name, i) { sprintf(buf, s_line_O3f, name, (double)(g_993270_O3f->tot[i] / frames), g_993270_O3f->mx[i]); strcat(buf, s_blank_O3f); buf[47] = 0; GotoXY(0x20, n++); MonoConsole_Printf(this, buf); }
// 512FF0 PoofStatConsole::Update: Prints the numbers of effects, pieces and forces: now, highest and total.
void StatCon_O3f::Update_512FF0()
{
    if (!on)
        return;
    frames += 1.0f;
    AddFrame(g_993270_O3f);
    if (GetTickCount() - last < 1000)
        return;
    last += 1000;
    if (GetTickCount() - last >= 1000)
        last = GetTickCount();
    char buf[0x100], buf2[0x100];
    int n = 0;
    GotoXY(0, n++);
    MonoConsole_Printf(this, s_title_O3f);
    sprintf(buf2, s_frames_O3f, (int)frames);
    ROW2
    sprintf(buf2, s_trig_O3f, g_993270_O3f->t[1].tot / frames, g_993270_O3f->t[1].mx);
    ROW2
    sprintf(buf2, s_log_O3f, g_993270_O3f->t[0].tot / frames, g_993270_O3f->t[0].mx);
    ROW2
    sprintf(buf2, s_sqrt_O3f, g_993270_O3f->t[2].tot / frames, g_993270_O3f->t[2].mx);
    ROW2
    ROW(s_Forces_O3f, 0)
    for (int i = 0; i < 55; i++) {
        if (g_993270_O3f->mx[i + 11] > 0) {
            sprintf(buf2, s_force_O3f, g_forces_O3f[i]);
            sprintf(buf, s_line_O3f, buf2, (double)(g_993270_O3f->tot[i + 11] / frames), g_993270_O3f->tot[i + 11]);
            strcat(buf, s_blank_O3f);
            buf[47] = 0;
            GotoXY(0x20, n++);
            MonoConsole_Printf(this, buf);
        }
    }
    ROW(s_Part_O3f, 1)
    ROW(s_New_O3f, 3)
    ROW(s_Kill_O3f, 2)
    ROW(s_Tele_O3f, 7)
    ROW(s_Move_O3f, 8)
    ROW(s_Rot_O3f, 9)
    ROW(s_Relit_O3f, 10)
    int end = n;
    strcpy(buf2, s_blank2_O3f);
    buf2[47] = 0;
    while (n <= lines) {
        GotoXY(0x20, n);
        MonoConsole_Printf(this, buf2);
        n++;
    }
    lines = end;
    GotoXY(0, end - 1);
    ClearTotals(g_993270_O3f);
    frames = 0;
}
