#include "ai/AI_CreeperPlant_74AB10.h"
#include "ai/AI_CreeperPlant_74AB10_2.h"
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
struct Io_441180 {
    char _0[0x214];
    char m_214;
    char m_215;
    char _216[0x2];
    int m_218;
    int m_21c;
    int m_220;
    int m_224;
    int m_228;
    int m_22c;
    int m_230;
    int m_234;
    char _238[0x4];
    char m_23c;
    int Load_43C760(int f);
    int Load(int f);
};
// 441180 AI_CreeperPlant::Load: Reads the fields back (defaults for old saves); returns the version, 1 for old saves, 0 if too new.
int Io_441180::Load(int f)
{
    int h = f;
    if (Load_43C760(h) < 4) {
        m_215 = 1;
        m_218 = 0;
        m_220 = 0;
        m_21c = 0;
        m_23c = 0;
        m_214 = 1;
        m_230 = 500;
        m_234 = 64;
        return 1;
    }
    g_AD126C->Read(&f, 4, 1, h);
    if (f > 2) return 0;
    g_AD126C->Read(&m_214, 1, 1, h);
    g_AD126C->Read(&m_215, 1, 1, h);
    g_AD126C->Read(&m_218, 4, 1, h);
    g_AD126C->Read(&m_21c, 4, 1, h);
    g_AD126C->Read(&m_220, 4, 1, h);
    g_AD126C->Read(&m_224, 4, 1, h);
    g_AD126C->Read(&m_228, 4, 1, h);
    g_AD126C->Read(&m_22c, 4, 1, h);
    g_AD126C->Read(&m_230, 4, 1, h);
    g_AD126C->Read(&m_234, 4, 1, h);
    m_23c = 0;
    Load_43C760(h);
    return f;
}

/* fun_004414d0 (promote_one) */
// 4414D0 AI_CreeperPlant::StartThreaten: Turns to the enemy and plays the bite animation as a threat.
void AI_CreeperPlant::StartThreaten()
{
    int tmp[3];
    if (!((char)(m_14->m_dc >> 1) & 1)) {
        m_14->s35(vs61(tmp), -1);
        EvReq r;
        if (g_Recs[m_18.v].id) {
            m_18.touch();
            if ((g_Recs[m_18.v].id->f14 & 0x10) && m_10) {
                r.id = 0x428;
                r._14[0] = 0x96;
                r._14[1] = 0x96;
                r._04[0] = 0;
                r.f10 = 1.0f;
                r.info.fw = 3;
                r.info.m_18 = 0xf;
                r.info.m_c = 0xd;
                m_10->TransitionToAnimation(&r);
            }
        }
        PlaySound_43FD30_2(0xb);
        m_214 = 0;
    }
}

// 441780 AI_CreeperPlant::LaunchSpit: Creates the spit projectile at the mouth and aims it at the enemy, always 40 units lower than the mouth.
void AI_CreeperPlant::LaunchSpit()
{
    Tail *t = (Tail *)this;
#if U9_VER >= 118
    if (m_104 < 0 || m_104 > 0x200) return;
#endif
    TgS *tg = g_98f324->a[m_104]->h->Find();
    if (!tg) return;
    FlgS *f = ((InnS *)m_1c)->FindElement(g_785d08, 0, 0);
    if (!f) return;
    ((InnS *)m_1c)->UpdateMatrices();
    t->v240.Assign(*f->GetWorldPosition());
    {
        P3s pt(&t->v240.x);
        t->s238 = t->s238 = Object_CreateAt(0x1567, pt, 0x402);
    }
    if (!t->s238.v) return;
    if (!g_Recs[t->s238.v].id) return;
    t->s238.AssertValid();
    {
    OS *o = (OS *)g_Recs[t->s238.v].id;
    o->GetAppearance()->SetScale(V3s(0.5f, 0.5f, 0.5f));
    V3s d;
    d.Vector3(tg->GetPosition());
    d.z = t->v240.z - 40.0f;
    t->v258.Assign(d - t->v240);
    t->v258.nz();
    t->v24c.Assign(t->v240);
    t->t264 = g_GetTickCount();
    }
    t->f23c = 1;
}

// 441960 AI_CreeperPlant::UpdateSpit: Moves the spit 0.5 units per ms; on a hit does 30-40 damage in radius 30 and stuns the creature for 3 s, on soft ground plants a new creeper once.
void AI_CreeperPlant::UpdateSpit()
{
    Tail2 *t = (Tail2 *)this;
    Pp *p = 0;
    unsigned d = g_GetTickCount() - t->t264;
    float f = (float)d * 0.5f;
    V3s pos;
    pos.Assign(t->v240 + t->v258 * f);
    if (!t->s238.live()) {
        t->f23c = 0;
        return;
    }
    BigS *b = t->s238.GetCollisionBody();
    V3s a;
    if (b) f = b->CastSphere(&a, &t->v24c, &pos, 1.0f, 0x20);
    ((EvG2 *)g_Ev850228)->cc->GetInterpolatedHeight((int)pos.x, (int)pos.y);
    if (f < 1.0f) {
        if (b->m114) p = b->m114->a8;
        if (p && (p->fl() & 0x100)) {
            m_18.touch();
            if (!(((OW *)g_Recs[m_18.v].id)->fl14 & 0x4000)) {
                new NewS(a, t->w268);
                m_18.touch();
                ((OW *)g_Recs[m_18.v].id)->AddFlags(0x4000);
                PlaySound_43FD30_2(8);
            }
        } else {
            Damage_Area(a, 0x1e, Random_Range(0x1e, 0x28), 8, *(Es2 *)&m_18, 3, 0);
            Es2 s;
            s = *b->m11c;
            if (s.live()) {
                if (s.ob()->w0a < 0x200) {
                    g_98f324->GetAI_4F7260(s.ob()->w0a)->v3(0xbb8);
                }
            }
        }
        t->f23c = 0;
        t->s238.Destroy();
        return;
    }
    t->s238.MoveTo_4C3C10(P3s(&pos.x), 0);
    t->v24c.Assign(pos);
}

// 441CD0 AI_CreeperPlant::PlayAnimation: Starts a transition to an animation with the usual callbacks; returns 1 if started. Unused.
int AI_D1b::PlayAnimation_441CD0(int id, int n, int t, float speed) { return play(id, n, t, speed, 3); }
