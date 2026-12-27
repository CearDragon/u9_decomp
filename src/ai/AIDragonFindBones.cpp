#include "ai/AI_Dragon_44FF60.h"
// 4501C0 AI_Dragon_FindBones: Looks the bone SPELL up, from which the breath of the dragon comes.
void AI_Dragon_FindBones() {
    g_iSPELL_44FF60 = g_Ob51_44FF60->FindId(g_strSPELL_44FF60);
}
