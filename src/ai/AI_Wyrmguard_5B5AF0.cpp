#include "ai/AI_Wyrmguard_7506A8.h"
// 5B5AF0 AI_Wyrmguard::AI_Wyrmguard: Constructor: guard with 1 to 3 seconds between attacks.
AI_Wyrmguard::AI_Wyrmguard(int a) : AI_Guard(a) { m_248 = 1000; m_24c = 3000; }
// 5B5B40 AI_Wyrmguard::~AI_Wyrmguard: Destructor: only calls the one of the base class.
AI_Wyrmguard::~AI_Wyrmguard() {}
