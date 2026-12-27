#pragma once
// unused members of the file-name walkers, lists, rectangle, palette and animation-frame helpers of 0x5E0390-0x5E5A30
extern "C" { void *memset(void *, int, unsigned); void *memcpy(void *, const void *, unsigned); }
#pragma intrinsic(memset, memcpy)
struct FD_5E0390_D3h { int attrib, tcreate, taccess, twrite, size; char name[260]; };   // _finddata_t
extern "C" {
int __cdecl fnd_first2_D3h(const char *, FD_5E0390_D3h *);
int __cdecl fnd_close2_D3h(int);
__declspec(dllimport) int __stdcall GetDC(int);
__declspec(dllimport) int __stdcall ReleaseDC(int, int);
__declspec(dllimport) int __stdcall GetDeviceCaps(int, int);
}
char *__fastcall Path_Build_5DFEC0_10_5DFEC0_11_5DFEC0_12_5DFEC0_13_5DFEC0_14_5DFEC0_15_5DFEC0_16_5DFEC0_17_5DFEC0_18_5DFEC0_19_5DFEC0_20_5DFEC0_21_5DFEC0_22(char *drive, char *dir, char *fname, char *ext);
char *__fastcall Path_BuildLong_5E4340_3(char *drive, char *dir, char *fname, char *ext);
class C_5E0390_D3h {                    // 8.3 names
public:
    char name[9];
    char ext[7];
    FD_5E0390_D3h fd;
    int h128, h12c;
    char drive[3];
    char dir[0x42];
    char fname[9];
    char fext[6];
    int obj;
    int f188;
    C_5E0390_D3h();                     // 0x5E0390
    int IsNewerThanFile(C_5E0390_D3h *o);   // is this file newer than o's?
    int IsNewerThanTime(int t);             // newer than time t?
    int GetWriteTime();                  // time of last write
};
class C_5E4C50_D3h {                    // the same with long names
public:
    char name[0x100];
    char ext[0x100];
    FD_5E0390_D3h fd;
    int h318, h31c;
    char drive[3];
    char dir[0x100];
    char fname[0x100];
    char fext[0x100];
    int IsNewerThanFile(C_5E4C50_D3h *o);
    int IsNewerThanTime(int t);
    int GetWriteTime();
};
struct DN_5E0CD0_D3h { DN_5E0CD0_D3h *next, *prev; };
class DL_5E0CD0_D3h {                   // doubly linked list
public:
    int v0;
    DN_5E0CD0_D3h *head;
    void Unlink_5E0D50_2(DN_5E0CD0_D3h *);                       // unlink
    void InsertAfter_5E0C30(DN_5E0CD0_D3h *, DN_5E0CD0_D3h *);      // insert after
    void MoveAfter_5E0CD0(DN_5E0CD0_D3h *at, DN_5E0CD0_D3h *n);
    void MoveToFront(DN_5E0CD0_D3h *n);
    int  PopFront(DN_5E0CD0_D3h *&out);
};
struct SN_5E0FE0_D3h { SN_5E0FE0_D3h *next; };
class SL_5E0FE0_D3h {                   // singly linked list
public:
    int v0;
    SN_5E0FE0_D3h *head;
    void Remove_5E1010_2(SN_5E0FE0_D3h *, SN_5E0FE0_D3h *);      // remove
    void InsertBefore_5E0F50_2(SN_5E0FE0_D3h *, SN_5E0FE0_D3h *);      // insert before
    void MoveBefore(SN_5E0FE0_D3h *at, SN_5E0FE0_D3h *n, SN_5E0FE0_D3h *prev);
    int  PopFront(SN_5E0FE0_D3h *&out);
};
class Rect_5E1170_D3h {
public:
    int x0, y0, x1, y1;
    int  ContainsRect(int l, int t, int r, int b);
    void Inflate(int l, int t, int r, int b);
    void Normalize();
};
class Surf_5E3220_D3h {
public:
    char _0[0x28];
    unsigned short rmask, gmask, bmask;
    int rsh, gsh, bsh;                  // 0x30..0x38
    void f5e3220_D3h(int, int, int, int, int);
    void f5e3230_D3h(int, int, int, int, int);
    void ComputeMaskShifts();
};
struct PalData_5E3960_D3h { unsigned short ver, n; unsigned char e[4][4]; };
class Pal_5E3960_D3h {
public:
    PalData_5E3960_D3h *p;
    char Allocate(int n);
    int  SetFromLogPalette(const PalData_5E3960_D3h *);
    int  SetEntries(const int *e, int n);
    int  SetFromRgb(const unsigned char *rgb, int n);
    void Clear_5E3C50();
    void SetColor(unsigned short i, unsigned char r, unsigned char g, unsigned char b);
    void SetEntry(unsigned short i, int c);
};
extern "C" {
__declspec(dllimport) int __stdcall GetSystemPaletteEntries(int, int, int, void *);
__declspec(dllimport) int __stdcall SetSystemPaletteUse(int, int);
}
class SysPal_5E3CD0_D3h {
public:
    SysPal_5E3CD0_D3h(int wnd, PalData_5E3960_D3h *pal, int keep, int x);   // 0x5E3CD0
    virtual ~SysPal_5E3CD0_D3h();
    virtual void vf004(PalData_5E3960_D3h *, int, int);
    virtual int  SetPalette(PalData_5E3960_D3h *, int, int);
    virtual void vf00C();
    int m04, m08, m0c, m10, m14, m18, m1c;
};
struct N_5E42B0_D3h { int v; N_5E42B0_D3h *next, *next8; };
class It_5E42B0_D3h {
public:
    int v0; N_5E42B0_D3h *head; int v8; N_5E42B0_D3h *cur;
    N_5E42B0_D3h *Previous_5E42B0();
    N_5E42B0_D3h *GetAt(int i);
};
class Map_5E5150_D3h {
public:
    int v0, v4, v8, gran;
    void AlignUp(int *v);
};
unsigned __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39(int);   // random number below n
class Anim_5E5890_D3h {
public:
    int v0, v4, n;
    unsigned mode : 3, bit3 : 1, delay : 8;
    int __fastcall NextFrame(int i, int tick);
    int __fastcall IsFinished(int i);
};
