/* Family of 0x637F10 (91 B): 47 members byte-matched from one template
 * (famgen.py; template f6.cpp). Shared declarations first. */
struct ElemSlot { int v; void Release(int); ~ElemSlot() { Release(v); v = 0; } };
#define FAMIMM(off, v) (v)

struct PBase_637F10 { char _b[0xa8]; ~PBase_637F10(); };
struct H637F10 : PBase_637F10 { ElemSlot a; ~H637F10(); };
// 637F10 DelayedItemTeleport::~DelayedItemTeleport: Destructor: destroys the members, such as the object references, and then the base class.
H637F10::~H637F10() {}
PBase_637F10::~PBase_637F10() {}

struct PBase_63D9F0 { char _b[0xe0]; ~PBase_63D9F0(); };
struct H63D9F0 : PBase_63D9F0 { ElemSlot a; ~H63D9F0(); };
// 63D9F0 AutomaticDoorTimer::~AutomaticDoorTimer: Destructor: destroys the members, such as the object references, and then the base class.
H63D9F0::~H63D9F0() {}
PBase_63D9F0::~PBase_63D9F0() {}

struct PBase_657E30 { char _b[0xa8]; ~PBase_657E30(); };
struct H657E30 : PBase_657E30 { ElemSlot a; ~H657E30(); };
// 657E30 ExplosionProcess::~ExplosionProcess: Destructor: releases the object references and other members, then runs the base destructor.
H657E30::~H657E30() {}
PBase_657E30::~PBase_657E30() {}

struct PBase_40C7A0 { char _b[0xe4]; ~PBase_40C7A0(); };
struct H40C7A0 : PBase_40C7A0 { ElemSlot a; ~H40C7A0(); };
// 40C7A0 MasterActivityWander::~MasterActivityWander: Destructor; releases the object handles and runs the ActivityCoordinator part.
H40C7A0::~H40C7A0() {}
PBase_40C7A0::~PBase_40C7A0() {}

struct PBase_40CB00 { char _b[0xe4]; ~PBase_40CB00(); };
struct H40CB00 : PBase_40CB00 { ElemSlot a; ~H40CB00(); };
// 40CB00 MasterActivityPace::~MasterActivityPace: Destructor; releases the object handles and runs the ActivityCoordinator part.
H40CB00::~H40CB00() {}
PBase_40CB00::~PBase_40CB00() {}

struct PBase_40CE60 { char _b[0xe4]; ~PBase_40CE60(); };
struct H40CE60 : PBase_40CE60 { ElemSlot a; ~H40CE60(); };
// 40CE60 MasterActivityStand::~MasterActivityStand: Destructor; releases the object handles and runs the ActivityCoordinator part.
H40CE60::~H40CE60() {}
PBase_40CE60::~PBase_40CE60() {}

struct PBase_40D550 { char _b[0xe4]; ~PBase_40D550(); };
struct H40D550 : PBase_40D550 { ElemSlot a; ~H40D550(); };
// 40D550 MasterActivityPraying::~MasterActivityPraying: Destructor; releases the object handles and runs the ActivityCoordinator part.
H40D550::~H40D550() {}
PBase_40D550::~PBase_40D550() {}

struct PBase_40D700 { char _b[0xe4]; ~PBase_40D700(); };
struct H40D700 : PBase_40D700 { ElemSlot a; ~H40D700(); };
// 40D700 MasterActivityListener::~MasterActivityListener: Destructor; releases the object handles and runs the ActivityCoordinator part.
H40D700::~H40D700() {}
PBase_40D700::~PBase_40D700() {}

struct PBase_40D8B0 { char _b[0xe4]; ~PBase_40D8B0(); };
struct H40D8B0 : PBase_40D8B0 { ElemSlot a; ~H40D8B0(); };
// 40D8B0 MasterActivityBlacksmith::~MasterActivityBlacksmith: Destructor; releases the object handles and runs the ActivityCoordinator part.
H40D8B0::~H40D8B0() {}
PBase_40D8B0::~PBase_40D8B0() {}

struct PBase_40DAD0 { char _b[0xe4]; ~PBase_40DAD0(); };
struct H40DAD0 : PBase_40DAD0 { ElemSlot a; ~H40DAD0(); };
// 40DAD0 MasterActivityHumanoidLoiter::~MasterActivityHumanoidLoiter: Destructor; releases the object handles and runs the ActivityCoordinator part.
H40DAD0::~H40DAD0() {}
PBase_40DAD0::~PBase_40DAD0() {}

struct PBase_40E360 { char _b[0xe4]; ~PBase_40E360(); };
struct H40E360 : PBase_40E360 { ElemSlot a; ~H40E360(); };
// 40E360 MasterActivityGesture::~MasterActivityGesture: Destructor; releases the object handles and runs the ActivityCoordinator part.
H40E360::~H40E360() {}
PBase_40E360::~PBase_40E360() {}

struct PBase_40E140 { char _b[0xe4]; ~PBase_40E140(); };
struct H40E140 : PBase_40E140 { ElemSlot a; ~H40E140(); };
// 40E140 MasterActivityShopKeeper::~MasterActivityShopKeeper: Destructor; releases the object handles and runs the ActivityCoordinator part.
H40E140::~H40E140() {}
PBase_40E140::~PBase_40E140() {}

struct PBase_40E550 { char _b[0xe4]; ~PBase_40E550(); };
struct H40E550 : PBase_40E550 { ElemSlot a; ~H40E550(); };
// 40E550 MasterActivityTouchGetPutItem::~MasterActivityTouchGetPutItem: Destructor; releases the object handles and runs the ActivityCoordinator part.
H40E550::~H40E550() {}
PBase_40E550::~PBase_40E550() {}

struct PBase_40E740 { char _b[0xe4]; ~PBase_40E740(); };
struct H40E740 : PBase_40E740 { ElemSlot a; ~H40E740(); };
// 40E740 MasterActivityTurnToFace::~MasterActivityTurnToFace: Destructor; releases the object handles and runs the ActivityCoordinator part.
H40E740::~H40E740() {}
PBase_40E740::~PBase_40E740() {}

struct PBase_40E8F0 { char _b[0xe4]; ~PBase_40E8F0(); };
struct H40E8F0 : PBase_40E8F0 { ElemSlot a; ~H40E8F0(); };
// 40E8F0 MasterActivityCreatureIdle::~MasterActivityCreatureIdle: Destructor; releases the object handles and runs the ActivityCoordinator part.
H40E8F0::~H40E8F0() {}
PBase_40E8F0::~PBase_40E8F0() {}

struct PBase_40EAA0 { char _b[0xe4]; ~PBase_40EAA0(); };
struct H40EAA0 : PBase_40EAA0 { ElemSlot a; ~H40EAA0(); };
// 40EAA0 MasterActivityShipPatrol::~MasterActivityShipPatrol: Destructor; releases the object handles and runs the ActivityCoordinator part.
H40EAA0::~H40EAA0() {}
PBase_40EAA0::~PBase_40EAA0() {}

struct PBase_40EE00 { char _b[0xe4]; ~PBase_40EE00(); };
struct H40EE00 : PBase_40EE00 { ElemSlot a; ~H40EE00(); };
// 40EE00 MasterActivityRandomGestures::~MasterActivityRandomGestures: Destructor; releases the object handles and runs the ActivityCoordinator part.
H40EE00::~H40EE00() {}
PBase_40EE00::~PBase_40EE00() {}

struct PBase_40EFB0 { char _b[0xe4]; ~PBase_40EFB0(); };
struct H40EFB0 : PBase_40EFB0 { ElemSlot a; ~H40EFB0(); };
// 40EFB0 MasterActivitySleepInBed::~MasterActivitySleepInBed: Destructor; releases the object handles and runs the ActivityCoordinator part.
H40EFB0::~H40EFB0() {}
PBase_40EFB0::~PBase_40EFB0() {}

struct PBase_40F160 { char _b[0xe4]; ~PBase_40F160(); };
struct H40F160 : PBase_40F160 { ElemSlot a; ~H40F160(); };
// 40F160 MasterActivityDrink::~MasterActivityDrink: Destructor; releases the object handles and runs the ActivityCoordinator part.
H40F160::~H40F160() {}
PBase_40F160::~PBase_40F160() {}

struct PBase_40EC50 { char _b[0xe4]; ~PBase_40EC50(); };
struct H40EC50 : PBase_40EC50 { ElemSlot a; ~H40EC50(); };
// 40EC50 MasterActivitySitInChair::~MasterActivitySitInChair: Destructor; releases the object handles and runs the ActivityCoordinator part.
H40EC50::~H40EC50() {}
PBase_40EC50::~PBase_40EC50() {}

struct PBase_40F380 { char _b[0xe4]; ~PBase_40F380(); };
struct H40F380 : PBase_40F380 { ElemSlot a; ~H40F380(); };
// 40F380 MasterActivityPausingPatrol::~MasterActivityPausingPatrol: Destructor; releases the object handles and runs the ActivityCoordinator part.
H40F380::~H40F380() {}
PBase_40F380::~PBase_40F380() {}

struct PBase_40F530 { char _b[0xe4]; ~PBase_40F530(); };
struct H40F530 : PBase_40F530 { ElemSlot a; ~H40F530(); };
// 40F530 MasterActivityPatrolNoLoiter::~MasterActivityPatrolNoLoiter: Destructor; releases the object handles and runs the ActivityCoordinator part.
H40F530::~H40F530() {}
PBase_40F530::~PBase_40F530() {}

struct PBase_40F6E0 { char _b[0xe4]; ~PBase_40F6E0(); };
struct H40F6E0 : PBase_40F6E0 { ElemSlot a; ~H40F6E0(); };
// 40F6E0 MasterActivityDying::~MasterActivityDying: Destructor; releases the object handles and runs the ActivityCoordinator part.
H40F6E0::~H40F6E0() {}
PBase_40F6E0::~PBase_40F6E0() {}

struct PBase_441FE0 { char _b[0xd8]; ~PBase_441FE0(); };
struct H441FE0 : PBase_441FE0 { ElemSlot a; ~H441FE0(); };
// 441FE0 CreeperGrowProcess::~CreeperGrowProcess: Releases the reference of the plant.
H441FE0::~H441FE0() {}
PBase_441FE0::~PBase_441FE0() {}

struct PBase_4B09C0 { char _b[0xd8]; ~PBase_4B09C0(); };
struct H4B09C0 : PBase_4B09C0 { ElemSlot a; ~H4B09C0(); };
// 4B09C0 NewItemMover::~NewItemMover: Destructor: releases the object handle.
H4B09C0::~H4B09C0() {}
PBase_4B09C0::~PBase_4B09C0() {}

struct PBase_4B22C0 { char _b[0xd8]; ~PBase_4B22C0(); };
struct H4B22C0 : PBase_4B22C0 { ElemSlot a; ~H4B22C0(); };
// 4B22C0 FadeOutItemProcess::~FadeOutItemProcess: Destructor: releases the object handle.
H4B22C0::~H4B22C0() {}
PBase_4B22C0::~PBase_4B22C0() {}

struct PBase_4B2B50 { char _b[0xd8]; ~PBase_4B2B50(); };
struct H4B2B50 : PBase_4B2B50 { ElemSlot a; ~H4B2B50(); };
// 4B2B50 FadeOutElementProcess::~FadeOutElementProcess: Destructor: releases the object handle.
H4B2B50::~H4B2B50() {}
PBase_4B2B50::~PBase_4B2B50() {}

struct PBase_4B36C0 { char _b[0xd8]; ~PBase_4B36C0(); };
struct H4B36C0 : PBase_4B36C0 { ElemSlot a; ~H4B36C0(); };
// 4B36C0 WaitToHurl::~WaitToHurl: Destructor: releases the object handle.
H4B36C0::~H4B36C0() {}
PBase_4B36C0::~PBase_4B36C0() {}

struct PBase_4E8E50 { char _b[0xd8]; ~PBase_4E8E50(); };
struct H4E8E50 : PBase_4E8E50 { ElemSlot a; ~H4E8E50(); };
// 4E8E50 MovementCon::~MovementCon: Destructor: drops the object reference and runs the base destructor.
H4E8E50::~H4E8E50() {}
PBase_4E8E50::~PBase_4E8E50() {}

struct PBase_54A530 { char _b[0xb0]; ~PBase_54A530(); };
struct H54A530 : PBase_54A530 { ElemSlot a; ~H54A530(); };
// 54A530 MapChanger::~MapChanger: Destructor, only the ProcessBase part.
H54A530::~H54A530() {}
PBase_54A530::~PBase_54A530() {}

struct PBase_54B170 { char _b[0xdc]; ~PBase_54B170(); };
struct H54B170 : PBase_54B170 { ElemSlot a; ~H54B170(); };
// 54B170 AbsItemMover::~AbsItemMover: Destructor, only the Process part.
H54B170::~H54B170() {}
PBase_54B170::~PBase_54B170() {}

struct PBase_54C3E0 { char _b[0xd8]; ~PBase_54C3E0(); };
struct H54C3E0 : PBase_54C3E0 { ElemSlot a; ~H54C3E0(); };
// 54C3E0 FloatingItem::~FloatingItem: Destructor, only the Process part.
H54C3E0::~H54C3E0() {}
PBase_54C3E0::~PBase_54C3E0() {}

struct PBase_54CA50 { char _b[0xdc]; ~PBase_54CA50(); };
struct H54CA50 : PBase_54CA50 { ElemSlot a; ~H54CA50(); };
// 54CA50 ItemTurner::~ItemTurner: Destructor, only the Process part.
H54CA50::~H54CA50() {}
PBase_54CA50::~PBase_54CA50() {}

struct PBase_54D3E0 { char _b[0xd8]; ~PBase_54D3E0(); };
struct H54D3E0 : PBase_54D3E0 { ElemSlot a; ~H54D3E0(); };
// 54D3E0 FadeItem::~FadeItem: Destructor, only the Process part.
H54D3E0::~H54D3E0() {}
PBase_54D3E0::~PBase_54D3E0() {}

struct PBase_54DB80 { char _b[0xd8]; ~PBase_54DB80(); };
struct H54DB80 : PBase_54DB80 { ElemSlot a; ~H54DB80(); };
// 54DB80 ScaleItem::~ScaleItem: Destructor, only the Process part.
H54DB80::~H54DB80() {}
PBase_54DB80::~PBase_54DB80() {}

struct PBase_54E6B0 { char _b[0xd8]; ~PBase_54E6B0(); };
struct H54E6B0 : PBase_54E6B0 { ElemSlot a; ~H54E6B0(); };
// 54E6B0 DelayConcealDestroy::~DelayConcealDestroy: Destructor, only the Process part.
H54E6B0::~H54E6B0() {}
PBase_54E6B0::~PBase_54E6B0() {}

struct PBase_61E4E0 { char _b[0xd8]; ~PBase_61E4E0(); };
struct H61E4E0 : PBase_61E4E0 { ElemSlot a; ~H61E4E0(); };
// 61E4E0 LipMonitorProcess::~LipMonitorProcess: Destructor: releases the reference to the NPC.
H61E4E0::~H61E4E0() {}
PBase_61E4E0::~PBase_61E4E0() {}

struct PBase_61E560 { char _b[0xe4]; ~PBase_61E560(); };
struct H61E560 : PBase_61E560 { ElemSlot a; ~H61E560(); };
// 61E560 TopicsProcessor::~TopicsProcessor: Destructor: releases the reference to the Avatar.
H61E560::~H61E560() {}
PBase_61E560::~PBase_61E560() {}

struct PBase_61E630 { char _b[0xd8]; ~PBase_61E630(); };
struct H61E630 : PBase_61E630 { ElemSlot a; ~H61E630(); };
// 61E630 PlaySoundProcess::~PlaySoundProcess: Destructor: releases the object reference.
H61E630::~H61E630() {}
PBase_61E630::~PBase_61E630() {}

struct PBase_61E730 { char _b[0xf8]; ~PBase_61E730(); };
struct H61E730 : PBase_61E730 { ElemSlot a; ~H61E730(); };
// 61E730 MoveCardProcess::~MoveCardProcess: Destructor: releases the object reference.
H61E730::~H61E730() {}
PBase_61E730::~PBase_61E730() {}

struct PBase_61E7B0 { char _b[0xd8]; ~PBase_61E7B0(); };
struct H61E7B0 : PBase_61E7B0 { ElemSlot a; ~H61E7B0(); };
// 61E7B0 ChangeAppearanceProcess::~ChangeAppearanceProcess: Destructor: releases the object reference.
H61E7B0::~H61E7B0() {}
PBase_61E7B0::~PBase_61E7B0() {}

struct PBase_628F20 { char _b[0xd8]; ~PBase_628F20(); };
struct H628F20 : PBase_628F20 { ElemSlot a; ~H628F20(); };
// 628F20 Torch::~Torch: Destructor: destroys the members, such as the object references, and then the base class.
H628F20::~H628F20() {}
PBase_628F20::~PBase_628F20() {}

struct PBase_642EF0 { char _b[0xd8]; ~PBase_642EF0(); };
struct H642EF0 : PBase_642EF0 { ElemSlot a; ~H642EF0(); };
// 642EF0 FadeArmorProcess::~FadeArmorProcess: Destructor: destroys the members, such as the object references, and then the base class.
H642EF0::~H642EF0() {}
PBase_642EF0::~PBase_642EF0() {}

struct PBase_645BE0 { char _b[0x11c]; ~PBase_645BE0(); };
struct H645BE0 : PBase_645BE0 { ElemSlot a; ~H645BE0(); };
// 645BE0 SpellStone::~SpellStone: Destructor: releases the object references and other members, then runs the base destructor.
H645BE0::~H645BE0() {}
PBase_645BE0::~PBase_645BE0() {}

struct PBase_645C60 { char _b[0xd8]; ~PBase_645C60(); };
struct H645C60 : PBase_645C60 { ElemSlot a; ~H645C60(); };
// 645C60 BlowItems::~BlowItems: Destructor: releases the object references and other members, then runs the base destructor.
H645C60::~H645C60() {}
PBase_645C60::~PBase_645C60() {}

struct PBase_645DF0 { char _b[0x11c]; ~PBase_645DF0(); };
struct H645DF0 : PBase_645DF0 { ElemSlot a; ~H645DF0(); };
// 645DF0 SpellBigStone::~SpellBigStone: Destructor: releases the object references and other members, then runs the base destructor.
H645DF0::~H645DF0() {}
PBase_645DF0::~PBase_645DF0() {}

struct PBase_64C150 { char _b[0x110]; ~PBase_64C150(); };
struct H64C150 : PBase_64C150 { ElemSlot a; ~H64C150(); };
// 64C150 SpellLevitate::~SpellLevitate: Destructor: releases the object references and other members, then runs the base destructor.
H64C150::~H64C150() {}
PBase_64C150::~PBase_64C150() {}
