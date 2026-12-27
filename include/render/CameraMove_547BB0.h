/* D2h: unused helpers 547BB0 .. 555B50 */
#ifndef D2H_547BB0_H
#define D2H_547BB0_H
#include "render/CameraMove_546610.h"
void *operator new(unsigned);
void operator delete(void *);
void __cdecl Debug_Print_556480_10_556480_11_556480_12_556480_13_556480_14_556480_15_556480_16_556480_17_556480_18_556480_19_556480_20_556480_21_556480_22_556480_23_556480_24_556480_25_556480_26_556480_27_556480_28_556480_29_556480_30(const char *, ...);                     // 0x556480
/* camera script of X_546610 */
struct X_D2h : X_546610 { void FollowObject(); };
/* trigger script object (0xAE7C6C) */
struct Cell_D2h { unsigned char a; char b; unsigned short w2; unsigned short w4; };
struct Strm_D2h { virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc(); virtual int v10(int, void *, int, int); };
struct Trig_D2h {
    Cell_D2h *cells; unsigned f4; int w8[8]; int cnt; int f2c, f30, f34, f38, f3c; Strm_D2h *m40;
    void Trigger_RunScript(void *, int, int);                               // 0x54F850
    int WriteScript(int id);
    Cell_D2h *Trigger_FindLabel(int id);
    unsigned mapFlags(unsigned f);
};
extern Trig_D2h *g_Tpl_D2h;                                   // 0xAE7C6C
struct Cpy_D2h { int w[12]; Cpy_D2h *next; void SwapBuffer(); void RestoreState(); };
struct Src_D2h { int w[15]; };
extern Src_D2h *g_Src_D2h;                                    // 0xAE7C6C
extern Cpy_D2h *g_Pool_D2h;                                   // 0xAE7C70
extern int g_in_D2h[12], g_out_D2h[12];
extern char s_792e44_D2h[], s_793090_D2h[];
/* PathEggFollower::seek */
struct P3_D2h { int x, y; short z; P3_D2h() {} P3_D2h(int a, int b, short c) { x = a; y = b; z = c; }
    P3_D2h operator-(const P3_D2h &o) const { return P3_D2h(x - o.x, y - o.y, z - o.z); } };
struct V3_D2h { float x, y, z; void AssignFromPoint(const P3_D2h &); float GetLength(); };
struct Obj_D2h { P3_D2h GetPosition(); };
struct Rec_D2h { int a, b; Obj_D2h *id; };
extern Rec_D2h *g_Recs_D2h;
struct Slot_D2h {
    int v;
    void Release(int); Obj_D2h *acquire(Obj_D2h *); void AssertValid();
    Obj_D2h *obj() { AssertValid(); return g_Recs_D2h[v].id; }
    void set(Obj_D2h *id) { Release(v); v = (int)acquire(id); }
};
struct Av_D2h { char _0[0xcc]; void *map; };
extern Av_D2h *g_Av_D2h;
Obj_D2h *__fastcall Map_FindByClassAndLinkNear(void *, int, int, P3_D2h *, int);
struct Follow_D2h {
    char _0[0xd8]; Slot_D2h m; int dc, e0; unsigned e4; int e8; V3_D2h ec; Slot_D2h m2; P3_D2h fc; float f108;
    int FindEgg();
};
/* sample stream object 0xAE7C88 */
struct SmpB_D2h { virtual ~SmpB_D2h() { f5de3c0(); } void f5de3c0(); char _4[0x20]; };
/* application start and end */
extern "C" __declspec(dllimport) void *__stdcall CreateEventA(void *, int, int, const char *);
extern "C" __declspec(dllimport) unsigned long __stdcall GetLastError(void);
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void *);
extern "C" __declspec(dllimport) unsigned __stdcall GetPrivateProfileIntA(const char *, const char *, int, const char *);
struct Vid_D2h { ~Vid_D2h(); };
struct LdA_D2h { ~LdA_D2h(); };
struct LdB_D2h { ~LdB_D2h(); };
struct App_D2h { void OFC_Shutdown(); };
extern App_D2h g_App_D2h;
extern void *g_Evt_D2h;
extern Vid_D2h *g_Vid_D2h;
extern LdA_D2h *g_LdA_D2h;
extern LdB_D2h *g_LdB_D2h;
extern char s_7931fc_D2h[];
struct Snd_D2h { int SetPaused(char); };
extern Snd_D2h *g_Snd_D2h;
/* armour of the ini file */
struct Arm_D2h { int helmet, gauntlets, greaves, vambraces, chest, boots; };
void __fastcall Avatar_EquipArmor(Arm_D2h *);
void __stdcall Avatar_DressArmor_5B7070_2();
extern char s_79343c_D2h[], s_793444_D2h[], s_79344c_D2h[], s_793458_D2h[], s_793460_D2h[], s_793468_D2h[],
    s_793470_D2h[], s_79347c_D2h[], s_793484_D2h[], s_79348c_D2h[], s_793494_D2h[], s_79349c_D2h[];
struct Pnl_D2h { void EnableElement(int, char); };
struct Win_D2h { char _0[0xd8]; Pnl_D2h *d8; };
struct WinMgr_D2h { Win_D2h *GetRoot(); };
extern WinMgr_D2h *g_WinMgr_D2h;
#endif
