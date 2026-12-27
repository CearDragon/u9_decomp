#include "u9.h"

/* /GX destructors of Process-derived classes (EH frame + unwind funclets checked by
 * mcheck/eh.py). Shared model, recovered from these dtors' unwind tables:
 *  - Process is 0xD8 bytes, virtual dtor @0x585600 (stub; body not matched yet).
 *  - ElemSlot (4 B) releases its handle on destruction. The dtor is inlined into the
 *    bodies; unwind funclets jump to the out-of-line copy @0x401DE0.
 *  - A dtor body runs with every member live; each member's dtor lowers the state.
 * Polymorphic classes store their own vftable first (aliased with bss rows). */

void __cdecl FUN_007108e0(void *);   /* operator delete */

struct Rec12 { int a, b, id; };
extern Rec12 *g_Recs;                /* 0x8515D0 */

struct ElemSlot {
    int v;
    void Release(int);
    void Destroy();                   /* 0x4C4210 */
    int live() { return v != 0 && g_Recs[v].id != 0; }
    ~ElemSlot() { Release(v); v = 0; }
};

class Process {                      /* vftable 0x74F7E8 */
public:
    virtual ~Process();
    char _body[0xd4];                /* 0xD8 bytes (0x5EBFF0 has members at +0xD8) */
};

/* ---- 0x004027E0, 91 B: non-polymorphic holder of a Process and one slot ---- */
struct ProcSlotPair {
    Process proc;
    char _d8[0xe4 - 0xd8];
    ElemSlot slot;                   /* +0xE4 */
    ~ProcSlotPair();
};
// 4027E0 ActivityCoordinator::~ActivityCoordinator: Destructor; releases the object handles and runs the Process part.
ProcSlotPair::~ProcSlotPair() {}

/* ---- 0x005F2210, 164 B ---- */
class Spell : public Process {       /* vftable 0x754800 */
public:
    char _d8[0xf0 - 0xd8];
    ElemSlot m_f0, m_f4, m_f8;
    virtual ~Spell();
};
// 5F2210 Spell::~Spell: Destructor: releases the references to caster, target and effect.
Spell::~Spell() {}

/* ---- 0x00579AC0, 181 B ---- */
class UAMovementCon : public Process {   /* vftable 0x74F2E8 */
public:
    char _d8[0xfc - 0xd8];
    ElemSlot m_fc;
    char _100[4];
    ElemSlot m_104;
    virtual ~UAMovementCon();
};
// 579AC0 UAMovementCon::~UAMovementCon: Destructor: removes the shadow object if it still exists, releases both handles.
UAMovementCon::~UAMovementCon()
{
    if (g_Recs[m_104.v].id != 0 && m_104.live())
        m_104.Destroy();
}

/* ---- 0x00502700, 182 B ---- */
struct PathNode { char _p[0xc]; PathNode *next; };
struct PathBuf { char _p[0x60]; void *data; };
struct PathOwner {
#if U9_VER >= 118    // 1.18 added a member to the body at 0x64
char _p[0x10c];
#else
char _p[0x108];
#endif
void *pathfinder; };

class NewPathfinder : public Process {   /* vftable 0x74B128 */
public:
    char _d8[0xe8 - 0xd8];
    PathOwner *owner;                /* +0xE8 */
    char _ec[0x198 - 0xec];
    PathNode *nodes;                 /* +0x198 */
    PathBuf *buf;                    /* +0x19C */
    virtual ~NewPathfinder();
};
NewPathfinder *g_ActivePathfinder;   /* 0x99192C */

// 502700 NewPathfinder::~NewPathfinder: Deletes the search grid and releases the objects.
NewPathfinder::~NewPathfinder()
{
    if (g_ActivePathfinder == this)
        g_ActivePathfinder = 0;
    PathBuf *b = buf;
    if (b != 0) {
        FUN_007108e0(b->data);
        FUN_007108e0(b);
        buf = 0;
    }
    while (nodes != 0) {
        PathNode *n = nodes->next;
        FUN_007108e0(nodes);
        nodes = n;
    }
    if (owner != 0)
        owner->pathfinder = 0;
}

/* ---- promoted from the 2026-12-07 model evaluation (model_eval/accepted) ---- */

/* 0x00512BD0, 100 B: two slots, no base */
struct SlotHolder512 {
    ElemSlot s0;
    char _4[0x150 - 4];
    ElemSlot s150;
    ~SlotHolder512();
};
// 512BD0 EffectDef::~EffectDef: Releases the object and takes the definition out of use.
SlotHolder512::~SlotHolder512() {}

/* 0x00401350, 127 B: Process member + two slots (composition, like ProcSlotPair) */
struct Holder401350 {
    Process proc;
    char _d8[0xfc - 0xd8];
    ElemSlot m_fc;
    char _100[0x134 - 0x100];
    ElemSlot m_134;
    ~Holder401350();
};
// 401350 ActivityBase::~ActivityBase: Destructor; releases the object handles and runs the Process part.
Holder401350::~Holder401350() {}

/* 0x00615C00, 160 B: three owned buffers, a slot, and a nested slot holder whose own
   out-of-line dtor (0x61E300) the unwind funclet calls */
struct SlotHolder78 {
    char _p[0x20];
    ElemSlot s;
    ~SlotHolder78() {}
};
struct Obj615c00 {
    void *p0, *p4, *p8;
    int _c;
    ElemSlot s10;
    char _14[0x78 - 0x14];
    SlotHolder78 h78;
    ~Obj615c00();
};
// 615C00 TextLine::~TextLine: Destructor: frees display text, key and wide text.
Obj615c00::~Obj615c00()
{
    if (p0) FUN_007108e0(p0);
    if (p4) FUN_007108e0(p4);
    if (p8) FUN_007108e0(p8);
}

/* 0x00505320, 178 B: root polymorphic class (vftable 0x74B1F0), no base */
class MarkerPath {
public:
    void *m_04, *m_08, *m_0c, *m_10;
    int m_14;
    char _18[0x38 - 0x18];
    ElemSlot m_38, m_3c;
    virtual ~MarkerPath();
};
// 505320 MarkerPath::~MarkerPath: Frees the arrays of the track.
MarkerPath::~MarkerPath()
{
    if (m_04 != 0) {
        FUN_007108e0(m_10);
        FUN_007108e0(m_04);
        FUN_007108e0(m_08);
        FUN_007108e0(m_0c);
        m_10 = 0;
        m_04 = 0;
        m_08 = 0;
        m_0c = 0;
        m_14 = 0;
    }
}

/* 0x005EBFF0, 127 B: Process member + two slots right after it (Sonnet worker W4) */
struct Holder5EBFF0 {
    Process proc;
    ElemSlot a, b;                   /* +0xD8, +0xDC */
    ~Holder5EBFF0();
};
// 5EBFF0 UsecodeProcess::~UsecodeProcess: Destructor: releases the references to the two objects of the event.
Holder5EBFF0::~Holder5EBFF0() {}

/* 0x004075A0, 127 B: same layout as Holder401350 (a second class of that shape; Sonnet worker W17) */
struct Holder4075A0 {
    Process proc;
    char _d8[0xfc - 0xd8];
    ElemSlot m_fc;
    char _100[0x134 - 0x100];
    ElemSlot m_134;
    ~Holder4075A0();
};
// 4075A0 ActivityWander::~ActivityWander: Destructor; releases the object handles and runs the ActivityBase part.
Holder4075A0::~Holder4075A0() {}

/* 0x0044E2A0, 127 B: three slots after 0xC bytes, no Process (Sonnet worker W20) */
struct H44e2a0 {
    char _p[0xc];
    ElemSlot a, b, c;
    ~H44e2a0();
};
// 44E2A0 ItemDrag::~ItemDrag: Releases the three object handles.
H44e2a0::~H44e2a0() {}

/* 0x00639170, 193 B: crystalBallEffect dtor, vftable 0x7555F8 (Sonnet worker W21) */
struct MgrInner { char _p[0x1c]; int flag; };
struct Mgr { char _p[0xc0]; MgrInner *inner; };
Mgr *g_Mgr;                                   /* 0x850228 */
class crystalBallEffect : public Process {
public:
    ElemSlot m_d8, m_dc;
    virtual ~crystalBallEffect();
};
// 639170 CrystalBallEffect::~CrystalBallEffect: Destructor: deletes the effect object above the ball.
crystalBallEffect::~crystalBallEffect()
{
    if (g_Mgr->inner->flag == 0 && m_dc.live())
        m_dc.Destroy();
}

/* 0x004B6DD0, 134 B: two slots, detach the second if live (Sonnet worker W22) */
struct SlotPair {
    ElemSlot a, b;
    ~SlotPair();
};
// 4B6DD0 SightFlash::~SightFlash: Destructor: deletes the flash object if there is one and releases both handles.
SlotPair::~SlotPair()
{
    if (b.live())
        b.Destroy();
}

/* ---- 127-byte twins: the same two layouts repeated across many classes (matched from the
   Holder401350 / Holder5EBFF0 templates, 2026-12-07) ---- */
struct H4053D0 { Process proc; char _d8[0xfc - 0xd8]; ElemSlot m_fc; char _100[0x134 - 0x100]; ElemSlot m_134; ~H4053D0(); };
// 4053D0 ActivityLeanOnWall::~ActivityLeanOnWall: Destructor; releases the object handles and runs the ActivityBase part.
H4053D0::~H4053D0() {}
struct H405910 { Process proc; char _d8[0xfc - 0xd8]; ElemSlot m_fc; char _100[0x134 - 0x100]; ElemSlot m_134; ~H405910(); };
// 405910 ActivityRandomGestures::~ActivityRandomGestures: Destructor; releases the object handles and runs the ActivityBase part.
H405910::~H405910() {}
struct H405D70 { Process proc; char _d8[0xfc - 0xd8]; ElemSlot m_fc; char _100[0x134 - 0x100]; ElemSlot m_134; ~H405D70(); };
// 405D70 ActivityHammerAtAnvil::~ActivityHammerAtAnvil: Destructor; releases the object handles and runs the ActivityBase part.
H405D70::~H405D70() {}
struct H4064E0 { Process proc; char _d8[0xfc - 0xd8]; ElemSlot m_fc; char _100[0x134 - 0x100]; ElemSlot m_134; ~H4064E0(); };
// 4064E0 ActivityListener::~ActivityListener: Destructor; releases the object handles and runs the ActivityBase part.
H4064E0::~H4064E0() {}
struct H406950 { Process proc; char _d8[0xfc - 0xd8]; ElemSlot m_fc; char _100[0x134 - 0x100]; ElemSlot m_134; ~H406950(); };
// 406950 ActivityPray::~ActivityPray: Destructor; releases the object handles and runs the ActivityBase part.
H406950::~H406950() {}
struct H406E90 { Process proc; char _d8[0xfc - 0xd8]; ElemSlot m_fc; char _100[0x134 - 0x100]; ElemSlot m_134; ~H406E90(); };
// 406E90 ActivityBeg::~ActivityBeg: Destructor; releases the object handles and runs the ActivityBase part.
H406E90::~H406E90() {}
struct H407850 { Process proc; char _d8[0xfc - 0xd8]; ElemSlot m_fc; char _100[0x134 - 0x100]; ElemSlot m_134; ~H407850(); };
// 407850 ActivityPatrol::~ActivityPatrol: Destructor; releases the object handles and runs the ActivityBase part.
H407850::~H407850() {}
struct H408010 { Process proc; char _d8[0xfc - 0xd8]; ElemSlot m_fc; char _100[0x134 - 0x100]; ElemSlot m_134; ~H408010(); };
// 408010 ActivityPace::~ActivityPace: Destructor; releases the object handles and runs the ActivityBase part.
H408010::~H408010() {}
struct H408250 { Process proc; char _d8[0xfc - 0xd8]; ElemSlot m_fc; char _100[0x134 - 0x100]; ElemSlot m_134; ~H408250(); };
// 408250 ActivityLoiter::~ActivityLoiter: Destructor; releases the object handles and runs the ActivityBase part.
H408250::~H408250() {}
struct H408700 { Process proc; char _d8[0xfc - 0xd8]; ElemSlot m_fc; char _100[0x134 - 0x100]; ElemSlot m_134; ~H408700(); };
// 408700 ActivityReadBook::~ActivityReadBook: Destructor; releases the object handles and runs the ActivityBase part.
H408700::~H408700() {}
struct H4090B0 { Process proc; char _d8[0xfc - 0xd8]; ElemSlot m_fc; char _100[0x134 - 0x100]; ElemSlot m_134; ~H4090B0(); };
// 4090B0 ActivityGesture::~ActivityGesture: Destructor; releases the object handles and runs the ActivityBase part.
H4090B0::~H4090B0() {}
struct H5EC120 { Process proc; ElemSlot a, b; ~H5EC120(); };
// 5EC120 AnimateWardrobeProcess::~AnimateWardrobeProcess: Destructor: releases the object references.
H5EC120::~H5EC120() {}
struct H5EC1C0 { Process proc; ElemSlot a, b; ~H5EC1C0(); };
// 5EC1C0 HangingItem::~HangingItem: Destructor: releases the object references.
H5EC1C0::~H5EC1C0() {}

/* ---- more 127-byte twins (template batch, 2026-12-07) ---- */
struct H5EC070 { Process proc; ElemSlot a, b; ~H5EC070(); };
// 5EC070 AnimateChestOfFourProcess::~AnimateChestOfFourProcess: Destructor: releases the object references.
H5EC070::~H5EC070() {}
struct H5EC260 { Process proc; ElemSlot a, b; ~H5EC260(); };
// 5EC260 UseValveProcess::~UseValveProcess: Destructor: releases the object references.
H5EC260::~H5EC260() {}
struct H5EC300 { Process proc; ElemSlot a, b; ~H5EC300(); };
// 5EC300 FloatingItemProcess::~FloatingItemProcess: Destructor: releases the object references.
H5EC300::~H5EC300() {}
struct H5EC3A0 { Process proc; ElemSlot a, b; ~H5EC3A0(); };
// 5EC3A0 SwitchCameraProcess::~SwitchCameraProcess: Destructor: releases the object references.
H5EC3A0::~H5EC3A0() {}
struct H4097F0 { Process proc; char _d8[0xfc - 0xd8]; ElemSlot m_fc; char _100[0x134 - 0x100]; ElemSlot m_134; ~H4097F0(); };
// 4097F0 ActivityTouchGetPut::~ActivityTouchGetPut: Destructor; releases the object handles and runs the ActivityBase part.
H4097F0::~H4097F0() {}
struct H409D00 { Process proc; char _d8[0xfc - 0xd8]; ElemSlot m_fc; char _100[0x134 - 0x100]; ElemSlot m_134; ~H409D00(); };
// 409D00 ActivityTurnToFace::~ActivityTurnToFace: Destructor; releases the object handles and runs the ActivityBase part.
H409D00::~H409D00() {}
struct H409F60 { Process proc; char _d8[0xfc - 0xd8]; ElemSlot m_fc; char _100[0x134 - 0x100]; ElemSlot m_134; ~H409F60(); };
// 409F60 ActivityCreatureIdle::~ActivityCreatureIdle: Destructor; releases the object handles and runs the ActivityBase part.
H409F60::~H409F60() {}
struct H40A140 { Process proc; char _d8[0xfc - 0xd8]; ElemSlot m_fc; char _100[0x134 - 0x100]; ElemSlot m_134; ~H40A140(); };
// 40A140 ActivityShipPatrol::~ActivityShipPatrol: Destructor; releases the object handles and runs the ActivityBase part.
H40A140::~H40A140() {}
struct H40A7C0 { Process proc; char _d8[0xfc - 0xd8]; ElemSlot m_fc; char _100[0x134 - 0x100]; ElemSlot m_134; ~H40A7C0(); };
// 40A7C0 ActivitySitInChair::~ActivitySitInChair: Destructor; releases the object handles and runs the ActivityBase part.
H40A7C0::~H40A7C0() {}
struct H40B0D0 { Process proc; char _d8[0xfc - 0xd8]; ElemSlot m_fc; char _100[0x134 - 0x100]; ElemSlot m_134; ~H40B0D0(); };
// 40B0D0 ActivitySleepInBed::~ActivitySleepInBed: Destructor; releases the object handles and runs the ActivityBase part.
H40B0D0::~H40B0D0() {}
struct H40BBF0 { Process proc; char _d8[0xfc - 0xd8]; ElemSlot m_fc; char _100[0x134 - 0x100]; ElemSlot m_134; ~H40BBF0(); };
// 40BBF0 ActivityDrink::~ActivityDrink: Destructor; releases the object handles and runs the ActivityBase part.
H40BBF0::~H40BBF0() {}
struct H40BF40 { Process proc; char _d8[0xfc - 0xd8]; ElemSlot m_fc; char _100[0x134 - 0x100]; ElemSlot m_134; ~H40BF40(); };
// 40BF40 ActivityPausingPatrol::~ActivityPausingPatrol: Destructor; releases the object handles and runs the ActivityBase part.
H40BF40::~H40BF40() {}
struct H40C420 { Process proc; char _d8[0xfc - 0xd8]; ElemSlot m_fc; char _100[0x134 - 0x100]; ElemSlot m_134; ~H40C420(); };
// 40C420 ActivityWalkToMarker::~ActivityWalkToMarker: Destructor; releases the object handles and runs the ActivityBase part.
H40C420::~H40C420() {}
struct H4AF7A0 { Process proc; ElemSlot a, b; ~H4AF7A0(); };
// 4AF7A0 HeadTurnProcess::~HeadTurnProcess: Destructor: releases the two object handles.
H4AF7A0::~H4AF7A0() {}
struct H545AE0 { Process proc; ElemSlot a, b; ~H545AE0(); };
// 545AE0 SpecialTreasureProcess::~SpecialTreasureProcess: Destructor, only the Process part.
H545AE0::~H545AE0() {}
struct H5EC440 { Process proc; ElemSlot a, b; ~H5EC440(); };
// 5EC440 MonsterGeneratorProcess::~MonsterGeneratorProcess: Destructor: releases the object references.
H5EC440::~H5EC440() {}
struct H5EC4E0 { Process proc; ElemSlot a, b; ~H5EC4E0(); };
// 5EC4E0 FireDamageProcess::~FireDamageProcess: Destructor: releases victim and fire.
H5EC4E0::~H5EC4E0() {}
struct H637F90 { Process proc; ElemSlot a, b; ~H637F90(); };
// 637F90 AnimatePortcullisProcess::~AnimatePortcullisProcess: Destructor: destroys the members, such as the object references, and then the base class.
H637F90::~H637F90() {}
struct H638030 { Process proc; ElemSlot a, b; ~H638030(); };
// 638030 LeverAnimationProcess::~LeverAnimationProcess: Destructor: destroys the members, such as the object references, and then the base class.
H638030::~H638030() {}
struct H6380E0 { Process proc; ElemSlot a, b; ~H6380E0(); };
// 6380E0 StoneBlockProcess::~StoneBlockProcess: Destructor: destroys the members, such as the object references, and then the base class.
H6380E0::~H6380E0() {}
struct H638180 { Process proc; ElemSlot a, b; ~H638180(); };
// 638180 AttracterRepellerProcess::~AttracterRepellerProcess: Destructor: destroys the members, such as the object references, and then the base class.
H638180::~H638180() {}
struct H638220 { Process proc; ElemSlot a, b; ~H638220(); };
// 638220 FireBallProcess::~FireBallProcess: Destructor: destroys the members, such as the object references, and then the base class.
H638220::~H638220() {}
struct H6382C0 { Process proc; ElemSlot a, b; ~H6382C0(); };
// 6382C0 UseButtonProcess::~UseButtonProcess: Destructor: destroys the members, such as the object references, and then the base class.
H6382C0::~H6382C0() {}
struct H638360 { Process proc; ElemSlot a, b; ~H638360(); };
// 638360 AvatarProximityProcess::~AvatarProximityProcess: Destructor: destroys the members, such as the object references, and then the base class.
H638360::~H638360() {}
struct H63AD10 { Process proc; ElemSlot a, b; ~H63AD10(); };
// 63AD10 AnimateWindmill::~AnimateWindmill: Destructor: destroys the members, such as the object references, and then the base class.
H63AD10::~H63AD10() {}
struct H63D8B0 { Process proc; ElemSlot a, b; ~H63D8B0(); };
// 63D8B0 CloseDoorUsecode::~CloseDoorUsecode: Destructor: destroys the members, such as the object references, and then the base class.
H63D8B0::~H63D8B0() {}
struct H63D950 { Process proc; ElemSlot a, b; ~H63D950(); };
// 63D950 OpenDoorUsecode::~OpenDoorUsecode: Destructor: destroys the members, such as the object references, and then the base class.
H63D950::~H63D950() {}
struct H654450 { Process proc; ElemSlot a, b; ~H654450(); };
// 654450 PuzzleTimerProcess::~PuzzleTimerProcess: Destructor: releases the object references and other members, then runs the base destructor.
H654450::~H654450() {}
struct H655C80 { Process proc; ElemSlot a, b; ~H655C80(); };
// 655C80 AnimateClockProcess::~AnimateClockProcess: Destructor: releases the object references and other members, then runs the base destructor.
H655C80::~H655C80() {}
struct H655D20 { Process proc; ElemSlot a, b; ~H655D20(); };
// 655D20 UseMortarProcess::~UseMortarProcess: Destructor: releases the object references and other members, then runs the base destructor.
H655D20::~H655D20() {}
struct H656030 { Process proc; ElemSlot a, b; ~H656030(); };
// 656030 AnimateBellowsProcess::~AnimateBellowsProcess: Destructor: releases the object references and other members, then runs the base destructor.
H656030::~H656030() {}
struct H659930 { Process proc; ElemSlot a, b; ~H659930(); };
// 659930 UseContainerProcess::~UseContainerProcess: Destructor: releases the object references and other members, then runs the base destructor.
H659930::~H659930() {}

/* 0x0050B840, 104 B: slots at +0x6C and +0x100 (Sonnet worker W32) */
struct TwoSlot {
    char _0[0x6c];
    ElemSlot a;
    char _70[0x100 - 0x70];
    ElemSlot b;
    ~TwoSlot();
};
// 50B840 Effect::~Effect: Releases the two object references of the effect.
TwoSlot::~TwoSlot() {}

/* 0x005B09B0, 98 B: int + two slots (Sonnet worker W33) */
struct Pair5b09b0 {
    int _0;
    ElemSlot a, b;
    ~Pair5b09b0();
};
// 5B09B0 PlayerControl::~PlayerControl: Destructor: releases the two object handles.
Pair5b09b0::~Pair5b09b0() {}
