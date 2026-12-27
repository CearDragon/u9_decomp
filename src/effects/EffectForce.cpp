#include "effects/Poof_511AA0.h"
#include "u9.h"

/* Family of 0x510880 (344 B): 2 members byte-matched from one template
 * (famgen.py; template 510880.cpp). Shared declarations first. */
struct StreamSaver { void Write(void *, int, int, int); };
extern StreamSaver *g_saver;

struct Sv_510880 { void Write(void *, int, int, int); };
struct Es_510880 { void Save(int); };
struct C510880 {
    char _p[0x60];
    int Save_510880(int a);
};
#define SV(p, n) ((Sv_510880 *)g_saver)->Write((p), (n), 1, a)
// 510880 EffectForce::Save: Writes one force.
int C510880::Save_510880(int a) {
    char *b = _p;
    SV(b + 0x6c - 0, 4);
    SV(this, 1);
    SV(b + 4, 4);
    SV(b + 8, 4);
    SV(b + 0xc, 4);
    SV(b + 0x10, 0xc);
    SV(b + 0x1c, 4);
    SV(b + 0x20, 4);
    SV(b + 0x24, 4);
    SV(b + 0x28, 0xc);
    SV(b + 0x34, 4);
    SV(b + 0x38, 0xc);
    SV(b + 0x44, 0xc);
    SV(b + 0x54, 4);
    SV(b + 0x58, 4);
    SV(b + 0x5c, 4);
    ((Es_510880 *)(b + 0x50))->Save(a);
    return 1;
}
void Sv_510880::Write(void *, int, int, int) {}
void Es_510880::Save(int) {}

struct Sv_5121A0 { void Read(void *, int, int, int); };
struct Es_5121A0 { void Load(int); };
struct C5121A0 {
    char _p[0x60];
    int Load_5121A0(int a);
};
#define SV(p, n) ((Sv_5121A0 *)g_saver)->Read((p), (n), 1, a)
// 5121A0 EffectForce::Load: Reads one force.
int C5121A0::Load_5121A0(int a) {
    char *b = _p;
    SV(b + 0x6c - 0, 4);
    SV(this, 1);
    SV(b + 4, 4);
    SV(b + 8, 4);
    SV(b + 0xc, 4);
    SV(b + 0x10, 0xc);
    SV(b + 0x1c, 4);
    SV(b + 0x20, 4);
    SV(b + 0x24, 4);
    SV(b + 0x28, 0xc);
    SV(b + 0x34, 4);
    SV(b + 0x38, 0xc);
    SV(b + 0x44, 0xc);
    SV(b + 0x54, 4);
    SV(b + 0x58, 4);
    SV(b + 0x5c, 4);
    ((Es_5121A0 *)(b + 0x50))->Load(a);
    return 1;
}
void Sv_5121A0::Read(void *, int, int, int) {}
void Es_5121A0::Load(int) {}

// 512E10 EffectForce::~EffectForce: Destructor of a force.
void N3s_Poof1::f512e10() { m50.clear(); }

// 512480 EffectTemplate_FindByNumber: Returns the template with a save number, or null.
Em_Poof1 *__fastcall EffectTemplate_FindByNumber(int id)
{
    Em_Poof1 *e = g_Ems_Poof1;
    if (id != -1)
        for (; e; e = e->n7c)
            if (e->id84 == id) return e;
    return 0;
}

/* 0x00512D60, 163 B: ctor with an ElemSlot member at +0x50 (Sonnet worker W11). The slot clear goes
   through a local pointer: slot.release(slot.v) lets VC5 hoist the load above the zeroing stores. */
struct ElemSlot {
    int v;
    ElemSlot() : v(0) {}
    void Release(int);
    ~ElemSlot() { Release(v); v = 0; }
};
struct Obj512 {
    char f0;  char _p[3];
    int a4, a8, ac, a10, a14, a18, a1c, a20, a24;
    float s28, s2c, s30;
    int a34, a38, a3c, a40, a44, a48, a4c;
    ElemSlot slot;
    int a54, a58, a5c, a60, a64, a68, a6c;
    Obj512();
};
// 512D60 EffectForce::EffectForce: Constructor: no kind, all values zero.
Obj512::Obj512() {
    a4 = 0; a8 = 0; ac = 0; a10 = 0; a14 = 0; a18 = 0;
    f0 = 0;
    a1c = 0; a20 = 0; a24 = 0;
    s28 = 1.0f; s2c = 1.0f; s30 = 1.0f;
    a34 = 9999;
    a38 = 0; a3c = 0; a40 = 0; a44 = 0; a48 = 0; a4c = 0;
    ElemSlot *p = &slot;
    p->Release(p->v);
    p->v = 0;
    a58 = -1; a6c = -1;
    a54 = 0; a60 = 0; a64 = 0; a68 = 0;
}
