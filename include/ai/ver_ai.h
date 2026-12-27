#ifndef AI_VER_AI_H
#define AI_VER_AI_H
// SIXTH(x): what a derived OnHit hands on to AI_Base::OnHit; 1.05 passes 0 for both the fifth and the sixth value.
// 1.07 added a sixth value to OnHit of the AI classes. In 1.05 only AI_Base::OnHit takes six values; the OnHit of
// every derived class takes five, so it is a new virtual function and does not override AI_Base::OnHit.
#if U9_VER >= 107
#define HIT6(x) , x
#define SIXTH(x) x
#define AIVT(o) (o)        // byte offset of a virtual function past the place of the new OnHit
#else
#define HIT6(x)
#define SIXTH(x) 0
#define AIVT(o) ((o) + 4)
#endif
#endif
