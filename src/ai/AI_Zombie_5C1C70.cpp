/* Family of 0x4BB660 (35 B): 3 members byte-matched from one template
 * (famgen.py; template 4BB660.cpp). Shared declarations first. */
#define FAMIMM(off, v, s, w) (v)
struct EvBase { char IsMoving(); };

struct K5C1C70 : EvBase { void OnMoveEnded(int, int, int); };
// 5C1C70 AI_Zombie::OnMoveEnded: Sets the state back to 0 when the movement is over.
void K5C1C70::OnMoveEnded(int, int, int) { int &m = *(int *)((char *)this + 0x21c); if (m == 2 && !IsMoving()) m = 0; }

struct K5C24F0 : EvBase { void OnMoveEnded(int, int, int); };
// 5C24F0 AI_Leggy::OnMoveEnded: Sets the state back to 0 when the movement is over.
void K5C24F0::OnMoveEnded(int, int, int) { int &m = *(int *)((char *)this + 0x21c); if (m == 2 && !IsMoving()) m = 0; }

struct K5C3070 : EvBase { void OnMoveEnded(int, int, int); };
// 5C3070 AI_Torsoid::OnMoveEnded: Sets the state back to 0 when the movement is over.
void K5C3070::OnMoveEnded(int, int, int) { int &m = *(int *)((char *)this + 0x21c); if (m == 2 && !IsMoving()) m = 0; }
