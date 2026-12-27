#include "ai/ver_ai.h"
#include "ai/AI_WingedGargoyle_7462B0.h"
#include "ai/AI_WingedGargoyle_4A3450.h"

void __fastcall FadeOutItem_Start(ElemSlot, short, int, int, int, int);
// 4A3340 AI_WingedGargoyle::OnDeath: Stops, plays the death animation for ground or air, fades the body and runs the base death.
void AI_WingedGargoyle::OnDeath() {
    int id = (m_238 != 1) ? 0x389 : 0x385;
    EvReq r;
    if (g_Recs[m_18.v].id) {
        m_18.touch();
        if ((g_Recs[m_18.v].id->f14 & 0x10) && m_10 && id != -1) {
            r.id = id;
            r.a4 = 0;
            r.f10 = 1.0f;
            r.info.flags = 3;
            r.a14 = 150; r.a18 = 150;
            r.info.m_18 = 15;
            r.info.m_c = 13;
            m_10->TransitionToAnimation(&r);
        }
    }
    PlaySound_43FD30_2(1);
    m_18.touch();
    ((Obj_C43 *)g_Recs[m_18.v].id)->MaskFlags(-3);
    FadeOutItem_Start(m_18, -1, 100, 5, 0x384, 200);
    OnDeath_43F0F0();
    m_21c = 5;
}

// 4A3450 AI_WingedGargoyle::OnHit: Base reaction, then sometimes a flinch animation for ground or air.
void AI_WingedGargoyle_4A3450::OnHit(int p1, int p2, int p3, int p4, int p5 HIT6(int p6))
{
    OnHit_43F410(p1, p2, p3, p4, SIXTH(p5), SIXTH(p6));
    int e;
    if (m_238 == 1) e = 0x388;
    else if ((char)p4 || Random_Range_4A3450(0, 1) || m_138 == 0) {
        switch (p2) {
        case 0: e = 0x290; break;
        case 1: e = 0x27e; break;
        case 2: e = 0x2a3; break;
        case 3: e = 0x2b6; break;
        }
    }
    PlaySound_43FD30_2(3);
    EvReq_4A3450 r;
    if (m_18.live()) {
        if ((m_18.obj()->f14 & 0x10) && m_10 && e != -1) {
            r.id = e; r.a4 = 0; r.f10 = 1.0f; r.info.flags = 3;
            r.a14 = 150; r.a18 = 150; r.info.m_18 = 15; r.info.m_c = 13;
            m_10->TransitionToAnimation(&r);
        }
    }
    v24(p1);
}

// 4A35A0 AI_WingedGargoyle::Save: Writes the base data, state and mode.
int AI_WingedGargoyle::Save_4A35A0(int s) {
    m_0c->Find();
    Save_43C440(s);
    int id;
    if (m_23c)
        id = GetId((int)m_23c);
    else
        id = -1;
    g_saver->Write(&id, 4, 1, s);
    g_saver->Write(&m_21c, 4, 1, s);
    g_saver->Write(&m_220, 4, 1, s);
    g_saver->Write(&m_218, 4, 1, s);
    g_saver->Write(&m_228, 4, 1, s);
    g_saver->Write(&m_224, 4, 1, s);
    g_saver->Write(&m_234, 4, 1, s);
    return 1;
}

char g_str787a24[] = "Save game is invalid: Contains bad Gargoyle Data!";
// 4A3680 AI_WingedGargoyle::Load: Reads the base data, state and mode.
int AI_WingedGargoyle::Load_4A3680(int a) {
    int s = a;
    int v = Load_43C760(s);
    if (v >= 2) {
        g_saver->Read(&a, 4, 1, s);
        g_saver->Read(&m_21c, 4, 1, s);
        g_saver->Read(&m_220, 4, 1, s);
        g_saver->Read(&m_218, 4, 1, s);
        g_saver->Read(&m_228, 4, 1, s);
        g_saver->Read(&m_224, 4, 1, s);
        g_saver->Read(&m_234, 4, 1, s);
        if (m_23c) {
            m_23c->RemoveFromChain();
            m_23c->s5();
            m_23c = 0;
        }
        if (a != -1) {
            m_238 = 0;
            m_23c = (Proc *)ProcessTable_Get(a);
        } else {
            m_238 = 1;
        }
        return v;
    }
    Debug_Print(g_str787a24);
    return 0;
}

// 4A37B0 AI_WingedGargoyle::ChooseState: Returns wander, forward, approach, attack or back off from the distance to the target.
int AI_WingedGargoyle_4A3450::ChooseState()
{
    char d = 1;
    float f = v84(m_104, 1, 1);
    char a = (f < (float)m_234) ? 1 : 0;
    if (a) d = v88(m_104);
    char b = (f < (float)m_230) ? 1 : 0;
    char c = (f < (float)m_22c) ? 1 : 0;
    switch (m_21c) {
    case 0:
    case 2:
        if (a && d) m_220 = 3;
        else if (b) m_220 = 2;
        else if (c) m_220 = 1;
        else m_220 = 0;
        break;
    case 1:
        if (a && d) m_220 = 3;
        else if (b) m_220 = 2;
        else if (c) {
            if (Random_Range_4A3450(0, 1)) m_220 = 1;
            else m_220 = 4;
        }
        break;
    case 3:
        if (a) {
            if (Random_Range_4A3450(0, 3) && d) m_220 = 3;
            else if (m_238 == 1) m_220 = 4;
            else m_220 = 1;
        } else m_220 = 1;
        break;
    case 4:
        if (Random_Range_4A3450(0, 1)) m_220 = 4;
        else m_220 = 1;
        break;
    case 5:
        m_220 = 5;
        break;
    default:
        Debug_Print_556480_4(g_strState_4A3450);
    }
    return m_220;
}

// 4A3CE0 not named: Empty virtual function.
void f4a3ce0() {}

// 4A3E30 AI_WingedGargoyle::SwitchMode: Changes between ground (0) and flight (1) with wings, movement and animations.
void AI_WingedGargoyle_4A3450::SwitchMode(int mode)
{
    if (mode == m_238) return;
    if (mode == 0) {
        m_23c = new Sub_4A3450;
        if (m_23c) {
            m_23c->Attach(m_1c, 0, 0, 0);
            m_23c->SetIncludedBones(m_240, 14);
            m_23c->SetIdleAnimation(0x43b);
            m_10->SetExcludedBones(m_240, 14);
            m_10->InsertInChain(m_23c);
        }
        m_14->s61(0, 0);
        m_238 = 0;
    } else if (mode == 1) {
        if (m_23c) {
            m_23c->RemoveFromChain();
            m_23c->s5();
            m_23c = 0;
        }
        m_10->SetExcludedBones(0, 0);
        m_14->s61(4, 0);
        m_238 = 1;
    } else {
        Debug_Print_556480_4(g_strMode_4A3450);
    }
}

// 4A4050 AI_WingedGargoyle::OnAnimEvent: Attack 0x384: shoots a fire ball (effect 11) at the target.
void AI_WingedGargoyle_4A3450::OnAnimEvent(int a1, int a2)
{
    if (a1 == 0x384) {
        int out;
        if (g_Npc_4A3450->GetEnemyObjects(m_20, &out, 1)) {
            ElemSlot_4A3450 s;
            s.set(out);
            m_278 = Effect_SpawnObjectToObject(11, 3, m_18, s, 4.0f, 0, 0, 0, 24.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
            m_278->SetEndCallback(30, m_18, 11, 2);
            PlaySound_43FD30_2(7);
        }
    }
}

// 4A4190 AI_WingedGargoyle::OnAnimEnd: Notes that the animation is done.
void AI_WingedGargoyle_4A3450::OnAnimEnd(int) { m_214 = 1; }

// 4A41A0 AI_WingedGargoyle::OnMoveEnded: Notes that the movement is done.
void AI_WingedGargoyle_4A3450::OnMoveEnded(int, int, int) { m_215 = 1; }

// 4A41D0 AI_WingedGargoyle::OnEffectEvent: When the fire ball bursts it does 10-20 damage within 50 units.
void AI_WingedGargoyle::OnEffectEvent(int a, int b) {
    if (a == 11 && m_278) {
        Damage_Area(0x32, m_278->pos, Random_Range(10, 20), 0x210, m_18, 3, 0);
        PlaySound_43FD30_2(8);
        m_278 = 0;
    }
}
