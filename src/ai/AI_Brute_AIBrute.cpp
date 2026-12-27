/* 0x0042F480, 105 B: GoblinGrunt subclass ctor, vftable 0x742F00 (Sonnet worker W31, base model
   corrected: +0x3C is an AIBase field, not a new member). The interface call is vtable slot 0x2C
   (offset 0xB0) on the object at AIBase+0x14. */
struct Iface { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void Get(float *out, int *in); };
class AIBase {
public:
    AIBase(int);
    virtual ~AIBase();
    char _04[0x10];
    Iface *m_14;
    char _18[0x3c - 0x18];
    float m_3c;
    char _40[0x214 - 0x40];
};
class GoblinGrunt : public AIBase { public: char _214[0x28]; GoblinGrunt(int); virtual ~GoblinGrunt(); };
class AI_Brute : public GoblinGrunt {
public:
    AI_Brute(int);
    virtual ~AI_Brute();
};
// 42F480 AI_Brute::AI_Brute: Constructor: humanoid with a body radius of twice its cylinder.
AI_Brute::AI_Brute(int a) : GoblinGrunt(a)
{
    float out; int dummy;
    m_14->Get(&out, &dummy);
    m_3c = out + out;
}

/* not matched; defined so the vftable 0x742F00 is emitted (the ctor never calls it) */
AI_Brute::~AI_Brute() {}
