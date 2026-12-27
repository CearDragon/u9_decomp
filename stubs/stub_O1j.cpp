struct Av_5CB950;
struct Mg_5CB950;
struct Nm_5CB950;
struct NpcMgr_5CBE60;
struct Npc_5CAB60;
struct Holder_5CA610;
Av_5CB950 *g_Av_5CB950;
Mg_5CB950 *g_Mg_5CB950;
Nm_5CB950 *g_Nm_5CB950;
NpcMgr_5CBE60 **g_NpcManager;
Npc_5CAB60 *g_NpcTbl_5CAB60;
Holder_5CA610 *g_NpcTable;
struct ElemSlot;
struct Obj_C43;
struct Ref_5C8F30 { int v; };
struct Sl_5CAB60 { static char __fastcall Item_PutInBackpack(ElemSlot *); static char __fastcall Item_PutOnToolbelt(ElemSlot *); static char __fastcall Item_StoreInInterface_44CF80(ElemSlot *); };
struct Npc_5CAB60 { int FindEquipSlot(Ref_5C8F30); };
struct Npc_5CB950 { void SetEquipCallback(int, int); void ClearEquipCallback(); };
struct Rr_5CB950 { void RefreshContainerGumps(); char HasOpenContainer(); void CloseContainerGumps(); };
struct Pn_5CB950 { int GetElementForItem(Ref_5C8F30); void EnableElement(int, int); void FlashShieldSlot(); void FlashWeaponSlot(); };
struct Ob_5CB950 { int AddItem(Obj_C43 *, char *, char); };
struct Av_5CB950 { int Avatar_GetObject(); };
struct Mg_5CB950 { Rr_5CB950 *GetRoot(); };
struct Nm_5CB950 { Npc_5CB950 *GetAI(int); };
char __fastcall Sl_5CAB60::Item_PutInBackpack(ElemSlot *) { return 0; }
char __fastcall Sl_5CAB60::Item_PutOnToolbelt(ElemSlot *) { return 0; }
char __fastcall Sl_5CAB60::Item_StoreInInterface_44CF80(ElemSlot *) { return 0; }
int Npc_5CAB60::FindEquipSlot(Ref_5C8F30) { return 0; }
void Npc_5CB950::SetEquipCallback(int, int) {}
void Npc_5CB950::ClearEquipCallback() {}
void Rr_5CB950::RefreshContainerGumps() {}
char Rr_5CB950::HasOpenContainer() { return 0; }
void Rr_5CB950::CloseContainerGumps() {}
int Pn_5CB950::GetElementForItem(Ref_5C8F30) { return 0; }
void Pn_5CB950::EnableElement(int, int) {}
void Pn_5CB950::FlashShieldSlot() {}
void Pn_5CB950::FlashWeaponSlot() {}
int Ob_5CB950::AddItem(Obj_C43 *, char *, char) { return 0; }
int Av_5CB950::Avatar_GetObject() { return 0; }
Rr_5CB950 *Mg_5CB950::GetRoot() { return 0; }
Npc_5CB950 *Nm_5CB950::GetAI(int) { return 0; }
char __fastcall WeaponTable_IsWeapon_5B6230(unsigned short) { return 0; }
struct Hd_5CCC90;
Hd_5CCC90 *g_Hd_5CCC90;
struct Rp_5CCC90 { int v; void AddReference(int); };
struct Sub2_5CCC90 { int GetElementForItem(Rp_5CCC90); };
void Rp_5CCC90::AddReference(int) {}
int Sub2_5CCC90::GetElementForItem(Rp_5CCC90) { return 0; }
struct Hd_5CCC90 { int Find(); void GetEquippedItem(int, ElemSlot *); void Equip(int, ElemSlot *, ElemSlot *); };
int Hd_5CCC90::Find() { return 0; }
void Hd_5CCC90::GetEquippedItem(int, ElemSlot *) {}
void Hd_5CCC90::Equip(int, ElemSlot *, ElemSlot *) {}
struct Rr_5CCC90 { void RefreshContainerGumps(); };
void Rr_5CCC90::RefreshContainerGumps() {}
struct Sl_5CCC90 { void Destroy_4C4210(); };
void Sl_5CCC90::Destroy_4C4210() {}
struct Ob_5CCC90 { int AddItem(Obj_C43 *, char *, char); };
int Ob_5CCC90::AddItem(Obj_C43 *, char *, char) { return 0; }
void __fastcall Arrows_SplitForAvatar_4AD970(ElemSlot *, ElemSlot *) {}
void __fastcall Gold_SplitForAvatar_4AD550(ElemSlot *, ElemSlot *) {}
struct ElemSlot { int v; ~ElemSlot(); };
void __stdcall Container_TakeGoldAndArrows(ElemSlot) {}
struct Sub_5CCC90 { void EnableElement(int, char); void SignalItemTaken(ElemSlot, int, int); };
void Sub_5CCC90::EnableElement(int, char) {}
void Sub_5CCC90::SignalItemTaken(ElemSlot, int, int) {}
struct List_5CED80;
List_5CED80 *g_List_5CED80;
char g_Empty_5CED80;
struct S12_5CED80 { int a, b, c; S12_5CED80(int); };
S12_5CED80::S12_5CED80(int) {}
struct Rc_5CED80 { int l, t, r, b; };
class Pane_5CED80 { public: Pane_5CED80(int, void *, Rc_5CED80, int, int, int, int); virtual ~Pane_5CED80(); void SetItems(char **, int, int, int); void SetSelection(int, int); };
Pane_5CED80::Pane_5CED80(int, void *, Rc_5CED80, int, int, int, int) {}
Pane_5CED80::~Pane_5CED80() {}
void Pane_5CED80::SetItems(char **, int, int, int) {}
void Pane_5CED80::SetSelection(int, int) {}
class Pane3_5CED80 : public Pane_5CED80 { public: virtual ~Pane3_5CED80(); void f5cf2e0(); };
Pane3_5CED80::~Pane3_5CED80() {}
void Pane3_5CED80::f5cf2e0() {}
class Btn_5CED80 { public: Btn_5CED80(S12_5CED80, void *, int, int, char, char, const char *, int); };
Btn_5CED80::Btn_5CED80(S12_5CED80, void *, int, int, char, char, const char *, int) {}
class Dlg_5CED80 { public: char FillList(); };
void __cdecl AddWantedKeys(void *, int, int, int, int, int, int) {}
struct S12_00745C18 { int a, b, c; S12_00745C18(int); };
struct RB_5CF120 { int l, t, r, b; };
class W2_5CF120 { public: W2_5CF120(S12_00745C18, int, RB_5CF120, char); virtual ~W2_5CF120(); };
W2_5CF120::W2_5CF120(S12_00745C18, int, RB_5CF120, char) {}
W2_5CF120::~W2_5CF120() {}
class Chi_5CF120 : public W2_5CF120 { public: virtual ~Chi_5CF120(); void f5cf4c0(); };
Chi_5CF120::~Chi_5CF120() {}
void Chi_5CF120::f5cf4c0() {}
void __cdecl AddWantedKeys_5C4ED0(Chi_5CF120 *, int) {}
struct Hdr_5CD330;
struct ElemSlot_5CD330;
struct SlotI_5CD330;
struct Obj_5CD330 { Hdr_5CD330 *GetOutermostOwner(); Obj_5CD330 *GetNpcRecord_4BF6A0(); Obj_5CD330 *AddItem(Obj_5CD330 *, char *, int); void GetEquippedItem(int, ElemSlot_5CD330 *); void Equip(int, SlotI_5CD330 *, ElemSlot_5CD330 *); };
Hdr_5CD330 *Obj_5CD330::GetOutermostOwner() { return 0; }
Obj_5CD330 *Obj_5CD330::GetNpcRecord_4BF6A0() { return 0; }
Obj_5CD330 *Obj_5CD330::AddItem(Obj_5CD330 *, char *, int) { return 0; }
void Obj_5CD330::GetEquippedItem(int, ElemSlot_5CD330 *) {}
void Obj_5CD330::Equip(int, SlotI_5CD330 *, ElemSlot_5CD330 *) {}
struct Av_5CD330 { Obj_5CD330 *Avatar_GetObject(); };
Obj_5CD330 *Av_5CD330::Avatar_GetObject() { return 0; }
struct V3_5CDA40;
struct Ob_5CDA40 { int GetWorldCenter(V3_5CDA40 *); };
int Ob_5CDA40::GetWorldCenter(V3_5CDA40 *) { return 0; }
struct Sl_5CDA40 { Ob_5CDA40 *Get_408BA0(); };
Ob_5CDA40 *Sl_5CDA40::Get_408BA0() { return 0; }
struct Vec3_5CD330 { int x, y, z; Vec3_5CD330(int); };
Vec3_5CD330::Vec3_5CD330(int) {}
struct ElemSlot_5CD330 { int v; void PlaceNear(Vec3_5CD330); void AssertValid(); int *acquire(int); ~ElemSlot_5CD330(); };
#if U9_VER >= 107
void ElemSlot_5CD330::PlaceNear(Vec3_5CD330) {}
#endif
void ElemSlot_5CD330::AssertValid() {}
int *ElemSlot_5CD330::acquire(int) { return 0; }
struct SlotI_5CD330 { int v; void snd(int, int); int *acquire(int); void Release(int); };
void SlotI_5CD330::snd(int, int) {}
int *SlotI_5CD330::acquire(int) { return 0; }
void SlotI_5CD330::Release(int) {}
struct RC_5CDA40 { void Release(int); };
void RC_5CDA40::Release(int) {}
class Base_5CD330 { public: int GetElementNumber(); };
int Base_5CD330::GetElementNumber() { return 0; }
struct Sub_5CD330 { void SignalItemTaken(ElemSlot_5CD330, int, int); };
void Sub_5CD330::SignalItemTaken(ElemSlot_5CD330, int, int) {}
void __fastcall Gold_SplitForAvatar(SlotI_5CD330 *, ElemSlot_5CD330 *) {}
void __fastcall Arrows_SplitForAvatar(SlotI_5CD330 *, ElemSlot_5CD330 *) {}
struct Gf_5CC6C0;
Gf_5CC6C0 *g_Gf_5CC6C0;
struct Hdr_3640;
struct Gf_5CC6C0 { void DrawSprite(Hdr_3640 *, int, int); };
void Gf_5CC6C0::DrawSprite(Hdr_3640 *, int, int) {}
char *  __cdecl f714cd0_5CED80(char const *) { return 0; }
int  __cdecl f714cd0_00745C18(char *) { return 0; }
