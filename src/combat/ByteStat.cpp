/* D2c: unused NPC code: byte statistics, NpcRec tests, NPC table save / unload (4F01C0 .. 4F2480) */
// 300 unused typedefs: symbol numbers decide the operand order in 4F02B0 and 4F0320
#define ZD(a) typedef int a##0, a##1, a##2, a##3, a##4, a##5, a##6, a##7, a##8, a##9;
#define ZC(a) ZD(a##0) ZD(a##1) ZD(a##2) ZD(a##3) ZD(a##4) ZD(a##5) ZD(a##6) ZD(a##7) ZD(a##8) ZD(a##9)
ZC(z0_) ZC(z1_) ZC(z2_)
#include "combat/ByteStat.h"
// 4F01C0 Byte_Clamp: Cuts a number to a range and returns it as a byte. Unused.
void __fastcall Byte_Clamp(unsigned char *v, unsigned char lo, unsigned char hi) {
    if (*v < lo) *v = lo;
    if (*v > hi) *v = hi;
}
// 4F01E0 ByteStat::Set: Sets the value, cut to the maximum. Unused.
unsigned char Stat_D2c::Set_4F01E0(unsigned char v) { m3 = v; lim(m3, m1); return m3; }
// 4F0200 ByteStat::Increment: Adds one up to the maximum. Unused.
unsigned char Stat_D2c::Increment() { if (m3 < m1) m3++; return m3; }
// 4F0220 ByteStat::Decrement: Takes one away down to 0. Unused.
unsigned char Stat_D2c::Decrement() { if (m3 > 0) m3--; return m3; }
// 4F0230 ByteStat::GetSum: Returns the value plus a number. Unused.
unsigned char Stat_D2c::GetSum(unsigned char v) { unsigned char t = m3 + v; if (t > m1) t = m1; return t; }
// 4F0250 ByteStat::GetDifference: Returns the value minus a number. Unused.
unsigned char Stat_D2c::GetDifference(unsigned char v) { if (m3 > v) return m3 - v; return 0; }
// 4F0270 ByteStat::GetProduct: Returns the value times a number. Unused.
unsigned char Stat_D2c::GetProduct(unsigned char v) { unsigned char t = m3 * v; if (t > m1) t = m1; return t; }
// 4F0290 ByteStat::GetQuotient: Returns the value divided by a number. Unused.
unsigned char Stat_D2c::GetQuotient(unsigned char v) { unsigned char t = m3 / v; if (t > m1) t = m1; return t; }
// 4F02B0 ByteStat::Add: Adds a number; does nothing if the maximum would be passed. Unused.
unsigned char Stat_D2c::Add_4F02B0(unsigned char v) { if (v + m3 <= m1) m3 += v; return m3; }
// 4F02F0 ByteStat::Subtract: Subtracts a number. Unused.
unsigned char Stat_D2c::Subtract(unsigned char v) {
    if (m3 > v) { m3 -= v; lim(m3, m1); }
    else m3 = 0;
    return m3;
}
// 4F0320 ByteStat::Multiply: Multiplies the value up to the maximum. Unused.
unsigned char Stat_D2c::Multiply(unsigned char v) {
    if (m3 * v <= m1) { m3 = v * m3; lim(m3, m1); }
    return m3;
}
// 4F0360 ByteStat::Divide: Divides the value. Unused.
unsigned char Stat_D2c::Divide(unsigned char v) { m3 = m3 / v; lim(m3, m1); return m3; }
// 4F1CB0 not named: Empty function without callers.
void __stdcall f4f1cb0_D2c(int, int) {}
// 4F1D00 not named: Tests three values for 0 to 3 and health below its limits; purpose unknown.
int Rec_D2c::f4f1d00() {
    int a = 0, b = 0, c = 0;
    if (m28 >= 0 && m28 <= 3) a = 1;
    if (m2c >= 0 && m2c <= 3) b = 1;
    if (m30 >= 0 && m30 <= 3) c = 1;
    if (a && b && c && w34 < w36 && w34 < w38) return 1;
    return 0;
}
// 4F1E30 NpcRecord::IsNearAvatar: Tells whether the NPC is within 250 units of the Avatar. Unused.
int Rec_D2c::IsNearAvatar() {
    if (!(flags48 & 0x100460) && w34) {
        Rec_D2c *r = (Rec_D2c *)g_NpcTable_D2c;
        Node_D2c *av = r->ent();
        Node_D2c *me = ent();
        V3f_D2c a, b;
        if (me->GetPosition(&b)->GetWrappedDistance(av->GetPosition(&a)) < 250.0f) return 1;
    }
    return 0;
}
// 4F2130 NpcObjectTable::ReloadRecords: Reads the NPC records from the file again. Unused.
void NpcTbl_D2c::ReloadRecords() { m0->v10(0, g_NpcTable_D2c, 0x1b280, 0); }
// 4F2480 NpcObjectTable::RemoveMapNpcs: Deletes the objects of all NPCs of a map. Unused.
void NpcTbl_D2c::RemoveMapNpcs(Map_D2c *s) {
    int k = s->f20;
    if (k) {
        Base_D2c *reg = s->xd0;
        Rec_D2c *r = (Rec_D2c *)g_NpcTable_D2c;
        for (int i = 0; i < 0x160; i++, r++) {
            if (r->handle != 0 && r->f58 == k) {
                Iter_D2c it;
                for (Node_D2c *n = it.FirstNearInMap(s, &r->pos, 3, 1, -1); n; n = it.NextNear()) {
                    if (n->id == i) { reg->DeleteObject_4C65B0(n, 0); break; }
                }
            }
        }
    }
}
