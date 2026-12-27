// vc5flags: /Ob2
/* Area_4D60C0: fun_004d60c0, fun_004d6100, fun_004d6120, fun_004d6140, fun_004d6160, fun_004d6180, fun_004d61a0, fun_004d66f0, fun_004d67c0, fun_004d68c0, fun_004d6960, fun_004d6be0 (A12e_sonnet) */
#include "light/LightManager_4D60C0.h"
// 4D60C0 Light::SetWrap: Sets how far the light reaches around to the side turned away; not below -0.9.
void Col_4D60C0::SetWrap(float f) { m24 = f; if (f < -0.9f) m24 = -0.9f; }
// 4D6100 Light::SetRadius: Sets the radius; 0 makes it a directional light such as the sun.
void Col_4D60C0::SetRadius(float f) { m28 = f; }
// 4D6120 Light::IsDirectional: Returns 1 if the light has no radius.
int Col_4D60C0::IsDirectional() { if (m28 == 0.0f) return 1; return 0; }
// 4D6140 Light::SetFlickerRate: Sets how often a second the light flickers.
void Col_4D60C0::SetFlickerRate(float f) { m30 = f; }
// 4D6160 Light::SetFlickerDepth: Sets how strong the flicker is.
void Col_4D60C0::SetFlickerDepth(float f) { m34 = f; }
// 4D6180 Light::SetFlickerKind: Sets the kind of flicker: 0 a sine wave, 1 random.
void Col_4D60C0::SetFlickerKind(int f) { m38 = f; }
// 4D61A0 Light::SetFlickerColorShift: Sets how much each color flickers by itself.
void Col_4D60C0::SetFlickerColorShift(float f) { m3c = f; }
// 4D68C0 LightManager::Reset: Deletes all lights and sets the defaults: ambient 5, 5, 10, mode 3, 100 lights, flicker within 500 units.
void Mgr_4D68C0::Reset_4D68C0()
{
    m20 = 5; m24 = 5; m28 = 10; m2c = 3; m30 = 100;
    m34 = 0; m38 = 1; m3c = 1; m40 = 1; m44 = 2.0f; m48 = 0; m4c = 500; m50 = 1; m54 = 1;
    m58 = 0; m5c = 0; m60 = 0; m64 = 1; mc83c4 = 0; m68 = 0; m6c = 0; m70 = 0; m74 = 0; m78 = 0; m7c = 56; m80 = 0; m84 = 0; m88 = 0; m8c = 0;
    m90 = 1.0f; m94 = 1.0f;
}
// 4D6960 LightManager::RemoveAllLights: Deletes all local and directional lights.
void Cl_4D67C0::RemoveAllLights()
{
    Node_4D67C0 *n;
    while ((n = b.first()) != 0) {
        b.remove(n);
        delete n->pl;
        delete n;
    }
    while ((n = a.first()) != 0) {
        a.remove(n);
        delete n->pl;
        delete n;
    }
}
// 4D67C0 LightManager::~LightManager: Destructor: deletes all lights.
Cl_4D67C0::~Cl_4D67C0()
{
    Node_4D67C0 *n;
    while ((n = b.first()) != 0) {
        b.remove(n);
        delete n->pl;
        delete n;
    }
    while ((n = a.first()) != 0) {
        a.remove(n);
        delete n->pl;
        delete n;
    }
}
Cl_4D67C0 g_8515F0_4D66F0;              // start-up code 4D66F0, exit code 4D6710
// 4D6BE0 LightManager::AddLight: Enters a light in the list of local or directional lights and marks the lit models.
void Own_4D6BE0::AddLight(Col_4D60C0 *c, int a)
{
    Pl_4D6BE0 *p = 0;
    if (g_ad127c_4D6BE0)
        p = g_ad127c_4D6BE0->pl;
    Nd_4D6BE0 *n = new Nd_4D6BE0;
    n->pl = c;
    if (p) {
        Vec3_4D6BE0 v(c->getv0c() - p->pos);
        n->f10 = v.GetLength();
    } else
        n->f10 = 0.0f;
    InsertLight(n, a);
}
