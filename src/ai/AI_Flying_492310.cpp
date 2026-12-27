/* Byte twins of AI_Demon::vf170 (0x4481B0) in AI_Flying (0x492310) and AI_Fish
   (0x53FFF0): same body, fields at 0x218 (Vec3) and 0x238 (Ev14*). */
#include "ai/AI_Demon_7445B0.h"
struct K492310 : EvBase { int _214; Vec3 m_218; char _224[0x14]; Ev14 *m_238; void InitOnFirstUpdate(); };
// 492310 AI_Flying::InitOnFirstUpdate: Late set-up in the first frame: movement controller and home point from the NPC record.
void K492310::InitOnFirstUpdate()
{
    Vec3 t;
    m_238 = m_14;
    m_218.asg(*m_0c->GetHomePosition(&t));
}
struct K53FFF0 : EvBase { int _214; Vec3 m_218; char _224[0x14]; Ev14 *m_238; void InitOnFirstUpdate(); };
// 53FFF0 AI_Fish::InitOnFirstUpdate: Stores the movement controller and the place of the NPC record as the home point.
void K53FFF0::InitOnFirstUpdate()
{
    Vec3 t;
    m_238 = m_14;
    m_218.asg(*m_0c->GetHomePosition(&t));
}
