#include "conversation/WislemConversationProcess.h"
#include "activity/MasterActivityPatrol.h"

struct ElemSlot { int v; void Release(int); ~ElemSlot() { Release(v); v = 0; } };
#define FAMIMM(off, v) (v)

struct PBase_40C950 { char _b[0xe4]; ~PBase_40C950(); };
struct H40C950 : PBase_40C950 { ElemSlot a; ~H40C950(); };
// 40C950 MasterActivityPatrol::~MasterActivityPatrol: Destructor; releases the object handles and runs the ActivityCoordinator part.
H40C950::~H40C950() {}
PBase_40C950::~PBase_40C950() {}

struct PBase_40CCB0 { char _b[0xe4]; ~PBase_40CCB0(); };
struct H40CCB0 : PBase_40CCB0 { ElemSlot a; ~H40CCB0(); };
// 40CCB0 MasterActivityLoiter::~MasterActivityLoiter: Destructor; releases the object handles and runs the ActivityCoordinator part.
H40CCB0::~H40CCB0() {}
PBase_40CCB0::~PBase_40CCB0() {}

struct PBase_40D010 { char _b[0xe4]; ~PBase_40D010(); };
struct H40D010 : PBase_40D010 { ElemSlot a; ~H40D010(); };
// 40D010 MasterActivityBeggar::~MasterActivityBeggar: Destructor; releases the object handles and runs the ActivityCoordinator part.
H40D010::~H40D010() {}
PBase_40D010::~PBase_40D010() {}

struct PBase_4B2FD0 { char _b[0xd8]; ~PBase_4B2FD0(); };
struct H4B2FD0 : PBase_4B2FD0 { ElemSlot a; ~H4B2FD0(); };
// 4B2FD0 FadeInItemProcess::~FadeInItemProcess: Destructor: releases the object handle.
H4B2FD0::~H4B2FD0() {}
PBase_4B2FD0::~PBase_4B2FD0() {}

struct PBase_4F6C90 { char _b[0x238]; ~PBase_4F6C90(); };
struct H4F6C90 : PBase_4F6C90 { ElemSlot a; ~H4F6C90(); };
// 4F6C90 AI_CreeperPlant::~AI_CreeperPlant: Destructor, only the base part.
H4F6C90::~H4F6C90() {}
PBase_4F6C90::~PBase_4F6C90() {}

struct PBase_4F6D10 { char _b[0x214]; ~PBase_4F6D10(); };
struct H4F6D10 : PBase_4F6D10 { ElemSlot a; ~H4F6D10(); };
// 4F6D10 AI_PirateShip::~AI_PirateShip: Destructor, only the base part.
H4F6D10::~H4F6D10() {}
PBase_4F6D10::~PBase_4F6D10() {}

struct PBase_4F6DC0 { char _b[0x218]; ~PBase_4F6DC0(); };
struct H4F6DC0 : PBase_4F6DC0 { ElemSlot a; ~H4F6DC0(); };
// 4F6DC0 AI_Hellhound::~AI_Hellhound: Destructor, only the base part.
H4F6DC0::~H4F6DC0() {}
PBase_4F6DC0::~PBase_4F6DC0() {}

struct PBase_4F6E40 { char _b[0x218]; ~PBase_4F6E40(); };
struct H4F6E40 : PBase_4F6E40 { ElemSlot a; ~H4F6E40(); };
// 4F6E40 AI_IceHound::~AI_IceHound: Destructor, only the base part.
H4F6E40::~H4F6E40() {}
PBase_4F6E40::~PBase_4F6E40() {}

struct PBase_4F6EC0 { char _b[0x218]; ~PBase_4F6EC0(); };
struct H4F6EC0 : PBase_4F6EC0 { ElemSlot a; ~H4F6EC0(); };
// 4F6EC0 AI_Dog::~AI_Dog: Destructor, only the base part.
H4F6EC0::~H4F6EC0() {}
PBase_4F6EC0::~PBase_4F6EC0() {}

struct PBase_4F6F40 { char _b[0x218]; ~PBase_4F6F40(); };
struct H4F6F40 : PBase_4F6F40 { ElemSlot a; ~H4F6F40(); };
// 4F6F40 AI_Wolf::~AI_Wolf: Destructor, only the base part.
H4F6F40::~H4F6F40() {}
PBase_4F6F40::~PBase_4F6F40() {}

struct PBase_517310 { char _b[0xdc]; ~PBase_517310(); };
struct H517310 : PBase_517310 { ElemSlot a; ~H517310(); };
// 517310 Arrow_Projectile::~Arrow_Projectile: Destructor: releases the arrow handle and runs the process destructor.
H517310::~H517310() {}
PBase_517310::~PBase_517310() {}

struct PBase_522500 { char _b[0x2a4]; ~PBase_522500(); };
struct H522500 : PBase_522500 { ElemSlot a; ~H522500(); };
// 522500 AI_SeaMonster::~AI_SeaMonster: Destructor: releases the handle of the object and runs the fish destructor.
H522500::~H522500() {}
PBase_522500::~PBase_522500() {}

struct PBase_52DC30 { char _b[0x260]; ~PBase_52DC30(); };
struct H52DC30 : PBase_52DC30 { ElemSlot a; ~H52DC30(); };
// 52DC30 AI_SmallRat::~AI_SmallRat: Destructor: releases the handle of the food and runs the base destructor.
H52DC30::~H52DC30() {}
PBase_52DC30::~PBase_52DC30() {}

struct PBase_54E1B0 { char _b[0xd8]; ~PBase_54E1B0(); };
struct H54E1B0 : PBase_54E1B0 { ElemSlot a; ~H54E1B0(); };
// 54E1B0 WaitToCreate::~WaitToCreate: Destructor, only the Process part.
H54E1B0::~H54E1B0() {}
PBase_54E1B0::~PBase_54E1B0() {}

struct PBase_61E6B0 { char _b[0xe0]; ~PBase_61E6B0(); };
struct H61E6B0 : PBase_61E6B0 { ElemSlot a; ~H61E6B0(); };
// 61E6B0 FlipItemProcess::~FlipItemProcess: Destructor: releases the object reference.
H61E6B0::~H61E6B0() {}
PBase_61E6B0::~PBase_61E6B0() {}

void *operator new(unsigned);
// 40CA10 MasterActivityPatrol::StartActivity: Starts the sub-activity of this coordinator for the NPC, for the whole remaining time.
void MasterActivityPatrol::StartActivity() {
    me0->f8 = me0->f0;
    new Patrol_MAP(md8, 0);
}
