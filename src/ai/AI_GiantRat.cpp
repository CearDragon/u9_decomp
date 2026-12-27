#include "ai/AI_GiantRat.h"

// 4A7B70 AI_GiantRat::SetState: Sets the state (0 wander, 1 attack, 2 dead) and clears the count of failed paths.
void AI_GiantRat::SetState(int a) { m64 = 0; m214 = a; }
#if U9_VER >= 107      // 1.05: AI_GiantRat_105.cpp
// 4A7F50 AI_GiantRat::OnAnimEvent: At the event of the bite animation 0x168 asks Update for the hit.
void AI_GiantRat::OnAnimEvent(int a, int b) { if (a == 0x168) m220 |= 2; }
#endif
// 4A7F70 AI_GiantRat::OnAnimEnd: Counts the running attack and flinch animations down and gives the body back to the movement controller at 0.
void AI_GiantRat::OnAnimEnd(int a)
{
    int ok = 0;
    if (a == 0x168 || (a > 0x169 && a <= 0x16d)) ok = 1;
    if (ok) {
        if (m21c > 0) m21c--;
        if (m21c == 0) m224->v65();
    }
    if (a == m218) m218 = -1;
}
// 4A79A0 AI_GiantRat::OnHit: Base reaction, goes to the attack state and plays the flinch animation of the hit side.
void AI_GiantRat::vf028(int a, int b, int c, int d, int e, int f)
{
    OnHit(a, b, c, d, e, f);
    PlaySound_43FD30(3);
    if (m214 != 2) {
        if (m214 != 1) SetState(1);
        if (m21c > 0 && Random_Range(0, 1)) return;
        int id;
        switch (b) {
        case 0: id = 0x16b; break;
        case 1: id = 0x16a; break;
        case 2: id = 0x16c; break;
        case 3: id = 0x16d; break;
        }
        if (id != m218 && vf178(id, 0x96, 0, 1.0f, -1)) {
            m21c++;
            m224->v64();
        }
    }
}
struct StreamSaver { void Read(void *, int, int, int); };
extern StreamSaver *g_saver;
#if U9_VER >= 107      // 1.05: AI_GiantRat_105.cpp
// 4A8140 AI_GiantRat::Load: Reads these values and throws them away, then loads the base class.
int AI_GiantRat::Load(int s)
{
    int ver, a, b, c, e, f, j;
    char d, g, h, i;
    g_saver->Read(&ver, 4, 1, s);
    if (ver > 3) return 0;
    g_saver->Read(&a, 4, 1, s);
    g_saver->Read(&b, 4, 1, s);
    g_saver->Read(&c, 4, 1, s);
    g_saver->Read(&d, 1, 1, s);
    g_saver->Read(&e, 4, 1, s);
    g_saver->Read(&f, 4, 1, s);
    g_saver->Read(&g, 1, 1, s);
    g_saver->Read(&h, 1, 1, s);
    g_saver->Read(&i, 1, 1, s);
    g_saver->Read(&j, 1, 1, s);
    return Load_43C760(s);
}
#endif
// 4A76C0 AI_GiantRat::AI_GiantRat: Constructor: state wander, reach 1.3 times the body radius, target check every 10 frames.
AI_GiantRat::AI_GiantRat(int a) : AIBase(a)
{
    Init_43CB00();
    m40 = 1;
    m68 = 4;
    m214 = 0;
    m220 = 0;
    m218 = -1;
    m21c = 0;
    m230 = 0;
    int t;
    m14->v44(&a, &t);
    m3c = *(float *)&a * 1.3f;
    m224 = m14;
    m45 = 1;
    m22c = 10;
}
AI_GiantRat::~AI_GiantRat() {}

void __fastcall FadeOutItem_Start(ElemSlot, int, int, int, int, int);
#if U9_VER >= 107      // 1.05: AI_GiantRat_105.cpp
// 4A7A90 AI_GiantRat::OnDeath: Stops moving, plays the death animation 0x160 and sound, starts the fading of the corpse and the base death.
void AI_GiantRat::vf020()
{
    m224->v78(0);
    m224->v66();
    m224->v64();
    vf178(0x160, 0x96, 0, 1.0f, -1);
    PlaySound_43FD30(1);
    SetState(2);
    s18.touch();
    g_Recs[s18.v].id->MaskFlags(-3);
    int t = m1e8;
    FadeOutItem_Start(s18, -1, t, m1ec, 0, 0);
    vf068(g_v3_7470d8);
    OnDeath();
}
#endif
