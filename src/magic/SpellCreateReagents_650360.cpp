#include "magic/SpellWizardEye_64FFF0.h"

#define SCR_004
/* SpellCreateReagents: fun_00650360 (Z10b_sonnet) */
#define SCR_00C
#include "magic/SpellCreateReagents.h"
// 650360 SpellCreateReagents::Load: Slot 00C: reads what Save wrote; returns 0 if the version number is wrong.
int SpellCreateReagents::Load(int *s)
{
    Spell::Load(s);
    int a;
    g_saver->Read(&a, 4, 1, (int)s);
    if (a != 1)
        return 0;
    g_saver->Read(m_110, 12, 1, (int)s);
    g_saver->Read(&m_11c, 16, 1, (int)s);
    g_saver->Read(&m_12c, 2, 1, (int)s);
    int b;
    g_saver->Read(&b, 4, 1, (int)s);
    g_saver->Read(&b, 4, 1, (int)s);
    g_saver->Read(&b, 4, 1, (int)s);
    g_saver->Read(&b, 4, 1, (int)s);
    return 1;
}

struct Vf_650BD0;
struct Pt_650BD0 { int x, y; short z; Pt_650BD0 *set(const Vf_650BD0 *); };
struct Vf_650BD0 { float x, y, z; Vf_650BD0 *mk(int, int, int); void AssignFromPoint(const Pt_650BD0 *); int EqualsRounded(const Vf_650BD0 &); void Assign(const void *); };
struct Q_650BD0 { int w; Vf_650BD0 v; };
struct SlotI_650BD0 { int v; SlotI_650BD0(const SlotI_650BD0 &o) { v = o.v; AddReference(v); } void AddReference(int); };
struct Obj_650BD0v { char _p[0x6c]; int h; Pt_650BD0 *GetPosition(Pt_650BD0 *); Q_650BD0 *GetRotation(Q_650BD0 *); void WakePhysics(); };
struct SpX_650BD0 {
    char _p[0xf0];
    unsigned short ChooseReagent();
    char PlayCastAnimation_5F3250();
    void StartCameraOrbit(SlotI_650BD0);
    void NotifyCaster();
};
void __fastcall Spell_FindGroundPlace(Vf_650BD0 *, float, SlotI_650BD0);
extern int g_7a76f0_650BD0;
ElemSlot __fastcall Object_CreateByType(short, const Pt_650BD0 &, const void *, int);
ElemSlot __fastcall Object_CreateAt(int, const Pt_650BD0 &, int);
Obj_650BD0v *__fastcall Effect_SpawnSpellObjectToObject_5F59D0_2(int, int, ElemSlot, ElemSlot, int, int, int, int);
struct Rec_650BD0v { int a, b; Obj_650BD0v *id; };
extern Rec_650BD0v *g_Recs_650BD0v;
inline Obj_650BD0v *obj_650BD0(ElemSlot &s) { s.touch(); return g_Recs_650BD0v[s.v].id; }
inline int live_650BD0(ElemSlot &s) { return s.v != 0 && g_Recs_650BD0v[s.v].id != 0; }
inline void asg_650BD0(ElemSlot &d, const ElemSlot &s) { d.Release(d.v); d.v = s.v; d.AddReference(d.v); }
#define SX ((SpX_650BD0 *)this)
// 650BD0 SpellCreateReagents::Run: Slot 004: lets one reagent appear on the ground near the caster.
void SpellCreateReagents::Run()
{
    Q_650BD0 q;
    Vf_650BD0 z;
    Pt_650BD0 t, ptB, pt;
    Vf_650BD0 p;
    switch (m_e4) {
    case 0: {
        *(unsigned short *)&m_12c = SX->ChooseReagent();
        Spell_FindGroundPlace(&p, 16.0f, *(SlotI_650BD0 *)&m_f0);
        if (!p.EqualsRounded(*z.mk(0, 0, 0))) {
        ptB.set(&p);
        asg_650BD0(m_f4, Object_CreateAt(g_7a76f0_650BD0, ptB, 0x400));
        SX->PlayCastAnimation_5F3250();
        SX->StartCameraOrbit(*(SlotI_650BD0 *)&m_f0);
        Obj_650BD0v *o = Effect_SpawnSpellObjectToObject_5F59D0_2(5, 0, m_f0, m_f4, *(unsigned short *)&m_12c, -1, -1, -1);
        if (!o) {
            Finish();
            return;
        }
        m_f8.Release(m_f8.v);
        m_f8.v = o->h;
        m_f8.AddReference(m_f8.v);
        m_e4 = 1;
        } else {
            SX->NotifyCaster();
            Finish();
        }
        break;
    }
    case 1:
        if (live_650BD0(m_f8)) {
            ((Vf_650BD0 *)m_110)->AssignFromPoint(obj_650BD0(m_f8)->GetPosition(&t));
            Q_650BD0 *r = obj_650BD0(m_f8)->GetRotation(&q);
            ((Q_650BD0 *)&m_11c)->w = r->w;
            ((Q_650BD0 *)&m_11c)->v.Assign(&r->v);
        } else {
            pt.set((Vf_650BD0 *)m_110);
            ElemSlot s = Object_CreateByType(m_12c, pt, &m_11c, 2);
            obj_650BD0(s)->WakePhysics();
            SX->NotifyCaster();
            Finish();
        }
        break;
    }
}

struct P3_6508D0 { int x, y, z; };
struct O_6508D0 { P3_6508D0 *GetPosition(P3_6508D0 *); };
struct T_6508D0 { int GetCellTextureAndVariantWrapped(int, int, int *, int *); };
inline Obj_650BD0 *obj_6508D0(Slot_650BD0 &s) { s.AssertValid(); return s_recs[s.v].o; }
// 6508D0 SpellCreateReagents::ChooseReagent: Returns a random reagent type that grows on the kind of ground under the caster.
short Cls_650BD0::ChooseReagent()
{
    int tbl[58] = {0,3,1,7,3,0,1,1,0,4,0,4,1,1,1,1,1,0,6,9,6,9,9,1,8,8,2,2,0,0,0,3,7,0,9,9,8,4,0,7,5,7,1,5,0,0,4,0,5,8,5,0,0,5,0,0,0,0};
    Obj_650BD0 *p = obj_6508D0(m_f0);
    Obj_650BD0 *q = obj_6508D0(m_f0);
    int X;
    int d;
    P3_6508D0 v1;
    {
        P3_6508D0 v2;
        ((T_6508D0 *)g_game->t)->GetCellTextureAndVariantWrapped(((O_6508D0 *)q)->GetPosition(&v2)->x, ((O_6508D0 *)p)->GetPosition(&v1)->y, &X, &d);
    }
    short r[8];
    int n;
    switch (tbl[X]) {
    case 1:
        r[0] = 0x891; r[1] = 0x892; r[2] = 0x893; n = 3; break;
    case 2:
        r[0] = 0x896; r[1] = 0x895; r[2] = 0x891; r[3] = 0x892; r[4] = 0x893; n = 5; break;
    case 4: case 5:
        r[0] = 0x897; n = 1; break;
    case 3: case 8:
        r[0] = 0x890; n = 1; break;
    case 9:
        r[0] = 0x896; r[1] = 0x891; r[2] = 0x894; n = 3; break;
    case 0: case 6: case 7:
        r[0] = 0x891; r[1] = 0x892; r[2] = 0x893; r[3] = 0x896; n = 4; break;
    default:
        r[0] = 0x891; r[1] = 0x892; r[2] = 0x893; r[3] = 0x896; n = 4; break;
    }
    return r[Random_Below_5DDDC0_10_5DDDC0_11(n)];
}

// 652440 SpellCreateReagents::OnCastAnimEvent: Slot 054: this spell does nothing at an event of the cast animation.
void __stdcall OnCastAnimEvent_652440(int, int) {}
// 652450 SpellCreateReagents::OnCastAnimEnd: Slot 058: this spell does nothing at the end of the cast animation.
void __stdcall OnCastAnimEnd_652450(int) {}
// 652460 SpellCreateReagents::SaveForMapChange: Slot 05C: this spell is not carried over a map change, so nothing is saved.
void __stdcall SaveForMapChange(int) {}
// 652470 SpellCreateReagents::RestoreAfterMapChange: Slot 060: this spell is not carried over a map change, so nothing is restored.
void __stdcall RestoreAfterMapChange(int) {}
// 6524B0 SpellTelekinesis::SaveForMapChange: Slot 05C: this spell is not carried over a map change, so nothing is saved.
void __stdcall SaveForMapChange_6524B0(int) {}
// 6524C0 SpellTelekinesis::RestoreAfterMapChange: Slot 060: this spell is not carried over a map change, so nothing is restored.
void __stdcall RestoreAfterMapChange_6524C0(int) {}
// 652520 SpellLightHeal::OnCastAnimEvent: Slot 054: this spell does nothing at an event of the cast animation.
void __stdcall OnCastAnimEvent_652520(int, int) {}
// 652530 SpellLightHeal::OnCastAnimEnd: Slot 058: this spell does nothing at the end of the cast animation.
void __stdcall OnCastAnimEnd_652530(int) {}
// 652540 SpellLightHeal::SaveForMapChange: Slot 05C: this spell is not carried over a map change, so nothing is saved.
void __stdcall SaveForMapChange_652540(int) {}
// 652550 SpellLightHeal::RestoreAfterMapChange: Slot 060: this spell is not carried over a map change, so nothing is restored.
void __stdcall RestoreAfterMapChange_652550(int) {}
