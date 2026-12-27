/* LevitationSupport: fun_0062b810, fun_0062b860, fun_0062bbb0, fun_0062bc50 (Z11f_sonnet) */
#include "magic/LevitationSupport.h"
// 62BBB0 LevitationSupport::Save: Slot 004: writes the state of the support to the save game; returns 1.
int LevitationSupport::Save(int p) {
    B_007550C0::Save(p);
    g_saver->Write(m30, 12, 1, p);
    g_saver->Write(&m3c, 4, 1, p);
    int z = 0;
    g_saver->Write(&z, 4, 1, p);
    g_saver->Write(&z, 4, 1, p);
    g_saver->Write(&z, 4, 1, p);
    g_saver->Write(&z, 4, 1, p);
    return 1;
}
// 62BC50 LevitationSupport::Load: Slot 008: reads what Save wrote; returns 0 if the version number is wrong.
int LevitationSupport::Load(int p) {
    int z;
    B_007550C0::Load(p);
    g_saver->Read(m30, 12, 1, p);
    g_saver->Read(&m3c, 4, 1, p);
    g_saver->Read(&z, 4, 1, p);
    g_saver->Read(&z, 4, 1, p);
    g_saver->Read(&z, 4, 1, p);
    g_saver->Read(&z, 4, 1, p);
    return 1;
}
// 62B810 LevitationSupport::LevitationSupport: Constructor for loading a saved game: only sets the type of moving support; Load fills in the rest.
A_007550C0::A_007550C0() {
    m04 = 4;
}
// 62B860 LevitationSupport::LevitationSupport: Constructor: makes the levitation disc under a rider.
LevitationSupport::LevitationSupport(ElemSlot a, ElemSlot b) : B_007550C0(a) {
    m04 = 4;
    MovingSupport_AddRider(a, ElemSlot(b, 0));
    FindCeiling();
}
LevitationSupport::~LevitationSupport() {}
extern unsigned g_tick_007550C0;
// 62B950 LevitationSupport::FindCeiling: Looks up to 2048 units above the rider for a ceiling and sets the highest place of the disc below it.
void LevitationSupport::FindCeiling() {
    Node_007550C0 *n = m2c;
    m3c = 0.5f;
    while (n->s.obj()->w0a >= 0x200)
        n = n->next;
    float h = n->s.obj()->GetAppearance()->c8;
    V3_007550C0 a(n->s.obj()->GetPosition());
    a.z = a.z + h - -64.0f;
    V3_007550C0 b(a);
    b.z = b.z - -2048.0f;
    Big_007550C0 *e = n->s.get();
    e->CastSphere(m30, &a, &b, 1.0f, 0);
    m30[2] -= h - -5.0f;
}
// 62BA60 LevitationSupport::Update: Slot 01C: lifts the disc by 32 units per second up to the ceiling; deletes it when nobody stands on it.
void LevitationSupport::Update() {
    float dt = (float)g_tick_007550C0 * m3c * 0.064;
    V3_007550C0 a(m0c.obj()->GetPosition());
    Q_007550C0 c = m0c.obj()->GetRotation();
    a.z += dt;
    if (a.z <= m30[2]) {
        if (m2c != 0) {
            vf010(Point3i_007550C0(&a.x), c);
        } else {
            ElemSlot t(m0c, 0);
            delete this;
            t.Destroy();
        }
    }
}
