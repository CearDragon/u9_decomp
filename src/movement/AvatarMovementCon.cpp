#include "movement/AvatarMovementCon_418770.h"
#include "movement/AvatarMovementCon_418B80.h"
#include "ui/Gump_4196B0.h"

/* AvatarMovementCon: 13 methods byte-matched by a class worker (F2_sonnet); model in include/cls/AvatarMovementCon.h */
/* ---- all ---- */
extern int g_7494d8;
/* 419400 */
// 419400 AvatarMovementCon::SetNeedsNoBreath: Turns breathing under water on or off and resets the breath timer.
void AvatarMovementCon::s7A(char a) { i680 = 0; b68d = a; }
/* 419380 */

// 419380 AvatarMovementCon::InitAnimSets: Loads the default animation tables and the Avatar's own table for flying.
void AvatarMovementCon::s3F() { UAMovementCon::s3F(); s3E(&g_781538, 4); }
/* 419B10 */
// 419B10 AvatarMovementCon::SetWeaponStance: Uses the animations of a weapon class, -1 for none, and notes whether a stance is on (no idle gestures then).
void AvatarMovementCon::s76(int a) {
    if (a == -1) { i6a8 = 0; HumanoidMoveCon::s76(-1); }
    else { i6a8 = 1; HumanoidMoveCon::s76(a); }
}
/* 419420 */
// 419420 AvatarMovementCon::SetFlyCheat: Turns the fly cheat on or off; turning it off ends the flight.
void AvatarMovementCon::s7B(char a) {
    if (!a && b68f) { SetTravelType(0, 0); b68f = 0; }
    b68e = a;
}
/* 4193A0_2 */
// 4193A0 AvatarMovementCon::ExecuteJump: Jumps like the base; with the fly cheat on, the jump key switches between flying and walking instead.
void AvatarMovementCon::ExecuteJump(int a) {
    if (b68e) {
        if (!b68f) SetTravelType(4, 0);
        else SetTravelType(0, 0);
        b68f = !b68f;
    } else UAMovementCon::ExecuteJump(a);
}
/* 419310_2 */
// 419310 AvatarMovementCon::BeginMove: Begins a step like the base; shows the air meter when the step enters too deep water on map 9.
void AvatarMovementCon::BeginMove(int a, int b) {
    int f = (fl_dc >> 15) & 1;
    UAMovementCon::BeginMove(a, b);
    if ((fl_dc & 0x8000) && !f && g_Ev850228 && g_Ev850228->p_cc->v20 == 9) {
        Rr *r = g_ObjMgr->GetRoot();
        Q5 *q = r->q;
        q->ShowElement(2, 1);
    }
}
/* 419BA0_4 */
// 419BA0 AvatarMovementCon::ClearMoveQueue: Reports failure to the finished callback if commands were waiting, then empties the queue.
void AvatarMovementCon::ClearMoveQueue(int a) {
    if (w5e8 > 0 && fn628) fn628(m_fc, w144, w148, 1, i630, i634);
    m138(a);
}
/* 419200_2 */
// 419200 AvatarMovementCon::SetTravelType: Changes the travel type; going under water shows the air meter and starts the breath timer at 300 ms, coming up sets it to 20 ms.
void AvatarMovementCon::SetTravelType(int a, int b) {
    int old = w144;
    HumanoidMoveCon::SetTravelType(a, b);
    if (old != 3 && w144 == 3 && !(fl_dc & 0x10000)) {
        if (g_Ev850228->p_cc->v20 != g_7494d8) {
            Rr *r = g_ObjMgr->GetRoot();
            Q5 *q = r->q;
            q->ShowElement(2, 1);
            i680 = 300;
        }
    } else if (old == 3 && w144 != 3) {
        if (g_Ev850228->p_cc->v20 != g_7494d8) i680 = 20;
    }
    if (w144 == 2) i4a4 = 0;
    else i4a4 = 500;
}
/* 4188E0_2 */
// 4188E0 AvatarMovementCon::Save: Writes version 3, the breath, drowning and poison timers, cheat and boots flags and idle state, then the base class; returns 3.
int AvatarMovementCon::s02(int s) {
    int v = 3;
    g_saver->Write(&v, 4, 1, s);
    g_saver->Write(&i680, 4, 1, s);
    g_saver->Write(&i684, 4, 1, s);
    g_saver->Write(&i688, 4, 1, s);
    g_saver->Write(&b68d, 1, 1, s);
    g_saver->Write(&b68e, 1, 1, s);
    g_saver->Write(&b68f, 1, 1, s);
    g_saver->Write(&i690, 4, 1, s);
    g_saver->Write(&i69c, 4, 1, s);
    g_saver->Write(&i6a4, 4, 1, s);
    g_saver->Write(&i6a8, 4, 1, s);
    HumanoidMoveCon::s02(s);
    g_saver->Write(&b68c, 1, 1, s);
    return v;
}
/* 418A20 */
// 418A20 AvatarMovementCon::Load: Reads the same fields (versions up to 3), then the base class; returns 0 on a newer version, else the version.
int AvatarMovementCon::Load(int s) {
    int st = s;
    g_saver->Read(&s, 4, 1, st);
    if (s > 3) return 0;
    g_saver->Read(&i680, 4, 1, st);
    g_saver->Read(&i684, 4, 1, st);
    g_saver->Read(&i688, 4, 1, st);
    g_saver->Read(&b68d, 1, 1, st);
    g_saver->Read(&b68e, 1, 1, st);
    g_saver->Read(&b68f, 1, 1, st);
    g_saver->Read(&i690, 4, 1, st);
    g_saver->Read(&i69c, 4, 1, st);
    g_saver->Read(&i6a4, 4, 1, st);
    g_saver->Read(&i6a8, 4, 1, st);
    i694 = 0; i6a0 = 0; i698 = 0;
    HumanoidMoveCon::Load(st);
    if (s >= 3) g_saver->Read(&b68c, 1, 1, st);
    return s;
}
/* 4190A0_3 */
// 4190A0 AvatarMovementCon::AttachToObject: Takes control of the object: animation tables, its own animation controller, cylinder 20 x 128; returns 1 on success.
int AvatarMovementCon::AttachToObject(ElemSlot a) {
    if (UAMovementCon::AttachToObject(ElemSlot(a.v, (volatile int *)&a.v))) {
        s3F();
        a.touch();
        HObjA *o = (HObjA *)((HRec *)g_Recs[a.v].id)->GetAppearance();
        if (!o->anim) {
            UAAnim *p = new UAAnim;
            o->anim = p;
            p->Attach(o, 0, 0, 0);
        }
        SetRunMask(-1);
        o->anim->SetRunMask(-1);
        s2B(20.0f, 128.0f);
        f674 = f19c * 0.100000001f;
        return 1;
    }
    return 0;
}
/* 419460_4 */
// 419460 AvatarMovementCon::FinishMove: Ends a step: calls the finished callback, deals fall damage up to 30 by the landing speed, plays landing animation or splash.
void AvatarMovementCon::s62() {
    fl_dc &= 0xfffffffe;
    if (fn628) fn628(m_fc, w144, w148, 0, i630, i634);
    if (g_Ev850228->p_cc->v20 != g_7494d8) {
        if (w144 == 7) {
            if (w146 != 7 && !(fl_dc & 0x1000)) {
                float x = f150 * 0.015625f - f158 * g_78b220 * 0.015625f;
                if (x <= g_741f5c) {
                    if (x <= g_741f60) x = g_741f60;
                    float r = (x - g_741f5c) / (g_741f60 - g_741f5c);
                    if (w146 == 2 || w146 == 3) r = 0.0f;
                    m_fc.touch();
                    char buf[12];
                    ((HRec *)g_Recs[m_fc.v].id)->GetNpcRecord()->dmg((int)(r * 30.0f), buf, 0, 0x100, -1);
                }
            }
        }
    }
    if (w144 == 7) {
        if (!(fl_dc & 0x20) && (w146 == 0 || w146 == 1)) {
            if (!(fl_dc & 0x1000)) {
                if (s59()) { fl_dc |= 0x1001; return; }
            } else fl_dc &= 0xffffefff;
        } else if (w146 == 2) {
            fl_dc &= 0xffffefff;
            s5A();
        }
    }
    if (w148 == 0xb) s4B(o160, 1, 1);
    {
        *(Hv3 *)o10c = *(Hv3 *)o118;
        i124 = i134;
        *(Hv3 *)o128 = *(Hv3 *)o138;
    }
}
/* 418770_3 */
// 418770 AvatarMovementCon::AvatarMovementCon: Constructor: sets type 0xA6, the swim, drowning, idle and torch-independent defaults of the Avatar and looks up the sound category "Death - Drowned".
AvatarMovementCon::AvatarMovementCon() {
    SetName(g_str78156c);
    i18 = 0xa6;
    fl_d8w = (fl_d8w & 0xffffff7f) | 0x4100;
    f20c = 800.0f;
    b68d = 0; b68e = 0; b68f = 0; b68c = 0;
    f1f0 = 0.349065870f;
    f1cc = 0.785398185f;
    f1ec = 0.785398185f;
    i210 = g_741f54;
    i214 = g_741f58;
    i690 = -1;
    i6a4 = -1;
    f644 = 30.0f;
    b668 = 1;
    i694 = 0; i69c = 0; i6a0 = 0; i698 = 0; i6a8 = 0;
    b6ac = 0xff;
    unsigned char tmp[40];
    if (!g_ad1310->FindByName(g_str781580, tmp)) b6ac = tmp[0];
    i6b0 = 0; i6b4 = 0;
    g_838f1c = Armor_GetMaxDefense_413D70() + 10;
}
/* variant */
void AvatarMovementCon::w1() {
    char t = (fl_dc >> 14) & 1;
    char u = t & 1;
    fl_dc = u << 14;
    if (w144 == 5) {
        w144 = 0; w146 = 0; w148 = 0;
        SetStrideForAnimation(-1);
        s6B(1);
    }
}

// 418B80 AvatarMovementCon::Run: One frame of the Avatar: breath and drowning, air meter, poisonous liquid, sinking speed by armor weight, then the humanoid base.
void AvatarMovementCon_418B80::Run()
{
    int bit = (fdc >> 15) & 1;
    int st = 0;
    if (g_Mgr_418B80)
        st = g_Mgr_418B80->fcc->f20;
    if (st != 9)
        bit = 0;
    if (f144 == 4) {
        if (ff4 - f168 > f19c) {
            if (!f6b4)
                { Rr_418B80 *r = g_ObjMgr_418B80->GetRoot(); r->fd8->ShowElement(2, 1); }
            f6b4 = 1;
        } else {
            if (f6b4)
                { Rr_418B80 *r = g_ObjMgr_418B80->GetRoot(); r->fd8->ShowElement(2, 0); }
            f6b4 = 0;
        }
    }
    float sc = 1.0f;
    Vec3_418B80 dummy;
    int tot;
    if (bit && !f68d) {
        sc = (ff4 - fe0 - 1400.0f) * 0.01f;
        if (sc < 0.1f)
            sc = 0.1f;
        if (f6b0 == 0) {
            if (f6ac != -1) {
                g_Snd_418B80->PlayObjectSound(fc, f6ac, 1);
                f6b0 = 1;
            }
        }
    } else {
        if (f6b0 != 0) {
            if (f6ac != -1) {
                g_Snd_418B80->StopObjectSound(SlotV_418B80(fc, 0));
                f6b0 = 0;
            }
        }
    }
    if (g_Mgr_418B80->fcc->f20 != g_7494d8_418B80 && g_Mgr_418B80->fc0->f1c == 0) {
        fc.AssertValid();
        HNpc_418B80 *npc = g_Recs_418B80[fc.v].c->GetNpcRecord();
        if ((fdc & 0x20000) && g_Mgr_418B80->fcc->f20 != 0x16) {
            f688 -= g_dt_418B80;
            if (f688 <= 0) {
                if (!f68c) {
                    fc.AssertValid();
                    void *p = g_NpcT_418B80->GetAI(g_Recs_418B80[fc.v].c->fa);
                    if (p)
                        g_NpcT_418B80->ApplyPoison(p, 1);
                }
                f688 += 200;
            }
        } else
            f688 = 0;
        if (f144 != 3 && !bit && !f6b4) {
            if (npc->hp.cur != npc->hp.b8) {
                f680 -= g_dt_418B80;
                if (f680 <= 0) {
                    unsigned short n = npc->hp.cur + 1;
                    if (npc->hp.max < n)
                        n = npc->hp.max;
                    npc->hp.cur = n;
                    f680 += 0x14;
                }
            } else {
                { Rr_418B80 *r = g_ObjMgr_418B80->GetRoot(); r->fd8->ShowElement(2, 0); }
                f680 = 0;
                goto done;
            }
        } else if (f68d) {
            if (npc->hp.cur == npc->hp.b8)
                goto done;
            f680 -= g_dt_418B80;
            if (f680 <= 0) {
                unsigned short n = npc->hp.cur + 1;
                if (npc->hp.max < n)
                    n = npc->hp.max;
                npc->hp.cur = n;
                f680 += 0x14;
            }
        } else {
            void *r = g_Spells_418B80->FindSpellByCaster(0x1c, SlotV_418B80(fc, 0));
            if (r && !bit && !f6b4)
                goto done;
            HP_418B80 *p = &npc->hp;
            if (p->cur != 0) {
                int d;
                if (bit)
                    { d = (int)(g_dt_418B80 * sc); if (d < 1) d = 1; }
                else
                    { d = g_dt_418B80; if (d < 1) d = 1; }
                f680 -= d;
                if (f680 <= 0) {
                    if (bit) {
                        f680 = -f680;
                        p->SubtractHP(f680 / 300 + 1);
                        f680 = f680 % 300;
                    } else {
                        p->SubtractHP(1);
                        f680 += 300;
                    }
                }
                if (p->cur == 0)
                    f684 = 100;
            } else {
                if (bit)
                    f684 -= (int)(g_dt_418B80 * sc);
                else
                    f684 -= g_dt_418B80;
                if (f684 <= 0) {
                    if (bit)
                        npc->dmg(0x14, &dummy, 0, 0x100, -1);
                    else
                        npc->dmg(1, &dummy, 0, 0x100, -1);
#ifdef U9_MODERN
                    if (FIXED(FIX_DROWNING)) f684 += 100;   // the original sets the pause only once, when the breath ends
#endif
                }
            }
            goto done;
        }
    }
done:
    tot = Avatar_GetShieldDefense_5B6830(0);
    tot += Avatar_RollArmorDefense_413CA0(0);
    if (g_838f1c_418B80 > 0)
        f644 = 30.0f - (float)tot * 200.0f / (float)g_838f1c_418B80;
    base004();
}

// 4196B0 AvatarMovementCon::StopMoving: Goes to IDLE; switches to the ready-to-run stance with Shift or Caps Lock and plays random idle gestures every few seconds.
void Avt_4196B0::StopMoving(int param)
{
    EvReq_4196B0 req;
    unsigned now = GetTickCount();
    int local5c = 0;
    int b2 = 0;
    int b3 = 0;
    m_fc.AssertValid();
    int npcflag = g_Recs_4196B0[m_fc.v].id->GetNpcRecord()->get_bit28();
    unsigned sh = ((unsigned)GetKeyState(0x10) >> 15) & 1;
    unsigned caps = GetKeyState(0x14) & 1;
    unsigned st = caps ^ sh;
    if (st != (unsigned)i698 && i6a8 == 0 && npcflag == 0) {
        i698 = st;
        if (st != 0) {
            if (w144 == 0 || w144 == 1) local5c = 1;
        } else {
            i694 = now + 3000;
        }
    }
    Tgt_4196B0 *tgt;
    if (i698 == 0 && now > i694 && i69c != 0) b2 = 1;
    if (npcflag != 0 && i69c != 0) b2 = 1;
    if (!(fl_d8 & 0x4000)) {
        if (i69c == 0) goto L;
        b2 = 1;
    }
    if (i69c != 0 && i6a8 != 0) i69c = 0;
L:
    if (m_fc.live()) {
        m_fc.AssertValid();
        if (g_Recs_4196B0[m_fc.v].id->f14 & 0x10) {
            m_fc.AssertValid();
            tgt = g_Recs_4196B0[m_fc.v].id->GetAppearance()->f28;
        }
    }
    if (local5c) { int *p = &i274; if (p && (fl_d8 & 0x4000)) {
        if (*p != 0x455) { i690 = *p; *p = 0x455; }
        w144 = 1; i14c = 1; i69c = 1;
        b3 = 1;
        i6a0 = Random_Range(3000, 10000) + now;
    } }
    if (b2) {
        b3 = 1;
        i274 = i690;
        i69c = 0;
        i6a0 = Random_Range(3000, 10000) + now;
    }
    if (w148 != 0 || param != 0 || b3 != 0) {
        w148 = 0;
        vf1A4_4196B0(-1);
        if (b3 && (fl_d8 & 0x4000) && !(fl_d8 & 0x400) && !(fl_dc & 0x4000) && i444 >= 0) {
            req.id = i444;
            req.a14 = 300;
            tgt->Do(&req);
            i440 = i444;
        }
        i6a0 = Random_Range(6000, 10000) + now;
        if (w144 != 1) i69c = 0;
    }
    vf130_4196B0(o160);
    if (param != 0 || b3 != 0) vf0F4_4196B0(w144, 1);
    if (now > i6a0 && tgt != 0 && i6a8 == 0 && npcflag == 0 && (fl_d8 & 0x4000) && !(fl_d8 & 0x400) && !(fl_dc & 0x4000) && (w144 == 0 || w144 == 1)) {
        if (i69c != 0) {
            i6a0 = Random_Range(3000, 5000) + now;
            req.id = 0x456;
            req.a14 = 400;
            tgt->Do(&req);
        } else {
            int v = g_Tbl781590_4196B0[Random_Range(0, 3)];
            if (v == i6a4) {
                v = -1;
            } else {
                i6a0 = Random_Range(8000, 12000) + now;
                i6a4 = req.id;
            }
            if (v != -1) {
                req.id = v;
                req.a14 = 400;
                tgt->Do(&req);
                int w = g_Tbl7815A0_4196B0[Random_Range(0, 2)]; tgt->SetIdleAnimation(w);
            }
        }
        i440 = -1;
        i444 = -1;
    }
}

struct DcF_O10k { unsigned lo : 14, b14 : 1, hi : 17; };
// 419B40 AvatarMovementCon::ResetState: Clears all state bits except the shared-group bit 0x4000 and, during a jump, returns to walking and idle. 1.07 also clears bit 0x4000.
void AvatarMovementCon::s7D()
{
#if U9_VER >= 118    // 1.07 clears bit 0x4000 too
    unsigned f = ((DcF_O10k *)&fl_dc)->b14;
#endif
    fl_dc = 0;
#if U9_VER >= 118
    ((DcF_O10k *)&fl_dc)->b14 = f;
#endif
    if ((short)w144 == 5) {
        w144 = 0; w146 = 0; w148 = 0;
        SetStrideForAnimation(-1);
        s6B(1);
    }
}
