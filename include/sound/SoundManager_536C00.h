#pragma once
typedef unsigned char uchar;
void __cdecl FUN_007108e0(void *p);
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);

struct LNode_53B5F0 { LNode_53B5F0 *next; };
struct LHold_53B5F0 { int a; LNode_53B5F0 *head; void clearAll(); };

struct V3_536C00 {
    float x, y, z;
    V3_536C00() {}
    V3_536C00(float, float, float);               // 0x5B35B0
    V3_536C00(const V3_536C00 &);                 // declared only
    V3_536C00 &operator=(const V3_536C00 &);      // 0x5B37D0
    void AssignFromPoint(const V3_536C00 *);                  // 0x5B37F0
    V3_536C00 operator-(const V3_536C00 &) const; // 0x5B3870
    float GetLengthSquared();                                  // 0x5B3C10
    void Set(float, float, float);                // 0x5B35F0
    V3_536C00 RotatedBy(struct Q_537010 *);             // 0x5B4130
};

struct Src_536C00;
struct Pi_537010; struct Q_537010; struct P3_537010;
struct Tbl_536C00;
struct Inner_536C00 { char pad[0x1c]; int f1c; char pad20[0xa8]; float h; V3_536C00 *GetPosition(); };       // 0x5A7CA0
struct Obj_536C00 {                              // game object record
    char pad[0x14]; uchar flags;                 // +0x14
    V3_536C00 *GetPosition(V3_536C00 *);             // 0x4BE730
    Inner_536C00 *GetAppearance();                     // 0x4BF7B0
    Pi_537010 *GetPosition_4BE730(Pi_537010 *);   // 0x4BE730
    Q_537010 *f4BECE0(Q_537010 *);      // 0x4BECE0
};
struct Rec_536C00 { int a, b; Obj_536C00 *obj; };
extern Rec_536C00 *g_Recs_536C00;
extern int g_850220_536C00;
extern struct Mgr_536C00 *g_mgr_536C00;
extern struct Tab_536C00 *g_tab_536C00;
extern struct Rd_536C00 *g_rd_536C00;
extern char g_guid_536C00[];
Obj_536C00 * __fastcall Npc_GetObject(int);          // 0x4F1DE0
unsigned char __fastcall SpaceSound_HasAmbience(unsigned);
unsigned char __fastcall SpaceSound_HasEnvironment(unsigned);
int __fastcall SpaceSound_GetAmbience(unsigned);
int __fastcall SpaceSound_GetEnvironment(unsigned);

struct EvNode_537670 {               // 0x34 B, list at +0x80
    int vptr; EvNode_537670 *next; int a8, ac;
    V3_536C00 pos;            // 0x10
    char pad1c[0xc];
    float dist;               // 0x28
    char pad2c[2];
    uchar flag;               // 0x2e
    uchar pad2f;
    Src_536C00 *own;          // 0x30
};
struct EvList_536C00 {
    int vptr; EvNode_537670 *head; EvNode_537670 *tail;
    void MoveAfter(EvNode_537670 *, EvNode_537670 *, EvNode_537670 *);   // 0x5E0FB0
    void RemoveAndDelete(EvNode_537670 *, int);                                // 0x5E0EE0
};
struct EvtNode_5373A0 {              // 0x2c B, list at +0x74
    int vptr; EvtNode_5373A0 *next; int key; int ac;
    Tbl_536C00 *tbl; char pad14[4]; uchar b18, b19; char pad1a[2];
    float time;               // 0x1c
    char pad20; uchar b21; char pad22[2];
    unsigned left;            // 0x24
    Src_536C00 *own;          // 0x28
};
struct EvtList_536C00 {
    int vptr; EvtNode_5373A0 *head; EvtNode_5373A0 *tail;
    void MoveAfter(EvtNode_5373A0 *, EvtNode_5373A0 *, EvtNode_5373A0 *);   // 0x5E0FB0
};

struct R28_536C00 { char key; char pad[35]; unsigned n; };
struct Tbl_536C00 { char GetCategoryRecord(char, R28_536C00 *); };   // 0x532100
struct Buf_536C00 {
    virtual long __stdcall v0(); virtual long __stdcall v1(); virtual long __stdcall v2(); virtual long __stdcall v3();
    virtual long __stdcall v4(); virtual long __stdcall v5(); virtual long __stdcall v6(); virtual long __stdcall v7();
    virtual long __stdcall v8(); virtual long __stdcall v9(); virtual long __stdcall v10(); virtual long __stdcall v11();
    virtual long __stdcall v12(); virtual long __stdcall v13(int); virtual long __stdcall v14(); virtual long __stdcall v15();
    virtual long __stdcall v16(); virtual long __stdcall v17(); virtual long __stdcall v18();
};
struct Ent_536C00 { Buf_536C00 *p; uchar flag; char pad[3]; };
void __cdecl Debug_Print_556480_7(const char *);
extern char s_nolist_536C00[];
struct Slot_536C00 {
    int v;
    void release(int);       // 0x4C3B90
    void touch();            // 0x4C4E30
    ~Slot_536C00() { release(v); v = 0; }
};
struct Pi_537010 { int x, y; short z; short zpad;
    Pi_537010 *Set(const V3_536C00 *);         // 0x4DCE10
    Pi_537010 &asg(const V3_536C00 *);         // 0x4DCD80
};
struct Q_537010 { float w; V3_536C00 v; Q_537010(); };   // ctor 0x4FF5C0
struct U_537010 { float a, b, c; U_537010(int, int, int);   // 0x5B35D0
    Pi_537010 RotatedBy(Q_537010 *); };                          // 0x5B4130
struct P3_537010 { float x, y, z; };
extern int g_74d7bc_537010;
inline int ftoi_536C00(float f)
{
    int i;
    unsigned short cw, cw2;
    
#ifdef U9_NO_MSASM
    i = (int)f;
#else
    __asm {
        fld f
        fstcw cw
        fwait
        mov ax, cw
        or ah, 0Ch
        mov cw2, ax
        fldcw cw2
        fistp i
        fldcw cw
    }
#endif

    return i;
}

struct Dev_536C00 {
    virtual long __stdcall q0(); virtual long __stdcall q1(); virtual long __stdcall q2();
    virtual long __stdcall q3(); virtual long __stdcall q4(); virtual long __stdcall q5();
    virtual long __stdcall q6(); virtual long __stdcall q7(void *);
    virtual long __stdcall q8(); virtual long __stdcall q9(); virtual long __stdcall q10(); virtual long __stdcall q11();
    virtual long __stdcall q12();
    virtual long __stdcall q13(float, float, float, float, float, float, int);   // 0x34
    virtual long __stdcall q14(float, float, float, int);                        // 0x38
};
struct Cam_536C00 {
    char pad[0xb8]; V3_536C00 vb8; V3_536C00 vc4; float w; V3_536C00 vd4;
};
struct Mgr_536C00 { char pad[0xbc]; Cam_536C00 *cam; };
struct Rec28_536C00 { char pad[0x28]; unsigned v; };
struct Tab_536C00 { char pad[8]; Rec28_536C00 *rec[0x4000]; char padx[0x18]; int f10020; };
struct Rd_536C00 { int ReadRecord(int, void *); };    // 0x5317C0
struct B50_536C00 { int d[20]; };
struct Dev48_536C00 {
    virtual long __stdcall v0(); virtual long __stdcall v1(); virtual long __stdcall v2(); virtual long __stdcall v3();
    virtual long __stdcall v4(char *, int, int, int, B50_536C00 *, int);
};
struct Q2_536C00 { float w; V3_536C00 v; char EqualsRounded(const Q_537010 &); };   // 0x501380
struct Src_536C00 {              // the 3D buffer wrapper (Snd3D)
    ~Src_536C00();               // 0x532880
    char GetDirectSoundBuffer(int *);         // 0x533FD0
    void UpdateStream();              // 0x533280
    int GetPosition(V3_536C00 *);    // 0x533DE0
    int SetVolume(char);           // 0x5338A0
    int SetPosition(P3_537010, char, char, int);   // 0x533950
    int SetDirection(P3_537010, int);               // 0x533B30
};
struct Snd_536C00 {
    uchar on; uchar p1; uchar inited; uchar p3; uchar c4, c5; char pad6[6];
    Q2_536C00 q;                          // 0xc
    V3_536C00 pos;                        // 0x1c
    char pad28[4];
    int prevId;                           // 0x2c
    int curVal;                           // 0x30
    int p34;
    int id;                               // 0x38
    int p3c; char pad40[8];
    Dev48_536C00 *obj48;                  // 0x48
    Dev_536C00 *dev;                      // 0x4c
    Ent_536C00 *arr;                      // 0x50
    uchar c54; char pad55; uchar c56; char pad57[0x1d];
    EvtList_536C00 evt;                   // 0x74
    EvList_536C00 sl;                     // 0x80
    char pad8c[0x24]; unsigned cnt;       // 0xb0
    unsigned limit;                       // 0xb4
    char padb8[0x14];
#if U9_VER < 118
    unsigned m107_dxVersion, m107_dxPlatform;   // 1.07 keeps the DirectX version here (CreateDevice)
#endif
    unsigned tick;      // 0xcc
    void sortDist();   // 5374C0
    void trim();       // 537670
    unsigned char GetDistanceVolume(V3_536C00, V3_536C00);                 // 0x53A6F0
    unsigned char f7a0(V3_536C00, V3_536C00, int, int, int);  // 0x53A7A0
    int UpdateVolumeByDistance(Src_536C00 *);
    int UpdateVolumeInRange(Src_536C00 *, int, int, int);
    void SortObjectSounds();
    int UpdateListener();
    int PlayTemplateAt(int, char, V3_536C00, int *, int, int, int, int);   // 0x5385F0
    int SetEnvironment(int);   // 0x53AD60
    void LimitObjectSounds();
    int MoveSoundWithObject(Src_536C00 *, Slot_536C00, char);
};

