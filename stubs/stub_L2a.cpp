struct HNpc_63DFA0;
struct Mgr_63DFA0 { int GetAI(int); };
struct Slot_63DFA0 { void Release(int); void AssertValid(); };
struct HRec_63DFA0 { HNpc_63DFA0 *GetNpcRecord(); };
int Mgr_63DFA0::GetAI(int) { return 0; }
void Slot_63DFA0::Release(int) {}
void Slot_63DFA0::AssertValid() {}
HNpc_63DFA0 *HRec_63DFA0::GetNpcRecord() { return 0; }
