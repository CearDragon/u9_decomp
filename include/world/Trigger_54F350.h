#pragma once
struct V3_54F350 { float x, y, z; V3_54F350(const V3_54F350 &); V3_54F350(float, float, float); };
struct Hv3_ScaleItem { float x, y, z; Hv3_ScaleItem(const Hv3_ScaleItem &); Hv3_ScaleItem(float, float, float); Hv3_ScaleItem() {} };
struct Obj_C43 {
    char _p[0xa]; unsigned short w0a; char _q[8];
    union { unsigned fl14; unsigned char b14; };
    void PlaySoundByName(const char *, const char *, int);
    int GetProperty(int);
    Hv3_ScaleItem *GetScale();
    Hv3_ScaleItem GetPosition();
    void use(int);
    int CanBePlacedAt(Hv3_ScaleItem *, int);
    void MaskFlags(int);
    void GetRotation(struct Qt_54A530 *);
    short GetAppearanceNumber();
    unsigned short GetLinkNumber();
};
struct Rec16_54F350 { char _[16]; void Usecode_SendEvent(int, Obj_C43 *, int, unsigned, int); };
struct Mgr_54F350 {
    virtual void v00();
    virtual Obj_C43 *v04(Hv3_ScaleItem *, struct Qt_54A530 *);
    void DestroyInstance(Obj_C43 *, int);
    void UnlinkObject(Obj_C43 *);
    void DeleteObject_4C65B0(Obj_C43 *, int);
};
struct Sub_54F350 { char _[0xd0]; Mgr_54F350 *md0; };
struct Av_54F350 { char _[0xcc]; Sub_54F350 *mcc; };
extern Av_54F350 *g_Av_54F350;
extern Rec16_54F350 *g_Recs16_54F350;
extern const char *g_tab_54F350[];
extern "C" const char str_54F350[];
void __fastcall Process_StopByObject(int, int);
int __fastcall Object_GetDefaultTransparency(unsigned int);
struct FadeItem { FadeItem(Obj_C43 *, int, int, int, int, int); char _[0x100]; };
struct ScaleItem { ScaleItem(unsigned, int, Hv3_ScaleItem, Hv3_ScaleItem, int, unsigned); char _[0x108]; };
struct DelayConcealDestroy { DelayConcealDestroy(Obj_C43 *, int, int); char _[0xf0]; };
struct Trig_54F350 { void Trigger_ConcealObject(int, unsigned, Obj_C43 *, unsigned); };
