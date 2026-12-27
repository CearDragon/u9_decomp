#pragma once
// unused NPC code: byte statistics (4F01C0-4F0360), NpcRec tests, NPC table save / unload
inline void lim(unsigned char &x, unsigned char hi) { if (x > hi) x = hi; }
struct Stat_D2c {
    unsigned char m0, m1, m2, m3;       // m1 = maximum, m3 = current value
    unsigned char Set_4F01E0(unsigned char v);
    unsigned char Increment();
    unsigned char Decrement();
    unsigned char GetSum(unsigned char v);
    unsigned char GetDifference(unsigned char v);
    unsigned char GetProduct(unsigned char v);
    unsigned char GetQuotient(unsigned char v);
    unsigned char Add_4F02B0(unsigned char v);
    unsigned char Subtract(unsigned char v);
    unsigned char Multiply(unsigned char v);
    unsigned char Divide(unsigned char v);
};
void __fastcall Byte_Clamp(unsigned char *v, unsigned char lo, unsigned char hi);
struct V3f_D2c { float x, y, z; float GetWrappedDistance(V3f_D2c *); };
struct Node_D2c {
    int a0; char _4[6]; unsigned short id;
    V3f_D2c *GetPosition(V3f_D2c *);
};
struct Base_D2c { char _0[0x34]; int x34; void DeleteObject_4C65B0(Node_D2c *, int); };
struct Map_D2c { char _0[0x20]; int f20; char _24[0xac]; Base_D2c *xd0; };
struct Tbl_D2c { int x; Node_D2c *ent[1]; };
struct Rec_D2c {                        // NpcRecord, 0x13c B
    int handle; char _4[0x24];
    int m28, m2c, m30;
    unsigned short w34, w36, w38; char _3a[0xe];
    unsigned flags48; char _4c[0xc];
    int f58; V3f_D2c pos; char _68[0xd4];
    unsigned short idx();
    Node_D2c *ent();
    int f4f1d00();
    int IsNearAvatar();
};
struct Iter_D2c {
    char b[0x64];
    Node_D2c *FirstNearInMap(Map_D2c *, V3f_D2c *, int, unsigned, int);
    Node_D2c *NextNear();
};
struct File_D2c {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc();
    virtual int v10(int idx, void *buf, int size, int z);
};
struct NpcTbl_D2c { File_D2c *m0; void ReloadRecords(); void RemoveMapNpcs(Map_D2c *); };
extern Map_D2c *g_Store_D2c;            // 0x91F0E0
extern Tbl_D2c *g_Tbl_D2c;              // 0x98F320
extern char *g_NpcTable_D2c;         // 0x98F31C
inline unsigned short Rec_D2c::idx() { return (unsigned short)((unsigned)((char *)this - g_NpcTable_D2c) / 0x13c); }
inline Node_D2c *Rec_D2c::ent() {
    Node_D2c *e = g_Tbl_D2c->ent[idx()];
    if (e == 0) e = handle ? (Node_D2c *)(g_Store_D2c->xd0->x34 + handle) : 0;
    return e;
}
