#ifndef O9F_4A01B0_H
#define O9F_4A01B0_H
/* debug key: write the items of the camera draw list to camitems.txt */
struct Pos_4A01B0 { int x, y; short z; };
struct Item_4A01B0 { int id; Pos_4A01B0 pos; Item_4A01B0() {} };
struct Obj_4A01B0 {
    char _p[10];
    unsigned short type;
    unsigned short getType() { return type; }
    Pos_4A01B0 GetPosition();
};
struct Node_4A01B0 { char _p[0x14]; Obj_4A01B0 *obj; char _p2[0x170 - 0x18]; int flags; };
struct Mgr_4A01B0 { char _p[0xbc]; void *mbc; };
struct Iter_4A01B0 {
    char _p[12];
    Iter_4A01B0(void *, int);
    ~Iter_4A01B0();
    Node_4A01B0 *GetCurrent();
    Node_4A01B0 *Next();
};
struct Res_4A01B0;
struct KeyEvent_4A01B0 { int m[8]; };
extern Mgr_4A01B0 *g_mgr_4A01B0;            /* 0x850228 */
extern Res_4A01B0 g_path_4A01B0;            /* 0x84F4E0 */
int Camera_CountVisibleObjects();
void __fastcall Type_FormatName(int, char *, int);
void Debug_Print_556480_10_556480_11_556480_12_556480_13_556480_14_556480_15_556480_16_556480_17_556480_18_556480_19_556480_20_556480_21(const char *, ...);
char *__fastcall Path_Build(Res_4A01B0 *, const char *, const char *, int);
void *operator new(unsigned int);
void operator delete(void *);
extern "C" {
int __cdecl sprintf(char *, const char *, ...);
unsigned int __cdecl strlen_4A01B0(const char *);
char *__cdecl strcpy_4A01B0(char *, const char *);
int __cdecl unlink_4A01B0(const char *);
int __cdecl open_4A01B0(const char *, int, ...);
int __cdecl write_4A01B0(int, const void *, unsigned int);
int __cdecl close_4A01B0(int);
__declspec(dllimport) int __stdcall MessageBeep(unsigned int);
}
void __fastcall Command_LogCameraItems(void *, KeyEvent_4A01B0);
#endif
