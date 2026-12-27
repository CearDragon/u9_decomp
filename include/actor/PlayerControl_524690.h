#pragma once
// D2f: unused methods of the ship activity object (524690..5259A0) and small neighbours
#include "actor/PlayerControl_523EE0.h"
void __fastcall TurnToAngle_Start_4B54C0_4(int, int, float, int, int);      // 4B54C0
extern "C" double atan2(double, double);
#pragma intrinsic(atan2)
struct Cam_D2f { void GetShortestVector(V3_O10e *, V3_O10e *, V3_O10e *); };
struct Act_D2f {
#define V_(n) virtual void n() = 0;
    V_(a00) V_(a01) V_(a02) V_(a03) V_(a04) V_(a05) V_(a06) V_(a07) V_(a08) V_(a09)
    V_(a10) V_(a11) V_(a12) V_(a13) V_(a14) V_(a15) V_(a16) V_(a17) V_(a18) V_(a19)
    V_(a20) V_(a21) V_(a22) V_(a23) V_(a24) V_(a25) V_(a26) V_(a27) V_(a28)
    V_(b29) V_(b30) V_(b31) V_(b32) V_(b33) V_(b34) V_(b35) V_(b36) V_(b37) V_(b38) V_(b39)
    V_(b40) V_(b41) V_(b42) V_(b43) V_(b44) V_(b45) V_(b46) V_(b47) V_(b48) V_(b49)
    V_(b50) V_(b51)
#undef V_
    virtual float vd0() = 0;
    virtual V3_O10e *vd4() = 0;
};
struct Top_D2f { char _0[0xe0]; Cam_D2f *e0; int e4; Act_D2f *sub; };
class Ship_D2f : public Ship_O10e {
public:
    int PlayAnimation(int id, int ms, int, int next);
    void StandUp();
    void GetUpFromBed();
    void TurnToUsePoint();
};
struct Str_5287E0_D2f { int FindId(const char *); };
extern Str_5287E0_D2f *g_ad0f5c_D2f;
extern char s_78fd88_D2f[];
extern int g_78fda8_D2f;
void Slasher_FindSpellNode();
struct Snd_52CEA0_D2f { int RemovePlacedSound(int); };
extern Snd_52CEA0_D2f *g_ad1324_D2f;
struct Rat_D2f { char _0[0x278]; char m278; int m27c; void StopAmbientSound(); };
