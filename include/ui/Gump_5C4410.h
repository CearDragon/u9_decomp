#pragma once
// O11a: small gump helpers 0x5C4410 0x5C49F0 0x5C4FF0
struct Ev_5C4410 {                 // 32-byte gump event
    int m00, m04, m08, m0C, m10, m14, m18, m1C;
    Ev_5C4410(int a, int b, int c, int d, int e, int f, int g);
};
struct Kid_5C49F0;
struct List_5C49F0 { int RemoveGump(Kid_5C49F0 *); };
struct Tree_5C49F0 { void PushBack_5E0C00(Kid_5C49F0 *); };
struct App_5C49F0 { char _0[0x54]; Tree_5C49F0 m54; };
extern App_5C49F0 *g_App_5C49F0;
void __cdecl Debug_Print_556480_10_556480_11_556480_12_556480_13_556480_14_556480_15(const char *);
extern char s_Badness_5C49F0[];
struct Gump_5C49F0 {
    char _0[0x18]; List_5C49F0 m18; char _19[0x23 - 0x18];
    Gump_5C49F0 *m24;              // parent
    char _28[0x44 - 0x28];
    int m44;                       // focused child, -1 or 0 for none
    unsigned char m48;
    int RemoveChild(Kid_5C49F0 *k);
    int SetCapture(int k);
};
