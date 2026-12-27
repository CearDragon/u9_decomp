// O12g: conversation helpers next to 0x61A920 (0x61AD10, 0x61AE00, 0x61AF90, 0x61B050, 0x61B070)
#ifndef O12G_61AD10_H
#define O12G_61AD10_H
struct Obj_61AD10 { int FindContainedType(int type); };           // find in the inventory by type
struct Slot_61AD10 {
    int v;
    Slot_61AD10() { v = 0; }
    void Release(int);
    int acquire(int);
    void ChangeQuantity(int);                                   // change the count
    void set(int id) { Release(v); v = acquire(id); }
    ~Slot_61AD10() { Release(v); v = 0; }
};
struct Ev_61AD10 {
    char _0[0x2c]; int m2c;
    Obj_61AD10 *GetObject_4F1D90();
    void AddHP(int);
    void IncreaseMaxMana(int);
    void DecreaseMaxMana(int);
};
struct Clock_61AD10 { char _0[0xa8]; unsigned int ma8; };
extern Clock_61AD10 *g_Clock_61AD10;                    // 0x83D3B0
struct Conv_61AD10 {
    void TakeItemQuantity(Ev_61AD10 *who, int type, int n);
    int GetDexterity(Ev_61AD10 *who);
    int GetGameHour();
    void HealNpc(Ev_61AD10 *who, int n);
    void ChangeMaxMana(Ev_61AD10 *who, int n);
};
#endif
