#include "ai/AI_SlasherDemon_5276C0.h"
static inline void clamp_528800(Holder_528800 *h, int n) { unsigned short a = h->w34 + n; unsigned short t = h->w36; int m = t < a ? t : a; h->w34 = t < (unsigned short)m ? t : (unsigned short)m; }
struct PoolR_528800 : Pool_528800 { PoolR_528800 *setc(int v) { c = v; return this; } };
struct P3c_528800 : P3_5276C0 { P3c_528800(int X, int Y, short Z) { x = X; y = Y; z = Z; } };
static inline P3c_528800 operator+(const P3_5276C0 &a, const P3_5276C0 &b) { return P3c_528800(a.x + b.x, a.y + b.y, a.z + b.z); }
struct PtI_528800 : V3_5276C0 { PtI_528800 *Vector3(int, int, int); };
// 528800 AI_SlasherDemon::AI_SlasherDemon: Constructor: ranges, spell lists, 1000 mana and the ether cloud that protects it.
AI_SlasherDemon_528800::AI_SlasherDemon_528800(int a) : Base_528800(a)
{
    m0c->bump(0x1e);
    clamp_528800(m0c, 0x1e);
    m2f4 = 0x1e;
    m2f8 = 0;
    m1bc.CopyFrom(g_Tbl_528800);
    m224 &= ~0xf;
    m250 = 2000.0f;
    m258 = -1;
    m254 = 0x419;
    m27c = 0x41b;
    m280 = 0x3e80;
    m284 = 0x9c40;
    m28c = 0x5dc;
    m290 = 0xbb8;
    m294 = 0x1e;
    m298 = 0x78;
    float f, f2;
    m14->s44(&f, &f2);
    m2a0 = m14;
    m24c = 6;
    m214 = 6;
    m3c = f * 1.5f;
    m2a4.set((int)m0c->Find());
    int v1k = 1000;
    m0c->s1(v1k);
    ((PoolR_528800 *)&m0c->p3a)->setc(v1k)->b = v1k;
    m0c->s3(v1k);
    m384 = v1k;
    m380 = m0c->w34;
    m2a8 = g_avatar_528800->Avatar_GetObject();
    if (m2a8) { m2ac.AssignFromPoint(m2a8->GetPosition()); }
    m2d1 = 1;
    m2d2 = 0;
    m2c4 = 0;
    m2c8 = 0;
    m2cc = 0;
    if (m0c->w54 > 0) m2dc = (float)m0c->w54; else m2dc = 1200.0f;
    m29c = m2dc * 0.8f;
    if (rec_5276C0(m2a4)->m_14 & 0x4000) m2d0 = 1; else m2d0 = 0;
    m40 = 1;
    m2d9 = 0;
    m2e0 = 0;
    m2e1 = 0;
    m2ec = 0;
    m2f0 = 0;
    m2e4 = 0;
    m2e8 = 0;
    AI_SlasherDemon_528800::LoadSpells();
    PtI_528800 pt; P3_5276C0 off((const float *)pt.Vector3(0, 0, 0x42800000));
    {P3c_528800 sum = rec_5276C0(m2a4)->GetPosition() + off;m37c.as(Object_CreateAt(0xea0, sum, 0));}
    m388.Assign(&V3_5276C0(0.0f, 0.0f, 0.0f));
    m394.Assign(&m388);
    m224 &= ~0xc;
    m45 = 0;
}
