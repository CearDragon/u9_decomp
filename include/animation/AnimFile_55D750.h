/* 55D750: self-contained header (types, externs, inline helpers) for this one function; written by run SWEEP */
#pragma once
// Area_55A8B0 shared header
struct Rec12_55AEE0 { int a, b, id; };
struct Ref_55AEE0 {
    char _0[0x14];
    int n;
    Rec12_55AEE0 *arr;
};
struct Mgr_55AEE0 {
    Ref_55AEE0 *GetAnimation(int id, int *out, char *flag);   // 0x558250
    void ReleaseAnimation(Ref_55AEE0 *r);                          // 0x5598F0
    int GetEventTime(int id, int key);
};

struct Obj_55AFE0 {
    char _0[0xec];
    int link;
    char _f0[0x28];
    char flag;
    void EnablePosing();
    void DisablePosing();
};
Obj_55AFE0 *__fastcall ProcessTable_Get(int);

struct Itr_55D050 {
    virtual void v00() = 0;
    virtual void v04() = 0;
    virtual void v08() = 0;
    virtual void v0c() = 0;
    virtual void v10() = 0;
    int get18();                                   // 0x5DDCC0
};
Itr_55D050 *__fastcall ProcessTable_First(int);        // 0x5DD780
Itr_55D050 *__cdecl ProcessTable_Next();              // 0x5DD800
void __stdcall AnimCon_PostLoadAll();

extern float g_f0_55B800;
struct V3_55B800 {
    float x, y, z;
    void Assign(const V3_55B800 *o);               // 0x5B37D0
};
struct Obj_55B800 {
    char _0[0x10c];
    V3_55B800 a;           // 0x10c
    char _118[8];
    V3_55B800 b;           // 0x120
    V3_55B800 c;           // 0x12c
    char flag;             // 0x138
    void SetScale(V3_55B800 v);
};

// ---- stream model (from 4F1F30 area)
class VBase_55D750 {
public:
    virtual char vf000(char *, int, int, int, int);
    virtual void OpenArchive();
    virtual void Close();
    virtual int vf00C();
    ~VBase_55D750() { Close(); }
    VBase_55D750();                       // 0x5DE410
    char _body[0x11c];
};
struct Mem_55D750 {                       // ctor 0x5DFDE0
    Mem_55D750();
    char p0[0x50]; unsigned cnt; char p1[0x2c];
};
struct Ent_55D750 { int a, b; bool nul() const { return b == 0; } bool neg() const { return b == -1; } };
#pragma vtordisp(on)
class Strm_55D750 : public virtual VBase_55D750 {
public:
    virtual int vf000(int n);
    virtual char OpenArchive(const char *name, int acc, int b, int c);   // 0x5DEF00
    virtual Ent_55D750 rec8(int idx);
    virtual int s00C();
    virtual int vf010(int idx, void *buf, int size, int z);
    virtual int vf00C();
    virtual void Close();                 // 0x5DEE20 (override of the vbase slot)
    virtual int vf014(); virtual int vf018(); virtual int vf01C(); virtual int vf020(); virtual int vf024();
    virtual int vf028(); virtual int vf02C(); virtual int vf030(); virtual int vf034(); virtual int vf038();
    virtual int vf03C(); virtual int vf040(); virtual int vf044(); virtual int vf048(); virtual int vf04C();
    virtual int vf050();
    virtual int vf054(int idx);
    Strm_55D750() { f88 = 0; f8c = 0; }
    ~Strm_55D750();                       // 0x5DEEC0
    int WriteRecord(int, void *, int, int);   // 0x5DF1F0
    Mem_55D750 m8;
    int f88, f8c;
};
#pragma vtordisp()
extern char g_Env_55D750[];                // 0x84F4E0
extern char *g_static_55D750;              // 0x78684C
extern char *g_anim_55D750;                // 0x7868AC
struct Prov_55D750 { int Game_IsEditorRunning(); };     // 0x4970D0
extern Prov_55D750 *g_prov_55D750;         // 0x84F818
extern Strm_55D750 **g_mgr_55D750;         // 0xAE8EDC
char *__fastcall Path_Build_5DFEC0(void *, const char *, const char *, int);
char __fastcall File_Exists_5DEB20_7(const char *);
Strm_55D750 **__fastcall f55D750(Strm_55D750 **out);

// ---- 55D9D0 record loader
#pragma intrinsic(memcpy)
extern "C" void *memcpy(void *, const void *, unsigned);
void *__cdecl FUN_007108f0(unsigned);                 // operator new
void __cdecl FUN_007108e0(void *);                    // operator delete
struct Item48_55D9D0 {
    char _0[0x30];
    Item48_55D9D0();                                  // 0x556830
    ~Item48_55D9D0();                                 // 0x556850
};
struct Elem12_55D9D0 {
    char _0[12];
    Elem12_55D9D0();                                  // 0x556CA0
};
struct Hdr_55D9D0 {
    int a0, a4, a8, ac, a10, a14, a18;
    void SetName(const char *);                           // 0x556690
};
struct Dst_55D9D0 {
    int _0;
    int *arr;                                         // +4
    int _8;
    int n2;                                           // +0xc
    Item48_55D9D0 *arr2;                              // +0x10
    int n3;                                           // +0x14
    Elem12_55D9D0 *arr3;                              // +0x18
    Hdr_55D9D0 h;                                     // +0x1c
};
struct Rd_55D9D0 {
    Strm_55D750 *p;
    void AnimFile_ParseBoneTrack(Item48_55D9D0 *, char **);           // 0x55DCF0
    char ReadAnimation(int idx, Dst_55D9D0 *d);
};

void *operator new(unsigned);
struct M_55D750 { Strm_55D750 **f55D750(); };
