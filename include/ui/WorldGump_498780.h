// 498780: WorldGump::OnMouse (mouse handler of the game window), local views
#pragma once
#include "ui/WorldGump_745B18.h"
struct Ob_498780 { void Use(Ob_498780 *); };
struct Rec_498780 { int a, b; Ob_498780 *id; };
extern Rec_498780 *g_recs_498780;
struct Sl_498780 {
    int v;
    void Release(int);
    int acquire(int);
    void AssertValid();
    void AddReference(int);
    Sl_498780() { v = 0; }
    Sl_498780(const Sl_498780 &o) { int t = o.v; v = t; AddReference(t); }
    ~Sl_498780() { Release(v); v = 0; }
    void set(int id) { Release(v); v = acquire(id); }
    void clear() { Release(v); v = 0; }
    void asg(const Sl_498780 &o) { Release(v); v = o.v; AddReference(o.v); }
    int live() { return v != 0 && g_recs_498780[v].id != 0; }
};
struct SlC_498780 { int v; SlC_498780(const Sl_498780 &); ~SlC_498780() {} };
struct Pt_498780 { int x, y; };
struct Npc_498780 { char _0[0x48]; unsigned f48; Ob_498780 *GetObject_4F1D90(); };
struct NpcM_498780 { int IsAvatarWeaponDrawn(); void *GetLockedTarget(); int f4f9000(); };
struct Vt_498780 { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); };
struct Path_498780 : Vt_498780 { char _4[0x1b0 - 4]; int f1b0; };
struct Mbc_498780 { char _0[0xf0]; int f0f0; char _f4[0x10c - 0xf4]; float f10c, f110; char _114[0x140 - 0x114]; float f140, f144;
    void AddYaw(float); void SetPitch(float); void AddPitch(float); };
struct Mc0_498780 { unsigned f00; Vt_498780 *f04; char _8[0x1c - 8]; int f1c; char _20[0x2c - 0x20]; int f2c; char _30[0x44 - 0x30]; float f44; int f48; float f4c; char _50[0x78 - 0x50]; int f78;
    void AvatarView_EndTargeting(); };
struct Cam_498780 { void SetMode(int); int GetMode(); void SetDisabled(int); int IsDisabled(); int GetTargetObject(); };
struct Cur_498780 { int f00; char _4[0x4a0 - 4]; int f4a0, f4a4; void OnMouseMove(int, void *, int, int); };
struct E8_498780 { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88(float); virtual void v8c(); virtual void v90(float, int, int); };
struct D0_498780 { char _0[0xe8]; E8_498780 *fe8; };
struct Av_498780 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual int v28(Ob_498780 *);
    void *f04; char _8[0xb4 - 8]; int fb4; int fb8; Mbc_498780 *fbc; Mc0_498780 *fc0; int fc4; Cam_498780 *fc8; int fcc; D0_498780 *fd0; Cur_498780 *fd4; char _d8[0xfc - 0xd8]; Sl_498780 ffc;
};
struct Glob_498780 { char _0[0x1c]; char f1c; char _1d; char f1e; char _1f; int f20; char _24[0x50 - 0x24]; int f50;
    int LeaveSeatOrBed(int); char EndMouseMove(Msg_00745B18 *); char StartMouseMove(Msg_00745B18 *); char ReleaseAttack(Msg_00745B18 *); char StartAttack(Msg_00745B18 *); void SetYaw(float, int); void SetPitch(float); };
struct Obj6_498780 { char Get_6159D0(int); };
struct Scr_498780 { void Trigger_RunScript(Ob_498780 *, int, int); };
struct M70_498780 { char Start_44E3A0(SlC_498780, Msg_00745B18 *); char Move_44EB80(Msg_00745B18 *); char Drop(Msg_00745B18 *); };
struct L20_498780 { int a, b, c, d, e, f14, g, h; L20_498780(int, int, int, int, int, int, int); };
struct Nd_498780 { char _0[4]; Nd_498780 *next; char _8[0x14]; Nd_498780 *child; char _20[0x2d]; char flag; char HasActiveChild(Nd_498780 *); };
struct Wn_498780 { void PickSpellTarget(Msg_00745B18 *); void LeaveHandMode(); void f49a0b0(Msg_00745B18 *); };
char __stdcall Item_CanDrag(Sl_498780);
extern "C" __declspec(dllimport) int __stdcall ClientToScreen(void *, Pt_498780 *);
extern "C" __declspec(dllimport) int __stdcall SetCursorPos(int, int);
extern "C" double atan2(double, double);
extern "C" int abs(int);
#pragma intrinsic(atan2, abs)
extern Glob_498780 *g_glob_498780;
extern Av_498780 *g_av_498780;
extern Npc_498780 *g_npc_498780;
extern NpcM_498780 *g_npcm_498780;
extern Path_498780 *g_path_498780;
extern Obj6_498780 *g_obj6_498780;
extern Scr_498780 *g_scr_498780;
extern float g_730c_498780;
extern int g_7310_498780, g_7314_498780, g_7318_498780;
extern int g_d3b8_498780, g_d3bc_498780;
extern int g_f8a8_498780, g_f8ac_498780, g_f8d0_498780, g_f8dc_498780, g_f8e0_498780;
extern int g_5a58_498780;
