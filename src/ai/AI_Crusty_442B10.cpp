#include "ai/AI_Chicken_437DF0.h"

// loads an object after its base class: defaults when the base version is below 4, else version check and fields
struct Vec3_io { float x, y, z; };
struct Sub_io {
    int v;
    int Save(int f);   // 0x4C5510
    int Load(int f);   // 0x4C5530
};
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Io_442B10 {
    char _0[0x214];
    char m_214;
    char m_215;
    char m_216;
    char _217;
    int m_218;
    int m_21c;
    int m_220;
    int m_224;
    int m_228;
    int m_22c;
    int m_230;
    char m_234;
    char _235[0x3];
    int m_238;
    int m_23c;
    int m_240;
    int Load_43C760(int f);
    int Load(int f);
};
// 442B10 AI_Crusty::Load: Reads the fields back (defaults for old saves); returns the version, 1 for old saves, 0 if too new.
int Io_442B10::Load(int f)
{
    int h = f;
    if (Load_43C760(h) < 4) {
        m_216 = 1;
        m_218 = 0;
        m_220 = 0;
        m_21c = 0;
        m_215 = 1;
        m_214 = 1;
        m_240 = 10;
        m_238 = 600;
        m_23c = 419;
        return 1;
    }
    g_AD126C->Read(&f, 4, 1, h);
    if (f > 2) return 0;
    g_AD126C->Read(&m_214, 1, 1, h);
    g_AD126C->Read(&m_215, 1, 1, h);
    g_AD126C->Read(&m_216, 1, 1, h);
    g_AD126C->Read(&m_218, 4, 1, h);
    g_AD126C->Read(&m_21c, 4, 1, h);
    g_AD126C->Read(&m_220, 4, 1, h);
    g_AD126C->Read(&m_224, 4, 1, h);
    g_AD126C->Read(&m_228, 4, 1, h);
    g_AD126C->Read(&m_22c, 4, 1, h);
    g_AD126C->Read(&m_230, 4, 1, h);
    g_AD126C->Read(&m_234, 1, 1, h);
    g_AD126C->Read(&m_238, 4, 1, h);
    g_AD126C->Read(&m_23c, 4, 1, h);
    g_AD126C->Read(&m_240, 4, 1, h);
    return f;
}

/* Family of 0x4A3B80 (39 B): 1 members byte-matched from one template
 * (famgen.py; template 4A3B80.cpp). Shared declarations first. */
#define FAMIMM(off, v, s, w) (v)

#pragma once
#include "ai/AI_Crusty_7462B0.h"
struct Holder_007462B0 { void *Find(); };
class K443130 : public EvBase {
public:
    char m_214, m_215, m_216, _217;
    int m_218, m_21c, m_220;
    unsigned m_224, m_228;
    int m_22c, m_230, m_234;
    int m_238;
    Proc *m_23c;
    char _240[0x278 - 0x240];
    Tgt *m_278;
    void MoveForward();
    void BackOff();
    void StartApproach();
    void UpdateIdleAction();
    void vf188_004A3CF0();
    int Save_4A35A0(int);
    void OnDeath();
    void StartAttack();
    int Load_4A3680(int);
    void OnEffectEvent(int, int);
};

// 443130 AI_Crusty::StartApproach: Walks to the enemy.
void K443130::StartApproach() {
    if (m_104 >= 0) {
        vd4(m_104, 0, 0, 0, 0);
        m_215 = 0;
    }
}

// 443550 AI_Crusty::PlayAnimation: Starts a transition to an animation; returns 1 if started. Unused.
int AI_D1b::PlayAnimation_443550(int id, int n, int t, float speed) { return play(id, n, t, speed, 3); }

/* Family of 0x4A6250 (24 B): 5 members byte-matched from one template
 * (famgen.py; template 4A6250.cpp). Shared declarations first. */
#define FAMIMM(off, v, s, w) (v)

struct P4436C0 { void OnPathFinished(int); };
void P4436C0::OnPathFinished(int) {}
struct K4436C0 { void OnPathFinished(int a); };
// 4436C0 AI_Crusty::OnPathFinished: Base work, then allows the next state.
void K4436C0::OnPathFinished(int a) { ((P4436C0 *)this)->OnPathFinished(a); *((char *)this + 0x215) = 0x1; }

struct P4A41B0 { void OnPathFinished(int); };
void P4A41B0::OnPathFinished(int) {}
struct K4A41B0 { void OnPathFinished(int a); };
// 4A41B0 AI_WingedGargoyle::OnPathFinished: Base reaction, then notes that the movement is done.
void K4A41B0::OnPathFinished(int a) { ((P4A41B0 *)this)->OnPathFinished(a); *((char *)this + 0x215) = 0x1; }

struct P642910 { void SaveForMapChange(int); };
void P642910::SaveForMapChange(int) {}
struct K642910 { void SaveForMapChange(int a); };
// 642910 SpellInfernalArmor::SaveForMapChange: Slot 05C: ends the spell for a map change without fading out.
void K642910::SaveForMapChange(int a) { ((P642910 *)this)->SaveForMapChange(a); *((char *)this + 0x11c) = 0x0; }

struct P5BFFB0 { void OnPathFinished(int); };
void P5BFFB0::OnPathFinished(int) {}
struct K5BFFB0 { void OnPathFinished(int a); };
// 5BFFB0 AI_Wolf::OnPathFinished: Base reaction, then notes that the movement is done.
void K5BFFB0::OnPathFinished(int a) { ((P5BFFB0 *)this)->OnPathFinished(a); *((char *)this + 0x221) = 0x1; }

struct P63EC90 { void SaveForMapChange(int); };
void P63EC90::SaveForMapChange(int) {}
struct K63EC90 { void SaveForMapChange(int a); };
// 63EC90 SpellInvis::SaveForMapChange: Slot 05C: ends the process for the map change but leaves the caster invisible.
void K63EC90::SaveForMapChange(int a) { ((P63EC90 *)this)->SaveForMapChange(a); *((char *)this + 0x110) = 0x0; }
