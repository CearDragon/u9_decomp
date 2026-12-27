struct ElemSlot;
struct Holder { int CreateItem(int); void GetEquippedItem(int, ElemSlot *); };
int Holder::CreateItem(int) { return 0; }
void Holder::GetEquippedItem(int, ElemSlot *) {}
struct Tbl_0074BC18 { void *GetAI_4F7260(int); };
Tbl_0074BC18 *g_npc_0074BC18;
void *Tbl_0074BC18::GetAI_4F7260(int) { return 0; }
