#include "ai/AI_Dragon_7449C0.h"
#include "ai/AI_Dragon_44FF60.h"

/* AI_Dragon: fun_00450b10, fun_00450bc0, fun_00450c00, fun_00450e00, fun_00450e70, fun_00450ec0, fun_00450f10, fun_00451420, fun_004514a0, fun_00451580 (P1_sonnet) */
inline int live7(int v) { return v != 0 && g_Recs[v].id != 0; }
// 4514A0 AI_Dragon::OnAnimEnd: Ends the running action; after the landing animation 0x351 marks the landing as done.
void AI_Dragon::vb8(int a) {
    if (a == 0x351) m_228 |= 0x100;
    m_228 &= ~0x10u;
}
// 450BC0 AI_Dragon::Snort: Plays the threatening sound and the animation 0x34F, which lets smoke out of the mouth.
void AI_Dragon::v1b8() {
    PlaySound_43FD30_2(0xb);
    v1a0(0x34f, 100, 0, 1.0f, m_26c);
    m_228 |= 0x10;
}
// 450EC0 AI_Dragon::UpdateRest: State 1: looks for a landing spot, flies to it, or does the idle action there.
void AI_Dragon::UpdateRest() {
    if (!live7(m_23c)) {
        v17c();
        return;
    }
    if ((m_228 & 0x200) == 0) {
        v180();
        return;
    }
    v184();
}
// 450E70 AI_Dragon::FlyToNewPoint: Chooses a point near its place and flies there while it looks at the Avatar.
void AI_Dragon::v1ac() {
    m_14->e123(m_2ac);
    ChooseFlightPoint();
    m_14->e124(_2b8, -1, 0);
    PlaySound_43FD30_2(5);
}
// 450C00 AI_Dragon::Threaten: State 10: turns to the Avatar, then growls or snorts.
void AI_Dragon::v1b4() {
    if (!((char)(m_14->m_dc >> 1) & 1)) {
        if (!v74(0, 0.34906587f)) {
            m_14->e35(&m_2ac, -1);
            return;
        }
        if (Random_Range(0, 1)) {
            v1b8();
            return;
        }
        PlaySound_43FD30_2(6);
    }
}
// 450E00 AI_Dragon::Maneuver: State 6: flies in the fighting style, every second time to a new point; sets how long the state lasts (1-2 s).
void AI_Dragon::Maneuver() {
    m_14->e122(1);
    if (!m_2dc) {
        if (m_2f6++ % 2)
            v1ac();
    }
    if (m_2d8 == 0)
        m_2d8 = Random_Range(1000, 2000);
}
// 451420 AI_Dragon::UpdateLanded: Idle action on the landing spot: one time in three growls, snorts or stretches.
void AI_Dragon::v184() {
    int id;
    if (Random_Range(0, 2) == 0) {
        switch (Random_Range(0, 2)) {
        case 2:
            PlaySound_43FD30_2(6);
            id = 0x350;
            break;
        case 1:
            v1b8();
            return;
        case 0:
            id = 0x34e;
            break;
        }
        v1a0(id, 100, 0, 1.0f, m_26c);
        m_228 |= 0x10;
    }
}
// 450F10 AI_Dragon::PlayAnimation: Starts an animation with a blend time, start position and speed; returns 1 if it started.
int AI_Dragon::v1a0(int a, int b, int c, float d, int e) {
    Req_7449C0 r;
    int res = 0;
    HRec_7449C0 *o = m_0c->Find();
    if (o && (o->f14 & 0x10)) {
        Anim_7449C0 *an = o->GetAppearance()->anim28;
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
// 451580 AI_Dragon::OnEffectEvent: When the fire ball bursts it does 35-55 damage (fire and blast mask 0x240) within 70 units.
void AI_Dragon::vcc(int a, int b) {
    if (a == 0x3ec && m_310) {
        Damage_Area(0x46, m_310->v, Random_Range(0x23, 0x37), 0x240, m_18, 3, 0);
        m_310 = 0;
    }
}
// 450B10 AI_Dragon::StartAttack: Turns to the Avatar and starts the breath animation 0x34D when it sees the target; during the 6 s after a breath it may only change its place.
void AI_Dragon::v4() {
    StartAttack_43DC80();
    if (g_GetTickCount() < m_2c4) {
        if (Random_Range(0, 3) == 0)
            v1ac();
        return;
    }
    if (m_2a8)
        m_14->e35(&m_2ac, -1);
    if (v128(1, 1)) {
        if (v88(m_104)) {
            PlaySound_43FD30_2(0);
            v1a0(0x34d, 100, 0, 1.0f, -1);
            m_228 |= 0x10;
        }
    }
}
// 43FD30 AI_Base::PlaySound: Plays a sound category of the creature (0 attack, 1 death, 2 frighten, 3 get hit, 4 go home, 5 movement, 6 notice, 11 threaten); returns true if it was started.
bool AI_Dragon::PlaySound_43FD30(int a)
{
    int r = g_SoundManager_00AD1324->PlayObjectSound(m_18, g_SndTab_0084E538[a], 0); return r == 0;
}
// 4518D0 AI_Dragon::ChooseFlightPoint: Takes a point 100-200 units away in a random direction when near home (200), else the home point.
void AI_Dragon::ChooseFlightPoint()
{
    if (vfc(200.0f)) {
        Hm_4518D0 mat;
        float a = (float)Random_Range(0, 180);
        if (!Random_Range(0, 1))
            a *= -1.0f;
        float d = (float)Random_Range(100, 200);
        mat.SetIdentity();
        a *= 0.0174532924f;
        mat.Rotate(0x7a, ((Rot_4518D0 *)m_14)->vcc() + a);
        (*(Vm_4518D0 *)_2b8).x = mat.m[1];
        (*(Vm_4518D0 *)_2b8).y = mat.m[5];
        (*(Vm_4518D0 *)_2b8).z = mat.m[9];
        (*(Vm_4518D0 *)_2b8).m3980(d);
        (*(Vm_4518D0 *)_2b8).m38a0(m_238->vd4());
    } else {
        ((Vm_4518D0 *)((char *)this + 0x2b8))->m37f0((char *)this + 0x48);
    }
}

// 4501E0 AI_Dragon::AI_Dragon: Constructor: flying base class, then the dragon's animations, ranges from the record (default 1200) and the quiet flag of the object.
Dragon_4501E0::Dragon_4501E0(int a) : AIFly_4920B0(a) {
    fl224 = (fl224 & ~3u) | 0xc;
    f250 = 2000.0f;
    i258 = 0x1411;
    i26c = 0x345;
    i264 = 0x351;
    i278 = 0x355;
    i254 = 0x34c;
    i27c = 0x34c;
    i268 = 0;
    Mon_44FF60 *mm = m0c;
    i280 = 16000;
    i284 = 40000;
    i28c = 0x5dc;
    i290 = 3000;
    i294 = 30;
    i298 = 120;
    i24c = 6;
    st214 = 1;
    i2a0 = o14;
    sl2a4.set(mm->GetObject_4F1D90());
    Pr_44FF60 *pp = &m0c->p3a;
    unsigned short w = pp->b;
    if (w >= 0xe8) w = 0xe8;
    pp->a = w;
    n2a8 = g_Avatar_44FF60->Avatar_GetObject();
    if (n2a8) v2ac.AssignFromPoint(n2a8->GetPosition());
    b2dd = 1;
    b2de = 0;
    i2c4 = 0;
    i2c8 = 0;
    i2cc = 0;
    i2d0 = 0;
    i2d4 = 0;
    i2d8 = 0;
    f2e4 = 128.0f;
    v2e8.AssignFromPoint(v48);
    unsigned short w54 = m0c->w54;
    if (w54 > 0) f2f8 = (float)w54;
    else f2f8 = 1200.0f;
    f29c = f2f8 * 0.8f;
    sl2a4.AssertValid();
    if (g_Recs2_44FF60[sl2a4.v].o->flags14 & 0x4000) b2dc = 1;
    else b2dc = 0;
    f40 = 1;
    b2f6 = 0;
    b2fc = 0;
    b2fd = 0;
    i308 = 0;
    i30c = 0;
    i300 = 0;
    i304 = 0;
    i310 = 0;
    b45 = 0;
    f1f0 = 2.0f;
    b1f4 = 0;
    s1fc = 4;
    f200 = 1.5f;
    b204 = 0;
    float a1, a2;
    o14->vb0(&a1, &a2);
    f3c = a1 * 1.2f;
}
inline int nextSt_450530(unsigned char c) { if (c & 1) return 6; return 2; }
// 450530 AI_Dragon::ChooseState: Returns the next state (0 fly, 1 resting, 2 attack, 4 dead, 6 maneuver, 7 take off, 10 threaten) from the state and the enemy's distance.
int Dragon_4501E0::ChooseState() {
    int r;
    unsigned long tk;
    if (b2dc && (fl228 & 0x800)) return 2;
    switch (st214) {
    case 0:
        if ((char)(fl228 >> 11) & 1) { r = 6; break; }
        r = Random_Range_5E88A0_6(0, 4) == 0;
        break;
    case 10:
        if ((char)(fl228 >> 11) & 1) { r = 7; break; }
        r = (b2fd ? 9 : 0) + 1;
        break;
    case 1:
        if ((char)(fl228 >> 11) & 1) { r = 7; i2d0 = 0; break; }
        if (b2fd && (fl228 & 0x200)) { r = 10; i2d0 = 0; break; }
        tk = GetTickCount(); if (tk < i2d0 || (fl228 & 0xc0)) { r = 1; break; }
        r = 1;
        tk = GetTickCount(); tk += Random_Range_5E88A0_6(3000, 10000); i2d0 = tk;
        break;
    case 7:
        if ((char)(fl228 >> 11) & 1) {
            sl2a4.AssertValid();
            if (g_Recs2_44FF60[sl2a4.v].o->flags14 & 0x8000) {
                r = (Random_Range_5E88A0_6(0, 3) != 0) ? 6 : 0;
                break;
            }
        }
        r = 6;
        break;
    case 6:
        if ((char)(fl228 >> 11) & 1) { r = 2; i2d8 = 0; break; }
        if ((fl228 & 0x1000) && !(fl228 & 0x800)) { r = 1; i2d8 = 0; break; }
        if (GetTickCount() < i2d8) { r = 6; break; }
        r = 1;
        i2d8 = 0;
        break;
    case 2:
        r = nextSt_450530(~(unsigned char)(fl228 >> 11));
        break;
    case 3:
        r = ((char)(fl228 >> 11) & 1) ? 3 : 6;
        break;
    case 4:
        r = 4;
        break;
    default:
        Debug_Print_556480_10_556480_11_556480_12_556480_13_556480_14_556480_15_556480_16_556480_17_556480_18_556480_19_556480_20("Unknown dragon state");
        break;
    }
    return r;
}

// 4504B0 AI_Dragon::UpdatesWhenDead: Returns 0: a dead dragon does not think.
char Dragon_4501E0::UpdatesWhenDead() { return 0; }
