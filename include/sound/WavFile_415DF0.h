#pragma once
extern "C" void *memset(void *, int, unsigned); extern "C" void *memcpy(void *, const void *, unsigned);
#pragma intrinsic(memcpy)
void *operator new(unsigned);
extern int (__stdcall *g_CloseHandle_415DF0)(int);
extern int (__stdcall *g_UnmapViewOfFile_415DF0)(void *);
int __fastcall Wave_CheckSampleRate_53B440(int);
int __fastcall Wave_CheckBits_53B470(short);
int __fastcall Wave_CheckChannels_53B490(short);
struct Hdr_415DF0 { char pad[0x28]; unsigned dsize; int rate; int bits; int chan; int pad2; };
class WavFile_415DF0 {
public:
    virtual void v000();
    Hdr_415DF0 h;
    char *m40; char *m44; unsigned m48; int m4c; int m50; char *m54;
    int Load_415DF0();
    char MapFile();
};
/* tiny virtuals */
class Tiny_4163F0 { public: virtual char f();  };
class Tiny_416650 { public: virtual void SuspendCombat(); };
class Tiny_416890 { public: virtual void f(); };
class Tiny_416B10 { public: virtual char UpdatesWhenDead(); };
class Tiny_416B30 { public: virtual void f(); };
class Tiny_416BB0 { public: virtual void StartIdleAction(int); };
class Tiny_416BC0 { public: virtual void UpdateIdleAction(); };
class AI_Base_416B20 { public: virtual int vf124(); virtual int AcceptsTarget(int); virtual int IsIdleActionDone(); };
/* ---- AI_Avatar group ---- */
struct Obj_416910;
struct Rec12_416910 { int a, b; Obj_416910 *id; };
extern Rec12_416910 *g_Recs_416910;
struct ElemSlot_416910 {
    int v;
    ElemSlot_416910() { v = 0; }
    void Release(int);
    int *acquire(int);
    void AddReference(int);
    void AssertValid();
    void set(int id) { Release(v); v = (int)acquire(id); }
    ~ElemSlot_416910() { Release(v); v = 0; }
};
struct Obj_416910 {
    char _[10]; short w0a;
    char HasChild(Obj_416910 *);
    int AddItem(Obj_416910 *, char *, char);
};
struct Holder_416910 { int Find(); };
bool __fastcall WeaponTable_IsWeapon_5B6230(short);
class Base_007483E8_416910 {
public:
    virtual void vf000();
    char _04[8];
    Holder_416910 *m0c;
    char _10[0x214];
    int m224;
#if U9_VER >= 105
    char _228[0x14];
    ElemSlot_416910 m23c;
    char _240[0xf];
#else
    char _228[0x20];
    ElemSlot_416910 m23c;   // 248 in 1.03
    char _24c[3];
#endif
    char m24f;
    void DrawWeapon(int);
    void SheatheWeapon(int);
    char EquipWeapon(ElemSlot_416910 *, ElemSlot_416910 *, ElemSlot_416910 *);
};
class AI_Avatar_415DF0 : public Base_007483E8_416910 {
public:
    virtual void DrawWeapon(int);
    virtual void SheatheWeapon(int);
    virtual char SwapWeapon(ElemSlot_416910 *, ElemSlot_416910 *, ElemSlot_416910 *, char *);
};
