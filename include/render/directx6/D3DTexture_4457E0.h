/* O10c_4457E0: list of loaded sprites / bitmaps kept at 0x84E590 (0x4457E0 0x445850 0x445C20 0x447400) */
#pragma once
extern "C" {
__declspec(dllimport) int __stdcall DeleteObject(int);
__declspec(dllimport) int __stdcall lstrcmpiA(const char *, const char *);
}
void operator delete(void *);
struct Com_O10c { virtual int __stdcall QueryInterface(int, int) = 0; virtual int __stdcall AddRef() = 0; virtual int __stdcall Release() = 0; };
struct Node_O10c {
    int m0;
    int m4;
    Com_O10c *m8;
    Com_O10c *mc;
    int m10;
    char name[0x50];
    Node_O10c *prev;
    Node_O10c *next;
    ~Node_O10c()
    {
        if (next) { delete next; next = 0; }
        if (mc) { mc->Release(); mc = 0; }
        if (m8) { m8->Release(); m8 = 0; }
        DeleteObject(m0);
    }
};
// The list head (0x84E590) is a file static: with an extern global VC5 keeps 0 in edi in 0x4457E0 (12 differences).
