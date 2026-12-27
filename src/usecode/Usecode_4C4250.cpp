#if U9_VER < 118
// padding: 260 unused declarations: operand order of the wave table index in 1.07 and before (window 160-400, period 512)
#define YD(p) typedef int p##0, p##1, p##2, p##3, p##4, p##5, p##6, p##7, p##8, p##9;
#define YC(p) YD(p##0) YD(p##1) YD(p##2) YD(p##3) YD(p##4) YD(p##5) YD(p##6) YD(p##7) YD(p##8) YD(p##9)
YC(zya) YC(zyb) YD(zyc) YD(zyd) YD(zye) YD(zyf) YD(zyg) YD(zyh)
#endif
#include "usecode/Usecode_4C4250.h"
// 4C4250 ObjectHandle::SetType: Changes the type of the object and gives it the default look of the new type.
int Slot_4C4250::SetType(unsigned short k)
{
    g_Recs_4C4250[v].id->w0a = k;
    unsigned short m = g_R16_4C4250[k].w6;
    if (!(g_Recs_4C4250[v].id->f14 & 0x10)) {
        g_Recs_4C4250[v].id->SetAppearanceNumber(m);
        return 1;
    }
    own()->ChangeAppearance(g_Recs_4C4250[v].id, m, 0);
    return 1;
}
inline int ftoi(float f)
{
    int i;
    unsigned short cw, cw2;
    
#ifdef U9_NO_MSASM
    i = (int)f;
#else
    __asm {
        fld f
        fstcw cw
        fwait
        mov ax, cw
        or ah, 0Ch
        mov cw2, ax
        fldcw cw2
        fistp i
        fldcw cw
    }
#endif

    return i;
}
inline float Map_5EA410::hgt(float x, float y)
{
    int iy = ftoi((ftoi(y) / 128 + fe8) * 8.0f);
    int ix = ftoi((ftoi(x) / 128 + fe4) * 8.0f);
    float s = GetWaveHeight(x, y) * g_tab_5EA410[iy & 63][ix & 63];
    return GetWaterHeight(x, y) + s;
}
// 5EA410 Usecode_DropBucket: Drop handler of the empty bucket: below the water surface it becomes a bucket of water.
void Slot_4C4250::Usecode_DropBucket()
{
    AssertValid();
    V3_5EA410 p(g_Recs_4C4250[v].id->GetPosition());
    float h = g_Av_5EA410->map->hgt(p.x, p.y);
    int k = g_Av_5EA410->map->GetWaterType(p.x, p.y);
    if (p.z < h && (k == 0 || k == 3)) SetType(0x31d);
}
