#include "ai/AI_SmallRat_52DAB0.h"

/* AI_SmallRat: 12 methods byte-matched by a class worker (K9_sonnet); model in include/cls/AI_SmallRat.h */
/* ---- all ---- */
int __fastcall Random_Range(int a, int b);
#include "ai/AI_SmallRat_52DAB0.h"
// 52EA90 AI_SmallRat::IsAvatarNear: Returns 1 if NPC 0, the Avatar, is nearer than 128 units.
int AI_SmallRat::IsAvatarNear() { if (v84(0, 0, 1) < 128.0f) return 1; return 0; }
#include "ai/AI_SmallRat_52DAB0.h"
// 52EA60 AI_SmallRat::OnMoveEnded: Marks the movement as done; after a blocked one makes a very short random step.
void AI_SmallRat::OnMoveEnded(int, int, int c) { m_239 = 1; if (c) vs25(10.0f, 10.0f, 0, 1); }
#include "ai/AI_SmallRat_52DAB0.h"
// 52E940 AI_SmallRat::BecomeTranslucent: Action of state 4: makes the rat 100 of 255 translucent and removes object flag 2.
void AI_SmallRat::BecomeTranslucent() { Obj *o = m_0c->Find(); ((Obj_C43 *)o)->MaskFlags(-3); ((HRec *)o)->GetAppearance()->SetAlpha(100); }
#include "ai/AI_SmallRat_52DAB0.h"
// 52E970 AI_SmallRat::BecomeOpaque: Action of state 5: makes the rat fully visible and sets object flag 2 again.
void AI_SmallRat::BecomeOpaque() { Obj *o = m_0c->Find(); ((Obj_C43 *)o)->MaskFlags(2); ((HRec *)o)->GetAppearance()->SetAlpha(0); }
#include "ai/AI_SmallRat_52DAB0.h"
// 52EBC0 AI_SmallRat::OnUsed: When somebody uses the rat: it drops its food, runs 150 to 250 units away and plays the frighten sound.
void AI_SmallRat::OnUsed() { m_260.set(0); vs25(150.0f, 250.0f, 0, 1); PlaySound_43FD30_2(2); }
#include "ai/AI_SmallRat_52DAB0.h"
// 52E460 AI_SmallRat::PlayIdleAnimation: Plays the idle animation 0x304 with a random start.
void AI_SmallRat::PlayIdleAnimation() { HEvReq r; r.f0 = 0x304; r.f4 = Random_Range(0, 1000); ((HRec *)m_0c->Find())->GetAppearance()->anim28->TransitionToAnimation(&r); }
#include "ai/AI_SmallRat_52DAB0.h"
// 52DFF0 AI_SmallRat::IsEnemyNearPoint: Returns 1 if an enemy is within a distance of a point.
char AI_SmallRat::IsEnemyNearPoint(float lim, Vec3 v) { Vec3 a(v); if (v128(1, 0)) { a.Subtract(vf0F4()); if (a.len() < lim) return 1; } return 0; }
#include "ai/AI_SmallRat_52DAB0.h"
// 52DB90 AI_SmallRat::AI_SmallRat: Constructor: only the body radius, 1.2 times the cylinder.
AI_SmallRat::AI_SmallRat(int a) : EvBase(a)
{
    float x, y;
    m_14->s44(&x, &y);
    m_3c = x * 1.2f;
}
#include "ai/AI_SmallRat_52DAB0.h"
// 52EAC0 AI_SmallRat::Save: Writes version 1, last, present and next state, then the base part.
int AI_SmallRat::Save_52EAC0(int s)
{
    int v = 1;
    g_saver->Write(&v, 4, 1, s);
    g_saver->Write(&m_240, 4, 1, s);
    g_saver->Write(&m_244, 4, 1, s);
    g_saver->Write(&m_248, 4, 1, s);
    return Save_43C440(s);
}
#include "ai/AI_SmallRat_52DAB0.h"
// 52EB40 AI_SmallRat::Load: Reads the same values; returns 0 if the version is not 1.
int AI_SmallRat::Load_52EB40(int s)
{
    int v;
    g_saver->Read(&v, 4, 1, s);
    if (v != 1) return 0;
    g_saver->Read(&m_240, 4, 1, s);
    g_saver->Read(&m_244, 4, 1, s);
    g_saver->Read(&m_248, 4, 1, s);
    return Load_43C760(s);
}
#include "ai/AI_SmallRat_52DAB0.h"
// 52DAB0 AI_SmallRat::IsFood: Returns 1 for the object types a rat eats: cheese, pie, ham, bread, cabbage, trout and others.
char AI_SmallRat::IsFood(int id)
{
    switch (id) {
    case 0x219: case 0x21b: case 0x21c:
    case 0x2e4: case 0x2e5: case 0x2e6: case 0x2e7: case 0x2e8: case 0x2e9: case 0x2ea: case 0x2eb: case 0x2ec:
    case 0x2f6: case 0x2f8: case 0x2f9:
    case 0x31f: case 0x320: case 0x321:
    case 0x326: case 0x328: case 0x329:
    case 0x8dc: case 0x8dd: case 0x8de: case 0x8df:
    case 0x8ec: case 0x8ed: case 0x8ee:
    case 0x998: case 0x999: case 0x99a: case 0x99b: case 0x99c:
    case 0xdc5: case 0xdc6: case 0xdc8: case 0xdc9:
        return 1;
    }
    return 0;
}
#include "ai/AI_SmallRat_52DAB0.h"
// 52DC90 AI_SmallRat::Init: Clears state, food and timers and sets 2 to 3 blood pieces for its death.
void AI_SmallRat::Init_52DC90()
{
    m_40 = 1;
    m_44 = 0;
    m_214 = Pt12(0, 0, 0);
    m_248 = 0;
    m_244 = 0;
    m_240 = 0;
    m_238 = 1;
    m_239 = 1;
    m_23a = 1;
    m_24c = 0;
    m_250 = 0;
    m_260.set(0);
    m_280 = m_14;
    m_220 = 3.40282347e+38f;
    m_270 = 24.0f;
    m_234 = 0;
    m_23c = 0;
    m_45 = 1;
    m_1e8 = 100;
    m_1ec = 5;
    m_1ee = Random_Range(2, 3);
    m_1f0 = 0.2f;
    m_1f4 = 0;
    m_204 = 0;
}

void __fastcall FadeOutItem_Start(ElemSlot, short, int, int, int, int);
// 52E9C0 AI_SmallRat::Die: Death sound, fading body, blood and the base death.
void AI_SmallRat::Die()
{
    PlaySound_43FD30_2(1);
    m_18.touch();
    ((Obj_C43 *)g_Recs[m_18.v].id)->MaskFlags(-3);
    FadeOutItem_Start(m_18, -1, m_1e8, m_1ec, 0, 0);
    vs26(g_131f6a8);
    OnDeath_43F0F0();
}
