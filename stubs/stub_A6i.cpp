#include "sound/SoundFile_4138E0.h"
StreamSaver_4138E0 *g_saver;
TblRow_414360 g_Tbl_414360[28];
extern "C" {
int (__stdcall *g_UnmapViewOfFile_4138E0)(void *);
int (__stdcall *g_CloseHandle_4138E0)(void *);
}
extern "C" {
const char s_Ext1_415A50[] = "a";
const char s_Ext2_415A50[] = "b";
const char s_Ext3_415A50[] = "c";
}
Base_415A50::~Base_415A50() {}
D44_415A50::~D44_415A50() {}
D40_415A50::~D40_415A50() {}
D3C_415A50::~D3C_415A50() {}
float g_f_413F60;
Cat_413F60 g_cat_413F60;
Rec12_413F60 *g_Recs_413F60;
Vec3_413F60::Vec3_413F60(float, int, int) {}
Vec3_413F60 g_v3_413F60(0.0f, 0, 0);
Vec3_413F60::Vec3_413F60(int,int,float){}
Vec3_413F60::Vec3_413F60(const Vec3_413F60 &){}
// kept from the previous promotion (linkfix placeholders)
void StreamSaver_4138E0::Read(void *, int, int, int) {}
void  __cdecl f726850_415A50(char *) {}
void ElemSlot_413F60::Release(int) {}
void Obj_413F60::InvalidateLighting(int) {}
struct Node_413F60 * List_413F60::Next() { return 0; }
struct Node_413F60 * List_413F60::GetCurrent() { return 0; }
void List_413F60::Reset() {}
void Cat_413F60::RemoveLightOfObjectByColor(struct ElemSlot_413F60, int, int, int, int) {}
ElemSlot_413F60::ElemSlot_413F60(struct ElemSlot_413F60 const &) {}
struct Obj_413F60 * Hnd_413F60::GetAppearance() { return 0; }
void ElemSlot_413F60::AssertValid() {}
void Cat_413F60::AttachLight(struct Thing_413F60 *, struct ElemSlot_413F60, int) {}
void Thing_413F60::SetOffset(struct Vec3_413F60) {}
Thing_413F60::Thing_413F60(int, int, int, struct Vec3_413F60, int, float, int) {}
