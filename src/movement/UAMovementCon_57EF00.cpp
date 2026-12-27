#include "u9port.h"
#include "movement/UAMovementCon_57EF00.h"

// declaration count 420 (408-438 work): operand order of step + f19c
#define T4_(a) typedef int a##0; typedef int a##1; typedef int a##2; typedef int a##3;
#define T16_(a) T4_(a##0) T4_(a##1) T4_(a##2) T4_(a##3)
#define T64_(a) T16_(a##0) T16_(a##1) T16_(a##2) T16_(a##3)
T64_(zA) T64_(zB) T64_(zC) T64_(zD) T64_(zE) T64_(zF) T16_(zG) T16_(zH) T4_(zI)
typedef void (__fastcall *CbS_57EF00)(Slot_57EF00, unsigned short, unsigned short, int, int, int);
// 57EF00 UAMovementCon::ExecuteClimb: Looks for a ledge in front (three distances), checks height and head room and starts the climb animation; else reports blocked to the callback.
void UAMovementCon_57EF00::ExecuteClimb()
{
    struct L2 { Res_57EF00 rb; V3_57EF00 tmp1; V3_57EF00 tmp2; V3_57EF00 tmp3; R_57EF00 r; } l2;
    Hm_57EF00 hm;
    struct L {
        int state;
        V3_57EF00 tgt;
        Res_57EF00 ra;          // 0x24
        V3_57EF00 q;            // 0x40
        V3_57EF00 d;            // 0x4c
    } l;
    float step;
    unsigned short st = m144;
    int sv = st;
    l.state = sv;
    l.ra.t = -1.0f; l2.rb.t = -1.0f;
    l2.r.f = -1.0f;
#define t1 l.ra.t
#define t2 l2.rb.t
    if (st == 0 || st == 1 || st == 2 || st == 5) {
        if ((f_d8 & 0x20) && !(f_dc & 0x4000)) {
            hm.SetIdentity();
            hm.Rotate(0x7a, *(float *)&f1b4);
            l.d.init3(hm.m[1], hm.m[5], hm.m[9]);
            step = f238 * f638;
            int ok = 0, i = 0;
            for (i = 0; i < 3; i++) {
                V3_57EF00 *a = l.d.Times(&l2.tmp1, step);
                V3_57EF00 *b = f160.Plus(&l2.tmp2, a);
                V3_57EF00 *c = g_sys_57EF00->mgr->k(&l2.tmp3, b);
                l.tgt.Assign(c);
                vf180(&l.ra, &l.tgt);
                l.tgt.z = t1;
                if (t1 != -1.0f && t1 != 3.4028235e+38f && l.ra.s == 0
                    && !(m144 == 2 && t1 - f160.z > (float)(f208 * f638))
                    && !(t1 - f160.z > f204 * f638)) {
                    if (!vf178(&f160, &l.tgt, &l.ra.t, &l2.r, &l.state) && !(t1 - f160.z < f1f8 * f638)) { ok = 1; break; }
                }
                step = step * 0.5f;
            }
            if (!ok) {
                if (cb628) { unsigned bb = m148; unsigned aa = m144; ((CbS_57EF00)cb628)(slot_fc, aa, bb, 1, m630, m634); }
                return;
            }
            l.q.Assign(&f160);
            step = f160.z; step += f19c;
            while (step <= t1) {
                l.q.z = step;
                vf180(&l2.rb, &l.q);
                if (t2 > f160.z) {
                    if (cb628) { unsigned bb = m148; unsigned aa = m144; ((CbS_57EF00)cb628)(slot_fc, aa, bb, 1, m630, m634); }
                    return;
                }
                step = step + f19c;
            }
            vf1BC(&f16c, &l.tgt);
            vf184(&l.tgt, &l.ra.t);
            m146 = (unsigned short)l.state;
            f_d8 &= 0xffffffbf;
            return;
        }
        if (cb628) { unsigned bb = m148; ((CbS_57EF00)cb628)(slot_fc, sv, bb, 1, m630, m634); }
        return;
    }
    if (cb628) { unsigned bb = m148; ((CbS_57EF00)cb628)(slot_fc, sv, bb, 1, m630, m634); }
}

typedef int zq0;
typedef int zq1;
typedef int zq2;
typedef int zq3;
typedef int zq4;
typedef int zq5;
typedef int zq6;
typedef int zq7;
typedef int zq8;
typedef int zq9;
typedef int zq10;
typedef int zq11;
typedef int zq12;
typedef int zq13;
typedef int zq14;
typedef int zq15;
typedef int zq16;
typedef int zq17;
typedef int zq18;
typedef int zq19;
typedef int zq20;
typedef int zq21;
typedef int zq22;
typedef int zq23;
typedef int zq24;
typedef int zq25;
typedef int zq26;
typedef int zq27;
typedef int zq28;
typedef int zq29;
typedef int zq30;
typedef int zq31;
typedef int zq32;
typedef int zq33;
typedef int zq34;
typedef int zq35;
typedef int zq36;
typedef int zq37;
typedef int zq38;
typedef int zq39;
typedef int zq40;
typedef int zq41;
typedef int zq42;
typedef int zq43;
typedef int zq44;
typedef int zq45;
typedef int zq46;
typedef int zq47;
typedef int zq48;
typedef int zq49;
typedef int zq50;
typedef int zq51;
typedef int zq52;
typedef int zq53;
typedef int zq54;
typedef int zq55;
typedef int zq56;
typedef int zq57;
typedef int zq58;
typedef int zq59;
typedef int zq60;
typedef int zq61;
typedef int zq62;
typedef int zq63;
typedef int zq64;
typedef int zq65;
typedef int zq66;
typedef int zq67;
typedef int zq68;
typedef int zq69;
typedef int zq70;
typedef int zq71;
typedef int zq72;
typedef int zq73;
typedef int zq74;
typedef int zq75;
typedef int zq76;
typedef int zq77;
typedef int zq78;
typedef int zq79;
typedef int zq80;
typedef int zq81;
typedef int zq82;
typedef int zq83;
typedef int zq84;
typedef int zq85;
typedef int zq86;
typedef int zq87;
typedef int zq88;
typedef int zq89;
typedef int zq90;
typedef int zq91;
typedef int zq92;
typedef int zq93;
typedef int zq94;
typedef int zq95;
typedef int zq96;
typedef int zq97;
typedef int zq98;
typedef int zq99;
typedef int zq100;
typedef int zq101;
typedef int zq102;
typedef int zq103;
typedef int zq104;
typedef int zq105;
typedef int zq106;
typedef int zq107;
typedef int zq108;
typedef int zq109;
typedef int zq110;
typedef int zq111;
typedef int zq112;
typedef int zq113;
typedef int zq114;
typedef int zq115;
typedef int zq116;
typedef int zq117;
typedef int zq118;
typedef int zq119;
typedef int zq120;
typedef int zq121;
typedef int zq122;
typedef int zq123;
typedef int zq124;
typedef int zq125;
typedef int zq126;
typedef int zq127;
typedef int zq128;
typedef int zq129;
typedef int zq130;
typedef int zq131;
typedef int zq132;
typedef int zq133;
typedef int zq134;
typedef int zq135;
typedef int zq136;
typedef int zq137;
typedef int zq138;
typedef int zq139;
typedef int zq140;
typedef int zq141;
typedef int zq142;
typedef int zq143;
typedef int zq144;
typedef int zq145;
typedef int zq146;
typedef int zq147;
typedef int zq148;
typedef int zq149;
typedef int zq150;
typedef int zq151;
typedef int zq152;
typedef int zq153;
typedef int zq154;
typedef int zq155;
typedef int zq156;
typedef int zq157;
typedef int zq158;
typedef int zq159;
typedef int zq160;
typedef int zq161;
typedef int zq162;
typedef int zq163;
typedef int zq164;
typedef int zq165;
typedef int zq166;
typedef int zq167;
typedef int zq168;
typedef int zq169;
typedef int zq170;
typedef int zq171;
typedef int zq172;
typedef int zq173;
typedef int zq174;
typedef int zq175;
typedef int zq176;
typedef int zq177;
typedef int zq178;
typedef int zq179;
typedef int zq180;
typedef int zq181;
typedef int zq182;
typedef int zq183;
typedef int zq184;
typedef int zq185;
typedef int zq186;
typedef int zq187;
typedef int zq188;
typedef int zq189;
typedef int zq190;
typedef int zq191;
typedef int zq192;
typedef int zq193;
typedef int zq194;
typedef int zq195;
typedef int zq196;
typedef int zq197;
typedef int zq198;
typedef int zq199;
typedef int zq200;
typedef int zq201;
typedef int zq202;
typedef int zq203;
typedef int zq204;
typedef int zq205;
typedef int zq206;
typedef int zq207;
typedef int zq208;
typedef int zq209;
typedef int zq210;
typedef int zq211;
typedef int zq212;
typedef int zq213;
typedef int zq214;
typedef int zq215;
typedef int zq216;
typedef int zq217;
typedef int zq218;
typedef int zq219;
typedef int zq220;
typedef int zq221;
typedef int zq222;
typedef int zq223;
typedef int zq224;
typedef int zq225;
typedef int zq226;
typedef int zq227;
typedef int zq228;
typedef int zq229;
typedef int zq230;
typedef int zq231;
typedef int zq232;
typedef int zq233;
typedef int zq234;
typedef int zq235;
typedef int zq236;
typedef int zq237;
typedef int zq238;
typedef int zq239;
typedef int zq240;
typedef int zq241;
typedef int zq242;
typedef int zq243;
typedef int zq244;
typedef int zq245;
typedef int zq246;
typedef int zq247;
typedef int zq248;
typedef int zq249;
typedef int zq250;
typedef int zq251;
typedef int zq252;
typedef int zq253;
typedef int zq254;
typedef int zq255;
typedef int zq256;
typedef int zq257;
typedef int zq258;
typedef int zq259;
typedef int zq260;
typedef int zq261;
typedef int zq262;
typedef int zq263;
typedef int zq264;
typedef int zq265;
typedef int zq266;
typedef int zq267;
typedef int zq268;
typedef int zq269;
typedef int zq270;
typedef int zq271;
typedef int zq272;
typedef int zq273;
typedef int zq274;
typedef int zq275;
typedef int zq276;
typedef int zq277;
typedef int zq278;
typedef int zq279;
typedef int zq280;
typedef int zq281;
typedef int zq282;
typedef int zq283;
typedef int zq284;
typedef int zq285;
typedef int zq286;
typedef int zq287;
typedef int zq288;
typedef int zq289;
typedef int zq290;
typedef int zq291;
typedef int zq292;
typedef int zq293;
typedef int zq294;
typedef int zq295;
typedef int zq296;
typedef int zq297;
typedef int zq298;
typedef int zq299;
typedef int zq300;
typedef int zq301;
typedef int zq302;
typedef int zq303;
typedef int zq304;
typedef int zq305;
typedef int zq306;
typedef int zq307;
typedef int zq308;
typedef int zq309;
typedef int zq310;
typedef int zq311;
typedef int zq312;
typedef int zq313;
typedef int zq314;
typedef int zq315;
typedef int zq316;
typedef int zq317;
typedef int zq318;
typedef int zq319;
typedef int zq320;
typedef int zq321;
typedef int zq322;
typedef int zq323;
typedef int zq324;
typedef int zq325;
typedef int zq326;
typedef int zq327;
typedef int zq328;
typedef int zq329;
typedef int zq330;
typedef int zq331;
typedef int zq332;
typedef int zq333;
typedef int zq334;
typedef int zq335;
typedef int zq336;
typedef int zq337;
typedef int zq338;
typedef int zq339;
typedef int zq340;
typedef int zq341;
typedef int zq342;
typedef int zq343;
typedef int zq344;
typedef int zq345;
typedef int zq346;
typedef int zq347;
typedef int zq348;
typedef int zq349;
typedef int zq350;
typedef int zq351;
typedef int zq352;
typedef int zq353;
typedef int zq354;
typedef int zq355;
typedef int zq356;
typedef int zq357;
typedef int zq358;
typedef int zq359;
typedef int zq360;
typedef int zq361;
typedef int zq362;
typedef int zq363;
typedef int zq364;
typedef int zq365;
typedef int zq366;
typedef int zq367;
typedef int zq368;
typedef int zq369;
typedef int zq370;
typedef int zq371;
typedef int zq372;
typedef int zq373;
typedef int zq374;
typedef int zq375;
typedef int zq376;
typedef int zq377;
typedef int zq378;
typedef int zq379;
typedef int zq380;
typedef int zq381;
typedef int zq382;
typedef int zq383;
typedef int zq384;
typedef int zq385;
typedef int zq386;
typedef int zq387;
typedef int zq388;
typedef int zq389;
typedef int zq390;
typedef int zq391;
typedef int zq392;
typedef int zq393;
typedef int zq394;
typedef int zq395;
typedef int zq396;
typedef int zq397;
typedef int zq398;
typedef int zq399;
typedef int zq400;
typedef int zq401;
typedef int zq402;
typedef int zq403;
typedef int zq404;
typedef int zq405;
typedef int zq406;
typedef int zq407;
typedef int zq408;
typedef int zq409;
typedef int zq410;
typedef int zq411;
typedef int zq412;
typedef int zq413;
typedef int zq414;
typedef int zq415;
typedef int zq416;
typedef int zq417;
typedef int zq418;
typedef int zq419;
typedef int zq420;
typedef int zq421;
typedef int zq422;
typedef int zq423;
typedef int zq424;
typedef int zq425;
typedef int zq426;
typedef int zq427;
typedef int zq428;
typedef int zq429;
typedef int zq430;
typedef int zq431;
typedef int zq432;
typedef int zq433;
typedef int zq434;
typedef int zq435;
typedef int zq436;
typedef int zq437;
typedef int zq438;
typedef int zq439;
typedef int zq440;
typedef int zq441;
typedef int zq442;
typedef int zq443;
typedef int zq444;
typedef int zq445;
typedef int zq446;
typedef int zq447;
typedef int zq448;
typedef int zq449;
typedef int zq450;
typedef int zq451;
typedef int zq452;
typedef int zq453;
typedef int zq454;
typedef int zq455;
typedef int zq456;
typedef int zq457;
typedef int zq458;
typedef int zq459;
typedef int zq460;
typedef int zq461;
typedef int zq462;
typedef int zq463;
typedef int zq464;
typedef int zq465;
typedef int zq466;
typedef int zq467;
typedef int zq468;
typedef int zq469;
typedef int zq470;
typedef int zq471;
typedef int zq472;
typedef int zq473;
typedef int zq474;
typedef int zq475;
typedef int zq476;
typedef int zq477;
typedef int zq478;
typedef int zq479;
typedef int zq480;
typedef int zq481;
typedef int zq482;
typedef int zq483;
typedef int zq484;
typedef int zq485;
typedef int zq486;
typedef int zq487;
typedef int zq488;
typedef int zq489;
typedef int zq490;
typedef int zq491;
typedef int zq492;
typedef int zq493;
typedef int zq494;
typedef int zq495;
typedef int zq496;
typedef int zq497;
typedef int zq498;
typedef int zq499;
typedef int zq500;
typedef int zq501;
typedef int zq502;
typedef int zq503;
typedef int zq504;
typedef int zq505;
typedef int zq506;
typedef int zq507;
typedef int zq508;
typedef int zq509;
typedef int zq510;
typedef int zq511;
typedef int zq512;
typedef int zq513;
typedef int zq514;
typedef int zq515;
typedef int zq516;
typedef int zq517;
typedef int zq518;
typedef int zq519;
typedef int zq520;
typedef int zq521;
typedef int zq522;
typedef int zq523;
typedef int zq524;
typedef int zq525;
typedef int zq526;
typedef int zq527;
typedef int zq528;
typedef int zq529;
typedef int zq530;
typedef int zq531;
typedef int zq532;
typedef int zq533;
typedef int zq534;
typedef int zq535;
typedef int zq536;
typedef int zq537;
typedef int zq538;
typedef int zq539;
typedef int zq540;
typedef int zq541;
typedef int zq542;
typedef int zq543;
typedef int zq544;
typedef int zq545;
typedef int zq546;
typedef int zq547;
typedef int zq548;
typedef int zq549;
typedef int zq550;
typedef int zq551;
typedef int zq552;
typedef int zq553;
typedef int zq554;
typedef int zq555;
typedef int zq556;
typedef int zq557;
typedef int zq558;
typedef int zq559;
typedef int zq560;
typedef int zq561;
typedef int zq562;
typedef int zq563;
typedef int zq564;
typedef int zq565;
typedef int zq566;
typedef int zq567;
typedef int zq568;
typedef int zq569;
typedef int zq570;
typedef int zq571;
typedef int zq572;
typedef int zq573;
typedef int zq574;
typedef int zq575;
typedef int zq576;
typedef int zq577;
typedef int zq578;
typedef int zq579;
typedef int zq580;
typedef int zq581;
typedef int zq582;
typedef int zq583;
typedef int zq584;
typedef int zq585;
typedef int zq586;
typedef int zq587;
typedef int zq588;
typedef int zq589;
#include "movement/UAMovementCon_57FD10.h"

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

// 57FD10 UAMovementCon::ExecuteStep: Plans one stride forward, back, left or right (0 to 3), trying other angles and shorter strides; returns 1 if the step began, else calls the blocked callback and returns 0.
int UAMovementCon_57FD10::ExecuteStep(int dir)
{
    Q_57FD10 q;
    Rec_57FD10 r12c, rc8;
    Hit_57FD10 hit;
    V3_57FD10 v4c, v58, v40;
    float arr[3];
    float t28;
    int sv;
    int n;
    float c;
    int i, j, k;
    int ok, r178;

    rc8.f0 = -1.0f;
    sv = (unsigned short)m144;
    r12c.f0 = -1.0f;
    hit.f10 = -1.0f;
    if (m1f4 > 0.0f && m1d0 == 0.0f)
        t28 = m1b4;
    else
        t28 = m1a8;
    v4c = m160;
    arr[0] = 0.0f;
    arr[2] = m218;
    arr[1] = -m218;
    switch (dir) {
    case 0: v58 = V3_57FD10(0.0f, 1.0f, 0.0f); break;
    case 1: v58 = V3_57FD10(0.0f, -1.0f, 0.0f); break;
    case 2: v58 = V3_57FD10(-1.0f, 0.0f, 0.0f); break;
    case 3: v58 = V3_57FD10(1.0f, 0.0f, 0.0f); break;
    }
    if (m144 == 4 || m144 == 3)
        n = m228;
    else
        n = 1;
    c = m1bc;
    for (i = 0; i < m230; i++) {
        for (j = 0; j < m22c; j++) {
            for (k = 0; k < n; k++) {
                if (j <= 0 || k <= 0) {
                    V3_57FD10 v68;
                    q.SetIdentity();
                    q.Rotate(0x7a, arr[j] + t28);
                    if (m144 == 3 || m144 == 2 || m144 == 4)
                        q.Rotate(0x78, m1a0 + arr[k]);
                    q.TransformPointTo(&v58, &v68);
                    v40 = g_sys_57FD10->m64->k(U9_LV(m160.Plus(U9_LV(v68.Times(c)))));
                    if ((char)(md8 >> 9) & 1) {
                        vf184(&v40, 0);
                        m640 = 0;
                        return 1;
                    }
                    ok = CanMoveTo(&v4c, &v40, &rc8);
                    if (ok) {
                        r178 = vf178(&v4c, &v40, &rc8, &hit, &sv);
                        if ((md8 & 0x100) || r178 == 0) {
                            V3_57FD10 v74;
                            float step = m198;
                            int nn = ftoi(c / step);
                            int kk;
                            for (kk = 1; kk < nn; kk++) {
                                v74 = g_sys_57FD10->m64->k(U9_LV(m160.Plus(U9_LV(v68.Times((float)kk).Times(step)))));
                                ok = CanMoveTo(&v4c, &v74, &r12c);
                                if (!ok)
                                    break;
                            }
                            if (ok) {
                                if (r178) {
                                    mdc |= 0x20;
                                    m5ec.cp(hit);
                                }
                                vf184(&v40, &rc8);
                                m640 = 0;
                                m146 = (short)sv;
                                return 1;
                            }
                        }
                    }
                }
            }
        }
        c = c / m234;
    }
    if (m618)
        m618(mfc, m620, m624);
    if (m628)
        m628(mfc, (unsigned short)m144, (unsigned short)m148, 1, m630, m634);
    m640++;
    vf12c(&v4c, 1, 0);
    return 0;
}

extern "C" double atan(double);
#pragma intrinsic(atan)
inline int bad(float f) { return f == -1.0f || f == 3.402823466e+38f; }

// 580280 UAMovementCon::CanMoveTo: Tests if the object may stand at a point: ground, water rules, step height, slope; corrects the height and returns 1 if so.
int UAMovementCon_57FD10::CanMoveTo(V3_57FD10 *a1, V3_57FD10 *a2, Rec_57FD10 *a3)
{
    V3_57FD10 v;
    v = g_sys_57FD10->m64->k(*a2);
    vf180(a3, &v);
    Rg_57FD10 *g = mfc.rh()->g;
    float y = m160.y;
    float x = m160.x;
    ftoi(((float)(ftoi(y) / 128) + g->fe8) * 8.0f);
    ftoi(((float)(ftoi(x) / 128) + g->fe4) * 8.0f);
    g->GetWaveHeight(x, y);
    g->GetWaterHeight(x, y);
    float f14 = a3->f14;
    float t = f14 - m638 * m21c;
    if (a3->f0 <= 0.0001f && a3->f0 >= -0.0001f && a3->f0 != 0.0f)
        return 0;
    if (bad(a3->f0))
        return 0;
    if (a3->f18 != 0 && !bad(me0) && mf8 == 0)
        return 0;
    unsigned fl = md8 & 4;
    if (fl && a3->f0 < f14 && m144 != 4)
        return 0;
    if ((md8 & 2) && a3->f0 > t && m144 != 4)
        return 0;
    if ((m144 == 4 || m144 == 3 || (m144 == 2 && a3->f0 < v.z)) != 0) {
        if (a3->f0 > v.z)
            return 0;
        if (fl && v.z + m21c < a3->f14)
            return 0;
    } else {
        v.z = a3->f0;
        float d = a3->f0 - a1->z;
        if (d > 0.0f) {
            float a = (float)atan(a3->f4);
            if (d > m1f8 * m638 || (!(mdcb[0] & 0x40) && a > m200))
                return 0;
        }
    }
    *a2 = v;
    return 1;
}
