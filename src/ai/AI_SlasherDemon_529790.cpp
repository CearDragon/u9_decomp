#include "ai/AI_SlasherDemon_74CC70.h"
#include "ai/AI_SlasherDemon_528FE0.h"

// 529D40 AI_SlasherDemon::OnDeath: Deletes the ether cloud and dies.
void AI_SlasherDemon::OnDeath()
{
    if (m_37c.live())
        Object_DeleteFromMap(g_Recs[m_37c.v].id, 0);
    v18c();
}
// 529840 AI_SlasherDemon::ThreatenAvatar: Turns towards the Avatar and, once it faces, plays the notice sound.
void AI_SlasherDemon::ThreatenAvatar()
{
    if (!((char)(m_2a0->m_dc >> 1) & 1)) {
        if (!v74c(0, 0.34906587f))
            m_2a0->v8c(&m_2ac, -1);
        else
            PlaySound_43FD30_2(6);
    }
}
// 5298F0 AI_SlasherDemon::Reposition: Flies to a new point while it looks at the Avatar.
void AI_SlasherDemon::Reposition()
{
    m_2a0->v1e8(m_2ac);
    PickMovePoint();
    m_2a0->v1ec(&m_2b8, -1, 0);
}
// 529890 AI_SlasherDemon::Circle: Action of state 6: every second time moves to another place; waits 1 to 2 s.
void AI_SlasherDemon::Circle()
{
    if (!m_2d0) {
        if (m_2d9++ % 2)
            Maneuver();
    }
    if (!m_2cc)
        m_2cc = Random_Range(1000, 2000);
}
// 529940 AI_SlasherDemon::PlayAnimation: Asks for an animation with a blend time and callbacks; returns the result of the request.
int AI_SlasherDemon::PlayAnimation(int a, int b, int c, int d, int)
{
    HEvReq r;
    int res = 0;
    Obj *o = m_0c->Find();
    if (o && (o->fl & 0x10)) {
        HAnim *an = ((HRec *)o)->GetAppearance()->anim28;
        if (an && a != -1) {
            r.f0 = a;
            r.f4 = c;
            r.f10 = d;
            r.f14 = b;
            r.f18 = b;
            r.f1c = 3;

            r.f34 = 0xf;
            r.f28 = 0xd;
            res = an->TransitionToAnimation(&r);
        }
    }
    return res;
}
// 529790 AI_SlasherDemon::StartAttack: Starts the casting animation 0x418 if it has mana and the pause is over, else moves to another place now and then.
void AI_SlasherDemon::StartAttack()
{
    StartAttack_43DC80();
    if (m_0c->m_3a >= m_384) {
        if (g_GetTickCount() < m_2c4) {
            if (Random_Range(0, 3) == 0)
                Maneuver();
            return;
        }
        if (m_2a8)
            m_2a0->v8c(&m_2ac, -1);
        if (v128(1, 1)) {
            PlaySound_43FD30_2(0);
            v1a0(0x418, 100, 0, 1.0f, -1);
            m_228 |= 0x10;
        }
    }
}

// 5299F0 AI_SlasherDemon::OnAnimEvent: At the event of the casting animation picks a spell from the first list, but always casts lightning bolt, and sets a pause of 3 to 5 s.
void C_528FE0::OnAnimEvent(unsigned msg, int)
{
    if (msg == 0x418) {
        Node_528FE0 *chosen = 0;
        float best = 0.0f;
        int w = m_0c->w3a;
        Node_528FE0 *n = 0;
        for (;;) {
            if (n == 0) n = m_300.head; else n = n->next;
            int t = n != 0;
            if (!(t & 0xff)) break;
            if (n == m_360 && m_300.GetCount() >= 2) {
                if (Random_Range_5E88A0_9(0, 100) > 40) continue;
            }
            Rec_528FE0 *r = n->rec;
            float sum = (float)(r->b11 + r->b10);
            float d = (float)r->b18;
            float q = sum * 0.5f / d;
            float f = ((float)w / d) * q;
            if (f - best >= 0.05f) { chosen = n; best = f; continue; }
            if (f - best >= 0.025f) {
                if (Random_Range_5E88A0_9(0, 1)) { chosen = n; best = f; continue; }
            }
            if (Random_Range_5E88A0_9(0, 5) < 1) chosen = n;
        }
        m_360 = chosen;
        m_2e8 |= (g_78fda8_528FE0 << 16) | 1;
        int id = g_Npc_528FE0[m_104]->m_c->GetObject_4F1D90();
        m_2e4 = id;
        ES_528FE0 s;
        s.set(id);
        g_Mgr_528FE0->CastSpell(m_18, 10, s, m_2e8, -1, 0);
        unsigned now = GetTickCount();
        now += Random_Range_5E88A0_9(3000, 5000);
        m_2c4 = now;
    }
}
// 5299D0 AI_SlasherDemon::OnAnimEnd: Clears the flag "an animation runs".
void C_528FE0::OnAnimEnd(int)
{
    m_228 &= ~0x10u;
}

struct Mat_529C30 { Mat_529C30(); float f[12]; void SetIdentity(); void Rotate(int, float); };
struct V_529C30 { float x, y, z; void Scale_5B3980(float); void Add_5B38A0(V_529C30 *); void AssignFromPoint(void *); };
extern const float g_rad_529C30;
struct Ev_529C30 {
    virtual void x000();
    virtual void x004();
    virtual void x008();
    virtual void x00c();
    virtual void x010();
    virtual void x014();
    virtual void x018();
    virtual void x01c();
    virtual void x020();
    virtual void x024();
    virtual void x028();
    virtual void x02c();
    virtual void x030();
    virtual void x034();
    virtual void x038();
    virtual void x03c();
    virtual void x040();
    virtual void x044();
    virtual void x048();
    virtual void x04c();
    virtual void x050();
    virtual void x054();
    virtual void x058();
    virtual void x05c();
    virtual void x060();
    virtual void x064();
    virtual void x068();
    virtual void x06c();
    virtual void x070();
    virtual void x074();
    virtual void x078();
    virtual void x07c();
    virtual void x080();
    virtual void x084();
    virtual void x088();
    virtual void x08c();
    virtual void x090();
    virtual void x094();
    virtual void x098();
    virtual void x09c();
    virtual void x0a0();
    virtual void x0a4();
    virtual void x0a8();
    virtual void x0ac();
    virtual void x0b0();
    virtual void x0b4();
    virtual void x0b8();
    virtual void x0bc();
    virtual void x0c0();
    virtual void x0c4();
    virtual void x0c8();
    virtual float vcc();
    virtual void x0d0();
    virtual V_529C30 *vd4();
};
struct C_529C30 {
    virtual void x000();
    virtual void x004();
    virtual void x008();
    virtual void x00c();
    virtual void x010();
    virtual void x014();
    virtual void x018();
    virtual void x01c();
    virtual void x020();
    virtual void x024();
    virtual void x028();
    virtual void x02c();
    virtual void x030();
    virtual void x034();
    virtual void x038();
    virtual void x03c();
    virtual void x040();
    virtual void x044();
    virtual void x048();
    virtual void x04c();
    virtual void x050();
    virtual void x054();
    virtual void x058();
    virtual void x05c();
    virtual void x060();
    virtual void x064();
    virtual void x068();
    virtual void x06c();
    virtual void x070();
    virtual void x074();
    virtual void x078();
    virtual void x07c();
    virtual void x080();
    virtual void x084();
    virtual void x088();
    virtual void x08c();
    virtual void x090();
    virtual void x094();
    virtual void x098();
    virtual void x09c();
    virtual void x0a0();
    virtual void x0a4();
    virtual void x0a8();
    virtual void x0ac();
    virtual void x0b0();
    virtual void x0b4();
    virtual void x0b8();
    virtual void x0bc();
    virtual void x0c0();
    virtual void x0c4();
    virtual void x0c8();
    virtual void x0cc();
    virtual void x0d0();
    virtual void x0d4();
    virtual void x0d8();
    virtual void x0dc();
    virtual void x0e0();
    virtual void x0e4();
    virtual void x0e8();
    virtual void x0ec();
    virtual void x0f0();
    virtual void x0f4();
    virtual void x0f8();
    virtual char vfc(float);
    char _04[0x48 - 4];
    char m48[0x238 - 0x48];
    Ev_529C30 *m238;
    char _23c[0x2a0 - 0x23c];
    Ev_529C30 *m2a0;
    char _2a4[0x2b8 - 0x2a4];
    V_529C30 m2b8;
    void PickMovePoint();
};
// 529C30 AI_SlasherDemon::PickMovePoint: Chooses a point 100 to 200 units away at a random angle, or the home point when it is more than 200 units from home.
void C_529C30::PickMovePoint()
{
    if (vfc(200.0f)) {
        Mat_529C30 m;
        float a = (float)Random_Range(0, 180);
        if (Random_Range(0, 1) == 0)
            a *= -1.0f;
        float b = (float)Random_Range(100, 200);
        m.SetIdentity();
        m.Rotate(0x7a, m2a0->vcc() + a * g_rad_529C30);
        m2b8.x = m.f[1];
        m2b8.y = m.f[5];
        m2b8.z = m.f[9];
        m2b8.Scale_5B3980(b);
        m2b8.Add_5B38A0(m238->vd4());
    } else {
        m2b8.AssignFromPoint(m48);
    }
}

// Saves a version-3 object: base part, scalar fields, a Sub_io and two words of a linked object.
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
struct Obj_529D80 { char _0[0x34]; unsigned short m_34; unsigned short m_36; };
struct Io_529D80 {
    char _0[0xc];
    Obj_529D80* m_c;
    char _10[0x204];
    int m_214;
    char _218[0x84];
    int m_29c;
    char _2a0[0x24];
    int m_2c4;
    int m_2c8;
    int m_2cc;
    char m_2d0;
    char m_2d1;
    char m_2d2;
    char _2d3[0x6];
    char m_2d9;
    char _2da[0x2];
    int m_2dc;
    char _2e0[0x14];
    int m_2f4;
    int m_2f8;
    char _2fc[0x80];
    Sub_io m_37c;
    int m_380;
    int Save_43C440(int f);
    int Save(int f);
};
//MEM int Save_43C440(int f);
// 529D80 AI_SlasherDemon::Save: Writes the base part, version 3, cloud, state, timers, mana and hit points; returns 3.
int Io_529D80::Save(int f)
{
    int h = f;
    int w[2];
    Save_43C440(h);
    f = 3;
    g_AD126C->Write(&f, 4, 1, h);
    g_AD126C->Write(&m_2f4, 4, 1, h);
    g_AD126C->Write(&m_2f8, 4, 1, h);
    g_AD126C->Write(&m_214, 4, 1, h);
    g_AD126C->Write(&m_380, 4, 1, h);
    g_AD126C->Write(&m_2d1, 1, 1, h);
    g_AD126C->Write(&m_2d2, 1, 1, h);
    g_AD126C->Write(&m_2c4, 4, 1, h);
    g_AD126C->Write(&m_2c8, 4, 1, h);
    g_AD126C->Write(&m_2cc, 4, 1, h);
    g_AD126C->Write(&m_2dc, 4, 1, h);
    g_AD126C->Write(&m_29c, 4, 1, h);
    g_AD126C->Write(&m_2d0, 1, 1, h);
    g_AD126C->Write(&m_2d9, 1, 1, h);
    m_37c.Save(0);
    w[0] = m_c->m_36;
    w[1] = m_c->m_34;
    g_AD126C->Write(&w[0], 4, 1, h);
    g_AD126C->Write(&w[1], 4, 1, h);
    return f;
}
