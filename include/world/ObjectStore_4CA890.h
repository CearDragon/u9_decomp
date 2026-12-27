#pragma once
struct V3i_4CA890 { int x, y, z; V3i_4CA890(int, int, int); };
struct Own_4CA890 { void UpdateFromModel(); };
struct Ent_4CA890 { void SetPosition(const V3i_4CA890 &); };
struct Hd_4CA890 { Own_4CA890 *a0; Ent_4CA890 *a4; };
struct P3_4CA890 { int x, y; short z; };
struct V3p_4CA890 { float x, y, z; };
struct V3_4CA890 { float x, y, z; V3_4CA890() {} V3_4CA890(const V3p_4CA890 &); void Assign(const V3_4CA890 *); };
struct V2_4CA890 { float x, y; };
struct Hm_4CA890 { float m[3][4]; Hm_4CA890(); void TransformPointTo(V3_4CA890 *, V3p_4CA890 *); };
struct Q_4CA890 { float q[4]; void ToMatrixTransposed_Copy2(Hm_4CA890 *); };
struct Fac_4CA890 { void Appearance_ReadHeader(short); };
struct PCur_4CA890 { char _0[0x14]; V3_4CA890 v14; float f20; };
extern Fac_4CA890 *g_fac_4CA890;
extern PCur_4CA890 *g_pcur_4CA890;
extern V3_4CA890 g_va_4CA890[];
extern float g_vb_4CA890[];
inline int ftoi_4CA890(float f)
{
    int p;
    unsigned short b, a;
    
#ifdef U9_NO_MSASM
    p = (int)f;
#else
    __asm {
        fld f
        fstcw b
        fwait
        mov ax, b
        or ah, 0Ch
        mov a, ax
        fldcw a
        fistp p
        fldcw b
    }
#endif

    return p;
}
struct Rec16_4CA890 { char _0[10]; unsigned char b0a; char _b[5]; };
extern Rec16_4CA890 *g_recs_4CA890;
struct Nd_4CA890 {
    int a0; short s4, s6, s8; unsigned short id; short s0c, s0e, s10; unsigned short s12; unsigned f14;
    void AddFlags(int);
    P3_4CA890 GetPosition();
    Q_4CA890 *GetRotation(Q_4CA890 *);
    unsigned short GetAppearanceNumber();
    int GetX();
    int GetY();
    unsigned short gid() { return id; }
};
struct Cell_4CA890;
struct Lk_4CA890 { Lk_4CA890 *a0, *a4, *a8; Nd_4CA890 *ac; Cell_4CA890 *a10; int a14, a18, a1c, a20, a24; };
struct Cell_4CA890 { char _0[0xc]; Lk_4CA890 *head; char _10[0x18]; };
void *op_new_4CA890(unsigned);
struct Mv_4CA890 { char _0[0x14]; int f14; int f18; };
struct Cfgp_4CA890 { char _0[0xb8]; unsigned fb8; };
struct Seg_4CA890 { int base; char _4[0x20]; Nd_4CA890 *GetCellHead(int, int); };
struct Snd_4CA890 { void Update_5351B0(); };
extern int g_flag_4CA890;
extern Snd_4CA890 *g_Snd_4CA890;
struct Reg_4CA890 {
    char _0[0xc]; Cfgp_4CA890 *a0c; Seg_4CA890 s10; Seg_4CA890 s34;
    Nd_4CA890 *at10(Nd_4CA890 *p) { return p->a0 ? (Nd_4CA890 *)(p->a0 + s10.base) : 0; }
    Nd_4CA890 *at34(Nd_4CA890 *p) { return p->a0 ? (Nd_4CA890 *)(p->a0 + s34.base) : 0; }
    Nd_4CA890 *at34(int o) { return o ? (Nd_4CA890 *)(o + s34.base) : 0; }
    Hd_4CA890 *FindSlot(Nd_4CA890 *);
    void DestroyInstanceKeepingSlot(Nd_4CA890 *);
    void DestroyInstance(Nd_4CA890 *, int);
    void DeleteObject_4C65B0(Nd_4CA890 *, int);
    void AddCellLinks(Nd_4CA890 *, int, int, int, int, int, int, int, int, Cell_4CA890 *);
    int GetScaleFromProperties(Nd_4CA890 *, V2_4CA890 *);
    void LinkObjectToCells(Nd_4CA890 *, int, int, Cell_4CA890 *, int, int);
    unsigned GetProperty(Nd_4CA890 *, int);
    void LinkChunkObjects(int, int, Cell_4CA890 *, int, int);
    void MoveModelToChunk(Nd_4CA890 *, Mv_4CA890 *);
    void UnloadChunk(int, int);
    void UnloadChunkKeepingSlots(int, int);
    void MoveChunkModels(int, int, int);
};
