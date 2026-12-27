/* HumanoidMoveCon: 11 methods byte-matched by a class worker (F1_sonnet); model in include/cls/HumanoidMoveCon.h */

/* ---- all ---- */
#include "movement/HumanoidMoveCon_4BB7C0.h"
/* 4BBF50 */
// 4BBF50 HumanoidMoveCon::UpdateRotation: Updates the rotation of the object and then sets its mesh position again.
void HumanoidMoveCon::UpdateRotation(int a) { UAMovementCon::UpdateRotation(a); s4C(o16c); }

/* 4BBF80 */
struct RecObj { void Play(const char *, const char *, int); };
extern char g_str788bd0[], g_str788bdc[];
// 4BBF80 HumanoidMoveCon::PlaySplash: Plays the sound "Water - Splash" at the object.
void HumanoidMoveCon::s5A() {
    if (m_fc.live()) {
        m_fc.touch();
        ((RecObj *)g_Recs[m_fc.v].id)->Play(g_str788bdc, g_str788bd0, 0);
    }
}

/* 4BB900 */
// 4BB900 HumanoidMoveCon::Save: Saves the liquid damage timer and the two foot-print flags (version 2), then the base class.
void HumanoidMoveCon::s02(int s) {
    int v = 2;
    g_saver->Write(&v, 4, 1, s);
    g_saver->Write(&i678, 4, 1, s);
    g_saver->Write(&b669, 1, 1, s);
    g_saver->Write(&b668, 1, 1, s);
    UAMovementCon::s02(s);
}
// 4BB980 HumanoidMoveCon::Load: Loads the same fields (versions up to 2), then the base class; returns 0 on a bad version.
int HumanoidMoveCon::Load(int s) {
    int v;
    g_saver->Read(&v, 4, 1, s);
    if (v > 2) return 0;
    g_saver->Read(&i678, 4, 1, s);
    g_saver->Read(&b669, 1, 1, s);
    if (v >= 2) g_saver->Read(&b668, 1, 1, s);
    return UAMovementCon::Load(s);
}

/* 4BBFD0 */
int __fastcall Footsteps_Play_4955D0(int, ElemSlot);
// 4BBFD0 HumanoidMoveCon::OnFootstep: Plays the sound of a step for the material under the foot and leaves a foot print if they are on.
void HumanoidMoveCon::OnFootstep(int a, int b) {
    if (m_fc.live()) {
        if (i658 == 0) {
            if (w144 == 0 || w144 == 1 || w144 == 5) {
                if (f0f4 - f174 > f674) {
                    Footsteps_Play(9, m_fc);
                    return;
                }
                int r = Footsteps_Play_4955D0(-1, m_fc);
                if (b668 && b) s77(r, b);
            }
        } else i658--;
    }
}

/* 4BBE80_4 */
// 4BBE80 HumanoidMoveCon::GetMeshOffset: Computes the offset of the feet when the body is turned by yaw and pitch around its middle; returns 0 if the flag DC bit 7 is set.
int HumanoidMoveCon::s63(int a) {
    Hmtx m;
    Hv3 b(0.0f, 0.0f, 0.0f);
    Hv3 c(0.0f, 0.0f, 0.0f);
    if ((char)(fl_dc >> 7) & 1) return 0;
    float t = f21c;
    b.z = t * f638;
    m.SetIdentity();
    m.Rotate(0x7a, f1a8 - -3.14159274f);
    m.Rotate(0x78, -f1a0);
    m.TransformPointTo(&b.x, &c);
    Hv3 d = b - c;
    *(Hv3 *)a = d;
    return 1;
}

/* 4BBC60 */
// 4BBC60 HumanoidMoveCon::SetWeaponStance: Uses the walk and run animations of a weapon class; -1 goes back to the unarmed set.
void HumanoidMoveCon::s76(int a) {
    if (a == -1) {
        s3F();
        m_fc.touch();
        ((HRec *)g_Recs[m_fc.v].id)->GetAppearance()->anim28->SetIdleAnimation(0xac);
    } else {
        m_fc.touch();
        ((HRec *)g_Recs[m_fc.v].id)->GetAppearance()->anim28->ClearIdleAnimation();
        m_fc.touch();
        ((HRec *)g_Recs[m_fc.v].id)->GetAppearance()->anim28->SetIdleAnimation(g_7889a0[a].first);
        s3E(&g_7889a0[a], 0);
        s3E(&g_788aa8[a], 1);
    }
}

/* 4BC430 */
// 4BC430 HumanoidMoveCon::Run: Moves one step (base class) and, while standing in the harmful liquid, deals 1 point of magic damage every 15 ms (every second with field 669).
void HumanoidMoveCon::Run() {
    UAMovementCon::Run();
    if (!((char)(u1c >> 2) & 1)) {
        m_fc.touch();
        HNpc *n = ((HRec *)g_Recs[m_fc.v].id)->GetNpcRecord();
        if (g_Ev850228->p_cc->v20 != g_7494d8 && g_Ev850228->p_c0->v1c == 0) {
            if ((char)(fl_dc >> 16) & 1) {
                i678 -= g_83d3a0;
                if (i678 <= 0) {
                    char buf[12];
                    n->dmg(1, buf, 0, 0x100, -1);
                    if (b669) i678 += 1000;
                    else i678 += 15;
                }
            } else i678 = 0;
        }
    }
}

/* 4BBB10_2 */
// 4BBB10 HumanoidMoveCon::SetStrideForAnimation: Sets stride length and time for the humanoid step animations (dodge steps 76-83 units, step 0xD0 128 units).
void HumanoidMoveCon::SetStrideForAnimation(int a) {
    UAMovementCon::SetStrideForAnimation(a);
    switch (i444) {
    case 0xd0:
        f1bc = f638 * 128.0f;
        i1c0 = i1e0;
        i448 = 0;
        s6D();
        f1bc = f638 * 128.0f;
        break;
    case 0x3b8:
    case 0x3ca: case 0x3cb: case 0x3cc: case 0x3cd:
        f1bc = f638 * 83.0f;
        f1c0 = 0.966666639f;
        f450 = 1.0f;
        s6D();
        break;
    case 0x3c7:
    case 0x3ce: case 0x3cf: case 0x3d0: case 0x3d1:
        f1bc = f638 * 76.0f;
        f1c0 = 0.966666639f;
        f450 = 1.0f;
        s6D();
        break;
    case 0x3c8:
    case 0x3d2: case 0x3d3: case 0x3d4: case 0x3d5:
        f1bc = f638 * 81.0f;
        f1c0 = 0.966666639f;
        f450 = 1.0f;
        s6D();
        break;
    case 0x3c9:
    case 0x3d6: case 0x3d7: case 0x3d8: case 0x3d9:
        f1bc = f638 * 82.0f;
        f1c0 = 0.966666639f;
        f450 = 1.0f;
        s6D();
        break;
    }
}

/* 4BBD40_8 */
// 4BBD40 HumanoidMoveCon::SetTravelType: Changes the travel type; when swimming or flying a wider body; starts the slide sound when sliding begins and stops it at the end.
void HumanoidMoveCon::SetTravelType(int a, int b) {
    int old = w144;
    UAMovementCon::SetTravelType(a, b);
#if U9_VER < 107    // 1.05 changes only the size, no angle and no i228
    if (w144 == 3)
        s2B(30.0f, 128.0f);
    else {
        if (w144 == 4 || w144 == 2)
            s2B(30.0f, 128.0f);
        else
            s2B(20.0f, 128.0f);
    }
#else
    if (w144 == 3) {
        s2B(30.0f, 128.0f);
        f218 = 0.436332315f;
        i228 = 3;
    } else if (w144 == 4) {
        s2B(30.0f, 128.0f);
        f218 = 0.261799395f;
        i228 = 1;
    } else if (w144 == 2) {
        s2B(30.0f, 128.0f);
        f218 = 0.261799395f;
        i228 = 1;
    } else {
        s2B(20.0f, 128.0f);
        f218 = 0.261799395f;
        i228 = 1;
    }
#endif
    if (old != 6) {
        if (w144 == 6) {
            if (b67c != -1) g_SoundManager_00AD1324->PlayObjectSound(m_fc, b67c, 1);
            return;
        }
    }
    if (old == 6 && w144 != 6 && b67c != -1) g_SoundManager_00AD1324->StopObjectSound(ElemSlot(m_fc.v));
}

/* 4BC520_2 */
// 4BC520 HumanoidMoveCon::StartAnimation: Stops the old movement animation and starts the current one, optionally with a blend, and plays its movement sound.
void HumanoidMoveCon::s6B(int a) {
    HEvReq r;
    if (!g_Recs[m_fc.v].id) return;
    m_fc.touch();
    if (!(((ObjX *)g_Recs[m_fc.v].id)->fl14 & 0x10)) return;
    m_fc.touch();
    HObj *o = ((HRec *)g_Recs[m_fc.v].id)->GetAppearance();
    if (!o) return;
    HAnim *an = o->anim28;
    if (!an) return;
    unsigned t;
    if (i440 != -1) { Anim_GetBodyPartMask_4110C0(i440, &t); an->Unlock_558FA0(t); }
    if (a == 0) s6C(i444, &r); else r.f0 = i444;
    if (a != 0) { r.f4 = 0; r.f10 = 0x3f800000; r.f14 = i44c; r.f18 = 0; }
    else { r.f4 = i448; r.f10 = i450; r.f14 = i44c; r.f18 = i44c; }
    Anim_GetBodyPartMask_4110C0(r.f0, &t);
    r.f1c = t;
    int ok = an->TransitionToAnimation(&r);
    if (!ok) return;
    i454 = -1;
    i440 = i444;
    if (a) an->vrel();
    if (i64c == 0) return;
    if (g_SoundManager_00AD1324->GetObjectSoundStatus(ElemSlot(m_fc.v)) == 5) return;
    g_98f2fc->AddFromCategory(i100, i444, g_Recs[m_fc.v].id, i654, i650, 2, 0);
}
/* ---- S9f additions ---- */
// 4BB7C0 HumanoidMoveCon::HumanoidMoveCon: Constructor: names the process, sets the humanoid turn rates and foot-print fields and looks up the sound "Footfall - Slide".
HumanoidMoveCon::HumanoidMoveCon() {
    SetName(g_str788bac);
    f1e4 = 3.14159274f;
    f1c4 = 3.14159274f;
    i18 = 0x55;
    fl_d8w &= 0xffffde7f;
    f1f4 = 0.785398185f;
    f220 = 150.0f;
    i228 = 1;
    i22c = 3;
    i230 = 4;
    f234 = 2.0f;
    b668 = 0;
    b669 = 0;
    w670 = 0;
    i66c = 0x15f5;
    f674 = f21c;
    i678 = 0;
    b67c = 0xff;
    unsigned char tmp[40];
    if (!g_ad1310->FindByName(g_str788bbc, tmp)) b67c = tmp[0];
}
// 4BBA10 HumanoidMoveCon::AttachToObject: Takes control of an object: base class, animation tables, cylinder 20 x 128; the height for the "far fall" step sound is a tenth of the body height.
int HumanoidMoveCon::AttachToObject(ElemSlot a) {
    if (UAMovementCon::AttachToObject(ElemSlot(a.v, (volatile int *)&a.v))) {
        s3F();
        a.touch();
        ((HRec *)g_Recs[a.v].id)->GetAppearance()->doit();
        s2B(20.0f, 128.0f);
        f674 = f19c * 0.100000001f;
        return 1;
    }
    return 0;
}
