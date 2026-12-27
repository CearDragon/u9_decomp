#if U9_VER < 118
void FUN_007108e0(void *);
struct C51D0B0 {
    void Fin_51D0B0();              // 606DC0 ~MiscText
    void *DeletingDtor(unsigned char f);
};
// 51D0B0 (1.07) MiscText::DeletingDtor: Runs the destructor and frees the text when bit 0 of the argument is set; returns this. Used by SaveGame::SaveToSlot.
void *C51D0B0::DeletingDtor(unsigned char f) {
    Fin_51D0B0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C51D0B0::Fin_51D0B0() {}
#endif
