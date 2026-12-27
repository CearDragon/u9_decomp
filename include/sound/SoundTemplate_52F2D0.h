#pragma once
// D2f: unused methods of the music/sound table classes at 52F2D0..5322A0 (own models)
void *operator new(unsigned);
void operator delete(void *);
extern "C" char *__cdecl strncpy(char *, const char *, unsigned);
struct Rec16_D2f { unsigned char tag; char pad[3]; int b, c, d; };
struct Data28_D2f { char key; char name[0x23]; unsigned cnt; };
struct Data38_D2f { int id; char name[0x24]; unsigned cnt; int m2c, m30; char b34, b35; char pad[2]; };
class Holder_D2f;

class RNode_D2f { public: virtual ~RNode_D2f(); RNode_D2f *next; Rec16_D2f *data; };
class RList_D2f {
public:
    virtual void x0();
    RNode_D2f *head, *tail;
    RNode_D2f *NextSibling(RNode_D2f *p) { return p == 0 ? head : p->next; }
    static bool Ok(RNode_D2f *p) { return p != 0; }
};
class Holder_D2f {
public:
    char ok; Data28_D2f *d; RList_D2f lst; unsigned char mx;
    Holder_D2f();                                        // 52F100
    char LoadFromMemory(const Data28_D2f *);
    char InitEmpty(const Data28_D2f *);
    char SetName_52F320(const char *);
    char AddSound(const Rec16_D2f *, unsigned char *);
    char RemoveSound(unsigned char);
    char ReplaceSound(unsigned char, const Rec16_D2f *);
    char SetIdOnce(char);
    char StoreToMemory(Data28_D2f *);
    char GetStoredSize(unsigned *);
    char GetRecord(Data28_D2f *);
    RNode_D2f *FindSoundNode(unsigned char);
};
class HNode_D2f;
struct HNodeB_D2f { HNode_D2f *next; Holder_D2f *data; HNodeB_D2f(Holder_D2f *d) { next = 0; data = d; } };
class HNode_D2f : public HNodeB_D2f { public: HNode_D2f(Holder_D2f *d) : HNodeB_D2f(d) {} virtual ~HNode_D2f(); };   // vt 74D834
class HList_D2f {
public:
    virtual void x0();
    HNode_D2f *head, *tail;
    void Append(HNode_D2f *);                            // 5E0E90
    void Remove(HNode_D2f *, int);                       // 5E0EE0
    int GetCount();                                         // 5E1100
    HNode_D2f *NextSibling(HNode_D2f *p) { return p == 0 ? head : p->next; }
    static bool Ok(HNode_D2f *p) { return p != 0; }
};
struct Bank_D2f { int ReadRecord(unsigned char, void *); };
extern Bank_D2f *g_ad1310_D2f;
class Tbl_D2f {
public:
    char ok; Data38_D2f *d; HList_D2f lst;
    char InitEmpty(const Data38_D2f *);
    char SetName_531A70(const char *);
    char AddCategory(unsigned char);
    char RemoveCategory(char);
    char AddSound(char, const Rec16_D2f *, unsigned char *);
    char RemoveSound(char, unsigned char);
    char ReplaceSound(char, unsigned char, const Rec16_D2f *);
    char SetIdOnce(int);
    char SetPlayParams(int, int, char, char);
    char StoreToMemory(Data38_D2f *);
    char GetStoredSize(unsigned *);
    char GetAllCategoryRecords(Data28_D2f *);
    HNode_D2f *FindCategoryNode(char);
};
struct Vec16_D2f { int id, x, y, z; };
extern Vec16_D2f g_790228_D2f[26];
struct Key_D2f { Vec16_D2f Eax_GetPreset(); };
struct Sb_D2f { unsigned key; int b[14]; };
class Ref_D2f {
public:
    Sb_D2f r; void *m3c; int m40; int m44;
    Ref_D2f();                                           // 52F7F0
    Ref_D2f(const Ref_D2f &);                            // 52F810
    Ref_D2f(const Sb_D2f &, void *);                     // 52F840
    void Clear_52F870();
    Ref_D2f &operator=(const Ref_D2f &);                 // 52F880
    bool IsSameSound(const Ref_D2f &) const;
    bool IsLowerThan(const Ref_D2f &) const;
    int AddTime(int);
    int AddUser();
    int RemoveUser();
};
struct Ent_D2f { int a; int b; bool nul() const { return b == 0; } bool neg() const { return b == -1; } };
struct Str_D2f {
    virtual int v0(); virtual int v4(); virtual Ent_D2f rec8(int); virtual int vc();
    virtual int v10(int, void *, int, int);
    char m4[0x54]; unsigned cnt;
};
#if U9_VER >= 118
struct Rd_D2f {
    Str_D2f *p;
#else
// 1.07: each of the six files is a global of its own, not a member
struct Rd_D2f {
    static Str_D2f *sfx, *music, *cat, *tmpl, *assoc, *env;
#endif
    int GetCount(unsigned *); int GetCount_5307D0(unsigned *); int GetCount_530E40(unsigned *);
    int LoadCategory(unsigned char, Holder_D2f *);
    int GetCount_5311F0(unsigned *); int GetCount_531580(unsigned *); int GetCount_5317B0(unsigned *);
};
