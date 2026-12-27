#include "effects/Effect_513B70.h"

// 513A60 PoofStats::ClearTotals: Clears the highest values and totals.
void __fastcall ClearTotals(int param_1)
{
    int iVar2;

    *(int *)(param_1 + 0x108) = 0;
    *(int *)(param_1 + 0x10c) = 0;
    *(int *)(param_1 + 0x110) = 0;
    *(int *)(param_1 + 0x114) = 0;
    *(int *)(param_1 + 0x124) = 0;
    *(int *)(param_1 + 0x128) = 0;
    *(int *)(param_1 + 0x12c) = 0;
    *(int *)(param_1 + 0x130) = 0;
    *(int *)(param_1 + 0x118) = 0;
    *(int *)(param_1 + 0x11c) = 0;
    *(int *)(param_1 + 0x120) = 0;
    *(int *)(param_1 + 0x210) = 0;
    *(int *)(param_1 + 0x214) = 0;
    *(int *)(param_1 + 0x218) = 0;
    *(int *)(param_1 + 0x21c) = 0;
    *(int *)(param_1 + 0x22c) = 0;
    *(int *)(param_1 + 0x230) = 0;
    *(int *)(param_1 + 0x234) = 0;
    *(int *)(param_1 + 0x238) = 0;
    *(int *)(param_1 + 0x220) = 0;
    *(int *)(param_1 + 0x224) = 0;
    *(int *)(param_1 + 0x228) = 0;
    *(int *)(param_1 + 0x31c) = 0;
    *(int *)(param_1 + 0x320) = 0;
    *(int *)(param_1 + 0x334) = 0;
    *(int *)(param_1 + 0x338) = 0;
    *(int *)(param_1 + 0x328) = 0;
    *(int *)(param_1 + 0x32c) = 0;
    *(int *)(param_1 + 0x340) = 0;
    *(int *)(param_1 + 0x34c) = 0;
    *(int *)(param_1 + 0x358) = 0;
    *(int *)(param_1 + 0x364) = 0;
    *(int *)(param_1 + 0x344) = 0;
    *(int *)(param_1 + 0x350) = 0;
    *(int *)(param_1 + 0x35c) = 0;
    *(int *)(param_1 + 0x368) = 0;
    for (iVar2 = 0; iVar2 < 0x37; iVar2 = iVar2 + 1) {
        *(int *)(param_1 + 0x134 + iVar2 * 4) = 0;
        *(int *)(param_1 + 0x23c + iVar2 * 4) = 0;
    }
}

// 447500 D3DUtil_InitViewport: Fills a viewport description for a width and height.
void __fastcall D3DUtil_InitViewport(int *param_1, int param_2, int param_3)
{
    int i;
    for (i = 0; i < 0xb; i = i + 1) {
        param_1[i] = 0;
    }
    param_1[4] = param_3;
    *param_1 = 0x2c;
    param_1[3] = param_2;
    param_1[10] = 0x3f800000;
    param_1[5] = 0xbf800000;
    param_1[7] = 0x40000000;
    param_1[6] = 0x3f800000;
    param_1[8] = 0x40000000;
}

// 513A00 PoofStats::ClearFrame: Clears the counters of the present frame.
void __fastcall ClearFrame(int *param_1)
{
    int i;
    param_1[0] = 0; param_1[1] = 0; param_1[2] = 0; param_1[3] = 0;
    param_1[7] = 0; param_1[8] = 0; param_1[9] = 0; param_1[10] = 0;
    param_1[4] = 0; param_1[5] = 0; param_1[6] = 0;
    param_1[0xc6] = 0; param_1[0xcc] = 0; param_1[0xc9] = 0; param_1[0xcf] = 0;
    param_1[0xd2] = 0; param_1[0xd5] = 0; param_1[0xd8] = 0;
    for (i = 0; i < 0x37; i = i + 1) {
        param_1[0xb + i] = 0;
    }
}

// 557510 AnimTrack::Reset: Empties a playing slot: no animation, speed 1, all event kinds allowed, no callbacks.
void __fastcall Reset_557510(int *param_1)
{
    param_1[1] = 0x3f800000;
    param_1[0] = 0;
    param_1[2] = 0; param_1[3] = 0; param_1[4] = 0; param_1[5] = 0;
    param_1[6] = 0; param_1[7] = 0; param_1[8] = 0; param_1[9] = 0; param_1[10] = 0;
    *(unsigned char *)((int)param_1 + 0x2c) = 0;
    *(unsigned char *)((int)param_1 + 0x2d) = 0;
    param_1[0xd] = 0; param_1[0xe] = 0; param_1[0xf] = 0; param_1[0x10] = 0;
    param_1[0x11] = 0; param_1[0x12] = 0; param_1[0x13] = 0; param_1[0x14] = 0;
    param_1[0x15] = 0; param_1[0x16] = 0; param_1[0x17] = 0; param_1[0x18] = 0;
    param_1[0x19] = 0; param_1[0x1a] = 0; param_1[0x1b] = 0; param_1[0x1c] = 0;
    param_1[0xc] = 0xf;
}

struct D_4d8140 { void GetGroundLight(int *p1, int *p2, int *p3); };
// 4D8140 LightManager::GetGroundLight: Returns the light of the ground; full white if the option +58 is on.
void D_4d8140::GetGroundLight(int *p1, int *p2, int *p3)
{
    if (*(int *)((int)this + 0x58) != 0) {
        *p1 = 0x3f800000;
        *p2 = 0x3f800000;
        *p3 = 0x3f800000;
        return;
    }
    *p1 = *(int *)((int)this + 0x6c);
    *p2 = *(int *)((int)this + 0x70);
    *p3 = *(int *)((int)this + 0x74);
}

struct D_41e3a0 { void FillHeader(unsigned short *param_1, unsigned int *param_2); };
// 41E3A0 BitmapFlx::FillHeader: Unpacks the packed header of a picture and its first frame into a 48-byte record; without a picture only clears the valid flag.
void D_41e3a0::FillHeader(unsigned short *param_1, unsigned int *param_2)
{
    if (param_1 != (unsigned short *)0) {
        *(unsigned char *)this = (unsigned char)*param_2;
        *(unsigned char *)((int)this + 1) = (unsigned char)(*param_2 >> 8) & 3;
        *(unsigned char *)((int)this + 2) = (unsigned char)param_1[6] & 7;
        *(unsigned char *)((int)this + 3) = (unsigned char)(*(unsigned int *)(param_1 + 6) >> 4);
        *(unsigned char *)((int)this + 4) = (unsigned char)(*(unsigned int *)(param_1 + 6) >> 0xc) & 0xf;
        *(unsigned char *)((int)this + 5) = (unsigned char)(*(unsigned int *)(param_1 + 6) >> 0x10) & 0xf;
        *(unsigned char *)((int)this + 6) = (unsigned char)(*(unsigned int *)(param_1 + 6) >> 0x14) & 0xf;
        *(unsigned char *)((int)this + 7) = (unsigned char)(*(unsigned int *)(param_1 + 6) >> 0x18);
        *(unsigned char *)((int)this + 8) = (unsigned char)param_1[1];
        *(unsigned char *)((int)this + 9) = (unsigned char)(*(unsigned int *)(param_1 + 6) >> 3) & 1;
        *(unsigned char *)((int)this + 10) = (unsigned char)(*param_2 >> 10) & 1;
        *(unsigned char *)((int)this + 0xb) = (unsigned char)(*param_2 >> 0xb) & 1;
        *(unsigned char *)((int)this + 0xc) = (unsigned char)(*param_2 >> 0x1c) & 1;
        *(unsigned char *)((int)this + 0xd) = (unsigned char)(*param_2 >> 0x1d) & 1;
        *(unsigned char *)((int)this + 0xe) = (unsigned char)(*param_2 >> 0x1e) & 1;
        unsigned char t = *(unsigned char *)((int)param_1 + 6) & 1;
        *(unsigned char *)((int)this + 0xf) = 1;
        *(unsigned char *)((int)this + 0x2e) = t;
        *(unsigned short *)((int)this + 0x10) = (unsigned short)(*param_2 >> 0xc);
        *(unsigned int *)((int)this + 0x14) = param_2[1];
        *(unsigned int *)((int)this + 0x18) = param_2[2];
        *(unsigned int *)((int)this + 0x1c) = param_2[3];
        *(unsigned int *)((int)this + 0x20) = param_2[4];
        *(unsigned int *)((int)this + 0x24) = (unsigned int)*param_1;
        *(unsigned int *)((int)this + 0x28) = (unsigned int)param_1[2];
        *(unsigned short *)((int)this + 0x2c) = param_1[4];
        return;
    }
    *(unsigned char *)((int)this + 0xf) = 0;
}

void __cdecl FUN_007108e0(void *);
// 5056B0 MarkerPath::Clear: Frees the arrays and sets the counters to zero.
void __fastcall Clear_5056B0(int param_1)
{
    if (*(int *)(param_1 + 4) != 0) {
        FUN_007108e0(*(void **)(param_1 + 0x10));
        FUN_007108e0(*(void **)(param_1 + 4));
        FUN_007108e0(*(void **)(param_1 + 8));
        FUN_007108e0(*(void **)(param_1 + 0xc));
        *(int *)(param_1 + 0x10) = 0;
        *(int *)(param_1 + 4) = 0;
        *(int *)(param_1 + 8) = 0;
        *(int *)(param_1 + 0xc) = 0;
        *(int *)(param_1 + 0x14) = 0;
    }
}

#define TRACK_MAX(v, mx) { u32 *m = &(mx); if ((v) > *m) *m = (v); }
#define MX(i) TRACK_MAX(s->cur[i], s->mx[i])
#define TX(i) TRACK_MAX(s->t[i].cur, s->t[i].mx)
// 513B70 PoofStats::AddFrame: Adds the counters of the frame to the totals and keeps the highest values.
void __fastcall AddFrame(Stats_513B70 *s)
{
    MX(0) MX(1) MX(2) MX(3) MX(7) MX(8) MX(9) MX(10) MX(4) MX(5) MX(6)
    TX(0) TX(2) TX(1) TX(3) TX(4) TX(5) TX(6)
    s->tot[0]+=s->cur[0]; s->tot[1]+=s->cur[1]; s->tot[2]+=s->cur[2]; s->tot[3]+=s->cur[3];
    s->tot[7]+=s->cur[7]; s->tot[8]+=s->cur[8]; s->tot[9]+=s->cur[9]; s->tot[10]+=s->cur[10];
    s->tot[4]+=s->cur[4]; s->tot[5]+=s->cur[5]; s->tot[6]+=s->cur[6];
    s->t[0].tot += s->t[0].cur; s->t[2].tot += s->t[2].cur; s->t[1].tot += s->t[1].cur;
    s->t[3].tot += s->t[3].cur; s->t[4].tot += s->t[4].cur; s->t[5].tot += s->t[5].cur; s->t[6].tot += s->t[6].cur;
    for (int i = 0; i < 0x37; i++) { s->tot[i+11] += s->cur[i+11]; u32 v = s->cur[i+11]; if (v > s->mx[i+11]) s->mx[i+11] = v; }
    ClearFrame(s);
}
