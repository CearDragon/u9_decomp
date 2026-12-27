#pragma once
// sound engine: debug dump to "barf.log" (0x53B0E0). Snd = the engine at g_ad1300 area, lists +0x74 +0x80 +0x8c
struct V3_53B0E0 {
    float x, y, z;
    V3_53B0E0() {}
    V3_53B0E0 &operator=(const V3_53B0E0 &);                  // 0x5B37D0
    V3_53B0E0 operator-(const V3_53B0E0 &);                   // 0x5B3870
    float GetLengthSquared();                                              // 0x5B3C10
};
struct Inner_53B0E0 { V3_53B0E0 *GetPosition(); };                    // 0x5A7CA0
struct Obj_53B0E0 { char _00[0xa]; unsigned short type; Inner_53B0E0 *GetAppearance(); };   // 0x4BF7B0
struct Rec_53B0E0 { int a, b; Obj_53B0E0 *obj; };
extern Rec_53B0E0 *g_Recs_53B0E0;                             // 0x8515D0
struct Slot_53B0E0 {
    int v;
    void AssertValid();                                             // 0x4C4E30
    Obj_53B0E0 *obj() { AssertValid(); return g_Recs_53B0E0[v].obj; }
};
struct Info_53B0E0 { int key; char name[0x34]; };
struct Tbl_53B0E0 { char GetRecord(Info_53B0E0 *); };           // 0x5320D0
struct Src_53B0E0 { int GetVolume_533D60(char *); };                   // 0x533D60
struct Snm_53B0E0 { unsigned char c; char name[39]; };
struct Lk_53B0E0 { int ReadRecord(unsigned char, void *); };     // 0x530E50
extern Lk_53B0E0 *g_ad1310_53B0E0;                            // 0xAD1310
struct NodeA_53B0E0 {
    int vptr; NodeA_53B0E0 *next; Slot_53B0E0 s8; int ac;
    Tbl_53B0E0 *tbl; int a14; unsigned char b18, b19; char _1a[2];
    float time; int a20, a24; void *own;
};
struct NodeB_53B0E0 {
    int vptr; NodeB_53B0E0 *next; int a8, id;
    V3_53B0E0 pos; int a1c, a20, a24; float dist; int a2c; void *own;
};
struct NodeC_53B0E0 { int vptr; NodeC_53B0E0 *next; int a8; Src_53B0E0 *own; int a10; Slot_53B0E0 s14; };
template <class T> struct List_53B0E0 {
    int vptr; T *head, *tail;
    T *NextSibling(T *p) { return p == 0 ? head : p->next; }
    bool Ok(T *p) { return p != 0; }
};
struct Snd_53B0E0 {
    char _00[0x1c];
    V3_53B0E0 pos;                                            // +0x1c listener
    char _28[0x74 - 0x28];
    List_53B0E0<NodeA_53B0E0> evt;                            // +0x74
    List_53B0E0<NodeB_53B0E0> sl;                             // +0x80
    List_53B0E0<NodeC_53B0E0> sp;                             // +0x8c
    void DumpToLog();
};
struct File_53B0E0;
extern "C" File_53B0E0 *__cdecl f711870_53B0E0(const char *, const char *);   // fopen
extern "C" int __cdecl f712c50_53B0E0(File_53B0E0 *, const char *, ...);      // fprintf
extern "C" int __cdecl f711600_53B0E0(File_53B0E0 *);                         // fclose
