#include "movement/LiftSupport_755088.h"
#include "movement/LiftSupport_74B1F0.h"

/* Pk_S11b: fun_004e9f30, fun_004e9f50, fun_0062abd0, fun_0062ac70, fun_0062ad50, fun_0062ae20 (S11b_sonnet) */
/* LiftSupport: fun_004e9f30, fun_004e9f50, fun_0062abd0, fun_0062ac70, fun_0062ad50 (Z16d_sonnet) */
// 4E9F30 MovingSupport::OnRiderAdded: Slot 020: called when a rider steps on; empty in the base class.
void LiftSupport::OnRiderAdded(ElemSlot, int) {}
// 4E9F50 MovingSupport::OnRiderRemoved: Slot 024: called when a rider leaves; empty in the base class.
void LiftSupport::OnRiderRemoved(ElemSlot, int) {}
// 62ABD0 LiftSupport::LiftSupport: Constructor: makes a lift for an object.
LiftSupport::LiftSupport(ElemSlot a) : B_007550C0(a) {
    m04 = 1;
    Init_62AE20();
}
LiftSupport::~LiftSupport() {}
// 62AD50 LiftSupport::Load: Slot 008: reads what Save wrote; returns 0 if the version number is wrong.
int LiftSupport::Load(int p) {
    int z;
    B_007550C0::Load(p);
    m30.Load(p);
    g_saver->Read(&m70, 4, 1, p);
    g_saver->Read(m74, 12, 1, p);
    g_saver->Read(m80, 12, 1, p);
    g_saver->Read(&m8c, 4, 1, p);
    g_saver->Read(&z, 4, 1, p);
    g_saver->Read(&z, 4, 1, p);
    g_saver->Read(&z, 4, 1, p);
    g_saver->Read(&z, 4, 1, p);
    return 1;
}
// 62AC70 LiftSupport::Save: Slot 004: writes the state of the support to the save game; returns 1.
int LiftSupport::Save(int p) {
    B_007550C0::Save(p);
    m30.Save(p);
    g_saver->Write(&m70, 4, 1, p);
    g_saver->Write(m74, 12, 1, p);
    g_saver->Write(m80, 12, 1, p);
    g_saver->Write(&m8c, 4, 1, p);
    int z = 0;
    g_saver->Write(&z, 4, 1, p);
    g_saver->Write(&z, 4, 1, p);
    g_saver->Write(&z, 4, 1, p);
    g_saver->Write(&z, 4, 1, p);
    return 1;
}

struct Vec3 { float x, y, z; void asg(const Vec3 &); };
struct Obj_C43 { Vec3 GetPosition(); };
// 62AE20 LiftSupport::Init: Sets the speed of 70 and puts the lift on its path if its state flag is on.
void LiftSupport::Init_62AE20() {
    m70 = 0;
    m54 = 70.0f;
    m8c = 1;
    S0C.touch();
    if (!(g_Recs[S0C.v].o->flags & 0x4000)) {
        OBJ0C->MaskFlags(0xffff7fff);
        S0C.touch();
        ((Vec3 *)m74)->asg(((Obj_C43 *)g_Recs[S0C.v].o)->GetPosition());
        return;
    }
    int s = OBJ0C->GetLinkNumber();
    int p = S0C.getprop(0x3c);
    if (p) s = p;
    if (m30.Build(S0C, s))
        OBJ0C->AddFlags(0x8000);
}
extern "C" double sin(double);
extern "C" double fabs(double);
#pragma intrinsic(sin, fabs)
#define NOBJ (g_Recs[S0C.v].o)
#define NOB2 ((Ob_62AF30 *)g_Recs[S0C.v].o)
#define HOME (*(F3_62AF30 *)&m74)
#define VEL (*(F3_62AF30 *)&m80)
// 62AF30 LiftSupport::Update: Slot 01C: moves the lift along its path or back, with its start and running sounds.
void LiftSupport::Update()
{
    S0C.touch();
    if (NOBJ->flags & 0x10000) {
        S0C.touch();
        NOBJ->MaskFlags(0xfffeffff);
        unsigned e = S0C.getprop(0x3d);
        S0C.snd(0x3d, 0);
        switch (e & 0xc) {
        case 12: m8c = 2; break;
        case 8: m8c = 1; break;
        case 4: m8c = 0; break;
        }
        int n = (e >> 4) & 0xf;
        if (n > 0)
            m54 = (float)(n * 10);
        switch (e & 0x300) {
        case 0x300:
            if (m50 < 0.0f)
                goto pos;
        case 0x200: m50 = -1.0f; break;
        case 0x100:
        pos:
            m50 = 1.0f; break;
        }
        int k = e & 3;
        if (k == 2) {
            S0C.touch();
            k = (~NOBJ->flags >> 15) & 1;
        }
        switch (k) {
        case 1:
            S0C.touch();
            NOBJ->AddFlags(0x8000);
            S0C.touch();
            NOBJ->PlaySoundByName(s7a7894, 0, 0);
            if (m44)
                break;
        case 3: {
            int p = (e >> 10) & 0x3f;
            S0C.touch();
            int t = NOBJ->GetLinkNumber();
            int r = S0C.getprop(0x3c);
            if (r)
                t = r;
            t += p;
            if (m30.Build(S0C, t)) {
                S0C.touch();
                NOBJ->AddFlags(0x8000);
                S0C.touch();
                NOBJ->PlaySoundByName(s7a78a0, 0, 0);
            }
            break;
        }
        case 0:
            S0C.touch();
            NOBJ->MaskFlags(0xffff7fff);
            S0C.touch();
            NOBJ->StopSound();
            break;
        }
    }
    S0C.touch();
    if (NOBJ->flags & 0x8000) {
        S0C.touch();
        if (!((Oc_62AF30 *)NOBJ)->IsSoundPlaying(0)) {
            S0C.touch();
            NOBJ->PlaySoundByName(s7a78ac, 0, 1);
        }
        F3_62AF30 pos;
        Q4_62AF30 q;
        if (m70 == 0) {
            int ok = ((Mv_62AF30 *)&m30)->Advance(m8c | 4);
            ((Mv_62AF30 *)&m30)->GetPose(&pos, &q);
            if (ok && m8c == 0) {
                S0C.touch();
                NOBJ->MaskFlags(0xffff7fff);
                S0C.touch();
                NOBJ->StopSound();
            }
            HOME = pos;
            S0C.touch();
            F3_62AF30 cur(*NOB2->GetPosition(&P3_62AF30()));
            F3_62AF30 d = pos - cur;
            float h = (float)fabs(d.z);
            d.z = 0.0f;
            if (d.GetLength() > 16.0f || h > 24.0f) {
                HOME = pos;
                VEL.Set(0, 0, 0);
                m70 = 1;
            }
        }
        if (m70) {
            S0C.touch();
            F3_62AF30 cur(*NOB2->GetPosition(&P3_62AF30()));
            F3_62AF30 d = HOME - cur;
            F3_62AF30 f(d);
            float h = (float)fabs(d.z);
            f.z = 0.0f;
            if (f.GetLength() < 16.0f && h < 24.0f) {
                m70 = 0;
                pos = HOME;
                S0C.touch();
                q = *NOB2->GetRotation(&T4_62AF30());
            } else {
                float a, b, c;
                VEL.x += (a = (float)g_tick_62AF30 * m54 * 0.001f);
                VEL.y += (b = a);
                VEL.z += (c = b);
                P3_62AF30 iv(VEL);
                F3_62AF30 st(iv);
                VEL.Subtract(st);
                if (d.x > st.x) d.x = st.x; else if (d.x < -st.x) d.x = -st.x;
                if (d.y > st.y) d.y = st.y; else if (d.y < -st.y) d.y = -st.y;
                if (d.z > st.z) d.z = st.z; else if (d.z < -st.z) d.z = -st.z;
                pos = cur + d;
                S0C.touch();
                q = *NOB2->GetRotation(&T4_62AF30());
            }
        }
        if (m2c) {
            if (!((Vb_62AF30 *)this)->v10(pos, q))
                ((Mv_62AF30 *)&m30)->UndoAdvance();
        } else {
            P3_62AF30 ip(pos);
            if (!((Es_62AF30 *)&S0C)->MoveOrPushToRotated(&ip, &q, g_m1_62AF30, 1, 0))
                ((Mv_62AF30 *)&m30)->UndoAdvance();
        }
    }
}

// 62C1F0 LiftSupport::~LiftSupport: Destructor: destroys the members, such as the object references, and then the base class.
Holder_62C1D0::~Holder_62C1D0() {}
