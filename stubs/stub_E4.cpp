struct EvBase { void OnIncomingAttack(int); };
void EvBase::OnIncomingAttack(int) {}
struct AI_Humanoid { int Save_4B7A30(int); int Load_4B7B00(int); };
int AI_Humanoid::Save_4B7A30(int) { return 0; }
int AI_Humanoid::Load_4B7B00(int) { return 0; }
struct ElemSlot { int v; };
struct Holder { int FindOrCreateItemOfType(int); int FindEquipSlot(ElemSlot); void Equip(int, ElemSlot *, ElemSlot *); };
int Holder::FindOrCreateItemOfType(int) { return 0; }
int Holder::FindEquipSlot(ElemSlot) { return 0; }
void Holder::Equip(int, ElemSlot *, ElemSlot *) {}
