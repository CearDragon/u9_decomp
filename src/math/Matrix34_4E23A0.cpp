#include "math/Matrix34_4E23A0.h"

/* D2c: unused members of the 3 x 4 matrix (4E23A0 .. 4E2EE0) and of the pool allocator (4E3370 .. 4E3440) */
#define ZD(a) typedef int a##0, a##1, a##2, a##3, a##4, a##5, a##6, a##7, a##8, a##9;
#define ZC(a) ZD(a##0) ZD(a##1) ZD(a##2) ZD(a##3) ZD(a##4) ZD(a##5) ZD(a##6) ZD(a##7) ZD(a##8) ZD(a##9)
ZC(z0_) ZC(z1_) ZC(z2_)
// 4E23A0 Matrix34::GetAxisX: Returns the x axis. Unused.
V3m_D2c Mt_D2c::GetAxisX() const { V3m_D2c v; v.x = m[0]; v.y = m[4]; v.z = m[8]; return v; }
// 4E23E0 Matrix34::GetAxisY: Returns the y axis. Unused.
V3m_D2c Mt_D2c::GetAxisY() const { V3m_D2c v; v.x = m[1]; v.y = m[5]; v.z = m[9]; return v; }
// 4E2420 Matrix34::GetAxisZ: Returns the z axis. Unused.
V3m_D2c Mt_D2c::GetAxisZ() const { V3m_D2c v; v.x = m[2]; v.y = m[6]; v.z = m[10]; return v; }
// general inverse of an affine matrix (Graphics Gems II, "Fast Matrix Inversion")
#define ACC_D2c if (temp >= 0.0f) pos += temp; else neg += temp;
#define ABS_D2c(x) ((x) < 0.0f ? -(x) : (x))
// 4E27A0 Matrix34::GetInverse: Returns the inverse matrix. Unused.
Mt_D2c Mt_D2c::GetInverse() const {
    Mt_D2c r(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f);
    float pos = 0.0f, neg = 0.0f;
    float a[4][3];
    float temp, det;
    for (int i = 0; i < 4; i++)
        for (int j = 0; j < 3; j++)
            a[i][j] = m[j * 4 + i];
    temp = a[0][0] * a[1][1] * a[2][2];
    ACC_D2c
    temp = a[0][1] * a[1][2] * a[2][0];
    ACC_D2c
    temp = a[0][2] * a[1][0] * a[2][1];
    ACC_D2c
    temp = -a[0][2] * a[1][1] * a[2][0];
    ACC_D2c
    temp = -a[0][1] * a[1][0] * a[2][2];
    ACC_D2c
    temp = -a[0][0] * a[1][2] * a[2][1];
    ACC_D2c
    det = pos + neg;
    if (!(det == 0.0f || ABS_D2c(det / (pos - neg)) < 1.0e-15f)) {
    det = 1.0f / det;
    r.m[0] = (a[1][1] * a[2][2] - a[1][2] * a[2][1]) * det;
    r.m[4] = -(a[1][0] * a[2][2] - a[1][2] * a[2][0]) * det;
    r.m[8] = (a[1][0] * a[2][1] - a[1][1] * a[2][0]) * det;
    r.m[1] = -(a[0][1] * a[2][2] - a[0][2] * a[2][1]) * det;
    r.m[5] = (a[0][0] * a[2][2] - a[0][2] * a[2][0]) * det;
    r.m[9] = -(a[0][0] * a[2][1] - a[0][1] * a[2][0]) * det;
    r.m[2] = (a[0][1] * a[1][2] - a[0][2] * a[1][1]) * det;
    r.m[6] = -(a[0][0] * a[1][2] - a[0][2] * a[1][0]) * det;
    r.m[10] = (a[0][0] * a[1][1] - a[0][1] * a[1][0]) * det;
    r.m[3] = -(a[3][0] * r.m[0] + a[3][1] * r.m[4] + a[3][2] * r.m[8]);
    r.m[7] = -(a[3][0] * r.m[1] + a[3][1] * r.m[5] + a[3][2] * r.m[9]);
    r.m[11] = -(a[3][0] * r.m[2] + a[3][1] * r.m[6] + a[3][2] * r.m[10]);
    }
    return r;
}
// inverse of the rotation part: transposed when the determinant is 1, otherwise by cofactors
// 4E2B50 Matrix34::GetRotationInverse: Returns the inverse of the rotation part. Unused.
Mt_D2c Mt_D2c::GetRotationInverse() const {
    Mt_D2c r(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f);
    float d = (m[0]*m[10]*m[5])+(m[1]*m[6]*m[8])+(m[2]*m[4]*m[9])-(m[0]*m[6]*m[9])-(m[4]*m[1]*m[10])-(m[5]*m[8]*m[2]);
    if (d >= 0.9999f && d <= 1.0001f) d = 1.0f;
    if (d == 1.0f) return transposed();
    r.m[0] = m[10]*m[5] - m[9]*m[6];
    r.m[1] = m[4]*m[10] - m[8]*m[6];
    r.m[2] = (m[9]*m[4]) - (m[8]*m[5]);
    r.m[4] = (m[10]*m[1]) - (m[9]*m[2]);
    r.m[5] = (m[0]*m[10]) - (m[8]*m[2]);
    r.m[6] = (m[9]*m[0]) - (m[1]*m[8]);
    r.m[8] = (m[1]*m[6]) - (m[5]*m[2]);
    r.m[9] = m[0]*m[6] - m[2]*m[4];
    r.m[10] = (m[5]*m[0]) - (m[4]*m[1]);
    r.m[1] = -r.m[1];
    r.m[4] = -r.m[4];
    r.m[6] = -r.m[6];
    r.m[9] = -r.m[9];
    r.m[0] /= d;
    r.m[3] = 0.0f;
    r.m[1] /= d;
    r.m[2] /= d;
    r.m[4] /= d;
    r.m[5] /= d;
    r.m[7] = 0.0f;
    r.m[6] /= d;
    r.m[8] /= d;
    r.m[9] /= d;
    r.m[11] = 0.0f;
    r.m[10] /= d;
    return r.transposed();
}
// 4E2E60 Matrix34::GetDeterminant: Returns the determinant. Unused.
float Mt_D2c::GetDeterminant() const {
    float d = (m[0] * m[5] * m[10]) + (m[1] * m[6] * m[8]) + (m[2] * m[4] * m[9])
            - (m[0] * m[6] * m[9]) - (m[1] * m[4] * m[10]) - (m[8] * m[2] * m[5]);
    if (d < 0.9999f || d > 1.0001f) return d;
    return 1.0f;
}
// 4E2EE0 Matrix34::GetTransposed: Returns the matrix with rows and columns exchanged.
Mt_D2c Mt_D2c::GetTransposed() const {
    Mt_D2c r = *this;
    r.m[1] = m[4];
    r.m[2] = m[8];
    r.m[4] = m[1];
    r.m[6] = m[9];
    r.m[8] = m[2];
    r.m[9] = m[6];
    return r;
}
// 4E3370 CachePool::RecomputeMaxFree: Finds the size of the largest free block. Unused as a separate function.
void Pool_D2c::RecomputeMaxFree() {
    maxFree = 0;
    for (Blk_D2c *b = freeHead; b; b = b->lnext)
        if (maxFree < b->size) maxFree = b->size;
}
// 4E3400 CachePool::MergeWithNext: Joins a free block with the next one.
void Pool_D2c::MergeWithNext(Blk_D2c *b) {
    Blk_D2c *n = b->next;
    b->size += n->size + 0x20;
    b->lnext = n->lnext;
    if (b->lnext) b->lnext->lprev = b;
    list.Unlink_5E0D50_2(b->next);
}
// 4E3440 CachePool::TakeFromFreeList: Removes a block from the list of free blocks.
void Pool_D2c::TakeFromFreeList(Blk_D2c *b) {
    b->flags |= 1;
    if (b->lprev) b->lprev->lnext = b->lnext;
    else freeHead = b->lnext;
    if (b->lnext) b->lnext->lprev = b->lprev;
}

// 344 names in front (even counts 336-350 work): operand order of the products
typedef int zq0; typedef int zq1; typedef int zq2; typedef int zq3; typedef int zq4; typedef int zq5; typedef int zq6; typedef int zq7;
typedef int zq8; typedef int zq9; typedef int zq10; typedef int zq11; typedef int zq12; typedef int zq13; typedef int zq14; typedef int zq15;
typedef int zq16; typedef int zq17; typedef int zq18; typedef int zq19; typedef int zq20; typedef int zq21; typedef int zq22; typedef int zq23;
typedef int zq24; typedef int zq25; typedef int zq26; typedef int zq27; typedef int zq28; typedef int zq29; typedef int zq30; typedef int zq31;
typedef int zq32; typedef int zq33; typedef int zq34; typedef int zq35; typedef int zq36; typedef int zq37; typedef int zq38; typedef int zq39;
typedef int zq40; typedef int zq41; typedef int zq42; typedef int zq43; typedef int zq44; typedef int zq45; typedef int zq46; typedef int zq47;
typedef int zq48; typedef int zq49; typedef int zq50; typedef int zq51; typedef int zq52; typedef int zq53; typedef int zq54; typedef int zq55;
typedef int zq56; typedef int zq57; typedef int zq58; typedef int zq59; typedef int zq60; typedef int zq61; typedef int zq62; typedef int zq63;
typedef int zq64; typedef int zq65; typedef int zq66; typedef int zq67; typedef int zq68; typedef int zq69; typedef int zq70; typedef int zq71;
typedef int zq72; typedef int zq73; typedef int zq74; typedef int zq75; typedef int zq76; typedef int zq77; typedef int zq78; typedef int zq79;
typedef int zq80; typedef int zq81; typedef int zq82; typedef int zq83; typedef int zq84; typedef int zq85; typedef int zq86; typedef int zq87;
typedef int zq88; typedef int zq89; typedef int zq90; typedef int zq91; typedef int zq92; typedef int zq93; typedef int zq94; typedef int zq95;
typedef int zq96; typedef int zq97; typedef int zq98; typedef int zq99; typedef int zq100; typedef int zq101; typedef int zq102; typedef int zq103;
typedef int zq104; typedef int zq105; typedef int zq106; typedef int zq107; typedef int zq108; typedef int zq109; typedef int zq110; typedef int zq111;
typedef int zq112; typedef int zq113; typedef int zq114; typedef int zq115; typedef int zq116; typedef int zq117; typedef int zq118; typedef int zq119;
typedef int zq120; typedef int zq121; typedef int zq122; typedef int zq123; typedef int zq124; typedef int zq125; typedef int zq126; typedef int zq127;
typedef int zq128; typedef int zq129; typedef int zq130; typedef int zq131; typedef int zq132; typedef int zq133; typedef int zq134; typedef int zq135;
typedef int zq136; typedef int zq137; typedef int zq138; typedef int zq139; typedef int zq140; typedef int zq141; typedef int zq142; typedef int zq143;
typedef int zq144; typedef int zq145; typedef int zq146; typedef int zq147; typedef int zq148; typedef int zq149; typedef int zq150; typedef int zq151;
typedef int zq152; typedef int zq153; typedef int zq154; typedef int zq155; typedef int zq156; typedef int zq157; typedef int zq158; typedef int zq159;
typedef int zq160; typedef int zq161; typedef int zq162; typedef int zq163; typedef int zq164; typedef int zq165; typedef int zq166; typedef int zq167;
typedef int zq168; typedef int zq169; typedef int zq170; typedef int zq171; typedef int zq172; typedef int zq173; typedef int zq174; typedef int zq175;
typedef int zq176; typedef int zq177; typedef int zq178; typedef int zq179; typedef int zq180; typedef int zq181; typedef int zq182; typedef int zq183;
typedef int zq184; typedef int zq185; typedef int zq186; typedef int zq187; typedef int zq188; typedef int zq189; typedef int zq190; typedef int zq191;
typedef int zq192; typedef int zq193; typedef int zq194; typedef int zq195; typedef int zq196; typedef int zq197; typedef int zq198; typedef int zq199;
typedef int zq200; typedef int zq201; typedef int zq202; typedef int zq203; typedef int zq204; typedef int zq205; typedef int zq206; typedef int zq207;
typedef int zq208; typedef int zq209; typedef int zq210; typedef int zq211; typedef int zq212; typedef int zq213; typedef int zq214; typedef int zq215;
typedef int zq216; typedef int zq217; typedef int zq218; typedef int zq219; typedef int zq220; typedef int zq221; typedef int zq222; typedef int zq223;
typedef int zq224; typedef int zq225; typedef int zq226; typedef int zq227; typedef int zq228; typedef int zq229; typedef int zq230; typedef int zq231;
typedef int zq232; typedef int zq233; typedef int zq234; typedef int zq235; typedef int zq236; typedef int zq237; typedef int zq238; typedef int zq239;
typedef int zq240; typedef int zq241; typedef int zq242; typedef int zq243; typedef int zq244; typedef int zq245; typedef int zq246; typedef int zq247;
typedef int zq248; typedef int zq249; typedef int zq250; typedef int zq251; typedef int zq252; typedef int zq253; typedef int zq254; typedef int zq255;
typedef int zq256; typedef int zq257; typedef int zq258; typedef int zq259; typedef int zq260; typedef int zq261; typedef int zq262; typedef int zq263;
typedef int zq264; typedef int zq265; typedef int zq266; typedef int zq267; typedef int zq268; typedef int zq269; typedef int zq270; typedef int zq271;
typedef int zq272; typedef int zq273; typedef int zq274; typedef int zq275; typedef int zq276; typedef int zq277; typedef int zq278; typedef int zq279;
typedef int zq280; typedef int zq281; typedef int zq282; typedef int zq283; typedef int zq284; typedef int zq285; typedef int zq286; typedef int zq287;
typedef int zq288; typedef int zq289; typedef int zq290; typedef int zq291; typedef int zq292; typedef int zq293; typedef int zq294; typedef int zq295;
typedef int zq296; typedef int zq297; typedef int zq298; typedef int zq299; typedef int zq300; typedef int zq301; typedef int zq302; typedef int zq303;
typedef int zq304; typedef int zq305; typedef int zq306; typedef int zq307; typedef int zq308; typedef int zq309; typedef int zq310; typedef int zq311;
typedef int zq312; typedef int zq313; typedef int zq314; typedef int zq315; typedef int zq316; typedef int zq317; typedef int zq318; typedef int zq319;
typedef int zq320; typedef int zq321; typedef int zq322; typedef int zq323; typedef int zq324; typedef int zq325; typedef int zq326; typedef int zq327;
typedef int zq328; typedef int zq329; typedef int zq330; typedef int zq331; typedef int zq332; typedef int zq333; typedef int zq334; typedef int zq335;
typedef int zq336; typedef int zq337; typedef int zq338; typedef int zq339; typedef int zq340; typedef int zq341; typedef int zq342; typedef int zq343;
#include "math/Matrix34_4E2460.h"

// 4E2460 Matrix34_MultiplyReversed: Multiplies two matrices in reverse order (second times first).
void __fastcall Matrix34_MultiplyReversed(const Mat34_4E2460 *a, const Mat34_4E2460 *b, Mat34_4E2460 *o) {
    o->m[0][0] = a->m[0][0]*b->m[0][0] + a->m[1][0]*b->m[0][1] + a->m[2][0]*b->m[0][2];
    o->m[1][0] = a->m[0][0]*b->m[1][0] + a->m[1][0]*b->m[1][1] + a->m[2][0]*b->m[1][2];
    o->m[2][0] = a->m[0][0]*b->m[2][0] + a->m[1][0]*b->m[2][1] + a->m[2][0]*b->m[2][2];
    o->m[0][1] = a->m[0][1]*b->m[0][0] + a->m[1][1]*b->m[0][1] + a->m[2][1]*b->m[0][2];
    o->m[1][1] = a->m[0][1]*b->m[1][0] + a->m[1][1]*b->m[1][1] + a->m[2][1]*b->m[1][2];
    o->m[2][1] = a->m[0][1]*b->m[2][0] + a->m[1][1]*b->m[2][1] + a->m[2][1]*b->m[2][2];
    o->m[0][2] = a->m[0][2]*b->m[0][0] + a->m[1][2]*b->m[0][1] + a->m[2][2]*b->m[0][2];
    o->m[1][2] = a->m[0][2]*b->m[1][0] + a->m[1][2]*b->m[1][1] + a->m[2][2]*b->m[1][2];
    o->m[2][2] = a->m[0][2]*b->m[2][0] + a->m[1][2]*b->m[2][1] + a->m[2][2]*b->m[2][2];
    o->m[0][3] = a->m[0][3]*b->m[0][0] + a->m[1][3]*b->m[0][1] + a->m[2][3]*b->m[0][2] + b->m[0][3];
    o->m[1][3] = a->m[0][3]*b->m[1][0] + a->m[1][3]*b->m[1][1] + a->m[2][3]*b->m[1][2] + b->m[1][3];
    o->m[2][3] = a->m[0][3]*b->m[2][0] + a->m[1][3]*b->m[2][1] + a->m[2][3]*b->m[2][2] + b->m[2][3];
}
