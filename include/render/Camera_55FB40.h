#pragma once
struct V3_55FB40 {
    float x, y, z;
    V3_55FB40() {}
    V3_55FB40(const V3_55FB40 &);                    // 0x5B3560
    V3_55FB40 &operator=(const V3_55FB40 &);         // 0x5B37D0
    V3_55FB40 &AssignFromPoint(const V3_55FB40 *);               // 0x5B37F0
    V3_55FB40 operator-(const V3_55FB40 &) const;    // 0x5B3870
    float GetLength();                                 // 0x5B3BA0
    float GetLengthSquared();                                 // 0x5B3C10
};
struct It_55FB40 { char _0[0xa]; unsigned short wa; int GetProperty(int); };
struct An_55FB40 { virtual void v00(); virtual void v04(); void EnablePosing(); void DisablePosing(); };
struct Ob_55FB40 {
    int f0; Ob_55FB40 *next; char _8[0xc]; It_55FB40 *m14; char _18[0x10]; An_55FB40 *m28;
    char _2c[0xdc - 0x2c]; float fdc; char _e0[0x16c - 0xe0]; int n16c;
    union {
        unsigned fl;
        struct { unsigned b0 : 4, b4 : 1, b5 : 1, b6 : 1, b7 : 6, b13 : 1, b14 : 18; };
    };
    Pl_55DCF0 *m174;
    V3_55FB40 *GetWorldCenter();
    void SetAlpha(unsigned char);
    int ChooseDetailLevel(int);
    void SetDetailLevel(int);
    void UpdatePose(int, int);
    void AnimateMaterials();
};
struct Cat_55FB40 { void ComputeLightAt(V3_55FB40, float, int *, int *, int *, int *, int *, int *, int); };
struct Sp_55FB40 { int IsObjectVisible(Ob_55FB40 *); };
struct Mg_55FB40 { void LightModel(Ob_55FB40 *); };
struct Rec_55FB40 { V3_55FB40 GetPosition(); };
struct Av_55FB40 { Rec_55FB40 *Avatar_GetObject(); };
struct Dev_55FB40 { virtual void v00(); virtual void v04(); virtual void v08(float); };
struct Cx_55FB40 { void DrawOnGround(Ob_55FB40 *); void DrawNormals(Ob_55FB40 *); void DrawBoundingSphere(Ob_55FB40 *); void DrawNpcCylinders(Ob_55FB40 *); void DrawNpcSight(Ob_55FB40 *); void DrawObjectCylinder(Ob_55FB40 *); void DrawModels(); };
int __fastcall Object_GetDefaultTransparency_61E970(int);
extern Cat_55FB40 g_8515f0_55FB40;
extern Mg_55FB40 *g_78a978_55FB40;
extern Sp_55FB40 *g_ad1340_55FB40;
extern Av_55FB40 *g_850228_55FB40;
extern volatile int g_ae8fc4;
extern int g_ae8fcc, g_98c780, g_990fa8, g_990ff4, g_ae90e4;
extern int g_ae8fdc, g_ae8fe0, g_ae8fe4, g_ae90b4, g_ae90b8, g_ae90bc;
extern char g_ae90d4, g_ae90d8, g_ae90e0;
extern float g_794490, g_79448c;
