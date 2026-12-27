#if U9_VER < 118
struct ElemSlot {
    int v;
    void Release(int);              // 4C3160
    ~ElemSlot() { Release(v); }
};
struct MovingSupport_4E9680 { void UpdateRiderPosition(ElemSlot, int); };
// 4E9680 (1.07) MovingSupport::UpdateRiderPosition: Slot 030 of the base class: does nothing; the kinds of carrier have their own.
void MovingSupport_4E9680::UpdateRiderPosition(ElemSlot, int) {}
#endif
