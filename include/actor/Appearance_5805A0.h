// Region_5805A0 (N2g): local models, struct names end in the VA they were written for
#pragma once
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)

// ---- 5A7E40
struct Sub_5A7E40 { void SetAlpha(int, int); };               // 0x5A6D50
struct Obj_5A7E40 {
    char _0[0x140];
    int m140;
    char _144[0x30];
    Sub_5A7E40 *m174;
    void SetAlpha(int);
};

// ---- 5A8450 / 5A84D0 / 5A8570
struct Key_5A8450 { char _0[0x12]; unsigned char b12, b13; };
struct Anim_5A8450 {
    unsigned char flags;                                     // 0
    char _1[0x17];
    int n;                                                   // 0x18
    Key_5A8450 *GetMaterialState(int);                                    // 0x5762A0
    void SetMaterialFrame(int, int);                                  // 0x576BE0
};
struct Node_5A8450 { char _0[0xa8]; Anim_5A8450 *ma8; char _ac[0x1c]; Node_5A8450 *mc8; };
struct Own_5A8450 { char _0[0x174]; Node_5A8450 *m174; };
struct Obj_5A8450 {
    char _0[0x1cc];
    Node_5A8450 *m1cc;
    Own_5A8450 *m1d0;
    // float-typed copy: gives the extra register copy (mov ecx,[..]; mov eax,ecx; mov [m1cc],ecx)
    Node_5A8450 *first() { *(float *)&m1cc = *(float *)&m1d0->m174; return m1cc; }
    void SetTalking(int);
    void SetSwitchedTextures(int, int);
    void SetMaterialFrame(int, int);
};

// ---- 5AB3F0 / 5ADD20
struct Cnt_5AB3F0 { char _0[0x24]; int m24; void BeginFrame(); };
struct Byte_5ADD20 { char _0[0x38]; char m38; void SetChromakeyFiltering(char); };

// ---- 5AB400 (texture cache, twin of Cache_5AB650 in include/cls/Area_5A9D50.h)
struct Surf_5AB400 {
    virtual int __stdcall q0() = 0;
    virtual int __stdcall q1() = 0;
    virtual int __stdcall Release() = 0;                     // +0x08
};
struct Ent_5AB400 {                                          // 0x18 B
    Ent_5AB400 *next;
    Ent_5AB400 *prev;
    short id;
    short sub;
    unsigned char b0c, b0d, b0e, b0f, b10, b11;
    Surf_5AB400 *f14;
};
struct Cell_5AB400 { Ent_5AB400 *head; unsigned int time; int count; };
struct BRec_5AB400;
struct BMgr_5AB400 {
    BRec_5AB400 *GetHeader(int);                                   // 0x41DCB0
    char GetFreedBitmaps(int **, int *);                             // 0x41DF50
    void ReleaseFreedBitmaps();                                          // 0x41DF90
};
extern BMgr_5AB400 *g_bm_5AB400;                             // 0x84F7F4
struct Con_5AB400 { int v; void GotoXY(int, int); };             // 0x4E5B90
extern Con_5AB400 g_con_5AB400;                              // 0x131D6D8
int __cdecl MonoConsole_Printf(Con_5AB400 *, const char *, ...);   // 0x4E5C40
extern "C" char s_pct_5AB400[];                              // 0x79D9DC "%5.5ld"
struct Cache_5AB400 {
    char _0[0x1c];
    int m1c;                                                 // 0x1c
    int m20;                                                 // 0x20
    unsigned int m24;                                        // 0x24 frame counter
    int n;                                                   // 0x28
    int _2c;
    unsigned int m30;                                        // 0x30
    unsigned int m34;                                        // 0x34
    Ent_5AB400 ***tbl;                                       // 0x38
    Cell_5AB400 cells[9][9];                                 // 0x3c
    Ent_5AB400 *m408;                                        // 0x408
    void InvalidateBitmap(int);                                       // 0x5AB650
    void EndFrame();
};

// ---- 5ADD30
struct Snd_5ADD30 { void PlayInterfaceTemplate(int, char, char, int *); }; // 0x53A160
extern Snd_5ADD30 *g_snd_5ADD30;                             // 0xAD1324
struct Win_5ADD30 { void Flash(int, int); };               // 0x5CCF50
struct Pnl_5ADD30 {
    char _0[0x38];
    Win_5ADD30 *m38;
    char _3c[0x10];
    int m4c;
    char _50[6];
    char m56;
    char _57[9];
    char m60;
    void EnableElement(int, char);                                     // 0x5AE490
};
struct Rr_5ADD30 { char _0[0xd8]; Pnl_5ADD30 *md8; };
struct ObjMgr_5ADD30 { Rr_5ADD30 *GetRoot(); };              // 0x5C3FA0
extern ObjMgr_5ADD30 *g_om_5ADD30;                           // 0x13259C4
void __fastcall EnableMap(char);

// ---- 5ADD90 / 5ADE30 / 5AE940
struct Wdg_5ADD90 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40();
    virtual void v44(); virtual void v48();
    virtual void v4c();
};
struct Pnl_5ADD90 {
    char b0[11];                                             // 0x00
    char b0b[11];                                            // 0x0b
    char _16[2];
    int m18;                                                 // 0x18
    char m1c;                                                // 0x1c
    char _1d[3];
    Wdg_5ADD90 *m20[11];                                     // 0x20
    char _4c[0x13];
    char m5f;                                                // 0x5f
    char m60;                                                // 0x60
    char m61[0x2000];                                        // 0x61
    Pnl_5ADD90();
    void EnableElement(int, char);                                     // 0x5AE490
};
struct Pnl_5ADE30 { char _0[0x20]; Wdg_5ADD90 *m20[11]; void DestroyElements(); };
struct Pnl_5AE940 {
    char _0[3];
    char b3, b4;
    char _5[9];
    char be, bf;                                             // 0xe, 0xf
    char _10[0xc];
    char m1c;                                                // 0x1c
    char _1d[0xf];
    Wdg_5ADD90 *m2c, *m30;
    char ShowEquipment(char);
};

// ---- 58ECC0 (class is Cls_58C410, include/cls/Area_58C410.h): local views
struct V_58ECC0 {
#define V4_58ECC0(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
    V4_58ECC0(q0) V4_58ECC0(q1) V4_58ECC0(q2) V4_58ECC0(q3) V4_58ECC0(q4) V4_58ECC0(q5)
    V4_58ECC0(q6) V4_58ECC0(q7) V4_58ECC0(q8) V4_58ECC0(q9) V4_58ECC0(qa)
    virtual void q44();
    virtual void q45();
    virtual void sb8(int);          // +0xb8
    virtual void qbc();
    virtual void sc0(int);          // +0xc0
};
struct D_58ECC0 {
#define D4_58ECC0(a) virtual int __stdcall a##0() = 0; virtual int __stdcall a##1() = 0; virtual int __stdcall a##2() = 0; virtual int __stdcall a##3() = 0;
    D4_58ECC0(d0) D4_58ECC0(d1) D4_58ECC0(d2) D4_58ECC0(d3) D4_58ECC0(d4) D4_58ECC0(d5) D4_58ECC0(d6)
    virtual int __stdcall d28() = 0;
    virtual int __stdcall s74(int, int, void *, int, void *, int, int) = 0;   // +0x74
};
struct Batch_58C410;
struct List_58ECC0 { char _0[0x1c]; Batch_58C410 *head; char _20[0xc]; };      // 0x2c

// ---- 5A5D90
struct Res_5A5D90 { int base; int cnt; int c; int Load(); };            // load 0x4E3870
extern Res_5A5D90 g_res_5A5D90;                                           // 0x975010
struct Hdl_5A5D90 {
    Res_5A5D90 *r; int v;
    Hdl_5A5D90() { r = &g_res_5A5D90; r->cnt++; r->c = 0; }
    ~Hdl_5A5D90() { r->cnt--; }                                          // 0x561B50
    void Set(int idx, int val);                                          // 0x4E3980
    int get() { int b; if (r->base == 0) b = r->Load(); else b = r->base; return b + v; }
};
struct PCur_5A5D90;
struct Pool_5A5D90 { unsigned char ReadHeader(int idx, PCur_5A5D90 *out); };
struct Out_5A5D90 { int a0, a1, a2, a3, a4, a5, a6, a7, a8; short s9; int a10, a11, a12, a13, a14, a15; };

// ---- 5A7260 / 5A7280 / 5A7290: list cursor
struct Thing_5A7290 { char _0[0xc8]; Thing_5A7290 *next; };
struct Owner_5A7260 { char _0[0x174]; Thing_5A7290 *head; };
struct Cursor_5A7260 {
    Thing_5A7290 *cur; Owner_5A7260 *owner;
    bool Reset();
    Thing_5A7290 *GetCurrent();
    Thing_5A7290 *Next();
};

// ---- 5A76B0
struct Tgt_5A76B0 { char _0[0xa4]; int id; char _a8[0xc]; Tgt_5A76B0 *child; Tgt_5A76B0 *sibling; };
struct HObj_5A76B0 {
    char _0[0x174]; Tgt_5A76B0 *root;
    Tgt_5A76B0 *FindElementById(int from, int id);
};
