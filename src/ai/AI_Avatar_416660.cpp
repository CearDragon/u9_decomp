#include "ai/ver_ai.h"
#include "ai/AI_Avatar_741CA8.h"
#include "ai/AI_Avatar_4168A0.h"
#include "sound/WavFile_415DF0.h"

// loads the object (partner of 416490): base, version <= 4, fields; table lookup of m_2c8; fixups for old versions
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
struct Raw16_io { char b[16]; };
struct Raw24_io { char b[24]; };
struct Raw28_io { char b[28]; };
struct Io_416660 {
    char _0[0x220];
    int m_220;
    int m_224;
#if U9_VER >= 105
    char _228[0x18];
#else
    char _228[0x14];
#endif
    int m_240;
    int m_244;
    int m_248;
#if U9_VER >= 105
    char _24c[0x3];
#else
    char _24c[0x7];
#endif
    char m_24f;
    char _250[0x8];
    int m_258;
    Raw16_io m_25c;
    Sub_io m_26c;
    int m_270;
    int m_274;
    Raw24_io m_278;
    Raw28_io m_290;
    int m_2ac;
    Vec3_io m_2b0;
    int m_2bc;
    int m_2c0;
    int m_2c4;
    int m_2c8;
    int m_2cc;
    int Load_4B7B00(int f);
    int Load(int f);
};
extern char g_850224;
extern int g_78F640[64];
// 416660 AI_Avatar::Load: Reads the AI of the Avatar from the save game; accepts older versions.
int Io_416660::Load(int f)
{
    int h = f;
    if (Load_4B7B00(h)) {
        g_AD126C->Read(&f, 4, 1, h);
        if (f <= 4) {
        if (!g_850224) {
            g_AD126C->Read(&m_258, 4, 1, h);
            g_AD126C->Read(&m_25c, 16, 1, h);
            m_26c.Load(h);
            g_AD126C->Read(&m_270, 4, 1, h);
            g_AD126C->Read(&m_274, 4, 1, h);
            g_AD126C->Read(&m_278, 24, 1, h);
            g_AD126C->Read(&m_290, 28, 1, h);
            g_AD126C->Read(&m_2ac, 4, 1, h);
            g_AD126C->Read(&m_2b0, 12, 1, h);
            g_AD126C->Read(&m_2bc, 4, 1, h);
            g_AD126C->Read(&m_2c0, 4, 1, h);
        }
        if (f >= 2)
            g_AD126C->Read(&m_24f, 1, 1, h);
        if (f >= 3) {
            g_AD126C->Read(&m_2c8, 4, 1, h);
            g_AD126C->Read(&m_2cc, 4, 1, h);
            if (m_2c8)
                m_2c4 = g_78F640[m_2c8];
        }
        if (f >= 4) {
            g_AD126C->Read(&m_240, 4, 1, h);
            g_AD126C->Read(&m_244, 4, 1, h);
        } else if (m_220 == 14) {
            m_220 = 0;
            m_224 = 0;
            m_240 = -1;
        }
        if (m_220 == 15) {
            m_248 = 0;
            m_220 = 0;
            m_224 = 0;
        }
            return f;
        }
    }
    return 0;
}

/* AI_Avatar: 19 methods byte-matched by a class worker (C4_sonnet); model in include/cls/AI_Avatar.h */
/* ---- all ---- */
// 418590 AI_Avatar::GetDamageBonus: Returns the bonus by strength (2, 4 or 8) plus the bonus of the gauntlets.
unsigned short AI_Avatar::GetDamageBonus()
{
    unsigned short r = m_24c;
    int n = m_0c->m28;
    if (n > 0)
        r += 1 << n;
    return r;
}

// 4170D0 AI_Avatar::IsIdle: Returns 1 when the Avatar can start a new action.
bool AI_Avatar::IsIdle()
{
    if (GoblinGrunt::IsIdle() && !vf0AC())
        return true;
    return false;
}

// 417910 AI_Avatar::ClearMoveState: Leaves the moving state and drops a pending move.
void AI_Avatar::ClearMoveState()
{
    if (m_220 == 2)
        m_220 = 0;
    if (m_224 == 2)
        m_224 = 0;
}

// 4168A0 AI_Avatar::IsTouchingNpc: Returns 0 for objects of type 0xB9, otherwise the answer of the base class.
int AI_Avatar::vf15C(Arg *a)
{
    if (g_Recs16[a->idx].id == 0xb9)
        return 0;
    return IsTouchingNpc(a);
}

// 417090 AI_Avatar::OnAttackBlocked: As the base, then releases the attack.
void AI_Avatar::OnAttackBlocked(P16 p, int a4, int a5)
{
    GoblinGrunt::OnAttackBlocked(p, a4, a5);
    ReleaseAttack();
}

// 417020 AI_Avatar::OnHitLanded: As the base; if the victim has the flag 0x800 the Avatar loses 1 maximum and current mana.
void AI_Avatar::OnHitLanded(P16 p, AIBase *a4, int a5, int a6, int a7, int a8)
{
    OnHitLanded_4BA9E0(p, a4, a5, a6, a7, a8);
    if (a4->m_0c->mc4 & 0x800)
        m_0c->DecreaseMaxMana(1);
}

struct Q { int w[22]; Q(); };
int __fastcall Random_Range(int a, int b);
extern char g_Str7814D0[];
// 417B00 AI_Avatar::OnKill: After a victory plays a voice line with a chance of 25 %.
void AI_Avatar::OnKill()
{
    Q q;
    if (Random_Range(0, 3) == 0)
        m_0c->Find()->Play(g_Str7814D0, 0, 0);
}

// 417F30 AI_Avatar::UpdateWeaponStance: Gives the movement controller the stance of the present weapon.
void AI_Avatar::vf210()
{
    AnimObj *a = m_14;
    if (vf200())
        a->vf1D8(m_0c->ma8);
    else
        a->vf1D8(-1);
    a->vf1A4(-1);
}

// 416DE0 AI_Avatar::OnSpellFinished: Clears the running spell and returns to the ready state.
void AI_Avatar::OnSpellFinished(int a, int b)
{
    if (m_220 == 0xf) {
        int t = m_224;
        m_220 = 0;
        m_248 = 0;
        if (t != 0xe) {
            m_240 = -1;
            m_244 = 0;
        }
        g_Glob->flag = 0;
    }
}

// 417830 AI_Avatar::ReleaseAttack: Takes a held swing back or drops a pending attack.
void AI_Avatar::ReleaseAttack()
{
    if (m_24e) {
        if (m_220 == 0xb) {
            m_224 = 0xc;
            return;
        }
        if (vf094() && m_224 == 3)
            m_224 = 0;
    }
}

// 417F70 AI_Avatar::QueueDamage: Keeps a blow with its push for the next update.
void AI_Avatar::vf214(int a, V3 b, int c, int d)
{
    m_254 = 1;
    m_258.a = 3;
    m_258.m_2ac = a;
    m_258.m_2b0 = b;
    m_258.m_2bc = c;
    m_258.m_2c0 = d;
}

// 416FC0 AI_Avatar::Init: Clears the action state, the waiting weapon and the callback after the base set-up.
void AI_Avatar::Init()
{
    Init_43CB00();
    m_40 = 1;
    m_250 = 0;
    m_2c4 = 0;
    m_2c8 = 0;
    m_220 = 0;
    m_224 = 0;
    ElemSlot *p = &m_23c;
    p->Release(p->v);
    p->v = 0;
}

// 4177E0 AI_Avatar::CancelSpell: Gives up the selected spell and returns to the ready state.
void AI_Avatar::CancelSpell()
{
    int t = m_224;
    m_240 = -1;
    m_244 = 0;
    if (t == 0xe || t == 0xf)
        m_224 = 0;
    if (m_220 == 0xe)
        m_220 = 0;
    if (!(m_0c->m48 & 0x20)) {
        if (g_Glob->flag)
            g_Glob->flag = 0;
    }
}

// 416AC0 AI_Avatar::OnAnimEvent: Ends the present action at event 998 of its animation; the base does the rest.
void AI_Avatar::OnAnimEvent(int a, int b)
{
    if (a == m_34 && b == 0x3e6) {
        if (!(m_0c->m48 & 0x20))
            m_14->vf104();
        m_220 = 0;
        m_34 = -1;
    } else
        GoblinGrunt::OnAnimEvent(a, b);
}

// 417DD0 AI_Avatar::TryBlock: Starts to block if the state allows it, or makes it the pending action; returns 1 if accepted.
bool AI_Avatar::vf208()
{
    if (!IsIdle() && !vf09C()) {
        if (vf174()) {
            m_224 = 4;
            return true;
        }
        return false;
    }
    m_220 = 4;
    m_224 = 0;
    vf008();
    return true;
}

// 417880 AI_Avatar::RetractAttack: Plays the attack animation backwards to take a swing back.
void AI_Avatar::RetractAttack()
{
    Q q;
    m_220 = 0xc;
    m_224 = 0;
    int *p = WeaponClass_GetAttackAnim(m_0c->ma8, m_38);
    q.w[0] = *p;
    q.w[10] = 0xd;
    q.w[16] = 0xe;
    q.w[13] = 0xf;
    q.w[2] = 1;
    q.w[8] = 0xf;
    m_10->ChangeEventMask(*p, 1, 0);
}

// 416EF0 AI_Avatar::ToggleWeapon: Draws the weapon or puts it away, at once or as the pending action, and sets or clears the fight flag.
void AI_Avatar::vf1D4()
{
    if (!IsIdle() && !vf09C()) {
        if (!m_24f) {
            m_224 = 6;
            m_0c->m48 |= 0x4000000;
            return;
        }
        m_224 = 7;
    } else {
        if (!m_24f) {
            m_220 = 6;
            m_224 = 0;
            vf19C(1.5f);
            m_0c->m48 |= 0x4000000;
            return;
        }
        m_220 = 7;
        m_224 = 0;
        vf1A0(1.5f);
    }
    m_0c->m48 &= ~0x4000000;
    g_Npc->ReleaseTarget(0);
}

void __fastcall Anim_GetBodyPartMask_4110C0(int a, unsigned *b);
// 417E30 AI_Avatar::TryMove: Returns 1 when the state allows the Avatar to move and takes the moving state.
bool AI_Avatar::vf20C()
{
    if (IsIdle()) {
        if (!vf09C() && m_34 != -1) {
            m_10->StopAnimation(m_34, 0);
            m_34 = -1;
        }
        m_220 = 2;
        m_224 = 0;
        return true;
    }
    if (vf09C()) {
        unsigned fl;
        Anim_GetBodyPartMask_4110C0(m_34, &fl);
        if (!(fl & 2)) {
            bool bl = (!m_24e && m_224 == 3);
            if (!(vf174() || vf178() || vf098() || vf094() || bl)) {
                m_220 = 2;
                m_224 = 0;
            }
            return true;
        }
    }
    return false;
}

struct L20 { char _[0x20]; L20(int, int, int, int, int, int, int); };
struct Rr { char _[0xdc]; int dc; int e0; void PickSpellTarget(L20 *); };
struct ObjMgr { Rr *GetRoot(); };
extern ObjMgr *g_ObjMgr;
struct Item { int a, b, m8; };
struct Inner { void AvatarView_StartTargeting(int, int, int); };
struct Mgr { Item *it[0x30]; Inner *c0; };
extern Mgr *g_MgrX;
extern Mgr *g_Mgr;
// 417720 AI_Avatar::SelectSpell: Remembers the chosen spell and its flags, lets the player pick a target and makes casting the pending action.
void AI_Avatar::SelectSpell(int a, int b)
{
    if (vf09C())
        return;
    if (m_220 == 0xe)
        m_220 = 0;
    m_240 = a;
    m_244 = b;
    m_224 = 0xe;
    int k = g_MgrX->it[a - 1]->m8;
    if (k != 2)
        g_Mgr->c0->AvatarView_StartTargeting(0, k, 2);
    Rr *r = g_ObjMgr->GetRoot();
    if (b & 2) {
        L20 l(2, r->dc, r->e0, 0, 0, 0, 0);
        r->PickSpellTarget(&l);
    }
}

struct R16_416B40 { int id; int is(int a) { int t = id; return a == t; } };
// 416B40 AI_Avatar::OnAnimLoop: Holds a swing at its hold point until the attack is released.
void AI_Avatar::OnAnimLoop(int a, int b)
{
    if (((R16_416B40 *)WeaponClass_GetAttackAnim(m_0c->ma8, m_38))->is(a) && m_220 == 3 && m_224 != 0xc) {
        m_224 = 0xb;
        int q = g_X991040; m_250 = q;
        return;
    }
    GoblinGrunt::OnAnimLoop(a, b);
}

// 4176B0 AI_Avatar::OnHit: As the base; also ends a running spell.
void AI_Avatar::vf028(int a, int b, int c, int d, int e HIT6(int f))
{
    if (!(m_0c->m48 & 0x20)) {
        if (g_Glob->flag)
            g_Glob->flag = 0;
    }
    if (m_220 == 0xf && m_248) {
        m_248->rel();
        m_248 = 0;
        m_220 = 0;
    }
    OnHit(a, b, c, d, e HIT6(0));
}

// 416E20 AI_Avatar::CancelInvisibility: Ends all effects of spell 0x1A (invisibility) on the Avatar.
void AI_Avatar::vf1D0()
{
    Spell_416E20 *s = g_SpM_416E20->FindSpellByCaster(0x1a, m_18);
    while (s) {
        Ref248 *r = s->GetSpell();
        if (r == m_248)
            CancelSpell();
        r->rel();
        s = g_SpM_416E20->FindSpellByCaster(0x1a, m_18);
    }
}

int __fastcall Random_Range(int a, int b);
// 417B40 AI_Avatar::PlayAttackVoice: Plays an attack cry: one for each attack mode without a weapon, else in 1 of 6 cases the one of the base class.
void AI_Avatar::vf17C()
{
    Act_417B40 *o = (Act_417B40 *)m_0c;
    int k = m_0c->ma8;
    if (k != 0) {
        if (k != 4 && Random_Range(0, 5) == 5)
            PlayAttackVoice();
        return;
    }
    const char *q;
    switch (m_38) {
    case 0: q = g_At2_417B40; break;
    case 1: q = g_At3_417B40; break;
    case 2: q = g_At4_417B40; break;
    default: q = g_At5_417B40; break;
    }
    o->Find()->Play(q, 0, 0);
}

// 4168F0 AI_Avatar::SheatheWeapon: Clears the flag weapon drawn and plays the sheathe animation at the given speed.
void AI_Avatar_415DF0::SheatheWeapon(int a) { m24f = 0; Base_007483E8_416910::SheatheWeapon(a); }
// 416910 AI_Avatar::SwapWeapon: Changes to another weapon; if the old one is drawn, it is put away first; returns 0 if the object is no weapon.
char AI_Avatar_415DF0::SwapWeapon(ElemSlot_416910 *a, ElemSlot_416910 *b, ElemSlot_416910 *c, char *d)
{
    *d = 0;
    a->AssertValid();
    char r = WeaponTable_IsWeapon_5B6230(g_Recs_416910[a->v].id->w0a);
    if (!r) return r;
    {
        if (m24f != 0) {
            *d = 1;
            ElemSlot_416910 *p = &m23c;
            p->Release(p->v);
            int id = a->v;
            p->v = id;
            p->AddReference(id);
            ElemSlot_416910 s;
            s.set(m0c->Find());
            Obj_416910 *x = g_Recs_416910[p->v].id;
            s.AssertValid();
            if (!g_Recs_416910[s.v].id->HasChild(x)) {
                Obj_416910 *y = g_Recs_416910[p->v].id;
                s.AssertValid();
                char t;
                int r2 = g_Recs_416910[s.v].id->AddItem(y, &t, 1);
                p->set(r2);
            }
            m224 = 7;
            a->Release(a->v); a->v = 0;
            b->Release(b->v); b->v = 0;
            c->Release(c->v); c->v = 0;
            r = 1;
        } else
            return EquipWeapon(a, b, c);
    }
    return r;
}
