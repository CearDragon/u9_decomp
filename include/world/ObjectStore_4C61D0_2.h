// Region_4C61D0 working models (/Og-)
struct V3_4C63E0 { float x, y, z; V3_4C63E0(const V3_4C63E0 &); };
struct Quat_4C63E0 { float w; V3_4C63E0 v; };
struct Pos_4C63E0 { int x, y; short z; };
struct Node_4C63E0 { int next; char _4[6]; unsigned short w0a; char _c[8]; unsigned f14; unsigned short w18; void SetRotation(float *); };
struct Seg_4C63E0 { int base; int size; char _8[0x24 - 8]; Node_4C63E0 *AllocRecord(int, int); };
struct Reg_4C63E0 {
    char _0[4]; int m04; char _8[8];
    Seg_4C63E0 sa;      // +0x10
    Seg_4C63E0 sb;      // +0x34
    Seg_4C63E0 *sel(unsigned f) { Seg_4C63E0 *s = (f & 1) ? &sa : &sb; return s; }
    Node_4C63E0 *CreateObject(unsigned short, unsigned short, Pos_4C63E0, unsigned);
};
extern Quat_4C63E0 g_ident_4C63E0;
extern "C" void *__cdecl memset(void *, int, unsigned);
#pragma function(memset)

struct Node_4C6520 { char _0[0x14]; unsigned f14; };
struct Sys_4C6520 { void RemoveObjectLinks(Node_4C6520 *); };
extern Sys_4C6520 *g_Sys_4C6520;
struct Reg_4C6520 {
    void HideObject(Node_4C6520 *, int);
    void DestroyInstance(Node_4C6520 *, int);
    int GetProperty(Node_4C6520 *, int);
    void ReleaseInstance(Node_4C6520 *);
};
void __fastcall HandleTable_SetObject(int, int, Reg_4C6520 *);
// O6g: 4C6F50 (/Og-); same object as Reg_4C63E0
struct Node_4C6F50 { int next; char _4[6]; unsigned short w0a; char _c[8]; unsigned f14; unsigned short gid() { return w0a; } int GetX(); int GetY(); };
struct Seg_4C6F50 { int base; int size; char _8[0x24 - 8]; int *GetCellHead(int, int); };
struct Prop_4C6F50 { Prop_4C6F50 *next; char _4[0x3c]; unsigned f40; };
struct Row_4C6F50 { Row_4C6F50 *next; char _4[0x1c]; Prop_4C6F50 *a20; };
struct Space_4C6F50 { char _0[0x24]; Row_4C6F50 *a24; };
struct Spaces_4C6F50 { char _0[8]; Space_4C6F50 *a8[1]; };
struct Type_4C6F50 { char _0[8]; unsigned short w8; char _a[6]; };
struct Sys_4C6F50 { void RemoveObjectLinks(Node_4C6F50 *); };
extern Type_4C6F50 *g_Type_4C6F50;
extern Spaces_4C6F50 *g_Spaces_4C6F50;
extern Sys_4C6F50 *g_Sys_4C6F50;
void __fastcall ObjectGump_ShowForObject(Node_4C6F50 *, int);
struct Reg_4C6F50 {
    char _0[4]; int m04; int m08; char _c[4];
    Seg_4C6F50 sa;      // +0x10
    Seg_4C6F50 sb;      // +0x34
    Seg_4C6F50 *sel(unsigned f) { Seg_4C6F50 *s = (f & 1) ? &sa : &sb; return s; }
    int GetProperty(Node_4C6F50 *, unsigned char);
    void SetProperty(Node_4C6F50 *, unsigned char, int);
    void HideObject(Node_4C6F50 *, int);
    void UnlinkObject(Node_4C6F50 *);
};
