#include "ai/ver_ai.h"
#include "ai/AI_Gazer.h"
#include "ai/AI_WingedGargoyle_4A3450.h"

/* Pk_S11a: fun_004a47e0, fun_004a4880, fun_004a4a20, fun_004a4c10, fun_004a4d20, fun_004a4e40, fun_004a4fc0, fun_004a5160, fun_004a5490, fun_004a54d0, fun_004a55b0, fun_004a55d0, fun_004a5630, fun_004a56e0, fun_004a57d0, fun_004a58b0, fun_004a5b90, fun_004a5f50, fun_004a6250, fun_004a6270 (S11a_sonnet) */
/* AI_Gazer: 15 methods byte-matched by a class worker (E6_sonnet); model in include/cls/AI_Gazer.h */
/* ---- all ---- */
// 4A55B0 AI_Gazer::BackOff: Queues a move backward.
void AI_Gazer::BackOff() { m_14->s25(-1, 0); m_238 = 0; }

// 4A6250 AI_Gazer::OnPathFinished: Base class, then sets the flag "movement finished".
void AI_Gazer::OnPathFinished_4A6250(int a) { OnPathFinished(a); m_238 = 1; }

// 4A5490 AI_Gazer::StartChargeEye: Turns to the target and picks one of the five eyes at random as the next to fire.
void AI_Gazer::StartChargeEye()
{
    v70(m_104);
    if (!m_27c) {
        m_27c = 1;
        m_280 = Random_Range(1, 5);
        m_23c = 0;
    }
}

extern "C" unsigned long (__stdcall *g_GetTickCount)(void);
// 4A5F50 AI_Gazer::UpdateIdleAction: Idle step called by the creature-idle activity: does the idle action when nothing runs, else counts the wait time down.
void AI_Gazer::UpdateIdleAction()
{
    if (m_239 && m_238 && m_23a) {
        v170();
        return;
    }
    if (g_GetTickCount() - m_240 > m_244) {
        m_23a = 1;
        m_244 = 0;
    }
}

// 4A55D0 AI_Gazer::Approach: If not turning, faces the target and queues a move forward with one of two animations.
void AI_Gazer::Approach()
{
    if (!((char)(m_14->m_dc >> 1) & 1)) {
        v70(m_104);
        if (Random_Range(0, 1))
            m_14->s24(0x3ff, 0);
        else
            m_14->s24(-1, 0);
        m_238 = 0;
    }
}

// 4A5630 AI_Gazer::WatchTarget: Faces the target and plays the hover animation 0x3FF in place.
void AI_Gazer::WatchTarget()
{
    v70(m_104);
    Ev10 *p = m_10;
    EvReq r;
    if (g_Recs[m_18.v].id) {
        m_18.touch();
        if ((g_Recs[m_18.v].id->f14 & 0x10) && p) {
            r.id = 0x3ff;
            r.a4 = 0;
            r.f10 = 1.0f;
            r.info.flags = 3;
            r.a14 = 150; r.a18 = 150;
            r.info.m_18 = 15;
            r.info.m_c = 13;
            p->TransitionToAnimation(&r);
        }
    }
    m_239 = 0;
}

// 4A54D0 AI_Gazer::StartAttack: Starts one of the two bite animations 0x3F2 or 0x3F3.
void AI_Gazer::StartAttack()
{
    StartAttack_43DC80();
    v70(m_104);
    int id = Random_Range(0, 1) ? 0x3f2 : 0x3f3;
    Ev10 *p = m_10;
    EvReq r;
    if (g_Recs[m_18.v].id) {
        m_18.touch();
        if ((g_Recs[m_18.v].id->f14 & 0x10) && p && id != -1) {
            r.id = id;
            r.a4 = 0;
            r.f10 = 1.0f;
            r.info.flags = 3;
            r.a14 = 150; r.a18 = 150;
            r.info.m_18 = 15;
            r.info.m_c = 13;
            p->TransitionToAnimation(&r);
        }
    }
    m_239 = 0;
}

// 4A57D0 AI_Gazer::OnDeath: Starts one of three death animations with the death sound; the real death follows at the animation's event.
void AI_Gazer::OnDeath()
{
    int id = Random_Range(0, 2);
    switch (id) {
    case 0: id = 0x3f4; break;
    case 1: id = 0x3f5; break;
    case 2: id = 0x3f6; break;
    }
    Ev10 *p = m_10;
    EvReq r;
    if (g_Recs[m_18.v].id) {
        m_18.touch();
        if ((g_Recs[m_18.v].id->f14 & 0x10) && p && id != -1) {
            r.id = id;
            r.a4 = 0;
            r.f10 = 1.0f;
            r.info.flags = 3;
            r.a14 = 150; r.a18 = 150;
            r.info.m_18 = 15;
            r.info.m_c = 13;
            p->TransitionToAnimation(&r);
        }
    }
    PlaySound_43FD30_2(1);
    m_22c = 7;
}

extern "C" unsigned long (__stdcall *g_GetTickCount)(void);
// 4A56E0 AI_Gazer::IdleAction: Plays the idle animation 0x3FD (one in four) or waits 1 to 4 seconds.
void AI_Gazer::IdleAction()
{
    if (Random_Range(0, 3) == 0) {
        Ev10 *p = m_10;
        EvReq r;
        if (g_Recs[m_18.v].id) {
            m_18.touch();
            if ((g_Recs[m_18.v].id->f14 & 0x10) && p) {
                r.id = 0x3fd;
                r.a4 = 0;
                r.f10 = 1.0f;
                r.info.flags = 3;
                r.a14 = 150; r.a18 = 150;
                r.info.m_18 = 15;
                r.info.m_c = 13;
                p->TransitionToAnimation(&r);
            }
        }
        m_239 = 0;
    } else {
        m_240 = g_GetTickCount();
        m_244 = Random_Range(1000, 4000);
        m_23a = 0;
    }
}

// 4A6270 AI_Gazer::OnEffectEvent: The bolt has hit: deals 15-25 damage in radius 50 with the damage type of the eye and removes the glow.
void AI_Gazer::OnEffectEvent(volatile int a, int b)
{
    if (a == 0x3ec && m_294) {
        int off;
        switch (b) {
        case 1: off = 0x220; break;
        case 2: off = 0x210; break;
        case 4: off = 0x280; break;
        case 3: off = 0x240; break;
        default:
            Debug_Print(g_787c38);
            off = a;
            break;
        }
        Damage_Area(0x32, m_294->pos, Random_Range(15, 25), off, m_18, 3, 0);
        Effect_StopByKey(m_290, 0);
        m_290 = 0;
        m_28c = 0;
        m_294 = 0;
    }
}

// 4A4C10 AI_Gazer::Init: Sets the state fields, 1000 mana, and the four ranges from the notice range R (R, 0.7 R, 0.245 R and 64 for the bite).
void AI_Gazer::Init_4A4C10()
{
    Init_43CB00();
    m_228 = 5;
    m_238 = 1;
    m_239 = 1;
    m_23a = 1;
    m_23b = 1;
    m_27c = 0;
    m_280 = 0;
    m_23c = 0;
    S3s *q = &m_0c->s3a;
    q->c = 1000;
    q->b = 1000;
    m_234 = 0;
    m_230 = 0;
    m_22c = 0;
    m_214 = m_0c->w54;
    unsigned b = (int)(m_214 * 0.7f);
    m_218 = b;
    m_21c = 64;
    m_220 = b;
    m_224 = (int)(b * 0.35f);
    m_288 = 0;
    m_294 = 0;
    FindBones();
    StartEyeAnimations();
    m_1f0 = 2.0f;
    m_1f4 = 1;
    m_1fc = 3;
    m_200 = 1.0f;
    m_204 = 0;
}

// 4A58B0 AI_Gazer::OnHit: Base reaction, then the flinch animation of the hit side (half of the time) and the pain sound.
void AI_Gazer::OnHit(volatile int a, int b, int c, int d, int e HIT6(int f))
{
    OnHit_43F410(a, b, c, d, SIXTH(e), SIXTH(f));
    if ((char)d || Random_Range(0, 1) || !m_138) {
        int id;
        switch (b) {
        case 0: id = 0x3fa; break;
        case 1: id = 0x3f8; break;
        case 2: id = 0x3fb; break;
        case 3: id = 0x3fc; break;
        default: id = a; break;
        }
        PlaySound_43FD30_2(3);
        Ev10 *p = m_10;
        EvReq r;
        if (g_Recs[m_18.v].id) {
            m_18.touch();
            if ((g_Recs[m_18.v].id->f14 & 0x10) && p && id != -1) {
                r.id = id;
                r.a4 = 0;
                r.f10 = 1.0f;
                r.info.flags = 3;
                r.a14 = 150; r.a18 = 150;
                r.info.m_18 = 15;
                r.info.m_c = 13;
                p->TransitionToAnimation(&r);
            }
        }
    }
    v24(a);
}

extern "C" unsigned long (__stdcall *g_GetTickCount)(void);
// 4A4FC0 AI_Gazer::Update: Brain of one frame: selects a target, and when all four wait flags are free picks the next state and runs it.
void AI_Gazer::Update_4A4FC0()
{
    if (!v128(1, 1)) {
        m_22c = 0;
        v134();
        if (m_40)
            vf0();
        return;
    }
    if (v11c()) {
        if (m_22c == 6) {
            m_23b = 1;
            m_23c = 0;
            m_288 = 0;
            ((Ev10 *)m_248)->ChangeEventMask(0x3f7, 1, 0);
        }
        if (m_239 && m_238 && m_23a && m_23b) {
            int r = ChooseState();
            m_230 = r;
            m_234 = m_22c;
            m_22c = r;
            switch (r) {
            case 0: v170(); break;
            case 1: v174(); break;
            case 2: v4(); break;
            case 3: v178(); break;
            case 4: v17c(); break;
            case 5: v180(); break;
            case 6: FireEye(); break;
            case 7: m_239 = 0; break;
            default: Debug_Print(g_787bb8); break;
            }
        } else if (g_GetTickCount() - m_240 > m_244) {
            m_23a = 1;
            m_244 = 0;
        }
    }
}

// 4A4880 AI_Gazer::Save: Saves the base class, the process numbers of the two extra animation controllers and the gazer state.
int AI_Gazer::Save_4A4880(int s)
{
    Save_43C440(s);
    int a, b;
    if (m_24c)
        a = GetId((int)m_24c);
    else
        a = -1;
    if (m_248)
        b = GetId((int)m_248);
    else
        b = -1;
    g_saver->Write(&a, 4, 1, s);
    g_saver->Write(&b, 4, 1, s);
    g_saver->Write(&m_22c, 4, 1, s);
    g_saver->Write(&m_230, 4, 1, s);
    g_saver->Write(&m_234, 4, 1, s);
    g_saver->Write(&m_238, 1, 1, s);
    g_saver->Write(&m_239, 1, 1, s);
    g_saver->Write(&m_23a, 1, 1, s);
    g_saver->Write(&m_23b, 1, 1, s);
    g_saver->Write(&m_23c, 1, 1, s);
    g_saver->Write(&m_240, 4, 1, s);
    g_saver->Write(&m_244, 4, 1, s);
    g_saver->Write(&m_27c, 1, 1, s);
    g_saver->Write(&m_280, 4, 1, s);
    return 1;
}

// 4A4A20 AI_Gazer::Load: Loads the same fields and finds the two animation controllers again; error text on bad data.
int AI_Gazer::Load_4A4A20(int s)
{
    int v = Load_43C760(s);
    if (v >= 2) {
        int a, b;
        g_saver->Read(&a, 4, 1, s);
        g_saver->Read(&b, 4, 1, s);
        g_saver->Read(&m_22c, 4, 1, s);
        g_saver->Read(&m_230, 4, 1, s);
        g_saver->Read(&m_234, 4, 1, s);
        g_saver->Read(&m_238, 1, 1, s);
        g_saver->Read(&m_239, 1, 1, s);
        g_saver->Read(&m_23a, 1, 1, s);
        g_saver->Read(&m_23b, 1, 1, s);
        g_saver->Read(&m_23c, 1, 1, s);
        g_saver->Read(&m_240, 4, 1, s);
        g_saver->Read(&m_244, 4, 1, s);
        g_saver->Read(&m_27c, 1, 1, s);
        g_saver->Read(&m_280, 4, 1, s);
        if (a != -1) {
            if (m_24c) {
                m_24c->RemoveFromChain();
                m_24c->s5();
                m_24c = 0;
            }
            m_24c = (Proc *)ProcessTable_Get(a);
        }
        if (b != -1) {
            if (m_248) {
                m_248->RemoveFromChain();
                m_248->s5();
                m_248 = 0;
            }
            m_248 = (Proc *)ProcessTable_Get(b);
        }
        return v;
    }
    Debug_Print(g_787b24);
    return 0;
}
// 4A47E0 AI_Gazer::~AI_Gazer: Stops and releases the two extra animation controllers (eye stalks and eyelid).
AI_Gazer::~AI_Gazer()
{
    if (m_248) {
        m_248->RemoveFromChain();
        m_248->s5();
        m_248 = 0;
    }
    if (m_24c) {
        m_24c->RemoveFromChain();
        m_24c->s5();
        m_24c = 0;
    }
}

extern char g_787b54[];
extern char g_787b5c[];
extern char g_787b64[];
extern char g_787b6c[];
extern char g_787b74[];
extern char g_787b7c[];
extern char g_787b84[];
extern char g_787b8c[];
extern char g_787b94[];
extern char g_787b9c[];
extern char g_787ba4[];
extern char g_787bac[];
// 4A4D20 AI_Gazer::FindBones: Looks up the bones of the eyes and body sections and the bone SPELL.
void AI_Gazer::FindBones_4A4D20()
{
    m_250[0] = g_ad0f5c->FindId(g_787b54);
    m_250[1] = g_ad0f5c->FindId(g_787b5c);
    m_250[2] = g_ad0f5c->FindId(g_787b64);
    m_250[3] = g_ad0f5c->FindId(g_787b6c);
    m_250[4] = g_ad0f5c->FindId(g_787b74);
    m_250[5] = g_ad0f5c->FindId(g_787b7c);
    m_250[6] = g_ad0f5c->FindId(g_787b84);
    m_250[7] = g_ad0f5c->FindId(g_787b8c);
    m_250[8] = g_ad0f5c->FindId(g_787b94);
    m_250[9] = g_ad0f5c->FindId(g_787b9c);
    int v = g_ad0f5c->FindId(g_787ba4);
    m_250[m_228 * 2] = v;
    m_284 = g_ad0f5c->FindId(g_787bac);
}

// 4A4E40 AI_Gazer::StartEyeAnimations: Creates two more animation controllers so that the eyes move apart from the body.
void AI_Gazer::StartEyeAnimations_4A4E40()
{
    m_10->SetExcludedBones(m_250, m_228 * 2 + 1);
    m_248 = (Proc *)new Anim557;
    if (m_248) {
        m_10->InsertInChain((Anim557 *)m_248);
        ((Anim557 *)m_248)->Attach(m_1c, 0, 0, 0);
        ((Anim557 *)m_248)->SetIncludedBones(m_250, m_228 * 2);
        EvReq r;
        r.id = 0x3f7;
        r.a4 = Random_Range(0, 1000);
        r.info._4[0] = 1;
        r.info.m_c = 13;
        ((Anim557 *)m_248)->PlayAnimation(&r);
        ((Anim557 *)m_248)->SetIdleAnimation(0x3f7);
    }
    m_24c = (Proc *)new Anim557;
    if (m_24c) {
        m_10->InsertInChain((Anim557 *)m_24c);
        ((Anim557 *)m_24c)->Attach(m_1c, 0, 0, 0);
        ((Anim557 *)m_24c)->SetIncludedBones(&m_250[m_228 * 2], 1);
    }
}

extern char g_787bcc[];
// 4A5160 AI_Gazer::ChooseState: Picks the next state (idle, look, bite, approach, back off, charge an eye, fire, dead) from the last one, distance, sight and chance; returns it.
int AI_Gazer::ChooseState_4A5160()
{
    char c = v88(m_104);
    float f = v84(m_104, 1, 1);
    char a = f < (float)(unsigned)m_21c ? 1 : 0;
    char b = 1;
    if (!(f < (float)m_218)) b = 0;
    char d = 1;
    if (!(f < (float)m_214)) d = 0;
    char e = f < (float)m_220 && f > (float)m_224 ? 1 : 0;
    switch (m_22c) {
    case 0:
    case 3:
        if (a && c) m_230 = 2;
        else if (b) m_230 = 3;
        else if (d) m_230 = 1;
        else m_230 = 0;
        break;
    case 1:
        if (a && c) m_230 = 2;
        else if (m_23c && c) m_230 = 6;
        else if (e && Random_Range(0, 1)) m_230 = 5;
        else if (b) m_230 = 3;
        else if (d) {
            if (Random_Range(0, 1)) m_230 = 1;
            else goto four;
        }
        break;
    case 2:
        if (m_23c) m_230 = 6;
        else if (a) {
            if (Random_Range(0, 3) && c) m_230 = 2;
            else goto four;
        } else m_230 = 1;
        break;
    case 4:
        if (Random_Range(0, 1)) {
four:
            m_230 = 4;
        } else m_230 = 1;
        break;
    case 5:
        if (m_23c && c) m_230 = 6;
        else m_230 = 5;
        break;
    case 6:
        m_230 = 1;
        break;
    case 7:
        m_230 = 7;
        break;
    default:
        Debug_Print(g_787bcc);
        break;
    }
    return m_230;
}

extern EvBase **g_Tab98f324;
extern char g_787be0[];
// 4A5B90 AI_Gazer::FireEye: Fires the charged eye: eye 1 casts a spell, the other four fire a colored bolt (effect 0x3EC) at the target, plus a glow at the eye.
void AI_Gazer::FireEye_4A5B90()
{
    unsigned anim = 0;
    char flag = 0;
    int type = 0;
    int id;
    v70(m_104);
    m_27c = 0;
    switch (m_280) {
    case 1:
        id = Random_Range(0, 0x31) ? 0xf : 0x1b;
        anim = m_250[3];
        flag = 1;
        break;
    case 2:
        anim = m_250[4];
        id = 0x3ec;
        type = 1;
        break;
    case 4:
        anim = m_250[1];
        id = 0x3ec;
        type = 2;
        break;
    case 3:
        anim = m_250[0];
        id = 0x3ec;
        type = 4;
        break;
    case 5:
        anim = m_250[2];
        id = 0x3ec;
        type = 3;
        break;
    default:
        Debug_Print(g_787be0);
        break;
    }
    ElemSlot s;
    s.set((int)g_Tab98f324[m_104]->m_0c->Find());
    if (flag) {
        m_0c->set3a(m_0c->s3a.b);
        m_288 = g_84f810->CastSpell(m_18, id, s, (m_284 << 16) | 4, 0x427, 0);
    } else {
        m_294 = (Tgt *)Effect_SpawnObjectToObject(0x3ec, 3, m_18, s, (float)type, 25.0f, (float)m_284, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
        ((Fx515 *)m_294)->SetEndCallback(0x1e, m_18, 0x3ec, type);
    }
    m_28c = Effect_SpawnOnObject_60C300(0x3ef, 0, m_18, (float)type, 1000.0f, (float)anim, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
    if (m_28c) m_290 = ((C_513FC0 *)m_28c)->chain();
    Proc *p = m_24c;
    EvReq r;
    if (g_Recs[m_18.v].id) {
        m_18.touch();
        if ((g_Recs[m_18.v].id->f14 & 0x10) && p) {
            r.id = 0x3fe;
            r.a4 = 0;
            r.f10 = 1.0f;
            r.info.flags = 3;
            r.a14 = 150; r.a18 = 150;
            r.info.m_18 = 15;
            r.info.m_c = 13;
            ((Ev10 *)p)->TransitionToAnimation(&r);
        }
    }
    m_23c = 0;
    m_240 = g_GetTickCount();
    m_244 = 1000;
    m_23a = 0;
}


// 4A5FD0 AI_Gazer::OnAnimEvent: Death animations: corpse fades and the inventory drops; eyelid animation 0x3F7: stops at the chosen eye; bite: natural attack 15.
void AI_Gazer::OnAnimEvent(int a, int b)
{
    if (a == 0x3f4 || a == 0x3f5 || a == 0x3f6) {
        m_18.touch();
        ((Obj_C43 *)g_Recs[m_18.v].id)->MaskFlags(-3);
        FadeOutItem_Start(m_18, -1, m_1e8, m_1ec, 0, 0);
        Vec3 v(*m_1c->GetPosition());
        v.z = m_14->s53()->z;
        v68(v);
        OnDeath_43F0F0();
    } else if (a == 0x3f7) {
        if (b <= m_228 && m_27c) {
            switch (b) {
            case 1:
                if (m_280 == 1) { ((Ev10 *)m_248)->ChangeEventMask(0x3f7, 0, 13); m_27c = 0; m_23c = 1; }
                break;
            case 2:
                if (m_280 == 2) { ((Ev10 *)m_248)->ChangeEventMask(0x3f7, 0, 13); m_27c = 0; m_23c = 1; }
                break;
            case 3:
                if (m_280 == 3) { ((Ev10 *)m_248)->ChangeEventMask(0x3f7, 0, 13); m_27c = 0; m_23c = 1; }
                break;
            case 4:
                if (m_280 == 4) { ((Ev10 *)m_248)->ChangeEventMask(0x3f7, 0, 13); m_27c = 0; m_23c = 1; }
                break;
            case 5:
                if (m_280 == 5) { ((Ev10 *)m_248)->ChangeEventMask(0x3f7, 0, 13); m_27c = 0; m_23c = 1; }
                break;
            default:
                Debug_Print(g_787bf0);
                break;
            }
        } else if (b > m_228) {
            switch (b) {
            case 0x309:
                ((Ev10 *)m_248)->ChangeEventMask(0x3f7, 0, 13);
                m_27c = 1;
                m_280 = Random_Range(1, 5);
                break;
            case 0x29a:
                ((Ev10 *)m_248)->ChangeEventMask(0x3f7, 1, 0);
                break;
            default:
                Debug_Print(g_787c14);
                break;
            }
        }
    } else if (a == 0x3f2 || a == 0x3f3) {
        PlaySound_43FD30_2(0);
        g_Npc->NaturalAttackHit(this, 15);
    }
}

// 4A5FB0 AI_Gazer::IsIdleActionDone: Always returns 0: the idle activity goes on forever.
int IsIdleActionDone() { return 0; }

// 4A5FC0 AI_Gazer::OnAnimEnd: Sets the flag "animation finished".
void P_4A5FC0::OnAnimEnd(int) { b239 = 1; }

// 4A6240 AI_Gazer::OnMoveEnded: Sets the flag "movement finished".
void P_4A5FC0::OnMoveEnded(int, int, int) { b238 = 1; }
