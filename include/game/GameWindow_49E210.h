#ifndef AREA_49E210_H
#define AREA_49E210_H
struct ES_49E210 {
    int v;
    void Release(int);
    int *acquire(int);
    ES_49E210() { v = 0; }
    ES_49E210(const ES_49E210 &);
    ~ES_49E210() { Release(v); v = 0; }
    void clr() { Release(v); v = 0; }
};
struct Sys_49E210;
struct Obj0_49E210;
struct Obj3_49E210;
struct V3_49E210 { int x, y, z; };
struct Sub_49E210 { void TransformPointTo(int, V3_49E210 *); };
struct Ent_49E210 {
    char _p[0x2c];
    Sub_49E210 s2c;
    int GetWorldCenter();
};
struct Npc_49E210 {
    char _p[0x2c];
    Ent_49E210 *GetAppearanceOnMap(Sys_49E210 *);
    Obj0_49E210 *GetActorControl();
};
#if U9_VER >= 118
struct Cur_49E210 { char _p[0x70]; Npc_49E210 **m70; };
#else
struct Cur_49E210 { char _p[0x6c]; Npc_49E210 **m70; };
#endif
struct Link_49E210 { Cur_49E210 *m0; Link_49E210 *m4; };
struct World_49E210 { Link_49E210 *FindBodiesOnSegment(V3_49E210 *, V3_49E210 *, int, int); };
struct G_49E210 { int m0, m4; World_49E210 *m8; };
extern G_49E210 *g_851334_49E210;
class Ctl_49E210 { public: void SetControlledObject(ES_49E210, Obj0_49E210 *); void ReleaseHandles(); ~Ctl_49E210(); };
extern Ctl_49E210 *g_pr_49E210;           // 0x131F668
struct Node_49E210 { char _p[0x14]; int m14; };
struct Mgr_49E210 { char _p[0xbc]; void *mbc; };
extern Mgr_49E210 *g_mgr_49E210;          // 0x850228
struct Iter_49E210 {
    char _p[12];
    Iter_49E210(void *, int);
    ~Iter_49E210();
    Node_49E210 *GetCurrent();
    Node_49E210 *Next();
};
struct Obj2_49E210 {
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0C();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1C();
    virtual void s20();
    virtual void s24();
    virtual void s28();
    virtual void s2C();
    virtual void s30();
    virtual void s34();
    virtual void s38();
    virtual void s3C();
    virtual void s40();
    virtual void s44();
    virtual void s48();
    virtual void s4C();
    virtual void s50();
    virtual void s54();
    virtual void s58();
    virtual void s5C();
    virtual void s60();
    virtual void s64();
    virtual void s68();
    virtual void s6C();
    virtual void s70();
    virtual void s74();
    virtual void s78();
    virtual void s7C();
    virtual void s80();
    virtual void s84();
    virtual void s88();
    virtual void s8C();
    virtual void s90();
    virtual void s94();
    virtual void s98();
    virtual void s9C();
    virtual void sA0();
    virtual void sA4();
    virtual void sA8();
    virtual void sAC();
    virtual void sB0();
    virtual void sB4();
#if U9_VER >= 118
    virtual void sB8();
#endif
    virtual void vfBC(int);   // +B8 before 1.18
    char _p8[8];
    Obj3_49E210 *mc;
};
struct Ob_49E210 {
    Obj2_49E210 *m4;
    char _pb[0x140 - 8];
    int m140;
    int get140() { return m140; }
    virtual void vf000(int, int, int, int, int, int, int, int, int, int);
    virtual void vf004();
    void SetYaw(int);
    void SetPitch(float);
    ~Ob_49E210();
};
struct Rec18_49E210 { unsigned short id; char _p[0x16]; };
struct Lst_49E210 { char _p[0x18]; int m18; Rec18_49E210 *GetMaterialStates(); };
struct Q174_49E210 { char _p[0xa8]; Lst_49E210 *ma8; };
struct Gfx4_49E210 { virtual ~Gfx4_49E210(); char _p[0x170]; Q174_49E210 *m174; Q174_49E210 *g174() { return m174; } };
struct Cat_49E210 { char _c; void MarkAllDirty(int, int); void RemoveAllLights(); void Reset_4D68C0(); };
extern Cat_49E210 g_cat_49E210;                // 0x8515F0
extern Gfx4_49E210 *g_gfx_49E210;                       // 0x133393C
extern int g_990a98_49E210, g_990c14_49E210;
struct Tab_49E210 { int m0, m4, m8, mc, m10, m14; };
extern Tab_49E210 g_tab_49E210[4];              // 0x787700
struct Rc_49E210 { int l, t, r, b; };
struct Pt_49E210 { int x, y; };
struct Ps_49E210 { char _b[64]; };
struct Rect_49E210 { int l, t, r, b; };
extern "C" {
__declspec(dllimport) int __stdcall SetCursorPos(int, int);
__declspec(dllimport) int __stdcall ClipCursor(const Rect_49E210 *);
__declspec(dllimport) void __stdcall PostQuitMessage(int);
__declspec(dllimport) int __stdcall EndPaint(int, Ps_49E210 *);
__declspec(dllimport) int __stdcall BeginPaint(int, Ps_49E210 *);
__declspec(dllimport) int __stdcall MoveWindow(int, int, int, int, int, int);
__declspec(dllimport) int __stdcall GetWindowRect(int, Rect_49E210 *);
__declspec(dllimport) int __stdcall ShowCursor(int);
__declspec(dllimport) int __stdcall GetCursorPos(Pt_49E210 *);
}
struct List_49E210 { int m0; void *head; void DeleteGump(void *); };
struct Obj4974_49E210;
struct Ui_49E210 {
    virtual int vf000(int, int, int, int);
    char _p[0x50];
    List_49E210 l54;
    ~Ui_49E210();
    Obj4974_49E210 *GetRoot();
    void PushRoot(Obj4974_49E210 *);
};
extern Ui_49E210 *g_ui_49E210;                 // 0x13259C4
struct Prov_49E210 { int Game_IsEditorRunning(); };
extern Prov_49E210 *g_prov_49E210;             // 0x84F818
struct Win_49E210 { int m0, m4; };
extern Win_49E210 *g_win_49E210;               // 0xAE7CA0
extern int g_ui_flag_49E210;                   // 0x850220
extern int g_cur_x_49E210, g_cur_y_49E210;     // 0x84F908, 0x84F90C
extern int g_cur_saved_49E210;                 // 0x850248
int __stdcall Movie_OnWindowMessage(int, int, int, int);
struct Hold_49E210 { int m0, m4, m8, mc; int m10; };
struct Spell_49E210 { ~Spell_49E210(); };
struct Lh_49E210 { void Clear_4B6EC0(); };
#if U9_VER >= 107
#define STOPALL_105
#else    // 1.05 cannot stop the music alone
#define STOPALL_105 void StopAll(int);
#endif
struct Snd_49E210 { void StopAll(int, int); STOPALL_105 ~Snd_49E210(); };
struct A4l_49E210 { void Clear_508D30(); };
struct Gm_49E210 { void DeleteAll(); void DeleteAll_Copy2(); };
struct Sysb_49E210 { char _p[0x60]; Ob_49E210 *m60; void Update_572D60(Ob_49E210 *, Sys_49E210 *, int, int); };
struct VO_49E210 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0C();
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1C();
    virtual void s20(); virtual void s24(); virtual void s28(); virtual void vf02C();
};
struct Npcm_49E210 { void Shutdown(); };
struct Flg_49E210 { int fl; void RemoveShapes(int, int); void SetEnabled(int); };
struct Gfx_49E210 { void Release_5B8610(); void Reset_5B7E00(); };
struct O20_49E210 { void ChunkGrid_UnloadMap(); };
struct R4c_49E210 { char _p[0x4c]; unsigned m4c; void setf() { m4c |= 0x20081; } };
struct Rp_49E210 { R4c_49E210 *m0; };
struct Pp_49E210 {
    int x, y; short z;
    Pp_49E210(int a, int b, short c) { x = a; y = b; z = c; }
};
struct W3_49E210 {
    float x, y, z;
    W3_49E210(const W3_49E210 &);
    W3_49E210(float, float, float);
    W3_49E210(const Pp_49E210 &);
};
struct QR_49E210 {
    int q[4];
    void *SetAxisAngle(const W3_49E210 &, float);
};
struct Obj3_49E210 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0C();
    virtual void s10(); virtual void s14();
#if U9_VER < 107
    virtual void s18(); virtual void s1C(); virtual void s20();
#endif
    virtual void vf018(int);    // +24 in 1.05
};
struct Obj2e8_49E210 {
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0C();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1C();
    virtual void s20();
    virtual void s24();
    virtual void s28();
    virtual void s2C();
    virtual void s30();
    virtual void s34();
    virtual void s38();
    virtual void s3C();
    virtual void s40();
    virtual void s44();
    virtual void s48();
    virtual void s4C();
    virtual void s50();
    virtual void s54();
    virtual void s58();
    virtual void s5C();
    virtual void s60();
    virtual void s64();
    virtual void s68();
    virtual void s6C();
    virtual void s70();
    virtual void s74();
    virtual void s78();
    virtual void s7C();
    virtual void s80();
    virtual void s84();
    virtual void s88();
    virtual void s8C();
    virtual void s90();
    virtual void s94();
    virtual void s98();
    virtual void s9C();
    virtual void sA0();
    virtual void sA4();
    virtual void sA8();
    virtual void sAC();
    virtual void sB0();
    virtual void sB4();
    virtual void sB8();
    virtual void sBC();
    virtual void sC0();
    virtual void sC4();
    virtual void sC8();
    virtual void sCC();
    virtual void sD0();
    virtual void sD4();
    virtual void sD8();
    virtual void sDC();
    virtual void sE0();
    virtual void sE4();
    virtual void vfE8(W3_49E210 *, int, int);
};
struct Obj0_49E210 {
    virtual void vf000();
    virtual void vf004(Pp_49E210 *, QR_49E210 *);
    char _p[0xe8 - 4];
    Obj2e8_49E210 *me8;
    void UnlinkObject(void *);
    Rp_49E210 *GetSlot(void *);
    void SetActive(Ob_49E210 *);
};
struct Sys_49E210 { char _p[0x20]; O20_49E210 *m20; char _p2[0xd0 - 0x24]; Obj0_49E210 *md0; };
struct Obj1c_49E210 { ~Obj1c_49E210(); };
struct Cam_49E210 {
    char _p[8];
    ES_49E210 s8;
    char _p2[0x18 - 0xc];
    Gfx4_49E210 *m18;
    Obj1c_49E210 *m1c;
    ~Cam_49E210();
};
void MovingSupport_DeleteAll_4E9FA0(); void Font_FreeAll(); void Poof_Shutdown(); void ProcessTable_DeleteAll(); void ProcessTable_Clear(); void MovingSupport_DeleteAll_Copy2_4EC470(); void Map_UnloadAll(); void Keyboard_EnableSystemKeys();
extern Spell_49E210 *g_spell_49E210;   // 0x84F810
extern Lh_49E210 *g_lh_49E210;         // 0x851344
extern int g_snd_flag_49E210;          // 0xAD1320
extern Snd_49E210 *g_snd_49E210;       // 0xAD1324
extern A4l_49E210 *g_a4l_49E210;       // 0x991938
extern Gm_49E210 *g_gm_49E210;         // 0x98F2FC
extern Sysb_49E210 *g_sys_49E210;      // 0xAD127C
extern VO_49E210 *g_vo_49E210;         // 0x83D3B0
extern Npcm_49E210 *g_npcm_49E210;     // 0x98F324
extern Flg_49E210 *g_flg_49E210;       // 0x84F124
extern Gfx_49E210 g_gfxo_49E210;       // 0x13206D8
extern int g_8b8_49E210, g_8bc_49E210, g_8c0_49E210;  // 0x84F8B8 BC C0
extern int g_991230_49E210;
#if U9_VER >= 118
struct Obj4974_49E210 { Obj4974_49E210(); char _p[0x150]; };
#elif U9_VER >= 107
struct Obj4974_49E210 { Obj4974_49E210(); char _p[0x14c]; };
#else
struct Obj4974_49E210 { Obj4974_49E210(); char _p[0x11c]; };
#endif
struct BaRec_49E210 { char _p[8]; char m8; };
struct BaMgr_49E210 { BaRec_49E210 *GetHeader(unsigned); };
struct Wm_49E210 { void SetMap(O20_49E210 *); };
struct Ent4116_49E210 { Gfx4_49E210 *Appearance_Load(short, int); };
struct Tbl_49E210 { void MoveNpcToMap(int, O20_49E210 *, Pp_49E210 *); };
struct Zf1_49E210 { void ResetUpdateState(); };
struct Zf2_49E210 { void ClearMovers(); };
struct Gm2_49E210 { void DeleteAll_Copy2(); };
struct Elt_49E210 { char _p[6]; short w6; char _p2[8]; };
struct Gfx5_49E210 { void Reset_5B7E00(); };
void *__fastcall Npc_GetObject_4F1DE0_3(int);
void Font_LoadAll(); void MonoScreen_Start_49C2B0(); void f49cd90();
extern int *g_ad126c_49E210;           // 0xAD126C
extern Wm_49E210 *g_wm_49E210;         // 0x837EE4
extern Tbl_49E210 *g_tbl_49E210;       // 0x98F320
extern Zf1_49E210 *g_zf1_49E210;       // 0x837BA0
extern Zf2_49E210 *g_zf2_49E210;       // 0x851340
extern Elt_49E210 *g_elt_49E210;       // 0xAE7C7C
extern int g_idx_49E210;               // 0x7A76EC
extern BaMgr_49E210 *g_bam_49E210;     // 0x84F7F4
extern Ent4116_49E210 *g_e4116_49E210; // 0x84F804
extern unsigned g_851628_49E210, g_85162c_49E210;
extern int g_851620_49E210, g_85161c_49E210, g_851638_49E210, g_85163c_49E210, g_851640_49E210;
extern float g_851634_49E210;
extern int g_9906bc_49E210, g_990624_49E210, g_990670_49E210, g_9907ec_49E210, g_990838_49E210;
extern unsigned g_990708_49E210, g_990754_49E210, g_9907a0_49E210;
class Av_49E210 {
public:
    virtual void vf000();
    virtual void vf004();
    virtual void vf008();
    virtual int OnMessage(int, unsigned, int, int);
    virtual void vf010();
    virtual void OnDestroy();
    virtual void vf018();
    virtual void vf01C();
    virtual void vf020();
    virtual void vf024();
    virtual void vf028();
    Npc_49E210 *Avatar_GetObject();
    void AttachAvatar();
    int IsAvatarLineClear(Npc_49E210 *);
    int SetVideoMode(int, int, int);
    void ClipCursorToWindow();
    void RegisterKeys();
    void FindArrivalMarker();
    void StartWorld();
    int m4;
    char _pad1[0xb4 - 8];
    Gfx4_49E210 *mb4;
    int mb8;
    Ob_49E210 *mbc;
    Cam_49E210 *mc0;
    char _pad2[0xcc - 0xc4];
    Sys_49E210 *mcc;
    Obj0_49E210 *md0;
    Hold_49E210 *md4;
    W3_49E210 md8;
    char _pad3[0xec - 0xe4];
    int mec;
    char _pad4[0xfc - 0xf0];
    ES_49E210 mfc;
};
int Camera_CountVisibleObjects();
#endif
