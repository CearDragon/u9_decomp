struct Rec12 { int a, b; struct Obj_C43 *id; };
struct Obj_C43 { void use(int); void MaskFlags(int); };
extern Rec12 *g_Recs;
struct ElemSlot { int v; void touch(); };
struct UAMovementCon { char _p[0xfc]; ElemSlot slot; void SetCylinderPos(int a, int b, int c); };
struct ButterflyMovementController : UAMovementCon {
    void SetCylinderPos(int a, int b, int c);
};
// 430B00 ButterflyMovementController::SetCylinderPos: As the base, with the object's flag 2 on only during the move.
void ButterflyMovementController::SetCylinderPos(int a, int b, int c)
{
    slot.touch();
    g_Recs[slot.v].id->use(2);
    UAMovementCon::SetCylinderPos(a, b, c);
    slot.touch();
    g_Recs[slot.v].id->MaskFlags(-3);
}
