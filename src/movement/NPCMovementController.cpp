#include "movement/NPCMovementController_4A4280.h"
#include "movement/NPCMovementController_4F4F60.h"

/* NPCMovementController: 4 methods byte-matched by a class worker (F4_sonnet); model in include/cls/NPCMovementController.h */
/* ---- all ---- */
// 4F53C0 NPCMovementController::Save: Writes the base data and the chair or bed in use.
int NPCMovementController::m008(int s) {
    UAMovementCon::s02(s);
    m_680.Save(s);
    g_saver->Write(&i684, 4, 1, s);
    g_saver->Write(&i688, 4, 1, s);
    return 1;
}
// 4F5420 NPCMovementController::Load: Reads the base data and the chair or bed in use.
int NPCMovementController::m00C(int s) {
    UAMovementCon::Load(s);
    m_680.Load(s);
    g_saver->Read(&i684, 4, 1, s);
    g_saver->Read(&i688, 4, 1, s);
    return 1;
}
// 4F4EF0 NPCMovementController::InitAnimSets: Fills the animation tables with one of two walking sets, chosen by record field 24.
void NPCMovementController::m0FC() {
    UAMovementCon::s3F();
    m_fc.touch();
    HNpc *n = ((HRec *)g_Recs[m_fc.v].id)->GetNpcRecord();
    if (n->f24 == 1) s3E(g_str78b360, 0);
    else s3E(g_str78b330, 0);
}
// 4F4CA0 NPCMovementController::NPCMovementController: Constructor: humanoid controller without a seat or bed in use.
NPCMovementController::NPCMovementController() {
    SetName(g_str78b318);
    i18 = 0x56;
    SetRunMask(0x3f);
    i1f4 = 0;
    fl_d8w = (fl_d8w & 0xfffffe7f) | 0x2000;
    f1f8 = 50.0f;
    f220 = 50.0f;
}

struct Obj_4F4D60 { void MaskFlags(int); };
// 4F4D60 NPCMovementController::~NPCMovementController: Releases the chair or bed in use and runs the base destructor.
NPCMovementController::~NPCMovementController() {
    if (m_680.live()) {
        m_680.touch();
        ((Obj_4F4D60 *)g_Recs[m_680.v].id)->MaskFlags(0xffffbfff);
    }
}

#define OBJ(s) ((Obj_4F4F60 *)((s).touch(), g_Recs[(s).v].id))
// 4F4F60 NPCMovementController::SitOnNearestChair: Puts the NPC on the nearest free chair within 512 units, facing away from its marker, and plays the sitting animation.
void NPCMovementController::m148()
{
    Obj_4F4F60 *o = Object_FindNearestOfType_40F930(0x227, 0x200, OBJ(m_fc)->GetPosition(), 0x100, 0x11, 0, -1);
    if (!o || !(o->b14 & 0x10)) return;
    o->AddFlags(0x4000);
    m_680.set((int)o);
    o->GetAppearance()->UpdatePose(0, 0);
    Node_4F4F60 n = MarkerPolygon_FindFirstInObject_4AEBD0(o, 0x85, 0);
    fl_d8w |= 0x200;
    Q_4F4F60 q = n.GetRotation();
    float a = q.GetYaw();
    a = Angle_Normalize_4B3AC0_7(o->GetRotation().GetYaw() + a + 3.14159274f);
    V3_4F4F60 d = n.GetCornerPosition();
    Mat_4F4F60 m;
    m.ident();
    m.Rotate(0x7a, a);
    V3_4F4F60 r(m.m[1], m.m[5], m.m[9]);
    V3_4F4F60 p = r * 13.0f;
    p.z = -35.0f;
    V3_4F4F60 s = OBJ(m_fc)->GetAppearance()->GetScale();
    p.x = s.x * p.x;
    p.y = s.y * p.y;
    p.z = s.z * p.z;
    d += p;
    ((Vf_4F4F60 *)this)->step(d, a, 0, 0);
    s3E(g_str78b390, 0);
    s42();
}

#define OBJ(s) ((Obj_4F4F60 *)((s).touch(), g_Recs[(s).v].id))
// 4F5180 NPCMovementController::LieOnNearestBed: Puts the NPC on the nearest free bed within 512 units and plays the lying animation.
void NPCMovementController::m14C()
{
    Obj_4F4F60 *o = Object_FindNearestOfType_40F930(0x222, 0x200, OBJ(m_fc)->GetPosition(), 0x100, 0x11, 0, -1);
    if (!o || !(o->b14 & 0x10)) return;
    o->AddFlags(0x4000);
    m_680.set((int)o);
    o->GetAppearance()->UpdatePose(0, 0);
    Node_4F4F60 n = MarkerPolygon_FindFirstInObject_4AEBD0(o, 0x85, 0);
    fl_d8w |= 0x200;
    Q_4F4F60 q = n.GetRotation();
    float a = q.GetYaw();
    a = Angle_Normalize_4B3AC0_7(o->GetRotation().GetYaw() + a + 1.57079637f);
    V3_4F4F60 d = n.GetCornerPosition();
    Mat_4F4F60 m;
    m.ident();
    m.Rotate(0x7a, a);
    V3_4F4F60 r(m.m[1], m.m[5], m.m[9]);
    V3_4F4F60 p = r * -20.0f;
    p.z = -40.0f;
    V3_4F4F60 s = OBJ(m_fc)->GetAppearance()->GetScale();
    p.x = s.x * p.x;
    p.y = s.y * p.y;
    p.z = s.z * p.z;
    d += p;
    ((Vf_4F4F60 *)this)->step(d, a, 0, 0);
    s3E(g_str78b3c0, 0);
    s42();
    Drag_4F5180 *b = (Drag_4F5180 *)m_fc.get();
    if (b) b->ExpandBounds(b->m50->GetWorldCenter(), b->m50->fdc);
}
