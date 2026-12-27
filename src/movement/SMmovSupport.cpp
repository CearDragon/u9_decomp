#include "movement/SMmovSupport.h"
// 62BD80 SMmovSupport::SMmovSupport: Constructor: starts a process that turns one node of a model to a wanted rotation; unused with its list.
SMmovSupport::SMmovSupport(ElemSlot_SMS s, int a, V3_SMmovSupport v, float f)
{
    SetName(g_strSMS);
    m_d8.assign(s);
    m_e0 = a;
    m_e4.Assign(v);
    m_f0 = f;
}
// 62C340 SMmovSupport::~SMmovSupport: Destructor: destroys the members, such as the object references, and then the base class.
SMmovSupport::~SMmovSupport() {}
struct V16_SMmovSupport { V3_SMmovSupport v; int pad; };
// 62BE40 SMmovSupport::Run: Turns a node of a model around an axis until it has the wanted rotation, then ends.
void SMmovSupport::Run() {
    int *p = ((Obj_SMmovSupport *)m_e0)->get_ptr();
    S_SMmovSupport s(*p, *(V3_SMmovSupport *)(p + 1));
    if (!s.EqualsRounded(&m_f4)) {
        V16_SMmovSupport r;
        r.v.SetAxisAngle(&m_e4, ((float)g_tick_SMS * m_f0 * 6.28318548f) * g_K1_SMS);
        V16_SMmovSupport out;
        ((Obj_SMmovSupport *)m_e0)->SetRotation(Quaternion_Multiply(&out.v, &s, &r.v));
    }
}
