#include "ai/ver_ai.h"
#include "ai/AI_CreeperPlant_74AB10.h"

// 4414A0 AI_CreeperPlant::StartWait: Starts a pause of 300 to 1200 ms.
void AI_CreeperPlant::StartWait()
{
    m_228 = g_GetTickCount();
    m_224 = Random_Range(300, 0x4b0);
    m_215 = 0;
}
// 441D80 AI_CreeperPlant::OnAnimEvent: Event of the bite: natural attack row 14; event of the spit animation: launches the spit.
void AI_CreeperPlant::OnAnimEvent(int a, int)
{
    if (a == 0x428) {
        g_Npc->NaturalAttackHit(this, 0xe);
        return;
    }
    if (a == 0x421) {
        PlaySound_43FD30_2(7);
        LaunchSpit();
    }
}
// 440DF0 AI_CreeperPlant::UpdateIdleAction: Idle work without an enemy: waits, one pause after the other.
void AI_CreeperPlant::UpdateIdleAction()
{
    if (m_214 && m_215) {
        v174();
        return;
    }
    if ((unsigned)(g_GetTickCount() - m_228) > (unsigned)m_224) {
        m_215 = 1;
        m_224 = 0;
    }
}
// 440C70 AI_CreeperPlant::Init: Sets up the plant: spit range 400, notice range from the record, looks up the bone "SPITTER", no blood.
void AI_CreeperPlant::Init_440C70()
{
    int a, b;
    Init_43CB00();
    m_14->s44(&a, &b);
    m_3c = a;
    m_218 = 0;
    m_220 = 0;
    m_21c = 0;
    m_224 = 0;
    m_228 = 0;
    m_215 = 1;
    m_214 = 1;
    m_230 = *(unsigned short *)((char *)m_0c + 0x54);
    m_234 = 400;
    g_785d08 = g_ad0f5c->FindId(s_SPITTER_785ce8);
    m_23c = 0;
    m_40 = 1;
    m_45 = 0;
    m_1f4 = 0;
}
// 440D10 AI_CreeperPlant::Update: One frame of the plant: moves the flying spit, chooses the next state and starts idle, threat or attack.
void AI_CreeperPlant::Update_440D10()
{
    if (m_23c)
        UpdateSpit();
    v128(1, 1);
    if (v11c()) {
        if (m_214 && m_215) {
            int r = v170();
            m_220 = r;
            m_218 = m_21c;
            m_21c = r;
            switch (r) {
            case 0:
                v174();
                break;
            case 1:
                v178();
                break;
            case 2:
                v4();
                break;
            case 3:
                m_214 = 0;
                break;
            }
        } else if ((unsigned)(g_GetTickCount() - m_228) > (unsigned)m_224) {
            m_215 = 1;
            m_224 = 0;
        }
    }
}
// 440F30 AI_CreeperPlant::OnHit: Base reaction, then a hit animation: 0x42A for a critical hit or more than 20 damage from the front, else 0x42B.
void AI_CreeperPlant::OnHit(int a, int b, int c, int d, int e HIT6(int f))
{
    OnHit_43F410(a, b, c, d, SIXTH(e), SIXTH(f));
    if ((char)d || Random_Range(0, 1) || !m_138) {
        int t;
        if (b)
            t = 0x42b;
        else if ((char)d)
            t = 0x42a;
        else {
            t = 0x42b;
            if (c > 0x14)
                t = 0x42a;
        }
        PlaySound_43FD30_2(3);
        EvReq r;
        if (g_Recs[m_18.v].id) {
            m_18.touch();
            if ((g_Recs[m_18.v].id->f14 & 0x10) && m_10 && t != -1) {
                r.id = t;
                r._04[0] = 0;
                r.f10 = 1.0f;
                r.info.fw = 3;
                r._14[0] = 0x96;
                r._14[1] = 0x96;
                r.info.m_18 = 0xf;
                r.info.m_c = 0xd;
                m_10->TransitionToAnimation(&r);
            }
        }
    }
    v24(a);
}

void __fastcall FadeOutItem_Start(ElemSlot, short, int, int, int, int);
// 440E50 AI_CreeperPlant::OnDeath: Plays the death animation 0x429 and sound, starts the removal of the body, runs the base death.
void AI_CreeperPlant::OnDeath()
{
    EvReq r;
    if (g_Recs[m_18.v].id) {
        m_18.touch();
        if ((g_Recs[m_18.v].id->f14 & 0x10) && m_10) {
            r.id = 0x429;
            r._04[0] = 0;
            r.f10 = 1.0f;
            r.info.fw = 3;
            r._14[0] = 0x96;
            r._14[1] = 0x96;
            r.info.m_18 = 0xf;
            r.info.m_c = 0xd;
            m_10->TransitionToAnimation(&r);
        }
    }
    PlaySound_43FD30_2(1);
    int t = m_1e8;
    FadeOutItem_Start(m_18, -1, t, m_1ec, 0, 0);
    OnDeath_43F0F0();
    m_21c = 3;
}

struct Vec3_io { float x, y, z; };
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Io_441050 {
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
    int Save_43C440(int f);
    int Save(int f);
};

// 441050 AI_CreeperPlant::Save: Writes the base fields, own fields and the base fields once more; returns the version 2.
int Io_441050::Save(int f)
{
    Save_43C440(f);
    int v0 = 2;
    g_AD126C->Write(&v0, 4, 1, f);
    g_AD126C->Write(&m_214, 1, 1, f);
    g_AD126C->Write(&m_215, 1, 1, f);
    g_AD126C->Write(&m_218, 4, 1, f);
    g_AD126C->Write(&m_21c, 4, 1, f);
    g_AD126C->Write(&m_220, 4, 1, f);
    g_AD126C->Write(&m_224, 4, 1, f);
    g_AD126C->Write(&m_228, 4, 1, f);
    g_AD126C->Write(&m_22c, 4, 1, f);
    g_AD126C->Write(&m_230, 4, 1, f);
    g_AD126C->Write(&m_234, 4, 1, f);
    Save_43C440(f);
    return v0;
}
