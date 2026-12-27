#include "movement/FloatingPlatformSupport.h"
// 50 names: operand order (rule 176)
typedef int zt0; typedef int zt1; typedef int zt2; typedef int zt3; typedef int zt4; typedef int zt5; typedef int zt6; typedef int zt7; typedef int zt8; typedef int zt9;
typedef int zt10; typedef int zt11; typedef int zt12; typedef int zt13; typedef int zt14; typedef int zt15; typedef int zt16; typedef int zt17; typedef int zt18; typedef int zt19;
typedef int zt20; typedef int zt21; typedef int zt22; typedef int zt23; typedef int zt24; typedef int zt25; typedef int zt26; typedef int zt27; typedef int zt28; typedef int zt29;
typedef int zt30; typedef int zt31; typedef int zt32; typedef int zt33; typedef int zt34; typedef int zt35; typedef int zt36; typedef int zt37; typedef int zt38; typedef int zt39;
typedef int zt40; typedef int zt41; typedef int zt42; typedef int zt43; typedef int zt44; typedef int zt45; typedef int zt46; typedef int zt47; typedef int zt48; typedef int zt49;
extern "C" double exp(double);
extern "C" double sin(double);
extern "C" double cos(double);
#pragma intrinsic(exp, sin, cos)
extern float g_one_00754FF8;
extern unsigned g_tick_00754FF8;
static inline float phase_629A30(float freq, float speed, float t) { return freq * speed * t * 6.28318548f; }
// 629A30 FloatingPlatformSupport::Update: Slot 01C: one step: moves to the target and, when empty, bobs 8 units and tilts a few degrees.
void FloatingPlatformSupport::Update()
{
    MoveTowardTarget();
    if (m2c == 0) {
#if U9_VER >= 118
        float d = f30 - f34;
        float e = g_one_00754FF8;
        if (d < 0.8f)
            e = g_one_00754FF8 - (float)exp(d * -1.25f);
#else
        float d = f30 - f34;
        float e = 1.0f;
        if (d < 0.8f)
            e = g_one_00754FF8 - (float)exp(d * -1.25f);
#endif
        f30 = f30 - (float)g_tick_00754FF8 * -0.001f;
        if (f30 > 10000.0f)
            f30 -= 10000.0f;
        float ampZ = f48 = e * 8.0f;
        float ampX = f4c = e * 0.104719758f;
        float ampY = f50 = e * 0.0593411997f;
#if U9_VER >= 118
        float w1 = (float)sin(phase_629A30(f3c, f38, f30)) * ampZ;
        float w2 = (float)sin(phase_629A30(f40, f38, f30)) * ampX;
        float w3 = (float)cos(phase_629A30(f44, f38, f30)) * ampY;
#else
        float ph = f38 * f30;
        float w1 = (float)sin(f3c * f38 * f30 * 6.28318548f) * ampZ;
        float w2 = (float)sin(ph * f40 * 6.28318548f) * ampX;
        float w3 = (float)cos(ph * f44 * 6.28318548f) * ampY;
#endif
        X_00754FF8 xa, xb;
        xa.SetFromEuler(w2, 0.0f, 0.0f);
        xb.SetFromEuler(0.0f, w3, 0.0f);
        { xa = Quaternion_Multiply(xb, xa); }
        { xa = Quaternion_Multiply(m70, xa); }
        {
        Pi_00754FF8 p(V3f_00754FF8(0.0f, 0.0f, w1));
        P3_00754FF8 q;
        q.x = m80.x + p.x;
        q.y = m80.y + p.y;
        q.z = m80.z + p.z;
        m0c.MoveToRotated(&q, &xa, 0);
        }
    }
}
