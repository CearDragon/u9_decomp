#include "usecode/Usecode_4C4E40.h"
Rec12_4C4E40 *g_Recs_4C4E40;
Area_4C4E40 *g_tbl_4C4E40[1];
Mgr_62D680 *g_Mgr_62D680;
Res_62D680 *g_Res_62D680;
Snd_62D680 *g_Snd_62D680;
char s_Reserved0_62D680[12];
char s_Reserved1_62D680[12];
Hold_4C4E40 *Reg_4C4E40::GetSlot(Node_4C4E40 *) { return 0; }
Body_62D680 *Hold_4C4E40::GetOrCreateBody(int) { return 0; }
Slot_4C4E40 &Slot_4C4E40::ObjectRef_Assign(const Slot_4C4E40 *) { return *this; }
Slot_4C4E40::Slot_4C4E40(const Slot_4C4E40 &) {}
void Slot_4C4E40::Release(int) {}
int Slot_4C4E40::acquire(Node_4C4E40 *) { return 0; }
void Slot_4C4E40::Destroy() {}
int Slot_4C4E40::SetType(unsigned short) { return 0; }
void Slot_4C4E40::AssertValid() {}
void V3_62D680::AssignFromPoint(const V3_62D680 &) {}
V3_62D680 &V3_62D680::operator=(const V3_62D680 &) { return *this; }
V3_62D680 *Obj_62D680::GetPosition(V3_62D680 *) { return 0; }
int Body_62D680::IsSegmentBlocked(V3_62D680 *, V3_62D680 *, float, int) { return 0; }
Node_4C4E40 *Iter_62D680::FirstNearInMap(Map_62D680 *, V3_62D680 *, int, unsigned, int) { return 0; }
Node_4C4E40 *Iter_62D680::NextNear() { return 0; }
int Res_62D680::FindByName(const char *, int *) { return 0; }
int Snd_62D680::PlayObjectSound(Slot_4C4E40, int, int) { return 0; }
#include "light/Weather_5B79D0.h"
Rd_5B79D0 *g_rd_5B79D0;
Lk_5B79D0 *g_lk_5B79D0;
int g_98fa08;
int g_990c14;
int g_7a12e4;
int g_13259c0;
unsigned char g_131f6f8;
unsigned char g_13206c4;
unsigned char g_13206cc;
unsigned char g_13206d4;
char s7a12e8[12];
char s7a12f4[12];
char s7a1300[12];
char s7a130c[12];
char s7a131c[12];
char s7a1328[12];
char s7a1334[12];
char s7a1340[12];
int gi_7a76fc;
int gi_7a7700;
int gi_7a7704;
int gi_7a7708;
int gi_7a770c;
int gi_7a7710;
int gi_7a7714;
int gi_7a7718;
int gi_7a771c;
int gi_7a7720;
int gi_7a7724;
int gi_7a7728;
int gi_7a772c;
int gi_7a7730;
int gi_7a7734;
int gi_7a7738;
int gi_7a773c;
int gi_7a7740;
int gi_7a7744;
int gi_7a7748;
int gi_7a774c;
int gi_7a7750;
int gi_7a7754;
int gi_7a7758;
int gi_7a775c;
int gi_7a7760;
int __fastcall Random_Range_5B79D0(int, int) { return 0; }
int Rd_5B79D0::FindByName(const char *, Item_5B79D0 *) { return 0; }
int Lk_5B79D0::FindByName(const char *, unsigned char *) { return 0; }
V3b_5B79D0::V3b_5B79D0(float, float, float) {}
V3_5B79D0::V3_5B79D0(float, float, float) {}
Obj_5B79D0 *Fac_5B79D0::Appearance_Load(short, int) { return 0; }
