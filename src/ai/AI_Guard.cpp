#include "ai/AI_Guard_4AD860.h"
#include "ai/AI_Guard_747C50.h"

// 4AE7A0 MarkerPolygon::Clear: Sets the reference to none and returns it.
Init4_4AE7A0 *Init4_4AE7A0::Clear() { a = -1; b = -1; c = 0; d = 0; return this; }
// 4AEF90 Crc32_BuildTable: Fills the table of 256 CRC values for a polynomial (high bit first).
void __fastcall Crc32_BuildTable(unsigned int *t, unsigned int poly) {
    int i = 0;
    do {
        unsigned int c = i << 24;
        int j = 8;
        do {
            if (c & 0x80000000) c = (c + c) ^ poly; else c <<= 1;
        } while (--j);
        *t = c;
        i++;
        t++;
    } while (i < 256);
}
// 4AD940 Arrows_GetTypeCount: Returns the number of arrows that an arrow object type stands for, 0 for other types.
int __fastcall Arrows_GetTypeCount(short k) {
    int r = 0;
    for (int i = 0; i < 3; i++) {
        if (k == g_Tab_4AD940[i].key) { r = g_Tab_4AD940[i].v; break; }
    }
    return r;
}
// 4ADFF0 AI_Guard::ArmSelf: Equips a carried or new shield (types 0x2F0, 0x2F2) and a carried one-handed weapon or a new longsword (0x150C).
void Class_4ADFF0::arm() {
    Slot_4ADFF0 s0, s1, s2, s3, s4;
    s0.Release(s0.v); s0.v = 0;
    s1.Release(s1.v); s1.v = 0;
    s2.Release(s2.v); s2.v = 0;
    s3.Release(s3.v); s3.v = 0;
    s4.Release(s4.v); s4.v = 0;
    if (!vf188(5, &s1)) {
        if (h->kind == 0x23) { int e = h->FindOrCreateItemOfType(0x2f0); s1.Release(s1.v); s1.v = s1.acquire(e); }
        else { int e = h->FindOrCreateItemOfType(0x2f2); s1.Release(s1.v); s1.v = s1.acquire(e); }
    }
    int i = h->FindEquipSlot(s1);
    if (i == -1) vf170(&s1, &s2, &s3);
    else h->Equip(i, &s1, &s4);
    if (!vf188(1, &s0)) {
        int e = h->FindOrCreateItemOfType(0x150c);
        s0.Release(s0.v); s0.v = s0.acquire(e);
    }
    i = h->FindEquipSlot(s0);
    if (i == -1) vf170(&s0, &s2, &s3);
    else { h->Equip(i, &s0, &s4); vf18c(&s0); }
    m23c = 0; m220 = 0; m224 = 0;
}

/* AI_Guard: fun_004adc90, fun_004ade10, fun_004ade90, fun_004adec0, fun_004ae270 (Z03f_sonnet) */
// 4ADC90 AI_Guard::Init: Runs the base Init, arms the guard and clears the counter-attack flag.
void AI_Guard::Init_4ADC90() { Init_43CB00(); s184(); m_240 = 0; }
// 4ADEC0 AI_Guard::StartBlock: Sets a random block time (700 to 2000 ms) and starts the block.
void AI_Guard::StartBlock() { m_23c = Random_Range(m_250, m_254); AI_Humanoid::StartBlock_4B8AD0(); }
// 4ADE90 AI_Guard::StartAttack: Chooses the attack mode, starts the attack and sets the pause after it.
void AI_Guard::StartAttack() { ChooseAttackMode(1); AI_Humanoid::StartAttack_4B89D0(); m_228 = Random_Range(m_248, m_24c); }
// 4ADE10 AI_Guard::OnIncomingAttack: In combat: when idle attacks (30 percent) or blocks, while attacking breaks off to block in 70 percent of the cases.
void AI_Guard::OnIncomingAttack_4ADE10(int a) {
    OnIncomingAttack(a);
    if (m_40) {
        int r = Random_Range(0, 100);
        if (sa4()) {
            if (r <= 30) { m_224 = 3; return; }
            m_224 = 4; return;
        } else if (s94() && r <= 70) { m_220 = 0; m_224 = 4; return; }
    }
}
// 4AE270 AI_Guard::ChooseAttackMode: With argument 0 answers the target's action (mode 3 against an attack, 2 against a block), else picks one of the four modes at random.
void AI_Guard::ChooseAttackMode(char a) {
    if (!a) {
        Obj_00747C50 *o = g_98f324->a[m_104];
        if (o->s94()) { m_38 = 3; return; }
        if (o->s98()) { m_38 = 2; return; }
        if (m_240) {
            if (Random_Range(0, 1)) m_38 = 3; else m_38 = 0;
            return;
        }
        m_38 = Random_Range(0, 1);
    } else m_38 = Random_Range(0, 3);
}

// 4ADBA0 AI_Guard::~AI_Guard: Destructor, only the humanoid class.
AI_Guard::~AI_Guard() {}

// 4ADB30 AI_Guard::AI_Guard: Constructor: runs to targets farther than 500, blocks for 700 to 2000 ms, no pause between attacks.
AI_Guard::AI_Guard(int a) : AI_Humanoid(a)
{
    m_248 = 0;
    m_24c = 0;
    m_244 = 500.0f;
    m_250 = 700;
    m_254 = 2000;
}

// 4ADCB0 AI_Guard::Update: Brain of one frame: ends a block and counter-attacks, selects a target, sheathes the weapon without one, else runs the queued action or fights.
void AI_Guard::g84()
{
    if (!g71()) return;
    if (m_228 > 0) m_228 -= g_tick_00747C50;
    if (s98()) {
        m_23c -= g_tick_00747C50;
        if (m_23c <= 0) {
            g105();
            m_240 = 1;
            m_224 = 3;
        }
    }
    int cur = m_104;
    if (g74(1, 1) == 0) {
        if (m_220 != 7) {
            if (!s1b4()) {
                g77();
                g60();
                return;
            }
            if (sa4()) g104(1.0f);
        }
    } else {
        if (m_104 != cur) PlaySound_43FD30_2(6);
        if (sa4() && m_224 != 0) {
            switch (m_224) {
            case 10: g107(); return;
            case 4: StartBlock(); return;
            case 3: StartAttack(); return;
            }
        } else if (m_220 == 0) {
            if (sa4()) FightStep();
        }
    }
}

// 4AE310 AI_Guard::IsReadyToAttack: Returns true if the base test passes, the pause is over and the target is in weapon range.
char AI_Guard::s1b8()
{
    float f = s84(m_104, 1, 1);
    if (m_228 <= 0 && IsReadyToAttack_4BA740() && f <= m_22c)
        return 1;
    return 0;
}
