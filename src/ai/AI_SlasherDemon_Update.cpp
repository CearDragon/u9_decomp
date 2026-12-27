#include "ai/AI_SlasherDemon_528FE0.h"
void __fastcall Effect_SpawnSpellObjectToObject(void *, int, ES_528FE0, ES_528FE0, int, int, int, int);
struct Bits_528FE0 { unsigned f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1, f8:1, f9:1, f10:1, f11:1, f12:1; };
#define FL (*(Bits_528FE0 *)&m_228)
struct P3c_528FE0 : P3_528FE0 { P3c_528FE0(int X, int Y, short Z) { x = X; y = Y; z = Z; } };
static inline P3c_528FE0 operator+(const P3_528FE0 &a, const P3_528FE0 &b) { return P3c_528FE0(a.x + b.x, a.y + b.y, a.z + b.z); }
struct V3u_528FE0 { float x, y, z; const float *Vector3(int, int, int); };
static inline void clamp_528FE0(Hold_528FE0 *h, int n) { unsigned short a = h->w34 + n; unsigned short t = h->w36; int m = t < a ? t : a; h->w34 = t < (unsigned short)m ? t : (unsigned short)m; }
static inline void clamps_528FE0(Hold_528FE0 *h, const int &n) { unsigned short a = h->w34; a -= n; unsigned short t = h->w36; int m = t < a ? t : a; h->w34 = t < (unsigned short)m ? t : (unsigned short)m; }
// 528FE0 AI_SlasherDemon::Update: Brain of one frame: damage to and return of the ether cloud, its trembling, distance to the Avatar and the action of the state.
void C_528FE0::Update_528FE0()
{
    if (FL.f1) {
        v170();
        FL.f1 = 0;
    }
    {
        int w = m_0c->w34;
        if (m_380 > w) {
            int d = m_380 - w;
            if (m_37c.live()) {
                m_388.Assign(V3_528FE0(rand() % 101 - 50, rand() % 101 - 50, rand() % 101 - 50));
                m_394.Assign(V3_528FE0(rand() % 51 - 25, rand() % 51 - 25, rand() % 51 - 25));
                PlaySound_43FD30(7);
                m_2f4 -= d;
                if (m_2f4 <= 0) {
                    clamps_528FE0(m_0c, m_2f4);
                    Object_DeleteFromMap_4C4DE0_3(g_Recs_528FE0[m_37c.v].id, 0);
                    m_2fc = g_Clk_528FE0->ac;
                    m_2f8 = g_Clk_528FE0->a8 + 0x15f90;
                    if (m_2f8 >= 0xc5c100) {
                        m_2f8 -= 0xc5c100;
                        m_2fc++;
                    }
                    CombatMult_CopyKindRow_449FD0(m_0c->m44, &m_1bc);
                }
            }
            m_380 = m_0c->w34;
        }
        if (m_37c.live()) {
            { P3_528FE0 b;P3_528FE0 a(&m_388.x);
            V3u_528FE0 pt; b.P3_528FE0::P3_528FE0(pt.Vector3(0, 0, 0x42800000));
            P3c_528FE0 s = m_2a4.obj()->GetPosition() + a + b;
            m_37c.MoveOrPushTo(&s, g_74cc60_528FE0, 1); }
            m_388.m38a0(m_394);
            m_394.Assign((m_394 - m_388).Times(0.5f));
        } else {
            if (g_Clk_528FE0->a8 >= m_2f8 && g_Clk_528FE0->ac == m_2fc) {
                V3u_528FE0 pt; P3_528FE0 b(pt.Vector3(0, 0, 0x42800000));
                P3c_528FE0 s = m_2a4.obj()->GetPosition() + b;
                m_37c = Object_CreateAt_413810(0xea0, s, 0);
                m_2f4 = 30;
                clamp_528FE0(m_0c, 30);
                m_1bc.CopyFrom(g_84f0c8_528FE0);
            }
        }
    }
    unsigned now = GetTickCount();
    if (m_2ec != 0 && now < m_2ec && now > m_2f0) {
        ES_528FE0 s2;
        s2.set(m_2e4);
        Effect_SpawnSpellObjectToObject((void *)0x17, 3, m_2a4, s2, g_78fda8_528FE0, 0x19, -1, -1);
        m_2f0 = now + 200;
    }
    if (v128(1, 1) == 0 && m_2d0) {
        v134();
        if (m_40) v0f0();
        return;
    }
    if (!v11c()) return;
    if (v09c()) return;
    if (v0a0()) return;
    if (FL.f4) return;
    if (FL.f5) {
        if (m_2a0->vec() != 7) {
            FL.f5 = 0;
            if (m_214 == 4) { v18c(); return; }
        }
    }
    FL.f12 = FL.f11;
    m_2a8 = g_Av_528FE0->Avatar_GetObject();
    if (m_2a8) {
        m_2ac.AssignFromPoint(m_2a8->GetPosition());
        V3_528FE0 v1(m_2ac);
        V3_528FE0 v2(*m_2a0->vd4());
        v1.Subtract(v2);
        float len = v1.GetLength();
        if (len < m_29c) {
            FL.f11 = 1;
            m_2a0->v8c(&m_2ac, -1);
        } else {
            FL.f11 = 0;
        }
        if (len < m_2dc) { m_2e1 = 1; m_2e0 = 1; }
        else m_2e1 = 0;
    }
    m_2d1 = (GetTickCount() > m_22c || m_2d2) ? 1 : 0;
    if (!m_2d1) return;
    m_2d4 = m_214;
    m_214 = v194();
    m_22c = 0;
    switch (m_214) {
    case 0:
        v174();
        m_22c = GetTickCount() + Random_Range_5E88A0_9(1000, 1000);
        return;
    case 9: v1ac(); return;
    case 6: v1a4(); return;
    case 2: v004(); break;
    }
}
