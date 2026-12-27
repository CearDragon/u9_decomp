#include "ai/AI_Zombie_751170.h"

// 5C1BE0 AI_Zombie::OnAnimEnd: Turns the animation control back on, frees the state and after the death animation asks for the split.
void AI_Zombie::OnAnimEnd(int a) { if (!(m_0c->m_48 & 0x20)) m_14->s65(); if (a == 0x36a) m_220 = 6; if (a == m_34) { m_34 = -1; m_21c = 0; } }

// 5C1C30 AI_Zombie::OnPathFinished: Base reaction, then state 2 if it still moves, else 0.
void AI_Zombie::OnPathFinished_5C1C30(int a) { OnPathFinished(a); if (!IsMoving()) m_21c = 0; else m_21c = 2; }
