#include "movement/UAMovementCon_41CFF0.h"
#include "mesh/Mesh_579350.h"
#include "movement/UAMovementCon_57B9D0.h"

// load: mirror of the save at 0x579B80, version 1, time fields back to absolute, reserved zeroed
struct Vec3_io { float x, y, z; };
struct Raw16_io { char b[16]; };
struct Raw28_io { char b[28]; };
struct Raw32_io { char b[32]; };
struct Raw40_io { char b[40]; };
struct Raw44_io { char b[44]; };
struct Raw468_io { char b[468]; };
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
extern char g_850224;
extern int g_78F640[64];
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();
struct Io_57A590 {
    char _0[0xd8];
    int m_d8;
    int m_dc;
    Raw28_io m_e0;
    Sub_io m_fc;
    int m_100;
    Sub_io m_104;
    int m_108;
    Vec3_io m_10c;
    Vec3_io m_118;
    Raw16_io m_124;
    Raw16_io m_134;
    short m_144;
    short m_146;
    short m_148;
    char _14a[0x2];
    int m_14c;
    int m_150;
    int m_154;
    int m_158;
    int m_15c;
    Vec3_io m_160;
    Vec3_io m_16c;
    Vec3_io m_178;
    Vec3_io m_184;
    int m_190;
    int m_194;
    int m_198;
    int m_19c;
    int m_1a0;
    int m_1a4;
    int m_1a8;
    int m_1ac;
    int m_1b0;
    int m_1b4;
    int m_1b8;
    int m_1bc;
    int m_1c0;
    int m_1c4;
    int m_1c8;
    int m_1cc;
    int m_1d0;
    int m_1d4;
    int m_1d8;
    int m_1dc;
    int m_1e0;
    int m_1e4;
    int m_1e8;
    int m_1ec;
    int m_1f0;
    int m_1f4;
    int m_1f8;
    int m_1fc;
    int m_200;
    int m_204;
    int m_208;
    int m_20c;
    int m_210;
    int m_214;
    int m_218;
    int m_21c;
    int m_220;
    int m_224;
    int m_228;
    int m_22c;
    int m_230;
    int m_234;
    int m_238;
    int m_23c;
    Raw468_io m_240;
    Raw40_io m_414;
    int m_43c;
    int m_440;
    int m_444;
    int m_448;
    int m_44c;
    int m_450;
    int m_454;
    int m_458;
    int m_45c;
    Vec3_io m_460;
    Vec3_io m_46c;
    Vec3_io m_478;
    int m_484;
    Vec3_io m_488;
    int m_494;
    int m_498;
    int m_49c;
    int m_4a0;
    int m_4a4;
    Raw32_io m_4a8[10];
    short m_5e8;
    char _5ea[0x2];
    Raw44_io m_5ec;
    int m_618;
    int m_61c;
    int m_620;
    int m_624;
    int m_628;
    int m_62c;
    int m_630;
    int m_634;
    int m_638;
    short m_63c;
    short m_63e;
    short m_640;
    char _642[0x2];
    int m_644;
    int m_648;
    int m_64c;
    int m_650;
    int m_654;
    char _658[0x4];
    int m_65c;
    int m_660;
    int m_664;
    int Load_5858B0(int f);
    int Load(int f);
};
// 57A590 UAMovementCon::Load: Reads the movement state from the save stream and turns the saved ages back into time stamps.
int Io_57A590::Load(int f)
{
    int v;
    Load_5858B0(f);
    g_AD126C->Read(&v, 4, 1, f);
    if (v != 1) return 0;
    g_AD126C->Read(&m_d8, 4, 1, f);
    g_AD126C->Read(&m_dc, 4, 1, f);
    g_AD126C->Read(&m_e0, 28, 1, f);
    if (!g_850224) m_fc.Load(0);
    g_AD126C->Read(&m_100, 4, 1, f);
    if (!g_850224) m_104.Load(0);
    g_AD126C->Read(&m_108, 4, 1, f);
    g_AD126C->Read(&m_118, 12, 1, f);
    g_AD126C->Read(&m_10c, 12, 1, f);
    g_AD126C->Read(&m_134, 16, 1, f);
    g_AD126C->Read(&m_124, 16, 1, f);
    g_AD126C->Read(&m_144, 2, 1, f);
    g_AD126C->Read(&m_146, 2, 1, f);
    g_AD126C->Read(&m_148, 2, 1, f);
    g_AD126C->Read(&m_14c, 4, 1, f);
    g_AD126C->Read(&m_150, 4, 1, f);
    g_AD126C->Read(&m_154, 4, 1, f);
    g_AD126C->Read(&m_158, 4, 1, f);
    g_AD126C->Read(&m_15c, 4, 1, f);
    g_AD126C->Read(&m_160, 12, 1, f);
    g_AD126C->Read(&m_16c, 12, 1, f);
    g_AD126C->Read(&m_178, 12, 1, f);
    g_AD126C->Read(&m_184, 12, 1, f);
    g_AD126C->Read(&m_190, 4, 1, f);
    g_AD126C->Read(&m_194, 4, 1, f);
    g_AD126C->Read(&m_198, 4, 1, f);
    g_AD126C->Read(&m_19c, 4, 1, f);
    g_AD126C->Read(&m_1a0, 4, 1, f);
    g_AD126C->Read(&m_1a4, 4, 1, f);
    g_AD126C->Read(&m_1a8, 4, 1, f);
    g_AD126C->Read(&m_1ac, 4, 1, f);
    g_AD126C->Read(&m_1b0, 4, 1, f);
    g_AD126C->Read(&m_1b4, 4, 1, f);
    g_AD126C->Read(&m_1b8, 4, 1, f);
    g_AD126C->Read(&m_1bc, 4, 1, f);
    g_AD126C->Read(&m_1c0, 4, 1, f);
    g_AD126C->Read(&m_1c4, 4, 1, f);
    g_AD126C->Read(&m_1c8, 4, 1, f);
    g_AD126C->Read(&m_1cc, 4, 1, f);
    g_AD126C->Read(&m_1d0, 4, 1, f);
    g_AD126C->Read(&m_1d4, 4, 1, f);
    g_AD126C->Read(&m_1d8, 4, 1, f);
    g_AD126C->Read(&m_1dc, 4, 1, f);
    g_AD126C->Read(&m_1e0, 4, 1, f);
    g_AD126C->Read(&m_1e4, 4, 1, f);
    g_AD126C->Read(&m_1e8, 4, 1, f);
    g_AD126C->Read(&m_1ec, 4, 1, f);
    g_AD126C->Read(&m_1f0, 4, 1, f);
    g_AD126C->Read(&m_1f4, 4, 1, f);
    g_AD126C->Read(&m_1f8, 4, 1, f);
    g_AD126C->Read(&m_1fc, 4, 1, f);
    g_AD126C->Read(&m_200, 4, 1, f);
    g_AD126C->Read(&m_204, 4, 1, f);
    g_AD126C->Read(&m_208, 4, 1, f);
    g_AD126C->Read(&m_20c, 4, 1, f);
    g_AD126C->Read(&m_210, 4, 1, f);
    g_AD126C->Read(&m_214, 4, 1, f);
    g_AD126C->Read(&m_218, 4, 1, f);
    g_AD126C->Read(&m_21c, 4, 1, f);
    g_AD126C->Read(&m_220, 4, 1, f);
    g_AD126C->Read(&m_224, 4, 1, f);
    g_AD126C->Read(&m_228, 4, 1, f);
    g_AD126C->Read(&m_22c, 4, 1, f);
    g_AD126C->Read(&m_230, 4, 1, f);
    g_AD126C->Read(&m_234, 4, 1, f);
    g_AD126C->Read(&m_238, 4, 1, f);
    g_AD126C->Read(&m_23c, 4, 1, f);
    g_AD126C->Read(&m_240, 468, 1, f);
    g_AD126C->Read(&m_414, 40, 1, f);
    g_AD126C->Read(&m_43c, 4, 1, f);
    g_AD126C->Read(&m_440, 4, 1, f);
    g_AD126C->Read(&m_444, 4, 1, f);
    g_AD126C->Read(&m_448, 4, 1, f);
    g_AD126C->Read(&m_44c, 4, 1, f);
    g_AD126C->Read(&m_450, 4, 1, f);
    g_AD126C->Read(&m_454, 4, 1, f);
    g_AD126C->Read(&m_458, 4, 1, f);
    g_AD126C->Read(&m_45c, 4, 1, f);
    g_AD126C->Read(&m_460, 12, 1, f);
    g_AD126C->Read(&m_46c, 12, 1, f);
    g_AD126C->Read(&m_478, 12, 1, f);
    g_AD126C->Read(&m_484, 4, 1, f);
    g_AD126C->Read(&m_488, 12, 1, f);
    g_AD126C->Read(&m_494, 4, 1, f);
    g_AD126C->Read(&m_498, 4, 1, f);
    g_AD126C->Read(&m_49c, 4, 1, f);
    g_AD126C->Read(&m_4a0, 4, 1, f);
    g_AD126C->Read(&m_4a4, 4, 1, f);
    g_AD126C->Read(&m_4a8, 32, 10, f);
    g_AD126C->Read(&m_5e8, 2, 1, f);
    g_AD126C->Read(&m_5ec, 44, 1, f);
    g_AD126C->Read(&m_61c, 4, 1, f);
    m_618 = g_78F640[m_61c];
    g_AD126C->Read(&m_620, 4, 1, f);
    g_AD126C->Read(&m_624, 4, 1, f);
    g_AD126C->Read(&m_62c, 4, 1, f);
    m_628 = g_78F640[m_62c];
    g_AD126C->Read(&m_630, 4, 1, f);
    g_AD126C->Read(&m_634, 4, 1, f);
    g_AD126C->Read(&m_638, 4, 1, f);
    g_AD126C->Read(&m_63c, 2, 1, f);
    g_AD126C->Read(&m_63e, 2, 1, f);
    g_AD126C->Read(&m_640, 2, 1, f);
    g_AD126C->Read(&m_644, 4, 1, f);
    g_AD126C->Read(&m_664, 4, 1, f);
    g_AD126C->Read(&m_65c, 4, 1, f);
    g_AD126C->Read(&m_660, 4, 1, f);
    unsigned long t = GetTickCount();
    m_49c = t - m_49c;
    m_4a0 = t - m_4a0;
    m_458 = t - m_458;
    m_65c = 0;
    m_648 = 0;
    m_64c = 0;
    m_650 = 0;
    m_654 = 0;
    return 1;
}

extern "C" int __cdecl sprintf(char *, const char *, ...);
struct Tab16_N2d { int _0; unsigned short w4; unsigned short _6; int _8, _c; };
extern Tab16_N2d *g_Tab16_N2d;
extern char g_Name_N2d[];
extern char g_Fmt_N2d[];
struct ElemSlot_N2d {
    int v;
    ElemSlot_N2d() {}
    ElemSlot_N2d(const ElemSlot_N2d &o);
    ~ElemSlot_N2d() { Release(v); v = 0; }
    void Release(int);
    int *acquire(int);
    void AddReference(int);
    void AssertValid();
    void snd(int, int);
    ElemSlot_N2d &operator=(const ElemSlot_N2d &o) { Release(v); int t = o.v; v = t; AddReference(t); return *this; }
};
struct V3_N2d;
struct Pt_N2d { int x, y, z; };
struct V3_N2d {
    float x, y, z;
    V3_N2d() {}
    V3_N2d(const Pt_N2d &);
    V3_N2d(float, float, float);
    V3_N2d &operator=(const V3_N2d &);
};
struct P3_N2d { int a, b, c; void set(const V3_N2d *); };
struct Q_N2d { float s; V3_N2d v; Q_N2d(); float GetYaw(); };
struct H_N2d { char _p[0xd4]; float fd4; float fd8; };
struct N_N2d { int _0; char name[4]; };
struct O_N2d {
    char _p0[0xa];
    unsigned short wa;
    char _pc[8];
    unsigned char fl14;
    Q_N2d GetRotation();
    Pt_N2d GetPosition();
    H_N2d *GetAppearance();
    N_N2d *GetNpcRecord_4BF6A0();
    void AddFlags(int);
    void SetScale(const V3_N2d &, int);
};
ElemSlot_N2d __fastcall Object_CreateByType(int, P3_N2d *, Q_N2d *, int);
struct Base_N2d {
    char _p[0xd8];
    char *GetName_5DDC60();
    void SetName(const char *);
};
struct UAC_N2d : Base_N2d {
    unsigned int fd8, fdc;
    char _pe0[0xfc - 0xe0];
    ElemSlot_N2d mfc;
    int i100;
    ElemSlot_N2d m104;
    float f108;
    V3_N2d v10c, v118;
    Q_N2d q124, q134;
    char _p144[0x160 - 0x144];
    V3_N2d v160, v16c, v178;
    char _p184[0x190 - 0x184];
    float f190, f194, f198, f19c;
    char _p1a0[8];
    float f1a8;
    char _p1ac[8];
    float f1b4;
    int AttachToObject(ElemSlot_N2d a);
};
// 583BE0 UAMovementCon::OnJumpAnimEvent: Animation event during a jump: on a landing in water splashes, then asks for EndSlaved.
void UAMovementCon::s73(int a)
{
    unsigned int f;
    if (a != 1) { f = fl_dc; goto out; }
    f = fl_dc;
    if ((char)(f >> 5) & 1) goto out;
    if (w146 != 2) return;
    i658++;
    s5A();
    fl_dc |= 0x800;
    return;
out:
    fl_dc = f | 0x800;
}
// 57AFB0 UAMovementCon::AttachToObject: Takes control of an object: copies position, yaw, radius and height, names the process after it and makes its blob shadow; returns 1, or 0 if the object is gone.
int UAC_N2d::AttachToObject(ElemSlot_N2d a)
{
    if (a.v != 0 && g_Recs[a.v].id != 0) {
    a.AssertValid();
    if (((O_N2d *)g_Recs[a.v].id)->fl14 & 0x10) {
        mfc = a;
        mfc.AssertValid();
        i100 = g_Tab16_N2d[((O_N2d *)g_Recs[mfc.v].id)->wa].w4;
        mfc.AssertValid();
        Q_N2d t = ((O_N2d *)g_Recs[mfc.v].id)->GetRotation();
        float h = t.GetYaw() - -3.14159274f;
        fdc &= 0xfffffffd;
        f1b4 = f1a8 = h;
        mfc.AssertValid();
        v160 = V3_N2d(((O_N2d *)g_Recs[mfc.v].id)->GetPosition());
        v16c = v160;
        v178 = v16c;
        fdc &= 0xffffbfca;
        mfc.AssertValid();
        H_N2d *n = ((O_N2d *)g_Recs[mfc.v].id)->GetAppearance();
        if (n) {
            f198 = f190 = n->fd8;
            f19c = f194 = n->fd4;
        }
        mfc.AssertValid();
        sprintf(g_Name_N2d, g_Fmt_N2d, GetName_5DDC60(), ((O_N2d *)g_Recs[mfc.v].id)->GetNpcRecord_4BF6A0()->name);
        SetName(g_Name_N2d);
        if ((char)(fd8 >> 11) & 1) {
            m104.Release(m104.v);
            m104.v = (int)m104.acquire(0);
        } else if (m104.v == 0 || g_Recs[m104.v].id == 0) {
            P3_N2d p;
            p.set(&v160);
            m104 = Object_CreateByType(0x1375, &p, &Q_N2d(), 4);
            m104.snd(0x20, 0x40);
            m104.AssertValid();
            ((O_N2d *)g_Recs[m104.v].id)->AddFlags(0x1000);
            m104.AssertValid();
            O_N2d *o = (O_N2d *)g_Recs[m104.v].id;
            float s = f108;
            o->SetScale(V3_N2d(s, s, 1.0f), 1);
            v10c = v160;
            v118 = v160;
            q124 = Q_N2d();
            q134 = Q_N2d();
        }
    }
    mfc.AssertValid();
    if (!(((O_N2d *)g_Recs[mfc.v].id)->fl14 & 2))
        fd8 |= 0x200;
    else
        fd8 &= 0xfffffdff;
    return 1;
    }
    return 0;
}

/* UAMovementCon: 4 methods byte-matched by a class worker (D3_sonnet); model in include/cls/UAMovementCon.h */
/* ---- all ---- */
/* UAMovementCon: 11 methods byte-matched by a class worker (D1_sonnet); model in include/cls/UAMovementCon.h */
/* ---- all ---- */
/* UAMovementCon: 21 methods byte-matched by a class worker (C1_sonnet) + D1 sonnet additions; model in scratch/UAMovementCon.h */
/* ---- all ---- */
// 57C850 UAMovementCon::GetCylinderSize: Gives the scaled radius and height through two pointers.
void UAMovementCon::m0B0(int *a, int *b) { *a = i198; *b = i19c; }
// 57DA40 UAMovementCon::EnableAnimation: Lets the controller play animations again.
void UAMovementCon::m104() { if (fl_d8.b10) { fl_d8.b10 = 0; i444 = -1; i440 = -1; } }
int g_Tbl[4];
// 57DCA0 UAMovementCon::SetBlockedCallback: Sets the function (by its number in the callback table) that is called when a step is blocked, with two arguments.
void UAMovementCon::m114(int a, int b, int c) { i61c = a; int t = g_Tbl[a]; i620 = b; i618 = t; i624 = c; }
// 57DCD0 UAMovementCon::SetMoveDoneCallback: Sets the function (by its number in the callback table) that is called when a movement ends or fails, with two arguments.
void UAMovementCon::m11C(int a, int b, int c) { i62c = a; int t = g_Tbl[a]; i630 = b; i628 = t; i634 = c; }
// 583410 UAMovementCon::FillAnimRequest: Writes the wanted animation and the event and footstep callback numbers (6 and 17) into an animation request.
void UAMovementCon::m1B0(int, int *p) { p[0] = i444; if (i454 != -1) { p[10] = 6; p[11] = i454; } p[19] = 0x11; }
// 57D8B0 UAMovementCon::SetAnimSet: Copies the 13 animation numbers (one per movement) of a travel type; index 0 to 8.
void UAMovementCon::m0F8(int *src, int idx) { if (idx >= 0 && idx < 9) { for (int i = 0; i < 13; i++) arr240[idx][i] = src[i]; } }
// 57DD60 UAMovementCon::OnFootstep: Plays the footstep sound, or skips it while the skip counter is not zero.
void UAMovementCon::m128(int, int) { if (i658 == 0) Footsteps_Play(-1, m_fc); else i658--; }
// 57C9B0 UAMovementCon::BeginSlaved: Lets the animation drive the position from here on, starting at the mesh position.
void UAMovementCon::m0A0() { fl_dc = (fl_dc & ~0x100u) | 0x80; ((Z5B*)&o460)->Assign(o16c); ((Z5B*)&o184)->Assign(o16c); }
// 57DC50 UAMovementCon::SetShadowTranslucency: Sets property 0x20 of the shadow to the argument + 0x40, at most 255.
void UAMovementCon::m110(int x) { if (m_104.live()) { unsigned t = x + 0x40; if (t > 0xff) t = 0xff; m_104.snd(0x20, t); } }
// 57DD00 UAMovementCon::OnAnimEvent: Receives an animation event and passes it on by its kind: 0 slaved motion, 1 jump, 2 landing, 3 other.
void UAMovementCon::m124(int, int a, int sel, int) {
    switch (sel) { case 0: OnSlavedAnimEnd(); break; case 1: s73(a); break; case 2: s74(); break; case 3: s75(); break; }
}
// 57BDF0 UAMovementCon::ClearMoveQueue: Empties the move queue; with a non-zero argument also cancels pitch, roll and turning.
void UAMovementCon::m138(int a) { w5e8 = 0; if (a) { i1ac = i1a0; i1b0 = i1a4; i1b4 = i1a8; fl_dc &= 0xfff7fff1; } }
// 57DA70 UAMovementCon::DisableShadow: Turns the blob shadow off and deletes its object.
void UAMovementCon::m108() { fl_d8.b11 = 1; if (m_104.live()) { m_104.Destroy(); m_104.Release(m_104.v); m_104.v = (int)m_104.acquire(0); } }
// 57C950 UAMovementCon::IsReadyToMove: Returns 1 if the object has started, neither moves nor executes a command and is idle or turning.
int UAMovementCon::m09C() {
    if (!(fl_dc & 0x11) && u49c > 0 && m_fc.live()) { if (w148 == 0 || w148 == 5 || w148 == 6) return 1; }
    return 0;
}
// 57B390 UAMovementCon::GetEntity: Returns the drawn entity (mesh and animation) of the controlled object.
void UAMovementCon::m05C() { m_fc.touch(); ((Obj_A41 *)g_Recs[m_fc.v].id)->getb(); }
// 57FCB0 UAMovementCon::StopMoving: Sets the movement to IDLE and moves the mesh to the cylinder; a non-zero argument also resets the travel type.
void UAMovementCon::m16C(int a) { if (w148 != 0 || a) { w148 = 0; SetStrideForAnimation(-1); } s4C(o160); if (a) SetTravelType(w144, 1); }
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
// 57B3C0 UAMovementCon::QueueMoveForward: Puts a FORWARD command (animation, run flag) into the move queue; returns 0 if the queue is full (9).
int UAMovementCon::m060(int a, int b) {
    if (w5e8 < 9) { memset(&ents[w5e8], 0, sizeof(Ent)); ents[w5e8].type = 1; ents[w5e8].a = a; ents[w5e8].b = b; w5e8++; return 1; }
    return 0;
}
// 57B440 UAMovementCon::QueueMoveBackward: Puts a BACKWARD command (animation, run flag) into the move queue; returns 0 if full.
int UAMovementCon::m064(int a, int b) {
    if (w5e8 < 9) { memset(&ents[w5e8], 0, sizeof(Ent)); ents[w5e8].type = 2; ents[w5e8].a = a; ents[w5e8].b = b; w5e8++; return 1; }
    return 0;
}
// 57B4C0 UAMovementCon::QueueMoveLeft: Puts a LEFT command (animation, run flag) into the move queue; returns 0 if full.
int UAMovementCon::m068(int a, int b) {
    if (w5e8 < 9) { memset(&ents[w5e8], 0, sizeof(Ent)); ents[w5e8].type = 3; ents[w5e8].a = a; ents[w5e8].b = b; w5e8++; return 1; }
    return 0;
}
// 57B540 UAMovementCon::QueueMoveRight: Puts a RIGHT command (animation, run flag) into the move queue; returns 0 if full.
int UAMovementCon::m06C(int a, int b) {
    if (w5e8 < 9) { memset(&ents[w5e8], 0, sizeof(Ent)); ents[w5e8].type = 4; ents[w5e8].a = a; ents[w5e8].b = b; w5e8++; return 1; }
    return 0;
}
// 57BF60 UAMovementCon::QueueClimb: Puts a CLIMB command into the move queue; returns 0 if full.
int UAMovementCon::m07C() {
    if (w5e8 < 9) { memset(&ents[w5e8], 0, sizeof(Ent)); ents[w5e8].type = 10; ents[w5e8].a = -1; ents[w5e8].b = 0; w5e8++; return 1; }
    return 0;
}
extern "C" double atan2(double, double);
extern "C" double sqrt(double);
#pragma intrinsic(atan2)
#pragma intrinsic(sqrt)
GRoot *g_MgrRoot;
// 57C4B0 UAMovementCon::TurnToPoint: Starts a turn towards a point with the given animation.
void UAMovementCon::m08C(int a1, int a2) {
    V3 t, v;
    ((Z5B *)&v)->Assign(g_MgrRoot->m->h(&t, a1, o16c));
    ((Z5C *)&v)->Normalize();
    if (v.y == 0.0f) v.y = 1.1754944e-38f;
    s24((float)atan2(-v.x, v.y), a2, 0);
}

/* ---- D1 sonnet additions ---- */
/* 0057BFE0 */
// 57BFE0 UAMovementCon::QueueJump: Puts a JUMP command to a target point into the move queue, silently dropped if full.
void UAMovementCon::m080(void *p) {
    V3 t;
    if (w5e8 < 9) {
        memset(&ents[w5e8], 0, sizeof(Ent));
        ents[w5e8].type = 11;
        ((Z5B *)&ents[w5e8].p[0])->Assign(g_MgrRoot->m->k(&t, p));
        ents[w5e8].a = -1;
        w5e8++;
    }
}
/* 0057D9A0 */
// 57D9A0 UAMovementCon::DisableAnimation: Stops the movement animation and keeps the controller from starting new ones.
void UAMovementCon::m100() {
    if (g_Recs[m_fc.v].id) {
        m_fc.touch();
        if (((ObjX *)g_Recs[m_fc.v].id)->fl14 & 0x10) {
            m_fc.touch();
            Obj_B28 *o = (Obj_B28 *)((Obj_A41 *)g_Recs[m_fc.v].id)->getb();
            if (o) {
                Tgt28 *t = o->t28;
                if (t && !fl_d8.b10) {
                    fl_d8.b10 = 1;
                    if (i440 != -1) { unsigned x; Anim_GetBodyPartMask_4110C0(i440, &x); t->Unlock_558FA0(x); }
                }
            }
        }
    }
}
/* 0057FC00 */
inline int ftoi(float f)
{
    int i;
    unsigned short cw, cw2;
    
#ifdef U9_NO_MSASM
    i = (int)f;
#else
    __asm {
        fld f
        fstcw cw
        fwait
        mov ax, cw
        or ah, 0Ch
        mov cw2, ax
        fldcw cw2
        fistp i
        fldcw cw
    }
#endif

    return i;
}
// 57FC00 UAMovementCon::PlayLandingAnimation: After a fall picks a landing animation by the time in the air and holds the controller for 1.4 s; returns 1 if one is played.
int UAMovementCon::m164() {
    if (i43c != 0 && !fl_d8.b10) {
        int n = ftoi(f158 + f158);
        if (n > i43c - 1) n = i43c - 1;
        i444 = a414[n];
        i454 = 2;
        fl_dc |= 0x400;
        i65c = g_GetTickCount() + 0x578;
        return 1;
    }
    return 0;
}
/* 0057D8F0 */
char gT0[48];
char gT1[48];
char gT2[48];
char gT3[48];
char gT4[48];
char gT5[48];
char gT6[48];
char gT7[48];
int gU0, gU1;
// 57D8F0 UAMovementCon::InitAnimSets: Fills the animation tables with the humanoid defaults for eight travel types and the two landing animations.
void UAMovementCon::m0FC() {
    s3E(gT0, 0);
    s3E(gT1, 1);
    s3E(gT2, 2);
    s3E(gT3, 3);
    s3E(gT4, 4);
    s3E(gT5, 5);
    s3E(gT6, 6);
    s3E(gT7, 7);
    i43c = 2; a414[0] = gU0; a414[1] = gU1;
}
/* 0057C870 */
// 57C870 UAMovementCon::SetScale: Sets the size factor of the object and rescales its cylinder.
void UAMovementCon::m0B4(float a) {
    f638 = a;
    f198 = f190 * a;
    f19c = f194 * a;
    m_fc.touch();
    if (((ObjX *)g_Recs[m_fc.v].id)->fl14 & 0x10) {
        m_fc.touch();
        if (((Obj_A41 *)g_Recs[m_fc.v].id)->getb()) {
            m_fc.touch();
            ((ObjCC *)((Obj_A41 *)g_Recs[m_fc.v].id)->getb())->cc = i198;
            m_fc.touch();
            ((ObjCC *)((Obj_A41 *)g_Recs[m_fc.v].id)->getb())->c8 = i19c;
        }
    }
}
/* 00582770 */
// 582770 UAMovementCon::ApplyLeftoverStep: Uses the distance that was left over at the end of the last step for the new step, so that walking stays smooth.
void UAMovementCon::m1A0() {
    V3 a, k, e, b;
    ((Z5B *)&e)->Assign(g_MgrRoot->m->h(&a, (int)o160, o16c));
    float l = ((Vec3 *)&e)->len();
    if (l < f23c) f23c = l;
    ((Z5C *)&e)->Normalize();
    ((Z5E *)&e)->u(f23c);
    ((Z5B *)&b)->Assign(g_MgrRoot->m->k(&k, ((Z5D *)o16c)->w(&a, &e)));
    ((Z5B *)o178)->Assign(&b);
    s4C(&b);
}
/* 0057C1E0 */
float gC4ec;
// 57C1E0 UAMovementCon::PitchToPoint: Points the pitch at a point, limited to the given angle; returns 0 if the limit was hit.
int UAMovementCon::m084(int a1, float lim) {
    V3 t, v;
    int ok = 1;
    ((Z5B *)&v)->Assign(g_MgrRoot->m->h(&t, a1, o16c));
    ((Z5C *)&v)->Normalize();
    if (v.z == gC4ec) v.z = 1.1754944e-38f;
    float s = (float)sqrt(v.x * v.x + v.y * v.y);
    float r = (float)atan2(v.z, s);
    if (r < -lim) { r = -lim; ok = 0; }
    else if (r > lim) { r = lim; ok = 0; }
    s22(r);
    return ok;
}
/* 00583450 */
float gK2, gK1, gK0, gK3, gK4;
// 583450 UAMovementCon::UpdateStrideSpeed: Computes the wanted speed (stride length / stride time) and how fast to accelerate to it, and sets the length of one step to two radii.
void UAMovementCon::m1B4() {
    f1d4 = f1bc / f1c0;
    if (i100 == 0) f1d4 = gK0 * f1d4;
    float t = f198 + f198;
    f1bc = t;
    if (i100 == 0 && gK0 > gK1) f1bc = (gK0 * gK2) * t;
    f1c0 = f1bc / f1d4;
    int n = i44c;
    if (n > 0) {
        f1d8 = (f1d4 - f1d0) / (gK3 * n);
    } else {
        f1d0 = f1d4;
    }
    if (f1d4 <= gK4) { f1d4 = 0; f1d0 = 0; }
}
/* 0057C760 */
// 57C760 UAMovementCon::SetCylinderSize: Sets the base radius and height of the collision cylinder and passes the scaled values to the entity.
void UAMovementCon::m0AC(float a, float b) {
    f190 = a;
    f194 = b;
    f198 = a * f638;
    f19c = b * f638;
    if (m_fc.live()) {
        m_fc.touch();
        if (((ObjX *)g_Recs[m_fc.v].id)->fl14 & 0x10) {
            m_fc.touch();
            if (((Obj_A41 *)g_Recs[m_fc.v].id)->getb()) {
                m_fc.touch();
                ((ObjCC *)((Obj_A41 *)g_Recs[m_fc.v].id)->getb())->cc = i198;
                m_fc.touch();
                ((ObjCC *)((Obj_A41 *)g_Recs[m_fc.v].id)->getb())->c8 = i19c;
            }
        }
    }
}
/* 00583AD0 */
// 583AD0 UAMovementCon::EndSlaved: Ends the animation-driven motion: finishes the step, then runs a waiting interrupt or goes back to idle.
void UAMovementCon::m1C4() {
    EvReq r;
    if (fl_dc & 0x100) {
        fl_dc &= ~0x100u;
        s62();
        if ((char)(fl_dc >> 5) & 1) {
            fl_dc &= ~0x20u;
            s56();
            if (by_dc & 1) fl_dc |= 0x10;
        } else {
            SetTravelType(w146, 0);
            w148 = 0;
            SetStrideForAnimation(-1);
        }
        if (g_Recs[m_fc.v].id) {
            m_fc.touch();
            if (((ObjX *)g_Recs[m_fc.v].id)->fl14 & 0x10) {
                if (i444 != -1 && !fl_d8.b10) s6B(1);
            }
        }
    }
}
/* 00581380 */
// 581380 UAMovementCon::FinishMove: Ends a step: calls the finished callback, plays landing or splash after a fall, updates the shadow data.
void UAMovementCon::m188() {
    fl_dc &= 0xfffffffe;
    if (fn628) fn628(m_fc, w144, w148, 0, i630, i634);
    if (w144 == 7) {
        if (!(fl_dc & 0x20) && (w146 == 0 || w146 == 1)) {
            if (!(fl_dc & 0x1000)) { if (s59()) { fl_dc |= 0x1001; return; } }
            else fl_dc &= ~0x1000u;
        } else if (w146 == 2) {
            fl_dc &= ~0x1000u;
            s5A();
        }
    }
    if (w148 == 0xb) s4B(o160, 1, 1);
    ((Z5B *)o10c)->Assign(o118);
    i124 = i134;
    ((Z5B *)o128)->Assign(o138);
}

/* ---- lead 2026-12-08: float-literal loops (named float globals force store-before-compare) ---- */
// 57C6B0 UAMovementCon::SetTargetRoll: Sets the wanted roll angle; returns 1 if the object has to roll.
int UAMovementCon::m098(int a, int) {
    if (!fl_d8.b7) i1b0 = 0;
    i1b0 = a;
    while (f1b0 < 0.0f) f1b0 -= -6.2831855f;
    while (f1b0 >= 6.2831855f) f1b0 -= 6.2831855f;
    if (f1b0 == f1a4) return 0;
    fl_dc |= 8;
    return 1;
}
// 583540 UAMovementCon::ChooseMovementForYaw: Returns the movement (1 forward, 2 back, 3 left, 4 right) that goes in a direction and gives the yaw to take for it.
int UAMovementCon::m1B8(float a, float *p) {
    float d = a - f1a8;
    int r = 0;
    while (d < 0.0f) d -= -6.28318548f;
    while (d >= 6.28318548f) d -= 6.28318548f;
    if ((d >= 0.0f && d < 0.785398185f) || (d >= 5.49778748f && d <= 6.28318548f)) { *p = a; r = 1; }
    else if (d >= 0.785398185f && d < 2.35619450f) { *p = a - 1.57079637f; r = 3; }
    else if (d >= 2.35619450f && d < 3.92699099f) { *p = a - -3.14159274f; r = 2; }
    else if (d >= 3.92699099f && d < 5.49778748f) { *p = a - -1.57079637f; r = 4; }
    for (; *p < 0.0f; *p -= -6.28318548f) ;
    for (; *p >= 6.28318548f; *p -= 6.28318548f) ;
    return r;
}

/* ---- D3 sonnet additions ---- */
inline void nrm(float &x) {
    while (x < 0.0f) x -= -6.28318548f;
    while (x >= 6.28318548f) x -= 6.28318548f;
}
// 581C60 UAMovementCon::UpdatePitch: Turns the pitch towards the wanted pitch at the pitch rate for the given time.
void UAMovementCon::m190(float t) {
    float d = f1ac - f1a0;
    while (d < 0.0f) d -= -6.28318548f;
    while (d >= 6.28318548f) d -= 6.28318548f;
    float s = 1.0f;
    if (d > 3.14159274f) { d -= 6.28318548f; s = -1.0f; }
    t = s * f1c8 * t;
    if ((t < 0.0f ? -t : t) > (d < 0.0f ? -d : d)) t = d;
    f1a0 += t;
    nrm(f1a0);
    float e = f1a0 - f1ac;
    if (e < 0.0f) e = -e;
    if (e < 0.00017453293005625407) fl_dc &= ~4u;
}
// 581DC0 UAMovementCon::UpdateRoll: Turns the roll towards the wanted roll at the roll rate for the given time.
void UAMovementCon::m194(float t) {
    float d = f1b0 - f1a4;
    while (d < 0.0f) d -= -6.28318548f;
    while (d >= 6.28318548f) d -= 6.28318548f;
    float s = 1.0f;
    if (d > 3.14159274f) { d -= 6.28318548f; s = -1.0f; }
    t = s * f1cc * t;
    if ((t < 0.0f ? -t : t) > (d < 0.0f ? -d : d)) t = d;
    f1a4 += t;
    nrm(f1a4);
    float e = f1a4 - f1b0;
    if (e < 0.0f) e = -e;
    if (e < 0.00017453293005625407) fl_dc &= ~8u;
}
// 581F20 UAMovementCon::UpdateYaw: Turns the yaw towards the wanted yaw at the turn rate; at the goal it ends the turn and releases a held queue.
void UAMovementCon::m198(float t) {
    float d = f1b4 - f1a8;
    while (d < 0.0f) d -= -6.28318548f;
    while (d >= 6.28318548f) d -= 6.28318548f;
    float s = 1.0f;
    if (d > 3.14159274f) { d -= 6.28318548f; s = -1.0f; }
    t = s * f1c4 * t;
    if ((t < 0.0f ? -t : t) > (d < 0.0f ? -d : d)) t = d;
    f1a8 += t;
    nrm(f1a8);
    float e = f1a8 - f1b4;
    if (e < 0.0f) e = -e;
    if (e < 0.00017453293005625407) { fl_dc &= 0xfff7fffd; s26(0, -1); }
}
extern "C" double fabs(double);
#pragma intrinsic(fabs)
extern "C" double fabs(double);
#pragma intrinsic(fabs)
// 57C530 UAMovementCon::TurnIfBehind: If a point is more than 90 degrees off, turns until it is 81 degrees off and holds the move queue; returns 1 if it turns.
int UAMovementCon::m094(int a1) {
    V3 t, v;
    ((Z5B *)&v)->Assign(g_MgrRoot->m->h(&t, a1, o16c));
    ((Z5C *)&v)->Normalize();
    if (v.y == 0.0f) v.y = 1.1754944e-38f;
    float r = (float)atan2(-v.x, v.y);
    while (r < 0.0f) r -= -6.28318548f;
    while (r >= 6.28318548f) r -= 6.28318548f;
    r -= f1a8;
    while (r < 0.0f) r -= -6.28318548f;
    while (r >= 6.28318548f) r -= 6.28318548f;
    if (r > 3.14159274f) r -= 6.28318548f;
    if (fabs(r) <= 1.5707963705062866) return 0;
    if (r < 0.0f) r -= -1.41371667f;
    else r -= 1.41371667f;
    float ang = r + f1a8;
    s24(ang, -1, 0);
    if ((char)(fl_dc >> 1) & 1) { fl_dc |= 0x80000; return 1; }
    return 0;
}

/* 0x0057C070: the angle is normalised in place by an inlined member: f1ac is read again there */
struct Ang_57C070 {
    float v;
    void norm() { while (v < 0.0f) v -= -6.28318548f; while (v >= 6.28318548f) v -= 6.28318548f; }
};
// 57C070 UAMovementCon::SetTargetPitch: Sets the wanted pitch, limited by what the travel type allows (0 without the dive ability, at most 10 degrees up or 45 down when treading water); returns 1.
int UAMovementCon::m088(float a) {
    i1b8 = *(int *)&a;
    if (!(*(unsigned char *)&fl_d8 & 0x40)) { i1ac = 0; }
    else {
        f1ac = a;
        ((Ang_57C070 *)&f1ac)->norm();
        if (w144 == 2) {
            if (!fl_d8.b4) i1ac = 0;
            else if (f1ac > 0.174532935f && f1ac < 1.57079637f) i1ac = 0x3e32b8c3;
            else if (f1ac > 3.14159274f && f1ac < 5.49778748f) i1ac = 0x40afede0;
            else if (f1ac > 5.58505392f) i1ac = 0;
        }
        if (!(by_dc & 3)) w148 = 7;
    }
    if (f1ac != f1a0) fl_dc |= 4;
    return 1;
}

extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
struct S2_57B5C0 { int v; S2_57B5C0(const S2_57B5C0 &) throw(); ~S2_57B5C0() {} };
typedef void (__fastcall *Cb2_57B5C0)(S2_57B5C0, int, int);
// 57B5C0 UAMovementCon::MoveTo: Starts to move the controlled object to a point, walking or running, and turns it that way; tries shorter distances when blocked; returns 1 if the move began.
int UAMovementCon_57B380::MoveTo(Hv3_57B380 *a, int b, int c, int d)
{
    int fail;
    Hit_57B380 H;
    struct { float t; char pad[0x18]; } FS;
#define F FS.t
    Hv3_57B380 W, P, Q, T, R, T2;
    int st;
    float len;
    F = -1.0f;
    st = (unsigned short)st144;
    H.f10 = -1.0f;
    if (d != 0 && (f_d8 & 0x2000) && v094(a) != 0) {
        n5e8 = 0;
        memset(ents, 0, 32);
        ents[n5e8].a = 8;
        ents[n5e8].p = *a;
        ents[n5e8].b = b;
        ents[n5e8].c = c;
        n5e8++;
        f_dc |= 0x80000;
        return 1;
    }
    P = pos160;
    Q = *g_ad127c->mgr->k(&T, a);
    int r1 = 1;
    if (st144 == 0 || st144 == 1)
        v0f4(c == r1, 0);
    m148 = r1;
    v1a4(b);
    if ((char)(f_d8 >> 9) & 1) {
        v184(&Q, 0);
        if (d) { v08c(&Q, -1); return r1; }
    } else {
        g_ad127c->mgr->GetShortestVector(&W, &Q, &P);
        len = W.GetLength();
        W.nz();
        int i;
        for (i = 0; i < n230; i++) {
            Q = *g_ad127c->mgr->k(&T2, P.Plus(&R, W.Times(&T, len)));
            fail = v174(&P, &Q, &F);
            if (fail) break;
            len = len / f234;
        }
        if (!fail) {
            if (cb618) {
                ((Cb2_57B5C0)cb618)(*(S2_57B5C0 *)&slot_fc, i620, i624);
            }
            n640++;
            v12c(&P, 1, 0);
            v1a8();
            return 0;
        }
        int r = v178(&P, &Q, &F, &H, &st);
        if ((f_d8 & 0x100) == 0) {
            if (r) {
                if (cb618) {
                    ((Cb2_57B5C0)cb618)(*(S2_57B5C0 *)&slot_fc, i620, i624);
                }
                n640++;
                v12c(&P, 1, 0);
                v1a8();
                return 0;
            }
        } else if (r) {
            f_dc |= 0x20;
            *(Hit_57B380 *)&i5ec = H;
        }
        v184(&Q, &F);
        m146 = (short)st;
        if (d) v08c(&Q, -1);
        n640 = 0;
    }
    return r1;
}

// Checks every step of the way from the current position; the float to int conversion (round towards zero) is the
// usual inline assembly; its result n stays in memory (volatile), so the loop has to stand in the same helper.
inline void steps_57B9D0(UAMovementCon_57B9D0 *m, Hv3_57B9D0 &P, Hv3_57B9D0 &W, Hv3_57B9D0 &T, FS_57B9D0 &FS2, float q, float fv, int &fail)
{
    unsigned short cw, cw2; volatile int n;
    
#ifdef U9_NO_MSASM
    n = (int)q;
#else
    __asm {
        fld q
        fstcw cw
        fwait
        mov ax, cw
        or ah, 0Ch
        mov cw2, ax
        fldcw cw2
        fistp n
        fldcw cw
    }
#endif

    for (int j = 1; j < n; j++) {
        T = g_ad127c_57B9D0->mgr->k(m->pos160.Plus(W.Times((float)j).Times(fv)));
        if (!m->v174(&P, &T, &FS2.t)) { fail = 1; break; }
    }
}
struct S2_57B9D0 { int v; S2_57B9D0(const S2_57B9D0 &) throw(); ~S2_57B9D0() {} };
typedef void (__fastcall *Cb2_57B9D0)(S2_57B9D0, int, int);
#define BAD if (cb618) ((Cb2_57B9D0)cb618)(*(S2_57B9D0 *)&slot_fc, i620, i624); n640++; v12c(&P, 1, 0); v1a8(); return 0;
// 57B9D0 UAMovementCon::MoveToFacing: Like MoveTo, but tests the way in steps of one radius and turns the object to a separate point; returns 1 if the move began.
int UAMovementCon_57B9D0::MoveToFacing(Hv3_57B9D0 *a, Hv3_57B9D0 *b, int c, int d)
{
    int st;
    Hv3_57B9D0 P, Q, W, T;
    FS_57B9D0 FS, FS2;
    Hit_57B9D0 H;
    st = (unsigned short)st144;
    P = pos160;
    Q = *g_ad127c_57B9D0->mgr->k(&T, a);
    if (st144 == 0 || st144 == 1)
        v0f4(d == 1, 0);
    m148 = 1;
    v1a4(c);
    if ((char)(f_d8 >> 9) & 1) {
        v184(&Q, 0);
        if (!b->EqualsRounded(g_131f6a8_57B9D0)) v08c(b, -1);
        return 1;
    }
    g_ad127c_57B9D0->mgr->GetShortestVector(&W, &Q, &P);
    float len = W.GetLength();
    W.nz();
    int fail = 1;
    for (int i = 0; i < n230; i++) {
        Q = g_ad127c_57B9D0->mgr->k(P.Plus(W.Times(len)));
        int ok = v174(&P, &Q, &FS.t);
        if (ok) {
            float fv = f198;
            fail = 0;
            steps_57B9D0(this, P, W, T, FS2, len / fv, fv, fail);
            if (!fail) break;
        }
        len = len / f234;
    }
    if (fail) { BAD }
    int r = v178(&P, &Q, &FS.t, &H, &st);
    if ((f_d8 & 0x100) == 0) {
        if (r) { BAD }
    } else if (r) {
        f_dc |= 0x20;
        *(Hit_57B9D0 *)&i5ec = H;
    }
    v184(&Q, &FS.t);
    m146 = (short)st;
    if (!b->EqualsRounded(g_131f6a8_57B9D0)) v08c(b, -1);
    n640 = 0;
    return 1;
}

struct Sub_N1f { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); };
struct HObj_N1f { char _p[0x28]; Sub_N1f *p28; };
struct HRec { char _p[0x14]; unsigned char fl14; HObj_N1f *get_N1f(); };
// 57BE40 UAMovementCon::Suspend: Stops the controller and its animation, empties the queue and marks it suspended.
void UAMovementCon::s4F()
{
    s07();
    ClearMoveQueue(0);
    if (m_fc.v != 0 && g_Recs[m_fc.v].id != 0) {
        m_fc.touch();
        if (((HRec *)g_Recs[m_fc.v].id)->fl14 & 0x10) {
            m_fc.touch();
            Sub_N1f *o = ((HRec *)g_Recs[m_fc.v].id)->get_N1f()->p28;
            if (o) o->v7();
        }
    }
    fl_dc |= 0x40000;
}
