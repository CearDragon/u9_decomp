#ifndef O10I_40F930_H
#define O10I_40F930_H
struct P_O10iC { int x, y; short z; };                       // 12 bytes, by value
struct V3_O10iC { float x, y, z; V3_O10iC() {} V3_O10iC(const P_O10iC &); };   // ctor 0x5B3580
struct Obj_O10iC {
    char _0[0xa]; unsigned short id; char _c[8]; unsigned f14;
    P_O10iC GetPosition();
    V3_O10iC GetBodyCenter();
};
struct Iter_O10iC {
    char b[0x3c];
    int CollectByLinkNear(Obj_O10iC **, int, const P_O10iC *, int, int);          // 0x4C2880 ret 0x14
    int CollectOfTypeNear(Obj_O10iC **, int, const P_O10iC *, int, int, int);     // 0x4C23B0 ret 0x18
};
int __fastcall ObjectArray_RemoveConcealed(Obj_O10iC **, int);
int __fastcall ObjectArray_RemoveDeleted(Obj_O10iC **, int);
int __fastcall Map_IsRegionLoaded_4B2100_2(int, int);
int __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39_5DDDC0_40_5DDDC0_41_5DDDC0_42_5DDDC0_43_5DDDC0_44_5DDDC0_45_5DDDC0_46(int);
int __fastcall Map_IsLineClear_40F850(V3_O10iC *, V3_O10iC *, Obj_O10iC **, unsigned *);
Obj_O10iC *__fastcall Object_FindNearestOfType(P_O10iC, int, int, int, int, Obj_O10iC *, unsigned);          // ret 0x1c
Obj_O10iC *__fastcall Object_FindNearestByLink(P_O10iC, int, int, int, int, Obj_O10iC *, unsigned);          // ret 0x1c
Obj_O10iC *__fastcall Object_FindNearestOfTypeByLink(P_O10iC, int, int, int, int, int, Obj_O10iC *, unsigned);     // ret 0x20
#endif
