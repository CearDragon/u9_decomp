// O10f: 4BF500 (position of an item: walks up to the outermost container first)
#pragma once
struct Pt_4BF500 { int x, y; short z; };
struct Reg_4BF500 { char _p[0x34]; char *base; };
struct Store_4BF500 { char _p[0xd0]; Reg_4BF500 *reg; };
struct Npc_4BF500 { char _p[0x48]; unsigned f48; char _q[0x5c - 0x4c]; Pt_4BF500 pos; char _r[0x13c - 0x68]; };
struct Page_4BF500 { char _p[0xc]; int ox, oy; };
extern Store_4BF500 *g_Store_4BF500;
extern Reg_4BF500 *g_Reg_4BF500;
extern Npc_4BF500 *g_Npc_4BF500;
struct Obj_4BF500 {
    int a0; short s4, s6, s8; unsigned short w0a; int off0c; unsigned flags10; unsigned flags14;
    Obj_4BF500 *parent()
    {
        if (flags14 & 0x200) {
            int o = off0c;
            if (flags10 & 0x80000000) {
                if (o) return (Obj_4BF500 *)(g_Store_4BF500->reg->base + o);
            } else {
                if (o) return (Obj_4BF500 *)(g_Reg_4BF500->base + o);
            }
        }
        return 0;
    }
    Pt_4BF500 *GetOutermostPosition(Pt_4BF500 *);
};
