#include "ai/AI_MagicDart_749128.h"

// 4DE7C0 AI_MagicDart::HoverAndFaceTarget: Hovers and turns to the target.
void AI_MagicDart::vf17C() { Hover(); m21c->v8c(m224, -1); }

// 4DE970 AI_MagicDart::OnDeath: Ends the trail, shows the end effect and removes the dart.
void AI_MagicDart::vf020() {
    m21c->v138(0);
    SetState(3);
    ElemSlot s;
    s.set((int)m0c->Find());
    s.touch();
    g_Recs[s.v].id->MaskFlags(-3);
    m0c->fc4 |= 8;
    OnDeath_43F0F0();
}
