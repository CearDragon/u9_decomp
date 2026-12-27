#include "world/Map_4DEEC0.h"
struct Map_4DFD30 {
    int _0;
    int base;                 // +4
    char pad8[0xc0 - 8];
    unsigned short *tab;      // +c0
    int maskh;                // +c4
    int maskl;                // +c8
    int shift;                // +cc
    int GetCellHeight(int l, int h);
    int height(int l, int h) {
        g_cell_91AED8 = (char *)base + (tab[((h >> 4) << shift) + (l >> 4)] << 10);
        return (*(unsigned short *)(g_cell_91AED8 + (((h & 15) << 4) + (l & 15)) * 4) & 0xfff) << 2;
    }
    
    
    int GetInterpolatedHeight(int x, int y);
};

typedef int zq0;typedef int zq1;typedef int zq2;typedef int zq3;typedef int zq4;typedef int zq5;typedef int zq6;typedef int zq7;typedef int zq8;typedef int zq9;typedef int zq10;typedef int zq11;typedef int zq12;typedef int zq13;typedef int zq14;typedef int zq15;typedef int zq16;typedef int zq17;typedef int zq18;typedef int zq19;typedef int zq20;typedef int zq21;typedef int zq22;typedef int zq23;typedef int zq24;typedef int zq25;typedef int zq26;typedef int zq27;typedef int zq28;typedef int zq29;typedef int zq30;typedef int zq31;typedef int zq32;typedef int zq33;typedef int zq34;typedef int zq35;typedef int zq36;typedef int zq37;typedef int zq38;typedef int zq39;typedef int zq40;typedef int zq41;typedef int zq42;typedef int zq43;typedef int zq44;typedef int zq45;typedef int zq46;typedef int zq47;typedef int zq48;typedef int zq49;typedef int zq50;typedef int zq51;typedef int zq52;typedef int zq53;typedef int zq54;typedef int zq55;typedef int zq56;typedef int zq57;typedef int zq58;typedef int zq59;typedef int zq60;typedef int zq61;typedef int zq62;typedef int zq63;typedef int zq64;typedef int zq65;typedef int zq66;typedef int zq67;typedef int zq68;typedef int zq69;typedef int zq70;typedef int zq71;typedef int zq72;typedef int zq73;typedef int zq74;typedef int zq75;typedef int zq76;typedef int zq77;typedef int zq78;typedef int zq79;typedef int zq80;typedef int zq81;typedef int zq82;typedef int zq83;typedef int zq84;typedef int zq85;typedef int zq86;typedef int zq87;typedef int zq88;typedef int zq89;typedef int zq90;typedef int zq91;typedef int zq92;typedef int zq93;typedef int zq94;typedef int zq95;typedef int zq96;typedef int zq97;typedef int zq98;typedef int zq99;typedef int zq100;typedef int zq101;typedef int zq102;typedef int zq103;typedef int zq104;typedef int zq105;typedef int zq106;typedef int zq107;typedef int zq108;typedef int zq109;typedef int zq110;typedef int zq111;typedef int zq112;typedef int zq113;typedef int zq114;typedef int zq115;typedef int zq116;typedef int zq117;typedef int zq118;typedef int zq119;typedef int zq120;typedef int zq121;typedef int zq122;typedef int zq123;typedef int zq124;typedef int zq125;typedef int zq126;typedef int zq127;typedef int zq128;typedef int zq129;typedef int zq130;typedef int zq131;typedef int zq132;typedef int zq133;typedef int zq134;typedef int zq135;typedef int zq136;typedef int zq137;typedef int zq138;typedef int zq139;typedef int zq140;typedef int zq141;typedef int zq142;typedef int zq143;typedef int zq144;typedef int zq145;typedef int zq146;typedef int zq147;typedef int zq148;typedef int zq149;typedef int zq150;typedef int zq151;typedef int zq152;typedef int zq153;typedef int zq154;typedef int zq155;typedef int zq156;typedef int zq157;typedef int zq158;typedef int zq159;typedef int zq160;typedef int zq161;typedef int zq162;typedef int zq163;typedef int zq164;typedef int zq165;typedef int zq166;typedef int zq167;typedef int zq168;typedef int zq169;typedef int zq170;typedef int zq171;typedef int zq172;typedef int zq173;typedef int zq174;typedef int zq175;typedef int zq176;typedef int zq177;typedef int zq178;typedef int zq179;typedef int zq180;typedef int zq181;typedef int zq182;typedef int zq183;typedef int zq184;typedef int zq185;typedef int zq186;typedef int zq187;typedef int zq188;typedef int zq189;typedef int zq190;typedef int zq191;typedef int zq192;typedef int zq193;typedef int zq194;typedef int zq195;typedef int zq196;typedef int zq197;typedef int zq198;typedef int zq199;typedef int zq200;typedef int zq201;typedef int zq202;typedef int zq203;typedef int zq204;typedef int zq205;typedef int zq206;typedef int zq207;typedef int zq208;typedef int zq209;typedef int zq210;typedef int zq211;typedef int zq212;typedef int zq213;typedef int zq214;typedef int zq215;typedef int zq216;typedef int zq217;typedef int zq218;typedef int zq219;typedef int zq220;typedef int zq221;typedef int zq222;typedef int zq223;typedef int zq224;typedef int zq225;typedef int zq226;typedef int zq227;typedef int zq228;typedef int zq229;typedef int zq230;typedef int zq231;typedef int zq232;typedef int zq233;typedef int zq234;typedef int zq235;typedef int zq236;typedef int zq237;typedef int zq238;typedef int zq239;typedef int zq240;typedef int zq241;typedef int zq242;typedef int zq243;typedef int zq244;typedef int zq245;typedef int zq246;typedef int zq247;typedef int zq248;typedef int zq249;typedef int zq250;typedef int zq251;typedef int zq252;typedef int zq253;typedef int zq254;typedef int zq255;typedef int zq256;typedef int zq257;typedef int zq258;typedef int zq259;typedef int zq260;typedef int zq261;typedef int zq262;typedef int zq263;typedef int zq264;typedef int zq265;typedef int zq266;typedef int zq267;typedef int zq268;typedef int zq269;typedef int zq270;typedef int zq271;typedef int zq272;typedef int zq273;typedef int zq274;typedef int zq275;typedef int zq276;typedef int zq277;typedef int zq278;typedef int zq279;typedef int zq280;typedef int zq281;typedef int zq282;typedef int zq283;typedef int zq284;typedef int zq285;typedef int zq286;typedef int zq287;typedef int zq288;typedef int zq289;typedef int zq290;typedef int zq291;typedef int zq292;typedef int zq293;typedef int zq294;typedef int zq295;typedef int zq296;typedef int zq297;typedef int zq298;typedef int zq299;typedef int zq300;typedef int zq301;typedef int zq302;typedef int zq303;typedef int zq304;typedef int zq305;typedef int zq306;typedef int zq307;typedef int zq308;typedef int zq309;typedef int zq310;typedef int zq311;typedef int zq312;typedef int zq313;typedef int zq314;typedef int zq315;typedef int zq316;typedef int zq317;typedef int zq318;typedef int zq319;typedef int zq320;typedef int zq321;typedef int zq322;typedef int zq323;typedef int zq324;typedef int zq325;typedef int zq326;typedef int zq327;typedef int zq328;typedef int zq329;typedef int zq330;typedef int zq331;typedef int zq332;typedef int zq333;typedef int zq334;typedef int zq335;typedef int zq336;typedef int zq337;typedef int zq338;typedef int zq339;typedef int zq340;typedef int zq341;typedef int zq342;typedef int zq343;typedef int zq344;typedef int zq345;typedef int zq346;typedef int zq347;typedef int zq348;typedef int zq349;typedef int zq350;typedef int zq351;typedef int zq352;typedef int zq353;typedef int zq354;typedef int zq355;typedef int zq356;typedef int zq357;typedef int zq358;typedef int zq359;typedef int zq360;typedef int zq361;typedef int zq362;typedef int zq363;typedef int zq364;typedef int zq365;typedef int zq366;typedef int zq367;typedef int zq368;typedef int zq369;typedef int zq370;typedef int zq371;typedef int zq372;typedef int zq373;typedef int zq374;typedef int zq375;typedef int zq376;typedef int zq377;typedef int zq378;typedef int zq379;typedef int zq380;typedef int zq381;typedef int zq382;typedef int zq383;typedef int zq384;typedef int zq385;typedef int zq386;typedef int zq387;typedef int zq388;typedef int zq389;typedef int zq390;typedef int zq391;typedef int zq392;typedef int zq393;typedef int zq394;typedef int zq395;typedef int zq396;typedef int zq397;typedef int zq398;typedef int zq399;typedef int zq400;typedef int zq401;typedef int zq402;typedef int zq403;typedef int zq404;typedef int zq405;typedef int zq406;typedef int zq407;typedef int zq408;typedef int zq409;typedef int zq410;typedef int zq411;typedef int zq412;typedef int zq413;typedef int zq414;typedef int zq415;typedef int zq416;typedef int zq417;typedef int zq418;typedef int zq419;typedef int zq420;typedef int zq421;typedef int zq422;typedef int zq423;typedef int zq424;typedef int zq425;typedef int zq426;typedef int zq427;typedef int zq428;typedef int zq429;typedef int zq430;typedef int zq431;typedef int zq432;typedef int zq433;typedef int zq434;typedef int zq435;typedef int zq436;typedef int zq437;typedef int zq438;typedef int zq439;typedef int zq440;typedef int zq441;typedef int zq442;typedef int zq443;typedef int zq444;typedef int zq445;typedef int zq446;typedef int zq447;typedef int zq448;typedef int zq449;typedef int zq450;typedef int zq451;typedef int zq452;typedef int zq453;typedef int zq454;typedef int zq455;typedef int zq456;typedef int zq457;typedef int zq458;typedef int zq459;typedef int zq460;typedef int zq461;typedef int zq462;typedef int zq463;typedef int zq464;typedef int zq465;typedef int zq466;typedef int zq467;typedef int zq468;typedef int zq469;typedef int zq470;typedef int zq471;typedef int zq472;typedef int zq473;typedef int zq474;typedef int zq475;typedef int zq476;typedef int zq477;typedef int zq478;typedef int zq479;typedef int zq480;typedef int zq481;typedef int zq482;typedef int zq483;typedef int zq484;typedef int zq485;typedef int zq486;typedef int zq487;typedef int zq488;typedef int zq489;typedef int zq490;typedef int zq491;typedef int zq492;typedef int zq493;typedef int zq494;typedef int zq495;typedef int zq496;typedef int zq497;typedef int zq498;typedef int zq499;
int Map_4DFD30::GetInterpolatedHeight(int x, int y)
{
    int t;
    int ix = x / 128;
    int iy = y / 128;
    int fx = x - ix * 128;
    int fy = iy * 128 - y + 127;
    int h = GetCellHeight((ix) & maskl, (iy + 1) & maskh);
    if (h & 0x8000) {
        if (fy + fx > 128) {
            int a = GetCellHeight((ix + 1) & maskl, (iy) & maskh);
            int b = height((ix + 1) & maskl, (iy + 1) & maskh);
            int c = GetCellHeight((ix) & maskl, (iy) & maskh);
            t = a + (int)((float)(c - a) * (128 - fx) * 0.0078125f);
            t = t + (int)((float)(b - t) * (128 - fy) * 0.0078125f);
        } else {
            t = height((ix) & maskl, (iy + 1) & maskh);
            int b = GetCellHeight((ix + 1) & maskl, (iy + 1) & maskh);
            int c = height((ix) & maskl, (iy) & maskh);
            t += (int)((float)(b - t) * fx * 0.0078125f);
            t += (int)((float)(c - t) * fy * 0.0078125f);
        }
    } else {
        if (fy - fx + 127 > 128) {
            int a = GetCellHeight((ix) & maskl, (iy) & maskh);
            int b = GetCellHeight((ix + 1) & maskl, (iy) & maskh);
            int c = height((ix) & maskl, (iy + 1) & maskh);
            t = a + (int)((float)(b - a) * fx * 0.0078125f);
            t = t + (int)((float)(c - t) * (128 - fy) * 0.0078125f);
        } else {
            int a = GetCellHeight((ix + 1) & maskl, (iy + 1) & maskh);
            int b = height((ix) & maskl, (iy + 1) & maskh);
            int c = GetCellHeight((ix + 1) & maskl, (iy) & maskh);
            t = a + (int)((float)(b - a) * (128 - fx) * 0.0078125f);
            t = t + (int)((float)(c - t) * fy * 0.0078125f);
        }
    }
    return t;
}
