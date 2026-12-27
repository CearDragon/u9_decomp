#ifndef AREA_5443C0_H
#define AREA_5443C0_H
struct Rec12 { int a, b, id; };
extern Rec12 *g_Recs;
struct ElemSlot {
    int v;
    void Release(int); int *acquire(int); void Save(int); void Load(int);
    void touch(); void RotateTo(struct Q_546410 *, int); int PlaceNearPoint(struct P_546410 *);
    ElemSlot() { v = 0; }
    void set(int id) { Release(v); v = (int)acquire(id); }
    int live() { return v != 0 && g_Recs[v].id != 0; }
    ~ElemSlot() { Release(v); v = 0; }
};
struct StreamSaver { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver *g_saver;

// small setter class (0x544EB0 / 0x544EC0)
class Cls_544EB0 {
public:
    void SetImageType(char c);
    void SetPixels(int v);
    char _0[2]; char m2; char _3[0x19]; int m1c;
};

// text lookups
struct HashTab_5443C0;
char __fastcall HashTable_Lookup(HashTab_5443C0 *t, unsigned n, unsigned *crc, const unsigned char *key, unsigned *out);
extern HashTab_5443C0 *g_TextDatTable;
extern unsigned g_TextDatCount;
extern unsigned g_Crc32Table[256];
char __fastcall Text_FindLine(const unsigned char *key, unsigned *out);

struct FlxRet_5443C0 { int a, b; bool Null() const { return b == 0; } bool Bad() const { return b == -1; } };
struct Flx_5443C0 {
    virtual void vf000();
    virtual void vf004();
    virtual FlxRet_5443C0 vf008(int key);
    virtual void vf00C();
    virtual void vf010(int key, int p, int q, int r);
};
extern Flx_5443C0 *g_FlxA;
extern Flx_5443C0 *g_FlxB;
char __fastcall Text_GetLineLength(int key, unsigned *out);
char __fastcall Text_ReadLine(int key, int p);
char __fastcall MiscText_GetLength(int key, unsigned *out);
char __fastcall MiscText_Read(int key, int p);
#ifndef AREA_5443C0_B
#define AREA_5443C0_B
struct V3_5443C0 { float x, y, z; };
struct Pair_5443C0 { int a; V3_5443C0 b; };
struct Ret_5443C0 {
    int v;
    Ret_5443C0() { v = 0; }
    Ret_5443C0(const Ret_5443C0 &o);
    void release(int);
    ~Ret_5443C0() { release(v); v = 0; }
};
extern Pair_5443C0 g_Ident_5443C0;
Ret_5443C0 __fastcall Item_CreateAt(unsigned short, short, V3_5443C0 *, const Pair_5443C0 *, unsigned);
Ret_5443C0 __fastcall Item_CreateUnrotated(unsigned short a, short b, V3_5443C0 *pos, unsigned flags);
#endif
// 0x546410
struct V3b_546410 { float x, y, z; V3b_546410() {} V3b_546410(const V3b_546410 &); V3b_546410(const V3b_546410 *); };
struct Q_546410 { char _q[16]; Q_546410(); void mul(Q_546410 *); };
struct T_546410 { char _t[16]; T_546410() {} Q_546410 *axis(int, float); };
struct P_546410 { char _p[12]; void set(const float *); };
struct Inner_546410 { char _p[0xe4]; V3b_546410 m_e4; char _q[0xf0 - 0xf0]; };
struct In2_546410 { char _p[0xe4]; V3b_546410 a; V3b_546410 b; };
struct Obj_546410 { In2_546410 *get(); void use(int); void WakePhysics(); };
struct Rec_546410 { int a, b; Obj_546410 *id; };
extern Rec_546410 *g_Recs546410;
int __fastcall Random_Range(int, int);
void __stdcall FUN_00546410(ElemSlot slot, V3b_546410 pos);
// 0x5443C0: image with TGA header
struct FILE_5443C0;
extern char g_wb_5443C0[];
FILE_5443C0 *__cdecl f711870(const char *, const char *);
int __cdecl f711600(FILE_5443C0 *);
unsigned __cdecl f7141e0(const void *, unsigned, unsigned, FILE_5443C0 *);
void __cdecl f7108e0(void *);
class Img_5443C0 {
public:
    int Save(const char *path);
    char h0, h1, h2, h3, h4, h5, h6, h7, h8, h9, ha, hb, hc, hd, he, hf, bpp, h11;
    char _12[2];
    unsigned char *pal;
    int ncol;
    void *data;
    int height;
    int width;
    int m28;
};
#endif
