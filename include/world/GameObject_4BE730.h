#ifndef ANON_4BE730_H
#define ANON_4BE730_H
struct Pt_4BE730 {
    int x, y; short z;
    Pt_4BE730() {}
    Pt_4BE730(int a, int b, short c) : x(a), y(b), z(c) {}
};
struct Page_4BE730 { char _0[0xc]; int ox, oy; };
struct Reg_4C48B0 { char _0[0x34]; int base; };
extern Reg_4C48B0 *g_Reg_4C48B0;
struct Own_4F26B0 { char _0[0xd0]; Reg_4C48B0 *d0; };
extern Own_4F26B0 *g_Own_4F26B0;
struct Npc_4F1600 { char _0[0x48]; unsigned flags48; char _4c[0x10]; Pt_4BE730 pos; char _68[0x13c - 0x68]; };
extern Npc_4F1600 *g_NpcTable_4F1600;
struct FV_648870 { float x, y, z; };
struct Obj_4BE730 {
    char _0[4];
    short m4, m6, m8;
    unsigned short wa;
    int mc;
    unsigned m10;
    unsigned m14;
    Obj_4BE730 *parent() {
        if (m14 & 0x200) {
            if (m10 & 0x80000000) {
                if (mc) return (Obj_4BE730 *)(g_Own_4F26B0->d0->base + mc);
            } else {
                if (mc) return (Obj_4BE730 *)(g_Reg_4C48B0->base + mc);
            }
        }
        return 0;
    }
    Pt_4BE730 GetPosition();
    float GetDistanceToPoint(struct FV_648870);
};
struct P3i_648870 {
    int x, y; short z;
    P3i_648870(const FV_648870 &);
    P3i_648870() {}
    P3i_648870(int a, int b, short c) : x(a), y(b), z(c) {}
};
struct FVec_648870 { float x, y, z; void Vector3(const P3i_648870 &); float GetLength(); };
#endif
