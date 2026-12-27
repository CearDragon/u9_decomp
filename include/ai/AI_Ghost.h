struct AI_Guard { virtual ~AI_Guard(); void Init_4ADC90(); };
class AI_Ghost : public AI_Guard { public: virtual ~AI_Ghost(); void Init_4A7330();
 char p0[0x41]; char c45; char p1[0x1e8-0x46]; int i1e8; char p2[0x1f4-0x1ec]; char c1f4; char p3[0x204-0x1f5]; char c204; };
