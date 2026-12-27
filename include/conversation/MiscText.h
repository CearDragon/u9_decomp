#pragma once
struct TextLine_616120 {
    char _b[0xa4];
    TextLine_616120(const char *name, short *buf, int n);
};
char __fastcall MiscText_GetLength(int idx, unsigned *out);
char __fastcall MiscText_Read(int idx, short *buf);
TextLine_616120 * __fastcall MiscText_Get(int idx, const char *name);
struct NpcRec_616c90 { char _a[0xa]; unsigned short t; char _b[8]; unsigned char fl; char _c[0x4c-0x15]; };
struct Rec16_616c90 { char _a[4]; short k; char _b[10]; };
struct Npc_4bf800 { char _a[0x11c]; int id; };
NpcRec_616c90 * __fastcall GetObject_4F1D90(void *);
Npc_4bf800 * __fastcall GetAnimCon(NpcRec_616c90 *);
unsigned __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28(int);
extern NpcRec_616c90 *g_Npc_616c90;
extern Rec16_616c90 *g_Recs16_616c90;
int __stdcall Conversation_PickIdleTalkAnim(int i);
