#include "activity/ActivityBase_401230.h"
#include "activity/ActivityBase_4020C0.h"

struct V3_4B4BA0 { float x, y, z; V3_4B4BA0() {} V3_4B4BA0(const V3_4B4BA0 &); V3_4B4BA0(int, int, int); };
void * __fastcall Pathfinder_Create(int a, int b, V3_4B4BA0 pos, int k3, int k4, int k5, int k6, int k7, int k8, int k9, int k10, int k11, int k12, int k13);
// 401230 ActivityBase::WalkTo: Orders the NPC to walk to a point with a given tolerance and remembers that a walk is pending.
void ActivityBase::WalkTo(int x, int y, float f, int fl) {
    me0 = 1;
    me4 = x;
    me8 = y;
    mec = f;
    Pathfinder_Create(md8, 0, V3_4B4BA0(x, y, 0), (int)&mf8->mf8, (int)&mf8->mf4, 0, fl | 1, *(int *)&f, -1, 0, 0, 0, mf0, mf4);
}

/* ActivityBase: fun_004016d0, fun_00401a20, fun_00401da0, fun_00401e00, fun_00402180, fun_004021e0, fun_004021f0, fun_004025f0 (H01a_sonnet) */
extern "C" double atan2(double, double);
#pragma intrinsic(atan2)
// ---- S3b additions
// 4012C0 ActivityBase::ActivityBase: Constructor used when a saved process is read back; sets the process name and the type number 0xF.
// 4014D0 ActivityBase::ActivityBase: Constructor for an NPC; starts the process with type number 0xF.
ActivityBase::ActivityBase() {
    SetName(g_strActivityBase_AB);
    SetRunMask(0x3f);
    m18 = 0xf;
}

ActivityBase::ActivityBase(int a) {
    SetName(g_strActivityBase2_AB);
    m18 = 0xf;
    SetRunMask(0x3f);
    me0 = 0;
    md8 = a;
    m104[0] = 0;
    m104[1] = 0;
    m104[2] = 0;
    m104[3] = 0x4e20;
    Slot_ActivityBase *sp = &mfc_slot;
    int id = g_ents_AB[a + 1];
    sp->Release(sp->v);
    sp->v = sp->acquire(id);
    mf8 = &g_NpcTable[md8];
    mfc_slot.AssertValid();
    m100 = g_Recs[mfc_slot.v].id->GetActorControl();
    mdc = mf8->w4c;
    SetCurrentMap();
    AddObject(g_Recs[mfc_slot.v].id);
    m23c = -1;
    m238 = -1;
    m240 = 1.0f;
    m250 = 0;
    float t = m100->me8->m1f8;
    m254 = t;
    m100->me8->m1f8 = 15.0f;
    m100->me8->m_d8 &= ~0x4000;
    mf8->m48 |= 0x40000000;
    mf0 = 1;
    mf4 = 30;
    m24c = 0;
    m248 = 0;
    mfc_slot.AssertValid();
    Fin_ActivityBase *f = g_Recs[mfc_slot.v].id->GetAnimCon();
    if (f == 0)
        m244 = -1;
    else
        m244 = f->GetIdleAnimation();
}

// 401E30 ActivityBase::Terminate: Ends the activity: restores idle animation and movement values, clears the held objects if asked and ends the process.
void ActivityBase::Terminate() {
    if (HasValidNpc()) {
        mf8->mf8 = 0;
        mf8->m48 &= ~0x40000000;
        if (m23c != -1) {
            if (mfc_slot.v != 0 && g_Recs[mfc_slot.v].id != 0) {
                mfc_slot.AssertValid();
                if (g_Recs[mfc_slot.v].id->b14 & 0x10) {
                    if (mf8->m58 == g_Av->mcc->m20) {
                        mfc_slot.AssertValid();
                        Fin_ActivityBase *fn = g_Recs[mfc_slot.v].id->GetAnimCon();
                        fn->RemoveCallbacks(m23c, 0x14, 0x15, 0, 0);
                    }
                }
            }
        }
        if (m250) {
            mf8->UnequipSlot(0);
            mf8->UnequipSlot(1);
        }
        if (mfc_slot.v != 0 && g_Recs[mfc_slot.v].id != 0) {
            mfc_slot.AssertValid();
            if (g_Recs[mfc_slot.v].id->b14 & 0x10) {
                if (mf8->m58 == g_Av->mcc->m20) {
                    if (m100 && m100->me8) {
                        if (m100->me8->d144())
                            m100->me8->d140();
                        float t = m254;
                        m100->me8->m1f8 = t;
                        m100->me8->m_d8 |= 0x4000;
                    }
                    if (m248) {
                        m248 = 0;
                        mfc_slot.AssertValid();
                        Fin_ActivityBase *f = g_Recs[mfc_slot.v].id->GetAnimCon();
                        if (f && m244 >= 0)
                            f->SetIdleAnimation(m244);
                    }
                }
            }
        }
    }
    g_gm_AB->Remove_4E6530((unsigned short)mf8->query(), -1);
    ProcBase_AB::Terminate();
}

// 4013E0 ActivityBase::PlayAnimation: Plays an animation on the NPC with callbacks 0x14/0x15 that find this process again; can also set a new idle animation; returns 1 if it started.
int ActivityBase::PlayAnimation(int a, int b, int c, int d) {
    mfc_slot.AssertValid();
    Fin_ActivityBase *fin = g_Recs[mfc_slot.v].id->GetAnimCon();
    int w = GetId();
    ReqAB L;
    L.k14 = b;
    L.k18 = b;
    L.id = a;
    L.f10 = m240;
    L.k28 = 0x14;
    L.k2c = w;
    L.k34 = 0x15;
    L.k38 = w;
    L.b0c = 1;
    if (fin->TransitionToAnimation(&L)) {
        m23c = a;
        if (d != -1) {
            fin->SetIdleAnimation(d);
            return 1;
        }
        m248 = 1;
        fin->SetIdleAnimation(a);
        return 1;
    }
    m23c = -1;
    return 0;
}

extern "C" double atan2(double, double);
#pragma intrinsic(atan2)
// 401DA0 ActivityBase::WindDown: Called every frame after the time is up, until the activity has ended cleanly; the base ends at once.
void ActivityBase::WindDown() { vf02C(); }
// 4021E0 ActivityBase::RequestStop: Sets the flag that asks the activity to end at its next update.
void ActivityBase::RequestStop() { m24c = 1; }
// 401E00 ActivityBase::PostLoad: Fetches the pointers of the NPC again after a saved game was loaded.
void ActivityBase::PostLoad() {
    mfc_slot.AssertValid();
    m100 = g_Recs[mfc_slot.v].id->GetActorControl();
}
// 402180 ActivityBase::HasValidNpc: Returns 1 when the handle of the NPC still points to a live object.
int ActivityBase::HasValidNpc() {
    if (!mfc_slot.live())
        return 0;
    mfc_slot.AssertValid();
    short s = g_Recs[mfc_slot.v].id->w0a;
    return mf8->query() == s;
}
// 4025F0 ActivityBase::TurnToFacePoint: Turns the NPC towards a point plus an angle offset; returns 1 when it already faces it within the tolerance.
void ActivityBase::TurnToFacePoint(Vec3_ActivityBase a, float a4, float a5) {
    Vec3_ActivityBase v(a);
    Vec3_ActivityBase w;
    m100->me0->GetShortestVector(&w, &v, m100->me8->dD4());
    a4 = Angle_Normalize_4B3AC0(atan2(-w.x, w.y) + a4);
    float t = m100->me8->dD0() - a4;
    float r = Angle_Normalize_4B3AC0(t);
    if (r > a5 || r < -a5)
        TurnToAngle_Start(md8, 0, a4, 0, 0);
}
// 4016D0 ActivityBase::Save: Writes the activity to the save game as a block with version number 4.
int ActivityBase::Save(void *stream) {
    int s = (int)stream;
    proc008(s);
    int t = 4;
    g_saver->Write(&t, 4, 1, s);
    g_saver->Write(&md8, 4, 1, s);
    g_saver->Write(&mdc, 4, 1, s);
    g_saver->Write(&me0, 4, 1, s);
    g_saver->Write(&me4, 4, 1, s);
    g_saver->Write(&me8, 4, 1, s);
    g_saver->Write(&mec, 4, 1, s);
    mfc_slot.Save(s);
    g_saver->Write(&m104[0], 4, 1, s);
    g_saver->Write(&m104[1], 4, 1, s);
    g_saver->Write(&m104[2], 4, 1, s);
    g_saver->Write(&m104[3], 4, 1, s);
    g_saver->Write(&m104[4], 4, 1, s);
    g_saver->Write(&m104[5], 4, 1, s);
    g_saver->Write(&m104[6], 4, 1, s);
    g_saver->Write(&m104[7], 4, 1, s);
    g_saver->Write(&m104[8], 4, 1, s);
    g_saver->Write(&m104[9], 4, 1, s);
    g_saver->Write(&m104[10], 4, 1, s);
    g_saver->Write(&m104[11], 4, 1, s);
    g_saver->Write(&m238, 4, 1, s);
    g_saver->Write(&m23c, 4, 1, s);
    g_saver->Write(&m240, 4, 1, s);
    g_saver->Write(&m250, 4, 1, s);
    g_saver->Write(m138, 0x100, 1, s);
    g_saver->Write(&m254, 4, 1, s);
    m134_slot.Save(s);
    g_saver->Write(&mf0, 4, 1, s);
    g_saver->Write(&mf4, 4, 1, s);
    g_saver->Write(&m244, 4, 1, s);
    g_saver->Write(&m248, 4, 1, s);
    g_saver->Write(&m24c, 4, 1, s);
    stream = 0;
    g_saver->Write(&stream, 4, 1, s);
    g_saver->Write(&stream, 4, 1, s);
    g_saver->Write(&stream, 4, 1, s);
    g_saver->Write(&stream, 4, 1, s);
    return 1;
}
// 401A20 ActivityBase::Load: Reads the activity from the save game; older versions have fewer fields.
int ActivityBase::Load(void *stream) {
    int s = (int)stream;
    proc00C(s);
    int t;
    g_saver->Read(&t, 4, 1, s);
    if (t != 4)
        return 0;
    g_saver->Read(&md8, 4, 1, s);
    mf8 = &g_NpcTable[md8];
    g_saver->Read(&mdc, 4, 1, s);
    g_saver->Read(&me0, 4, 1, s);
    g_saver->Read(&me4, 4, 1, s);
    g_saver->Read(&me8, 4, 1, s);
    g_saver->Read(&mec, 4, 1, s);
    mfc_slot.Load(s);
    g_saver->Read(&m104[0], 4, 1, s);
    g_saver->Read(&m104[1], 4, 1, s);
    g_saver->Read(&m104[2], 4, 1, s);
    g_saver->Read(&m104[3], 4, 1, s);
    g_saver->Read(&m104[4], 4, 1, s);
    g_saver->Read(&m104[5], 4, 1, s);
    g_saver->Read(&m104[6], 4, 1, s);
    g_saver->Read(&m104[7], 4, 1, s);
    g_saver->Read(&m104[8], 4, 1, s);
    g_saver->Read(&m104[9], 4, 1, s);
    g_saver->Read(&m104[10], 4, 1, s);
    g_saver->Read(&m104[11], 4, 1, s);
    g_saver->Read(&m238, 4, 1, s);
    g_saver->Read(&m23c, 4, 1, s);
    g_saver->Read(&m240, 4, 1, s);
    g_saver->Read(&m250, 4, 1, s);
    g_saver->Read(m138, 0x100, 1, s);
    g_saver->Read(&m254, 4, 1, s);
    m134_slot.Load(s);
    g_saver->Read(&mf0, 4, 1, s);
    g_saver->Read(&mf4, 4, 1, s);
    g_saver->Read(&m244, 4, 1, s);
    g_saver->Read(&m248, 4, 1, s);
    g_saver->Read(&m24c, 4, 1, s);
    g_saver->Read(&stream, 4, 1, s);
    g_saver->Read(&stream, 4, 1, s);
    g_saver->Read(&stream, 4, 1, s);
    g_saver->Read(&stream, 4, 1, s);
    return 1;
}
// 4021F0 ActivityBase::Run: Frame update: checks NPC and visibility, reports failed walks, then calls Perform or WindDown (limit 20 s).
void ActivityBase::Run() {
    if (!m24c && mfc_slot.live()) {
        mfc_slot.AssertValid();
        if ((g_Recs[mfc_slot.v].id->b14 & 0x10) && HasValidNpc() && mf8->m58 == g_Av->mcc->m20) {
            unsigned short w = mf8->w4c;
            if (w == 0 || w == 0xffff) {
                vf02C();
                return;
            }
            if (mf8->mf8 >= 0) {
                mf8->mf8 -= g_tick;
                if (mf8->mf8 <= 0) {
                    mf8->mf8 = 0;
                    m104[2] = 1;
                }
            }
            m104[2] = m104[2] ? 1 : (mf8->mf4 ? 1 : (mf8->mf8 == 0));
            mfc_slot.AssertValid();
            m100 = g_Recs[mfc_slot.v].id->GetActorControl();
            if (!g_Av->mc0->AvatarView_ScriptKeepsNpcsActive() && !m104[2]) {
                mfc_slot.AssertValid();
                if (!g_Recs[mfc_slot.v].id->IsOnScreen()) {
                    Vec3_ActivityBase v1(mf8->pos);
                    Vec3_ActivityBase v2(g_NpcTable->pos);
                    v1.Subtract(v2);
                    if (v1.x * v1.x + v1.y * v1.y < 250000.0f || v1.z > 500.0f || v1.z < -500.0f) {
                        if (m100->me8->d144())
                            return;
                        m100->me8->d13C();
                        return;
                    }
                }
            }
            if (m100->me8->d144())
                m100->me8->d140();
            if (!mf8->b53) {
                mfc_slot.AssertValid();
                if (g_Recs[mfc_slot.v].id->GetActorControl()->me8->d9C()) {
                    if (m238 != -1 && PlayAnimation(m238, 0x96, 0, -1))
                        m238 = -1;
                    if (me0) {
                        me0 = 0;
                        if (mf8->m48 & 0x2000000) {
                            float fx = (float)(me4 - mf8->pos.x);
                            float fy = (float)(me8 - mf8->pos.y);
                            float fz = mec;
                            if (fx * fx + fy * fy > fz * fz)
                                vf05C();
                        }
                    }
                    if (!m104[2]) {
                        vf054();
                        return;
                    }
                    unsigned t = m104[3];
                    if (t > g_tick) {
                        m104[3] = t - g_tick;
                        WindDown();
                        return;
                    }
                    vf02C();
                    return;
                }
            }
            if (m248) {
                m248 = 0;
                mfc_slot.AssertValid();
                Fin_ActivityBase *f = g_Recs[mfc_slot.v].id->GetAnimCon();
                if (f && m244 >= 0)
                    f->SetIdleAnimation(m244);
            }
            return;
        }
    }
    vf02C();
}

// 402060 ActivityBase::RestoreIdleAnimation: Gives the NPC its old idle animation back if the activity had changed it.
void __fastcall RestoreIdleAnimation(ActivityBase *p) {
    if (p->m248 != 0) {
        p->m248 = 0;
        p->mfc_slot.AssertValid();
        Fin_ActivityBase *f = g_Recs[p->mfc_slot.v].id->GetAnimCon();
        if (f != 0 && p->m244 >= 0) f->SetIdleAnimation(p->m244);
    }
}

// 4020C0 ActivityBase::IsNpcActive: Returns 1 when the object of the NPC exists on the loaded map.
int Act_4020C0::IsNpcActive() {
    if (mfc.live() && (mfc.obj()->b14 & 0x10) && vf06C() && mf8->m58 == g_Av_4020C0->mcc->m20)
        return 1;
    return 0;
}
