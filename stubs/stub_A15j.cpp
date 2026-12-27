#include "world/GameObject_4BDDC0.h"
struct Reg_4BDDC0; struct Store_4BDDC0; struct Npc_4BDDC0;
Reg_4BDDC0 *g_Reg_4BDDC0;
Store_4BDDC0 *g_Store_4BDDC0;
Npc_4BDDC0 *g_Npc_4BDDC0;
struct Node_4BDDC0 * Reg_4BDDC0::FindContainedType(struct Node_4BDDC0 *, unsigned int) { return 0; }
struct Node_4BDDC0 * Reg_4BDDC0::FindContainedByClassThenType(struct Node_4BDDC0 *, unsigned int, unsigned int) { return 0; }
struct Body_4BDDC0 * Thing_4BDDC0::FindSupport(float) { return 0; }
struct Own_4BDDC0 * Reg_4BDDC0::FindSlot(struct Node_4BDDC0 *) { return 0; }
#ifdef U9_MODERN
int Node_4BDDC0::TestPositionAndRotation(int *, float *, int) { return 0; }
#else
void Node_4BDDC0::TestPositionAndRotation(int *, float *, int) {}
#endif
void Node_4BDDC0::GetRotation(float *) {}
