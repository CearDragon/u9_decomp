struct Inner_AC90;
struct Ob_AC90;
struct Ob2_AC90;
struct HRec_AC90 { void AddFlags(int); void MaskFlags(int); void Use(Ob_AC90 *); Inner_AC90 *GetAppearance(); };
struct Ev0c_AC90 { HRec_AC90 *Find(); };
struct ElemSlot { int v; };
struct Tg_AC90;
struct Ob_AC90 { Ob2_AC90 *GetActorControl(); };
class EvBase { public: void Update_43CCA0(); };
HRec_AC90 *Ev0c_AC90::Find() { return 0; }
void HRec_AC90::AddFlags(int) {}
void HRec_AC90::MaskFlags(int) {}
void HRec_AC90::Use(Ob_AC90 *) {}
Inner_AC90 *HRec_AC90::GetAppearance() { return 0; }
Ob2_AC90 *Ob_AC90::GetActorControl() { return 0; }
void EvBase::Update_43CCA0() {}
Tg_AC90 *__stdcall MovingSupport_FindByCarrier(ElemSlot) { return 0; }
void __fastcall FadeOutItem_Start(int, short, ElemSlot, int, int, int) {}
void __fastcall FadeOutItem_Start(int, void *, ElemSlot, int, int, int) {}
void __fastcall FadeOutItem_Start(ElemSlot, short, int, int, int, int) {}
