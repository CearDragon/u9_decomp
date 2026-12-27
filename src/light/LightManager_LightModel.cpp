#include "light/LightManager_4D7360.h"
struct Rec_4D7360 { unsigned flags; char _4[0x1c]; float f20; char _24[8]; float f2c; };
struct Ref_4D7360 {
    Res_4D7360 *h;
    char * base;
    int idx() { return h->v == 0 ? h->Load() : h->v; }
    Rec_4D7360 *operator->() { return (Rec_4D7360 *)(base + idx()); }
    Rec_4D7360 &operator*() { return *(Rec_4D7360 *)(base + idx()); }
};
struct S2b_4D7360 {
    char _p[0x30];
    Ref_4D7360 r;
    int idx() { return r.idx(); }
    Ref_4D7360 &ref() { return r; }
    Rec_4D7360 *rec() { return r.operator->(); }
    float lo() { return rec()->f20; }
};
inline float Hgt_4D7360(Tr_4D7360 *m, float x, float y)
{
    int iy = ftoi_4D7360((ftoi_4D7360(y) / 128 + m->e8) * 8.0f);
    int ix = ftoi_4D7360((ftoi_4D7360(x) / 128 + m->e4) * 8.0f);
    float s = m->GetWaveHeight(x, y) * g_91afe0_4D7360[iy & 63][ix & 63];
    return m->GetWaterHeight(x, y) + s;
}
// 680 unused names (560-800 and 160-280 work): operand order
typedef int zq0;typedef int zq1;typedef int zq2;typedef int zq3;typedef int zq4;typedef int zq5;typedef int zq6;typedef int zq7;typedef int zq8;typedef int zq9;typedef int zq10;typedef int zq11;typedef int zq12;typedef int zq13;typedef int zq14;typedef int zq15;typedef int zq16;typedef int zq17;typedef int zq18;typedef int zq19;
typedef int zq20;typedef int zq21;typedef int zq22;typedef int zq23;typedef int zq24;typedef int zq25;typedef int zq26;typedef int zq27;typedef int zq28;typedef int zq29;typedef int zq30;typedef int zq31;typedef int zq32;typedef int zq33;typedef int zq34;typedef int zq35;typedef int zq36;typedef int zq37;typedef int zq38;typedef int zq39;
typedef int zq40;typedef int zq41;typedef int zq42;typedef int zq43;typedef int zq44;typedef int zq45;typedef int zq46;typedef int zq47;typedef int zq48;typedef int zq49;typedef int zq50;typedef int zq51;typedef int zq52;typedef int zq53;typedef int zq54;typedef int zq55;typedef int zq56;typedef int zq57;typedef int zq58;typedef int zq59;
typedef int zq60;typedef int zq61;typedef int zq62;typedef int zq63;typedef int zq64;typedef int zq65;typedef int zq66;typedef int zq67;typedef int zq68;typedef int zq69;typedef int zq70;typedef int zq71;typedef int zq72;typedef int zq73;typedef int zq74;typedef int zq75;typedef int zq76;typedef int zq77;typedef int zq78;typedef int zq79;
typedef int zq80;typedef int zq81;typedef int zq82;typedef int zq83;typedef int zq84;typedef int zq85;typedef int zq86;typedef int zq87;typedef int zq88;typedef int zq89;typedef int zq90;typedef int zq91;typedef int zq92;typedef int zq93;typedef int zq94;typedef int zq95;typedef int zq96;typedef int zq97;typedef int zq98;typedef int zq99;
typedef int zq100;typedef int zq101;typedef int zq102;typedef int zq103;typedef int zq104;typedef int zq105;typedef int zq106;typedef int zq107;typedef int zq108;typedef int zq109;typedef int zq110;typedef int zq111;typedef int zq112;typedef int zq113;typedef int zq114;typedef int zq115;typedef int zq116;typedef int zq117;typedef int zq118;typedef int zq119;
typedef int zq120;typedef int zq121;typedef int zq122;typedef int zq123;typedef int zq124;typedef int zq125;typedef int zq126;typedef int zq127;typedef int zq128;typedef int zq129;typedef int zq130;typedef int zq131;typedef int zq132;typedef int zq133;typedef int zq134;typedef int zq135;typedef int zq136;typedef int zq137;typedef int zq138;typedef int zq139;
typedef int zq140;typedef int zq141;typedef int zq142;typedef int zq143;typedef int zq144;typedef int zq145;typedef int zq146;typedef int zq147;typedef int zq148;typedef int zq149;typedef int zq150;typedef int zq151;typedef int zq152;typedef int zq153;typedef int zq154;typedef int zq155;typedef int zq156;typedef int zq157;typedef int zq158;typedef int zq159;
typedef int zq160;typedef int zq161;typedef int zq162;typedef int zq163;typedef int zq164;typedef int zq165;typedef int zq166;typedef int zq167;typedef int zq168;typedef int zq169;typedef int zq170;typedef int zq171;typedef int zq172;typedef int zq173;typedef int zq174;typedef int zq175;typedef int zq176;typedef int zq177;typedef int zq178;typedef int zq179;
typedef int zq180;typedef int zq181;typedef int zq182;typedef int zq183;typedef int zq184;typedef int zq185;typedef int zq186;typedef int zq187;typedef int zq188;typedef int zq189;typedef int zq190;typedef int zq191;typedef int zq192;typedef int zq193;typedef int zq194;typedef int zq195;typedef int zq196;typedef int zq197;typedef int zq198;typedef int zq199;
typedef int zq200;typedef int zq201;typedef int zq202;typedef int zq203;typedef int zq204;typedef int zq205;typedef int zq206;typedef int zq207;typedef int zq208;typedef int zq209;typedef int zq210;typedef int zq211;typedef int zq212;typedef int zq213;typedef int zq214;typedef int zq215;typedef int zq216;typedef int zq217;typedef int zq218;typedef int zq219;
typedef int zq220;typedef int zq221;typedef int zq222;typedef int zq223;typedef int zq224;typedef int zq225;typedef int zq226;typedef int zq227;typedef int zq228;typedef int zq229;typedef int zq230;typedef int zq231;typedef int zq232;typedef int zq233;typedef int zq234;typedef int zq235;typedef int zq236;typedef int zq237;typedef int zq238;typedef int zq239;
typedef int zq240;typedef int zq241;typedef int zq242;typedef int zq243;typedef int zq244;typedef int zq245;typedef int zq246;typedef int zq247;typedef int zq248;typedef int zq249;typedef int zq250;typedef int zq251;typedef int zq252;typedef int zq253;typedef int zq254;typedef int zq255;typedef int zq256;typedef int zq257;typedef int zq258;typedef int zq259;
typedef int zq260;typedef int zq261;typedef int zq262;typedef int zq263;typedef int zq264;typedef int zq265;typedef int zq266;typedef int zq267;typedef int zq268;typedef int zq269;typedef int zq270;typedef int zq271;typedef int zq272;typedef int zq273;typedef int zq274;typedef int zq275;typedef int zq276;typedef int zq277;typedef int zq278;typedef int zq279;
typedef int zq280;typedef int zq281;typedef int zq282;typedef int zq283;typedef int zq284;typedef int zq285;typedef int zq286;typedef int zq287;typedef int zq288;typedef int zq289;typedef int zq290;typedef int zq291;typedef int zq292;typedef int zq293;typedef int zq294;typedef int zq295;typedef int zq296;typedef int zq297;typedef int zq298;typedef int zq299;
typedef int zq300;typedef int zq301;typedef int zq302;typedef int zq303;typedef int zq304;typedef int zq305;typedef int zq306;typedef int zq307;typedef int zq308;typedef int zq309;typedef int zq310;typedef int zq311;typedef int zq312;typedef int zq313;typedef int zq314;typedef int zq315;typedef int zq316;typedef int zq317;typedef int zq318;typedef int zq319;
typedef int zq320;typedef int zq321;typedef int zq322;typedef int zq323;typedef int zq324;typedef int zq325;typedef int zq326;typedef int zq327;typedef int zq328;typedef int zq329;typedef int zq330;typedef int zq331;typedef int zq332;typedef int zq333;typedef int zq334;typedef int zq335;typedef int zq336;typedef int zq337;typedef int zq338;typedef int zq339;
typedef int zq340;typedef int zq341;typedef int zq342;typedef int zq343;typedef int zq344;typedef int zq345;typedef int zq346;typedef int zq347;typedef int zq348;typedef int zq349;typedef int zq350;typedef int zq351;typedef int zq352;typedef int zq353;typedef int zq354;typedef int zq355;typedef int zq356;typedef int zq357;typedef int zq358;typedef int zq359;
typedef int zq360;typedef int zq361;typedef int zq362;typedef int zq363;typedef int zq364;typedef int zq365;typedef int zq366;typedef int zq367;typedef int zq368;typedef int zq369;typedef int zq370;typedef int zq371;typedef int zq372;typedef int zq373;typedef int zq374;typedef int zq375;typedef int zq376;typedef int zq377;typedef int zq378;typedef int zq379;
typedef int zq380;typedef int zq381;typedef int zq382;typedef int zq383;typedef int zq384;typedef int zq385;typedef int zq386;typedef int zq387;typedef int zq388;typedef int zq389;typedef int zq390;typedef int zq391;typedef int zq392;typedef int zq393;typedef int zq394;typedef int zq395;typedef int zq396;typedef int zq397;typedef int zq398;typedef int zq399;
typedef int zq400;typedef int zq401;typedef int zq402;typedef int zq403;typedef int zq404;typedef int zq405;typedef int zq406;typedef int zq407;typedef int zq408;typedef int zq409;typedef int zq410;typedef int zq411;typedef int zq412;typedef int zq413;typedef int zq414;typedef int zq415;typedef int zq416;typedef int zq417;typedef int zq418;typedef int zq419;
typedef int zq420;typedef int zq421;typedef int zq422;typedef int zq423;typedef int zq424;typedef int zq425;typedef int zq426;typedef int zq427;typedef int zq428;typedef int zq429;typedef int zq430;typedef int zq431;typedef int zq432;typedef int zq433;typedef int zq434;typedef int zq435;typedef int zq436;typedef int zq437;typedef int zq438;typedef int zq439;
typedef int zq440;typedef int zq441;typedef int zq442;typedef int zq443;typedef int zq444;typedef int zq445;typedef int zq446;typedef int zq447;typedef int zq448;typedef int zq449;typedef int zq450;typedef int zq451;typedef int zq452;typedef int zq453;typedef int zq454;typedef int zq455;typedef int zq456;typedef int zq457;typedef int zq458;typedef int zq459;
typedef int zq460;typedef int zq461;typedef int zq462;typedef int zq463;typedef int zq464;typedef int zq465;typedef int zq466;typedef int zq467;typedef int zq468;typedef int zq469;typedef int zq470;typedef int zq471;typedef int zq472;typedef int zq473;typedef int zq474;typedef int zq475;typedef int zq476;typedef int zq477;typedef int zq478;typedef int zq479;
typedef int zq480;typedef int zq481;typedef int zq482;typedef int zq483;typedef int zq484;typedef int zq485;typedef int zq486;typedef int zq487;typedef int zq488;typedef int zq489;typedef int zq490;typedef int zq491;typedef int zq492;typedef int zq493;typedef int zq494;typedef int zq495;typedef int zq496;typedef int zq497;typedef int zq498;typedef int zq499;
typedef int zq500;typedef int zq501;typedef int zq502;typedef int zq503;typedef int zq504;typedef int zq505;typedef int zq506;typedef int zq507;typedef int zq508;typedef int zq509;typedef int zq510;typedef int zq511;typedef int zq512;typedef int zq513;typedef int zq514;typedef int zq515;typedef int zq516;typedef int zq517;typedef int zq518;typedef int zq519;
typedef int zq520;typedef int zq521;typedef int zq522;typedef int zq523;typedef int zq524;typedef int zq525;typedef int zq526;typedef int zq527;typedef int zq528;typedef int zq529;typedef int zq530;typedef int zq531;typedef int zq532;typedef int zq533;typedef int zq534;typedef int zq535;typedef int zq536;typedef int zq537;typedef int zq538;typedef int zq539;
typedef int zq540;typedef int zq541;typedef int zq542;typedef int zq543;typedef int zq544;typedef int zq545;typedef int zq546;typedef int zq547;typedef int zq548;typedef int zq549;typedef int zq550;typedef int zq551;typedef int zq552;typedef int zq553;typedef int zq554;typedef int zq555;typedef int zq556;typedef int zq557;typedef int zq558;typedef int zq559;
typedef int zq560;typedef int zq561;typedef int zq562;typedef int zq563;typedef int zq564;typedef int zq565;typedef int zq566;typedef int zq567;typedef int zq568;typedef int zq569;typedef int zq570;typedef int zq571;typedef int zq572;typedef int zq573;typedef int zq574;typedef int zq575;typedef int zq576;typedef int zq577;typedef int zq578;typedef int zq579;
typedef int zq580;typedef int zq581;typedef int zq582;typedef int zq583;typedef int zq584;typedef int zq585;typedef int zq586;typedef int zq587;typedef int zq588;typedef int zq589;typedef int zq590;typedef int zq591;typedef int zq592;typedef int zq593;typedef int zq594;typedef int zq595;typedef int zq596;typedef int zq597;typedef int zq598;typedef int zq599;
typedef int zq600;typedef int zq601;typedef int zq602;typedef int zq603;typedef int zq604;typedef int zq605;typedef int zq606;typedef int zq607;typedef int zq608;typedef int zq609;typedef int zq610;typedef int zq611;typedef int zq612;typedef int zq613;typedef int zq614;typedef int zq615;typedef int zq616;typedef int zq617;typedef int zq618;typedef int zq619;
typedef int zq620;typedef int zq621;typedef int zq622;typedef int zq623;typedef int zq624;typedef int zq625;typedef int zq626;typedef int zq627;typedef int zq628;typedef int zq629;typedef int zq630;typedef int zq631;typedef int zq632;typedef int zq633;typedef int zq634;typedef int zq635;typedef int zq636;typedef int zq637;typedef int zq638;typedef int zq639;
typedef int zq640;typedef int zq641;typedef int zq642;typedef int zq643;typedef int zq644;typedef int zq645;typedef int zq646;typedef int zq647;typedef int zq648;typedef int zq649;typedef int zq650;typedef int zq651;typedef int zq652;typedef int zq653;typedef int zq654;typedef int zq655;typedef int zq656;typedef int zq657;typedef int zq658;typedef int zq659;
typedef int zq660;typedef int zq661;typedef int zq662;typedef int zq663;typedef int zq664;typedef int zq665;typedef int zq666;typedef int zq667;typedef int zq668;typedef int zq669;typedef int zq670;typedef int zq671;typedef int zq672;typedef int zq673;typedef int zq674;typedef int zq675;typedef int zq676;typedef int zq677;typedef int zq678;typedef int zq679;
int Mgr_4D68C0::LightModel(Obj_4D7360 *o)
{
    int ret = 0;
    Lb_4D67C0 *vc = 0;
    int created = 0;
    float dz = 0.0f;
    float diff, h;
    V3_4D7360 v;
    if (o->p14 && o->p14->w == 0)
        m40 = m3c;
    else
        m40 = m38;
    int mode = 0;
    if ((m2c == 2 || m2c == 3) && m50 != 0) {
        int flag20 = 0;
        S2b_4D7360 *s;
        if (o->p174 && o->p174->pa8) {
            s = (S2b_4D7360 *)o->p174->pa8;
            if (s && s->idx()) {
                dz = s->r->f2c - s->r->f20;
                if ((char)(s->rec()->flags >> 8) & 1)
                    flag20 = 1;
            }
        }
        diff = 0.0f;
        if (g_850228_4D7360 && g_850228_4D7360->t) {
            v.Assign(o->GetWorldCenter());
            h = Hgt_4D7360(g_850228_4D7360->t, v.x, v.y);
            if (flag20) {
                v.z = s->r->f20;
                diff = h - v.z;
                if (diff > 0.0f)
                    mode = 2;
            } else {
                diff = h - v.z;
                if (diff > 0.0f) {
                    mode = 2;
                    if (!(dz > 300.0f))
                        mode = 1;
                }
            }
        }
    }
    o->lst.Reset();
    Nd_4D7360 *n;
    for (n = o->lst.GetCurrent(); n; n = o->lst.Next()) {
        Ent_4D7360 *e = n->pa8;
        if (e) {
            if (e->c4 > m78)
                e->c4 = 0;
            if ((!(e->flags & 1) || same(n)) && e->c4 > 0)
                continue;
            if (!(m78 == 0 || m40 == 1 || (m78 > 0 && (m78 + 1) % m40 == 0) || m88 <= m8c || e->c4 < m40))
                continue;
            if (!created) {
                if (m68)
                    vc = CollectLights(o, 1);
                else
                    vc = CollectLights(o, 0);
                created = 1;
            }
            int w = -1;
            if (o->p14)
                w = o->p14->w;
            ret = LightMesh(n, vc, o->m144, o->m148, o->m14c, w, mode, h, diff);
            m88 += ret;
            e->c4 = m78;
            e->flags = (e->flags & 0xfffffffe) | 2;
        }
    }
    if (created && vc != (Lb_4D67C0 *)((char *)this + 0x10)) {
        Node_4D67C0 *q;
        while ((q = vc->First()) != 0) {
            vc->remove(q);
            delete q;
        }
        delete vc;
    }
    return ret;
}
