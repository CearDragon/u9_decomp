// placeholder definitions for gen_4B7B00.cpp
// Loads an object (version <= 3): base check, scalars, then looks up an item slot through the weapon class record.
struct Vec3_io { float x, y, z; };
struct Sub_io {
    int v;
    int Save(int f);   // 0x4C5510
    int Load(int f);   // 0x4C5530
};
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Slot_4B7B00 { int v; Slot_4B7B00() { v = 0; } ~Slot_4B7B00() { Release(v); } void Release(int); void AssertValid(); };
struct Holder_4B7B00 { char _0[0xa8]; int m_a8; void GetEquippedItem(int, Slot_4B7B00 *); };
struct WeaponClassRecord { unsigned field0; unsigned field1; int equipSlot; unsigned field3; };
struct Item65Record;
struct EvItem_4B7B00 { char _0[0xa]; unsigned short type; };
struct Rec_4B7B00 { int a; int b; EvItem_4B7B00 *id; };
extern Rec_4B7B00 *g_Recs;
bool __fastcall WeaponClass_GetRecord(int, WeaponClassRecord *);
bool __fastcall WeaponTrailTable_CopyRecord(unsigned short, Item65Record *);
struct Io_4B7B00 {
    char _0[0xc];
    Holder_4B7B00* m_c;
    char _10[0x24];
    int m_34;
    char _38[0x1e0];
    Item65Record* m_218;
    char _21c[0x4];
    int m_220;
    int m_224;
    int m_228;
    char _22c[0x4];
    int m_230;
    char _234[0x4];
    int m_238;
    int Load_43C760(int f);
    int Load(int f);
};

int Io_4B7B00::Load_43C760(int) { return 0; }
void Slot_4B7B00::Release(int) {}
void Slot_4B7B00::AssertValid() {}
void Holder_4B7B00::GetEquippedItem(int, Slot_4B7B00 *) {}
Rec_4B7B00 *g_Recs;

