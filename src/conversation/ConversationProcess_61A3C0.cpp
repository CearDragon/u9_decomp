#include "conversation/ConversationProcess_61A3C0.h"
// 676090 RavenConversationProcess::InitParticipants: Fills the list of speaking NPCs (Raven) and sets the first state: 1, or the number of the trigger that started it.
void RavenConversationProcess::InitParticipants() {
    m214 = 1;
    int t = g_trig_RCP;
    if (t)
        m214 = t;
    m248 = (int)g_Npc_RCP + 0xb1c;
    m24c = 0;
    ResolveGenericSpeaker();
    m218 = m214;
}
// 61A3C0 ConversationProcess::IsSpeakerInRegion: Tells if the speaker of the conversation stands in the region with this number, and on this map.
int RavenConversationProcess::IsSpeakerInRegion(int a) {
    md8.AssertValid();
    if (g_Recs_RCP[md8.v].id->GetNpcRecord_4BF6A0()->m58 != g_Gm_RCP->cell->f20)
        return 0;
    md8.AssertValid();
    V3_RCP v(g_Recs_RCP[md8.v].id->GetPosition());
    md8.AssertValid();
    Inner_RCP *x;
    if ((g_Recs_RCP[md8.v].id->b14 & 0x10) && (md8.AssertValid(), x = g_Recs_RCP[md8.v].id->GetAppearance()) != 0)
        v.z = v.z - x->mc8 * -0.5f;
    else
        v.z = v.z - (-32.0);
    {
        P3i_RCP pt((const float *)&v);
        return g_Flx_RCP->Call(&pt, a);
    }
}
