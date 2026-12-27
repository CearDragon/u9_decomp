// O17e_61D020: changed copy of Area_61CD80.h (4B54C0 takes (int, float, int, int, int)); never both in one .cpp
#ifndef O17E_61D020_H
#define O17E_61D020_H
void *operator new(unsigned);

/* ---- 0x61CD80 ---- */
struct V3L_61CD80 { int x, y; short z; };
struct Quat_61CD80 { char b[0x10]; void euler(int *, int *, int *); };
struct Rec12_61CD80;
struct Pos_61CD80 { char pad[8]; float m8; };
struct Hobj_61CD80 { char p[0xec]; float mec; char q[0xf8 - 0xf0]; float mf8; Pos_61CD80 *GetScale(); };
struct Ent_61CD80 {
    char pad[0xa]; unsigned short s0a; char p0c[0x14 - 0xc]; unsigned char b14;
    Hobj_61CD80 *GetAppearance();
    V3L_61CD80 *GetPosition(V3L_61CD80 *);
    Quat_61CD80 *GetRotation(Quat_61CD80 *);
};
struct Tbl_61CD80 { char b[4]; short m4; char c[10]; };
struct Eff_61CD80 { char b[0xbc]; Eff_61CD80(void *, int, int, int, float, float, float, float, int, unsigned, Ent_61CD80 *); };
struct Sub_61CD80 { char pad[0xbc]; void *mbc; };
extern Sub_61CD80 *g_Mgr_61CD80;
extern float g_754A78_61CD80;
extern float g_754A90_61CD80;
extern Tbl_61CD80 *g_AE7C7C_61CD80;
class P_61CD80 {
public:
    char pad[4]; unsigned m4; char p8[0x10 - 8]; int m10; char p14[0x1c - 0x14]; int m1c;
    int IsViewFree(int, int, int, float, float, float, int, unsigned char, Ent_61CD80 *);
    int PlaceCamera(int, int, int, float, float, float, int, unsigned, Ent_61CD80 *);
    void SetZoom(int, int);
};

/* ---- 0x61E1E0 ---- */
struct Sl_61E1E0 { unsigned char IsElementEnabled(int); };
struct Rr_61E1E0 { char pad[0xd8]; Sl_61E1E0 *md8; };
struct ObjMgr_61E1E0 { Rr_61E1E0 *GetRoot(); };
extern ObjMgr_61E1E0 *g_ObjMgr_61E1E0;
int HasJournal();

/* ---- 0x61DA60 ---- */
struct Pt_61DA60 { long x, y; };
extern "C" __declspec(dllimport) int __stdcall GetCursorPos(Pt_61DA60 *);
struct Obj_61DA60;
struct Npc_61DA60 { void SetInConversation(); int IsInConversation(); Obj_61DA60 *GetObject_4F1D90(); };
void __fastcall HeadTurn_LookAtObject(Obj_61DA60 *, Obj_61DA60 *, int);
struct Glob_61DA60 { void StopMoving(int); };
struct Cam_61DA60 { void SetDisabled(int); };
struct Ev_61DA60 { void SetMode(int); };
struct Mgr_61DA60 { char pad[0xbc]; Ev_61DA60 *mbc; char p2[0xc8 - 0xc0]; Cam_61DA60 *mc8; };
struct Snd_61DA60 { int ScaleMusicVolume(unsigned char); void SetConversationMode(char); };
struct Sub_61DA60 { int SetState(int); char ShowEquipment(char); };
struct Rr_61DA60 { char pad[0xd8]; Sub_61DA60 *md8; };
struct ObjMgr_61DA60 { Rr_61DA60 *GetRoot(); };
struct Root_61DA60 { char pad[0xb0]; void *mb0; };
extern Glob_61DA60 *g_Glob_61DA60;
extern Mgr_61DA60 *g_Mgr_61DA60;
extern Npc_61DA60 *g_Npc_61DA60;
extern Snd_61DA60 *g_Snd_61DA60;
extern ObjMgr_61DA60 *g_ObjMgr_61DA60;
extern Root_61DA60 *g_Root_61DA60;
extern int g_flag787310_61DA60;
void __fastcall Game_SetHandMode_49AF40(int);
int __stdcall Game_IsHandMode_49AF80();
class C_61DA60 {
public:
    char pad[0x248]; Npc_61DA60 *m248[16]; char p288[0x298 - 0x288]; int m298, m29c, m2a0, m2a4, m2a8, m2ac;
    char p2b0[0x2f8 - 0x2b0]; int m2f8; char m2fc; char p2fd[0x310 - 0x2fd]; int m310;
    void EnterConversationMode();
};

/* ---- 0x61D020 ---- */
extern "C" double atan2(double, double);
#pragma intrinsic(atan2)
struct V3_61D020 { float x, y, z; };
struct Hv3_61D020 { float x, y, z; Hv3_61D020(const V3_61D020 &); Hv3_61D020() {} };
struct Quat_61D020 { float a, b, c, d; float GetYaw(); };
struct Vc_61D020 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0(); virtual void vc4(); virtual void vc8(); virtual void vcc();
    virtual float vd0();
};
struct Mid_61D020 { char pad[0xe8]; Vc_61D020 *me8; };
struct Obj_61D020 {
    char pad[0x14]; unsigned m14;
    Quat_61D020 *GetRotation(Quat_61D020 *);
    Mid_61D020 *GetActorControl();
    int bit4() { return (m14 >> 4) & 1; }
    struct Bf { unsigned lo : 4; unsigned b4 : 1; unsigned hi : 27; };
    Bf &bf() { return *(Bf *)&m14; }
};
struct Npc_61D020 {
    char pad[0x48]; unsigned m48; char p4c[0xc4 - 0x4c]; unsigned char mc4; char pc5[0x13c - 0xc5];
    Obj_61D020 *GetObject_4F1D90();
    int bz(int m) { return m48 & m; } int cz(int m) { return mc4 & m; } bool bb(int m) { return (m48 & m) != 0; } bool cb(int m) { return (mc4 & m) != 0; }
};
struct Glob_61D020 { int LeaveSeatOrBed(int); };
struct Map_61D020 { void GetShortestVector(Hv3_61D020 *, Hv3_61D020 *, Hv3_61D020 *); };
struct Mgr_61D020 { char pad[0xcc]; Map_61D020 *mcc; };
extern Mgr_61D020 *g_Mgr_61D020;
extern Npc_61D020 *g_Npc_61D020;
extern Glob_61D020 *g_Glob_61D020;
float __stdcall Angle_Normalize_4B3AC0_10_4B3AC0_11(float);
void __fastcall TurnToAngle_Start(int, float, int, int, int);
int __stdcall Conversation_TurnToPartner(int, V3_61D020, V3_61D020);
#endif
