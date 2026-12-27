#ifndef D1B_440040_H
#define D1B_440040_H
struct Dlg_D1b { int Run_5D6380(int parent, const char *res, int, int, int); int RunModal(); };
struct Ctl_D1b {                                 // part at +4 (window handle first)
    int hwnd;
    void UseDialogFont();                          // 0x5D8020
    void AddButton(const char *, int id, int x, int y, int w, int h);
    void AddText(int s, int, int x, int y, int w, int h, int);
    void FocusFirst();
};
/* "Waiting for..." box with a Cancel button; *stop is set when the user cancels */
struct WaitBox_D1b {
    int _0; Ctl_D1b c4;
    char _8[0x84 - 8];
    int m84, m88, m8c, m90;
    char _94[0xac - 0x94];
    int *stop;                                   // 0xAC
    void Destroy_5D5C60();                         // 0x5D5C60
    int CreateMdiChild(const char *, int, int, int, int, int);
    int OnCommand(int, int id, int, int);
    void Cancel_4400A0();
    int Open_4400B0(int *flag, int text);
};
extern char s_Waiting_D1b[];                     // 0x7856CC
extern char s_Cancel_D1b[];                      // 0x7856DC
#endif
