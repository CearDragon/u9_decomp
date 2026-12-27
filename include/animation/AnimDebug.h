#pragma once
// D3a_55B9B0: animation controller (UAAnimCon), its mono debug screen, record header reader
#pragma intrinsic(memcpy)
extern "C" void *memcpy(void *, const void *, unsigned);
struct Node_55D0A0_D3a { int _0; Node_55D0A0_D3a *next; int _8; int id; };
struct List_55D0A0_D3a { int _0; Node_55D0A0_D3a *head; void Unlink(Node_55D0A0_D3a *); };   // 0x5E0D50
struct AnimCon_D3a {
    char _0[0x140];
    int *need;                 // 0x140: null = everything allowed
    int *skip;                 // 0x144
    int nneed, nskip;          // 0x148, 0x14c
    List_55D0A0_D3a list;      // 0x150
    Node_55D0A0_D3a *find(int id) { Node_55D0A0_D3a *p = list.head; while (p && p->id != id) p = p->next; return p; }
    bool IsBoneIncluded(int id);
    bool IsBoneExcluded(int id);
    void RemoveJointTurn(int id);
};
struct Mono_55BA60_D3a {
    int f0;
    void Open();              // 0x4E5A40
    void Clear();               // 0x4E5B00
    void hide();               // 0x4E5AB0
    void GotoXY(int, int);         // 0x4E5B90
};
extern Mono_55BA60_D3a g_con_D3a;                                      // 0xAE7EB0
extern "C" int conprint_D3a(Mono_55BA60_D3a *, const char *, ...);     // 0x4E5C40
extern char s_793b4c_D3a[], s_793ba0_D3a[], s_793bf4_D3a[], s_793c48_D3a[], s_793c9c_D3a[], s_793cf0_D3a[], s_793d44_D3a[], s_793d98_D3a[],
    s_793dec_D3a[], s_793e40_D3a[], s_793e94_D3a[], s_793ee8_D3a[], s_793f3c_D3a[], s_793f90_D3a[], s_793fe4_D3a[], s_794038_D3a[],
    s_79408c_D3a[], s_7940e0_D3a[], s_794134_D3a[], s_794188_D3a[], s_7941dc_D3a[], s_794230_D3a[], s_794284_D3a[], s_7942d8_D3a[];
void __fastcall AnimDebug_DrawFrame();
struct Hdr_55DC50_D3a { int a0, a4, a8, ac, a10, a14, a18; void SetName(const char *); };   // 0x556690
struct Elem_55DEC0_D3a { char b[0x134]; ~Elem_55DEC0_D3a(); };         // 0x432390
