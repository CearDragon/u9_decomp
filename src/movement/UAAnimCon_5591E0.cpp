#include "movement/UAAnimCon_5591E0.h"
#include "movement/UAAnimCon_557BD0.h"
#include "movement/UAAnimCon_55D130.h"

// 5591E0 UAAnimCon::GetIdleAnimation: Returns the number of the idle animation or -1.
int Ctl_5591E0::mid() { return m160 ? m160->id : -1; }
// 559C30 UAAnimCon::StepOneFrame: Advances by 34 ms and records the frame number.
void Ctl_5591E0::StepOneFrame() { UpdateTracks(0x22); m100 = (int)(a1d4.m10 * 0.0300000291f); }
// 559C60 UAAnimCon::UpdateNow: Advances the animations by the real time since the last update.
void Ctl_5591E0::UpdateNow() {
    int t = g_GetTickCount_5591E0();
    mfc = t;
    int d;
    if (mf8 > 0) d = t - mf8; else d = 1;
    UpdateTracks(d);
    mf8 = mfc;
}

// 300 unused declarations: the order of t + f28 depends on the declaration count (0 differences from about 270)
typedef int pad559260_0, pad559260_1, pad559260_2, pad559260_3, pad559260_4, pad559260_5, pad559260_6, pad559260_7, pad559260_8, pad559260_9;
typedef int pad559260_10, pad559260_11, pad559260_12, pad559260_13, pad559260_14, pad559260_15, pad559260_16, pad559260_17, pad559260_18, pad559260_19;
typedef int pad559260_20, pad559260_21, pad559260_22, pad559260_23, pad559260_24, pad559260_25, pad559260_26, pad559260_27, pad559260_28, pad559260_29;
typedef int pad559260_30, pad559260_31, pad559260_32, pad559260_33, pad559260_34, pad559260_35, pad559260_36, pad559260_37, pad559260_38, pad559260_39;
typedef int pad559260_40, pad559260_41, pad559260_42, pad559260_43, pad559260_44, pad559260_45, pad559260_46, pad559260_47, pad559260_48, pad559260_49;
typedef int pad559260_50, pad559260_51, pad559260_52, pad559260_53, pad559260_54, pad559260_55, pad559260_56, pad559260_57, pad559260_58, pad559260_59;
typedef int pad559260_60, pad559260_61, pad559260_62, pad559260_63, pad559260_64, pad559260_65, pad559260_66, pad559260_67, pad559260_68, pad559260_69;
typedef int pad559260_70, pad559260_71, pad559260_72, pad559260_73, pad559260_74, pad559260_75, pad559260_76, pad559260_77, pad559260_78, pad559260_79;
typedef int pad559260_80, pad559260_81, pad559260_82, pad559260_83, pad559260_84, pad559260_85, pad559260_86, pad559260_87, pad559260_88, pad559260_89;
typedef int pad559260_90, pad559260_91, pad559260_92, pad559260_93, pad559260_94, pad559260_95, pad559260_96, pad559260_97, pad559260_98, pad559260_99;
typedef int pad559260_100, pad559260_101, pad559260_102, pad559260_103, pad559260_104, pad559260_105, pad559260_106, pad559260_107, pad559260_108, pad559260_109;
typedef int pad559260_110, pad559260_111, pad559260_112, pad559260_113, pad559260_114, pad559260_115, pad559260_116, pad559260_117, pad559260_118, pad559260_119;
typedef int pad559260_120, pad559260_121, pad559260_122, pad559260_123, pad559260_124, pad559260_125, pad559260_126, pad559260_127, pad559260_128, pad559260_129;
typedef int pad559260_130, pad559260_131, pad559260_132, pad559260_133, pad559260_134, pad559260_135, pad559260_136, pad559260_137, pad559260_138, pad559260_139;
typedef int pad559260_140, pad559260_141, pad559260_142, pad559260_143, pad559260_144, pad559260_145, pad559260_146, pad559260_147, pad559260_148, pad559260_149;
typedef int pad559260_150, pad559260_151, pad559260_152, pad559260_153, pad559260_154, pad559260_155, pad559260_156, pad559260_157, pad559260_158, pad559260_159;
typedef int pad559260_160, pad559260_161, pad559260_162, pad559260_163, pad559260_164, pad559260_165, pad559260_166, pad559260_167, pad559260_168, pad559260_169;
typedef int pad559260_170, pad559260_171, pad559260_172, pad559260_173, pad559260_174, pad559260_175, pad559260_176, pad559260_177, pad559260_178, pad559260_179;
typedef int pad559260_180, pad559260_181, pad559260_182, pad559260_183, pad559260_184, pad559260_185, pad559260_186, pad559260_187, pad559260_188, pad559260_189;
typedef int pad559260_190, pad559260_191, pad559260_192, pad559260_193, pad559260_194, pad559260_195, pad559260_196, pad559260_197, pad559260_198, pad559260_199;
typedef int pad559260_200, pad559260_201, pad559260_202, pad559260_203, pad559260_204, pad559260_205, pad559260_206, pad559260_207, pad559260_208, pad559260_209;
typedef int pad559260_210, pad559260_211, pad559260_212, pad559260_213, pad559260_214, pad559260_215, pad559260_216, pad559260_217, pad559260_218, pad559260_219;
typedef int pad559260_220, pad559260_221, pad559260_222, pad559260_223, pad559260_224, pad559260_225, pad559260_226, pad559260_227, pad559260_228, pad559260_229;
typedef int pad559260_230, pad559260_231, pad559260_232, pad559260_233, pad559260_234, pad559260_235, pad559260_236, pad559260_237, pad559260_238, pad559260_239;
typedef int pad559260_240, pad559260_241, pad559260_242, pad559260_243, pad559260_244, pad559260_245, pad559260_246, pad559260_247, pad559260_248, pad559260_249;
typedef int pad559260_250, pad559260_251, pad559260_252, pad559260_253, pad559260_254, pad559260_255, pad559260_256, pad559260_257, pad559260_258, pad559260_259;
typedef int pad559260_260, pad559260_261, pad559260_262, pad559260_263, pad559260_264, pad559260_265, pad559260_266, pad559260_267, pad559260_268, pad559260_269;
typedef int pad559260_270, pad559260_271, pad559260_272, pad559260_273, pad559260_274, pad559260_275, pad559260_276, pad559260_277, pad559260_278, pad559260_279;
typedef int pad559260_280, pad559260_281, pad559260_282, pad559260_283, pad559260_284, pad559260_285, pad559260_286, pad559260_287, pad559260_288, pad559260_289;
typedef int pad559260_290, pad559260_291, pad559260_292, pad559260_293, pad559260_294, pad559260_295, pad559260_296, pad559260_297, pad559260_298, pad559260_299;
#include "movement/UAAnimCon_557BD0.h"
// try.py filter marker (the inline dtors in the header replace the stubs): Sub_UA::~Sub_UA() { } Vc_UA::~Vc_UA() { }
#define MK(r, s) { \
    r.id = s.p0->m1c; r.f10 = s.f4; r.b24 = s.f2d; r.m28 = s.f34; r.m2c = s.f3c; r.m30 = s.f40; r.m34 = s.f44; \
    r.m38 = s.f4c; r.m3c = s.f50; r.m40 = s.f54; r.m44 = s.f5c; r.m48 = s.f60; r.m4c = s.f64; r.m50 = s.f6c; r.m54 = s.f70; \
    r.m20 = ~s.f30; }
void Debug_Print_556480(const char *, ...);
extern char s_ill_stop[];
// 559260 UAAnimCon::StopAnimation: Stops an animation by number, blending to another running one or to idle within the given time.
char UAAnimCon::StopAnimation(unsigned id, int t)
{
    char r = 0;
    Req_UA req;
    if (m_119 == 0 && m_11a == 0) {
        if (s3.p0 && s3.p0->m1c == id) { ReleaseAnimation(s3.p0); Reset_557510((int *)&s3); r = 1; }
        if (s4.p0 && s4.p0->m1c == id) { ReleaseAnimation(s4.p0); Reset_557510((int *)&s4); r = 1; }
        if (s1.p0 && s1.p0->m1c == id) {
            s1.f2c = 0;
            req.m4 = s4.f8; req.m14 = t; req.m18 = -1;
            if (s3.p0) { if (s3.f1c - s3.f28 > t) s3.f1c = t + s3.f28; }
            else if (s4.p0 && s4.p0->m1c != id) { MK(req, s4); TransitionToAnimation(&req); }
            else if (s2.p0 && s2.p0->m1c != id) { MK(req, s2); TransitionToAnimation(&req); }
            else if (s0.p0 && s0.p0->m1c != id) { MK(req, s0); TransitionToAnimation(&req); }
            else { ReleaseAnimation(s1.p0); Reset_557510((int *)&s1); r = 1; }
        }
        if (s2.p0 && s2.p0->m1c == id) {
            s2.f2c = 0;
            req.m4 = s4.f8; req.m14 = t; req.m18 = -1;
            if (s4.p0) { if (s4.f1c - s4.f28 > t) s4.f1c = t + s4.f28; }
            else if (s3.p0 && s3.p0->m1c != id) { MK(req, s3); TransitionToAnimation(&req); }
            else if (s1.p0 && s1.p0->m1c != id) { MK(req, s1); TransitionToAnimation(&req); }
            else if (s0.p0 && s0.p0->m1c != id) { MK(req, s0); TransitionToAnimation(&req); }
            else { ReleaseAnimation(s2.p0); Reset_557510((int *)&s2); r = 1; }
        }
    } else Debug_Print_556480(s_ill_stop);
    return r;
}

typedef int zp0;
typedef int zp1;
typedef int zp2;
typedef int zp3;
typedef int zp4;
typedef int zp5;
typedef int zp6;
typedef int zp7;
typedef int zp8;
typedef int zp9;
typedef int zp10;
typedef int zp11;
typedef int zp12;
typedef int zp13;
typedef int zp14;
typedef int zp15;
typedef int zp16;
typedef int zp17;
typedef int zp18;
typedef int zp19;
typedef int zp20;
typedef int zp21;
typedef int zp22;
typedef int zp23;
typedef int zp24;
typedef int zp25;
typedef int zp26;
typedef int zp27;
typedef int zp28;
typedef int zp29;
typedef int zp30;
typedef int zp31;
typedef int zp32;
typedef int zp33;
typedef int zp34;
typedef int zp35;
typedef int zp36;
typedef int zp37;
typedef int zp38;
typedef int zp39;
typedef int zp40;
typedef int zp41;
typedef int zp42;
typedef int zp43;
typedef int zp44;
typedef int zp45;
typedef int zp46;
typedef int zp47;
typedef int zp48;
typedef int zp49;
typedef int zp50;
typedef int zp51;
typedef int zp52;
typedef int zp53;
typedef int zp54;
typedef int zp55;
typedef int zp56;
typedef int zp57;
typedef int zp58;
typedef int zp59;
typedef int zp60;
typedef int zp61;
typedef int zp62;
typedef int zp63;
typedef int zp64;
typedef int zp65;
typedef int zp66;
typedef int zp67;
typedef int zp68;
typedef int zp69;
typedef int zp70;
typedef int zp71;
typedef int zp72;
typedef int zp73;
typedef int zp74;
typedef int zp75;
typedef int zp76;
typedef int zp77;
typedef int zp78;
typedef int zp79;
typedef int zp80;
typedef int zp81;
typedef int zp82;
typedef int zp83;
typedef int zp84;
typedef int zp85;
typedef int zp86;
typedef int zp87;
typedef int zp88;
typedef int zp89;
typedef int zp90;
typedef int zp91;
typedef int zp92;
typedef int zp93;
typedef int zp94;
typedef int zp95;
typedef int zp96;
typedef int zp97;
typedef int zp98;
typedef int zp99;
typedef int zp100;
typedef int zp101;
typedef int zp102;
typedef int zp103;
typedef int zp104;
typedef int zp105;
typedef int zp106;
typedef int zp107;
typedef int zp108;
typedef int zp109;
typedef int zp110;
typedef int zp111;
typedef int zp112;
typedef int zp113;
typedef int zp114;
typedef int zp115;
typedef int zp116;
typedef int zp117;
typedef int zp118;
typedef int zp119;
typedef int zp120;
typedef int zp121;
typedef int zp122;
typedef int zp123;
typedef int zp124;
typedef int zp125;
typedef int zp126;
typedef int zp127;
typedef int zp128;
typedef int zp129;
typedef int zp130;
typedef int zp131;
typedef int zp132;
typedef int zp133;
typedef int zp134;
typedef int zp135;
typedef int zp136;
typedef int zp137;
typedef int zp138;
typedef int zp139;
typedef int zp140;
typedef int zp141;
typedef int zp142;
typedef int zp143;
typedef int zp144;
typedef int zp145;
typedef int zp146;
typedef int zp147;
typedef int zp148;
typedef int zp149;
typedef int zp150;
typedef int zp151;
typedef int zp152;
typedef int zp153;
typedef int zp154;
typedef int zp155;
typedef int zp156;
typedef int zp157;
typedef int zp158;
typedef int zp159;
typedef int zp160;
typedef int zp161;
typedef int zp162;
typedef int zp163;
typedef int zp164;
typedef int zp165;
typedef int zp166;
typedef int zp167;
typedef int zp168;
typedef int zp169;
typedef int zp170;
typedef int zp171;
typedef int zp172;
typedef int zp173;
typedef int zp174;
typedef int zp175;
typedef int zp176;
typedef int zp177;
typedef int zp178;
typedef int zp179;
typedef int zp180;
typedef int zp181;
typedef int zp182;
typedef int zp183;
typedef int zp184;
typedef int zp185;
typedef int zp186;
typedef int zp187;
typedef int zp188;
typedef int zp189;
typedef int zp190;
typedef int zp191;
typedef int zp192;
typedef int zp193;
typedef int zp194;
typedef int zp195;
typedef int zp196;
typedef int zp197;
typedef int zp198;
typedef int zp199;
typedef int zp200;
typedef int zp201;
typedef int zp202;
typedef int zp203;
typedef int zp204;
typedef int zp205;
typedef int zp206;
typedef int zp207;
typedef int zp208;
typedef int zp209;
typedef int zp210;
typedef int zp211;
typedef int zp212;
typedef int zp213;
typedef int zp214;
typedef int zp215;
typedef int zp216;
typedef int zp217;
typedef int zp218;
typedef int zp219;
typedef int zp220;
typedef int zp221;
typedef int zp222;
typedef int zp223;
typedef int zp224;
typedef int zp225;
typedef int zp226;
typedef int zp227;
typedef int zp228;
typedef int zp229;
typedef int zp230;
typedef int zp231;
typedef int zp232;
typedef int zp233;
typedef int zp234;
typedef int zp235;
typedef int zp236;
typedef int zp237;
typedef int zp238;
typedef int zp239;
typedef int zp240;
typedef int zp241;
typedef int zp242;
typedef int zp243;
typedef int zp244;
typedef int zp245;
typedef int zp246;
typedef int zp247;
typedef int zp248;
typedef int zp249;
typedef int zp250;
typedef int zp251;
typedef int zp252;
typedef int zp253;
typedef int zp254;
typedef int zp255;
typedef int zp256;
typedef int zp257;
typedef int zp258;
typedef int zp259;
typedef int zp260;
typedef int zp261;
typedef int zp262;
typedef int zp263;
typedef int zp264;
typedef int zp265;
typedef int zp266;
typedef int zp267;
typedef int zp268;
typedef int zp269;
typedef int zp270;
typedef int zp271;
typedef int zp272;
typedef int zp273;
typedef int zp274;
typedef int zp275;
typedef int zp276;
typedef int zp277;
typedef int zp278;
typedef int zp279;
typedef int zp280;
typedef int zp281;
typedef int zp282;
typedef int zp283;
typedef int zp284;
typedef int zp285;
typedef int zp286;
typedef int zp287;
typedef int zp288;
typedef int zp289;
typedef int zp290;
typedef int zp291;
typedef int zp292;
typedef int zp293;
typedef int zp294;
typedef int zp295;
typedef int zp296;
typedef int zp297;
typedef int zp298;
typedef int zp299;
typedef int zp300;
typedef int zp301;
typedef int zp302;
typedef int zp303;
typedef int zp304;
typedef int zp305;
typedef int zp306;
typedef int zp307;
typedef int zp308;
typedef int zp309;
typedef int zp310;
typedef int zp311;
typedef int zp312;
typedef int zp313;
typedef int zp314;
typedef int zp315;
typedef int zp316;
typedef int zp317;
struct Ref1c { char _0[0x1c]; int id; };
struct Ev10b {
    char _0[0x160];
    Ref1c *r0; char _164[0x2c]; unsigned fl0; char _194[0x1d4-0x194];
    Ref1c *r1; char _1d8[0x2c]; unsigned fl1; char _208[0x248-0x208];
    Ref1c *r2; char _24c[0x2c]; unsigned fl2; char _27c[0x2bc-0x27c];
    Ref1c *r3; char _2c0[0x2c]; unsigned fl3; char _2f0[0x330-0x2f0];
    Ref1c *r4; char _334[0x2c]; unsigned fl4;
    void ChangeEventMask(int id, unsigned clr, unsigned set);
};
// 559B20 UAAnimCon::ChangeEventMask: Clears and sets the bits that say which event kinds a playing animation may fire.
void Ev10b::ChangeEventMask(int id, unsigned clr, unsigned set) {
    unsigned k = ~clr;
    if (r0 && r0->id == id) fl0 = (set | fl0) & k;
    if (r1 && r1->id == id) fl1 = (set | fl1) & k;
    if (r2 && r2->id == id) fl2 = (set | fl2) & k;
    if (r3 && r3->id == id) fl3 = (set | fl3) & k;
    if (r4 && r4->id == id) fl4 = (set | fl4) & k;
}

// 559CA0 UAAnimCon::UpdateTracks: Advances all slots, fires events, goes to the next or idle animation at the end, moves the blends and poses the bones.
void Ctl_5591E0::UpdateTracks(int dt)
{
    Req_5591E0 req;
    char fb, fa;
    req.c = 0;
    fa = 0;
    fb = 0;
    if (a248.seq) {
        if (a248.rev) a248.pos -= ftoi_5591E0((float)dt * a248.speed);
        else a248.pos += ftoi_5591E0((float)dt * a248.speed);
        if (a248.seq->n && me4) FireEvents(&a248, 0xf, 0x10);
    }
    if (a1d4.seq) {
        if (a1d4.rev) a1d4.pos -= ftoi_5591E0((float)dt * a1d4.speed);
        else a1d4.pos += ftoi_5591E0((float)dt * a1d4.speed);
        if (a1d4.seq->n && me4) {
            if (a248.seq && a248.seq->id == a1d4.seq->id) FireEvents(&a1d4, 0xd, 0);
            else FireEvents(&a1d4, 0xd, 0x10);
        }
    }
    if (a2bc.seq) {
        if (a2bc.rev) a2bc.pos -= ftoi_5591E0((float)dt * a2bc.speed);
        else a2bc.pos += ftoi_5591E0((float)dt * a2bc.speed);
        if (a2bc.seq->n && me4) FireEvents(&a2bc, 0xd, 0x10);
    }
    if (a330.seq) {
        if (a330.rev) a330.pos -= ftoi_5591E0((float)dt * a330.speed);
        else a330.pos += ftoi_5591E0((float)dt * a330.speed);
        if (a330.seq->n && me4) {
            if (a2bc.seq && a2bc.seq->id == a330.seq->id) FireEvents(&a330, 0xd, 0);
            else FireEvents(&a330, 0xd, 0x10);
        }
    }
    if (a2bc.seq && a2bc.pos > a2bc.lim && me5) fb = 1;
    if (a330.seq && a330.pos > a330.lim && me5) fa = 1;
    if (fb) { drop(&a2bc); fb = 0; }
    if (fa) { drop(&a330); fa = 0; }
    if (a248.seq && a330.seq == 0) {
        if (a248.pos > a248.lim || a248.pos < 0) {
            char sv = a1d4.m2c;
            a248.m2c = 0;
            a1d4.m2c = 1;
            if (a2bc.seq && a2bc.seq->id != a248.seq->id) {
                a330 = a2bc;
                a330.m2c = 0;
            } else if (a1d4.seq && a1d4.seq->id != a248.seq->id) {
                req.id = a1d4.seq->id;
                TransitionToAnimation(&req);
            } else if (m160) {
                req.id = m160->id;
                TransitionToAnimation(&req);
            } else if (me5) fa = 1;
            a1d4.m2c = sv;
        }
    }
    if (a1d4.seq && a2bc.seq == 0) {
        if (a1d4.pos > a1d4.lim || a1d4.pos < 0) {
            char sv = a248.m2c;
            a1d4.m2c = 0;
            a248.m2c = 1;
            if (a330.seq && a330.seq->id != a1d4.seq->id) {
                a2bc = a330;
                a2bc.m2c = 0;
            } else if (a248.seq && a248.seq->id != a1d4.seq->id) {
                req.id = a248.seq->id;
                TransitionToAnimation(&req);
            } else if (m160) {
                req.id = m160->id;
                TransitionToAnimation(&req);
            } else if (me5) fb = 1;
            a248.m2c = sv;
        }
    }
    if (fa) drop(&a248);
    if (fb) drop(&a1d4);
    if (a2bc.seq) {
        a2bc.t28 += ftoi_5591E0((float)dt * a2bc.speed);
        if ((float)a2bc.d1c == 0.0f) a2bc.f18 = 1.0f; else { a2bc.f18 = (float)(((float)a2bc.t28 + 0.0f) / (float)a2bc.d1c); if (a2bc.f18 >= 1.0f) a2bc.f18 = 1.0f; }
        if (a2bc.d1c == a2bc.d24) a2bc.f20 = a2bc.f18;
        else if ((float)a2bc.d24 == 0.0f) a2bc.f20 = 1.0f; else { a2bc.f20 = (float)(((float)a2bc.t28 + 0.0f) / (float)a2bc.d24); if (a2bc.f20 >= 1.0f) a2bc.f20 = 1.0f; }
        if (a2bc.f18 >= 1.0f && a2bc.f20 >= 1.0f) {
            ReleaseAnimation(a1d4.seq);
            a1d4 = a2bc;
            Reset_557510_2(&a2bc);
        }
    }
    if (a330.seq) {
        a330.t28 += ftoi_5591E0((float)dt * a330.speed);
        if ((float)a330.d1c == 0.0f) a330.f18 = 1.0f; else { a330.f18 = (float)(((float)a330.t28 + 0.0f) / (float)a330.d1c); if (a330.f18 >= 1.0f) a330.f18 = 1.0f; }
        if (a330.d1c == a330.d24) a330.f20 = a330.f18;
        else if ((float)a330.d24 == 0.0f) a330.f20 = 1.0f; else { a330.f20 = (float)(((float)a330.t28 + 0.0f) / (float)a330.d24); if (a330.f20 >= 1.0f) a330.f20 = 1.0f; }
        if (a330.f18 >= 1.0f && a330.f20 >= 1.0f) {
            ReleaseAnimation(a248.seq);
            a248 = a330;
            Reset_557510_2(&a330);
        }
    }
    if (m104 && m118) {
        PoseBones(0);
        m104->MarkElementsDirty();
    }
    if (g_ae7eb0_5591E0) DrawDebugInfo();
}

inline unsigned short type16_5591E0(Seq_5591E0 *o) { return *(unsigned short *)((char *)o + 10); }
inline int typeOf_5591E0(Tgt_5591E0 *o) { return o->m14 ? type16_5591E0(o->m14) : -1; }
// 55A4C0 UAAnimCon::FireEvents: Fires the events passed since the last update: loop, contact, sound and footstep, and jumps back at a loop event; returns 1 if any.
char Ctl_5591E0::FireEvents(Anim_5591E0 *s, unsigned a, unsigned b)
{
    char r = 0;
    unsigned m = a & s->mask | b;
    int pend = 0;
    int step, hi, lo;
    Key_5591E0 *k;
    if (s->rev) {
        k = s->seq->keys + (s->seq->n - 1);
        m &= ~1u;
        step = -1;
        hi = s->prev;
        lo = s->pos;
        a &= ~1u;
    } else {
        k = s->seq->keys;
        step = 1;
        hi = s->pos;
        lo = s->prev;
    }
    int i = 0;
    if (s->seq->n > 0) {
        do {
            if (k->pos <= hi && k->pos >= lo) {
                switch (k->type) {
                case 1:
                    if (m & 1) {
                        if (s->cb58 && (m & 0x10)) {
                            m11a = 1;
                            s->cb58(s108, s->seq->id, k->pos, s->a5c, s->a60);
                            m11a = 0;
                            m = a & s->mask | b;
                        }
                        pend = ftoi_5591E0((float)(unsigned)k->val * 33.3333015f);
                        if (pend == k->pos) {
                            s->pos = pend - 1;
                            pend = 0;
                        } else
                            s->pos = (s->pos - k->pos) % (k->pos - pend) + pend;
                        hi = k->pos;
                        r = 1;
                    }
                    break;
                case 2:
                    if ((m & 4) && (m & 0x10)) {
                        if (s->cb38) {
                            m11a = 1;
                            s->cb38(s108, s->seq->id, k->val, s->a3c, s->a40);
                            m11a = 0;
                            m = a & s->mask | b;
                        }
                        r = 1;
                    }
                    break;
                case 3:
                    if (m & 8) {
                        g_98f2fc_5591E0->Play_4E6400(typeOf_5591E0(m104), s->seq->id, k->val);
                        r = 1;
                        m = a & s->mask | b;
                    }
                    break;
                case 4:
                    if ((m & 2) && s->cb68) {
                        m11a = 1;
                        s->cb68(s108, s->seq->id, k->val, s->a6c, s->a70);
                        m11a = 0;
                        r = 1;
                        m = a & s->mask | b;
                    }
                    break;
                }
            }
            k += step;
            i++;
        } while (i < s->seq->n);
    }
    if (pend) {
        s->prev = pend;
        if (FireEvents(s, a, b)) r = 1;
    }
    s->prev = s->pos + 1;
    return r;
}

struct AnimN_S1c { char _0[0x1c]; int m1c; };
struct AnimG_S1c { int k, a, b, c; };
struct AnimE_S1c { AnimN_S1c *p; char _4[0x30]; AnimG_S1c g[4]; };
class AnimCtl_S1c {
public:
    char _0[0x160];
    AnimE_S1c e[5];
    void RemoveCallbacks(int a1, int a2, int a3, int a4, int a5);
};
#define BLK(i) \
    if (e[i].p && e[i].p->m1c == a1) { \
        if (e[i].g[0].k == a2) { e[i].g[0].k = 0; e[i].g[0].a = 0; e[i].g[0].b = 0; e[i].g[0].c = 0; } \
        if (e[i].g[1].k == a3) { e[i].g[1].k = 0; e[i].g[1].a = 0; e[i].g[1].b = 0; e[i].g[1].c = 0; } \
        if (e[i].g[2].k == a4) { e[i].g[2].k = 0; e[i].g[2].a = 0; e[i].g[2].b = 0; e[i].g[2].c = 0; } \
        if (e[i].g[3].k == a5) { e[i].g[3].k = 0; e[i].g[3].a = 0; e[i].g[3].b = 0; e[i].g[3].c = 0; } \
    }
// 55B040 UAAnimCon::RemoveCallbacks: For one animation number removes the four callbacks that equal the given ones from all slots.
void AnimCtl_S1c::RemoveCallbacks(int a1, int a2, int a3, int a4, int a5) {
    BLK(0) BLK(1) BLK(2) BLK(3) BLK(4)
}

struct Seen_55B370 {
    int id, a, b, c;
    void clear() { id = 0; a = 0; b = 0; c = 0; }
};
struct Senses_55B370 {
    char _0[0x160];
    int m_160;
    char _164[0x30];
    Seen_55B370 m_194;
    Seen_55B370 m_1a4;
    Seen_55B370 m_1b4;
    Seen_55B370 m_1c4;
    int m_1d4;
    char _1d8[0x30];
    Seen_55B370 m_208;
    Seen_55B370 m_218;
    Seen_55B370 m_228;
    Seen_55B370 m_238;
    int m_248;
    char _24c[0x30];
    Seen_55B370 m_27c;
    Seen_55B370 m_28c;
    Seen_55B370 m_29c;
    Seen_55B370 m_2ac;
    int m_2bc;
    char _2c0[0x30];
    Seen_55B370 m_2f0;
    Seen_55B370 m_300;
    Seen_55B370 m_310;
    Seen_55B370 m_320;
    int m_330;
    char _334[0x30];
    Seen_55B370 m_364;
    Seen_55B370 m_374;
    Seen_55B370 m_384;
    Seen_55B370 m_394;
    void forget(int id);
};

// the object is gone: clear it from every sense
// 55B370 UAAnimCon::RemoveCallbacksOfProcess: Removes all callbacks whose first parameter is the given number.
void Senses_55B370::forget(int id)
{
    if (m_160) {
        if (m_194.id == id) m_194.clear();
        if (m_1a4.id == id) m_1a4.clear();
        if (m_1b4.id == id) m_1b4.clear();
        if (m_1c4.id == id) m_1c4.clear();
    }
    if (m_1d4) {
        if (m_208.id == id) m_208.clear();
        if (m_218.id == id) m_218.clear();
        if (m_228.id == id) m_228.clear();
        if (m_238.id == id) m_238.clear();
    }
    if (m_248) {
        if (m_27c.id == id) m_27c.clear();
        if (m_28c.id == id) m_28c.clear();
        if (m_29c.id == id) m_29c.clear();
        if (m_2ac.id == id) m_2ac.clear();
    }
    if (m_2bc) {
        if (m_2f0.id == id) m_2f0.clear();
        if (m_300.id == id) m_300.clear();
        if (m_310.id == id) m_310.clear();
        if (m_320.id == id) m_320.clear();
    }
    if (m_330) {
        if (m_364.id == id) m_364.clear();
        if (m_374.id == id) m_374.clear();
        if (m_384.id == id) m_384.clear();
        if (m_394.id == id) m_394.clear();
    }
}

struct V3_N1f { float x, y, z; V3_N1f operator-(const V3_N1f &o); V3_N1f &operator=(const V3_N1f &o); };
struct Pose_N1f { int a; V3_N1f b; V3_N1f v; Pose_N1f(); };
struct Seq_N1f { int GetFrameCount(); char GetBonePose(int time, int id, Pose_N1f *out, int *key); };
void __fastcall Anim_GetRootMotionFlags(int id, char *a, char *b, char *c);
struct X174_N1f { char _p[0x9c]; int f9c; };
struct X104_N1f { char _p[0x174]; X174_N1f *f174; };
struct Anim55_N1f {
    char _p[0x104]; X104_N1f *f104; char _p108[4]; V3_N1f f10c; char _p118[0x14]; V3_N1f f12c; unsigned char f138;
    Seq_N1f *GetAnimation(int id, int *key, char *flag);
    void ReleaseAnimation(Seq_N1f *s);
    bool GetAnimationMovement(int id, V3_N1f *out, int time);
};
// 55B6A0 UAAnimCon::GetAnimationMovement: Gives how far an animation has moved the root at a time (-1 = its end); returns 1 if known.
bool Anim55_N1f::GetAnimationMovement(int id, V3_N1f *out, int time)
{
    Pose_N1f pose;
    int key;
    char flag;
    char c1, c2, c3;
    bool r = false;
    Seq_N1f *s = GetAnimation(id, &key, &flag);
    if (s && f104) {
        if (time == -1)
            time = s->GetFrameCount() * 100 / 3;
        if (s->GetBonePose(time, f104->f174->f9c, &pose, &key)) {
            if (f138) {
                pose.v.x = f12c.x * pose.v.x;
                pose.v.y = f12c.y * pose.v.y;
                pose.v.z = f12c.z * pose.v.z;
            }
            *out = pose.v - f10c;
            r = true;
        }
        if (flag) ReleaseAnimation(s);
        Anim_GetRootMotionFlags(id, &c1, &c2, &c3);
        if (!c1) out->x = 0;
        if (!c2) out->y = 0;
        if (!c3) out->z = 0;
    }
    return r;
}

struct Ref_55BC60 { char _0[0x1c]; int id; };
struct Con_55BC60 {
    int f0;
    void GotoXY(int x, int y);   // 0x4E5B90
};
extern "C" int con_printf(Con_55BC60 *con, const char *fmt, ...);   // 0x4E5C40
struct Dbg_55BC60 {
    char _0[0xd8];
    float m_d8;
    float m_dc;
    float m_e0;
    char _e4[0x34];
    char m_118;
    char _119[0x47];
    Ref_55BC60 * m_160;
    char _164[0x70];
    Ref_55BC60 * m_1d4;
    float m_1d8;
    int m_1dc;
    char _1e0[0x8];
    int m_1e8;
    char _1ec[0x14];
    char m_200;
    char _201[0xf];
    int m_210;
    int m_214;
    char _218[0x8];
    int m_220;
    int m_224;
    char _228[0x20];
    Ref_55BC60 * m_248;
    float m_24c;
    int m_250;
    char _254[0x8];
    int m_25c;
    char _260[0x14];
    char m_274;
    char _275[0xf];
    int m_284;
    int m_288;
    char _28c[0x8];
    int m_294;
    int m_298;
    char _29c[0x20];
    Ref_55BC60 * m_2bc;
    float m_2c0;
    int m_2c4;
    char _2c8[0x8];
    int m_2d0;
    float m_2d4;
    int m_2d8;
    float m_2dc;
    int m_2e0;
    char _2e4[0x4];
    char m_2e8;
    char _2e9[0xf];
    int m_2f8;
    int m_2fc;
    char _300[0x8];
    int m_308;
    int m_30c;
    char _310[0x20];
    Ref_55BC60 * m_330;
    float m_334;
    int m_338;
    char _33c[0x8];
    int m_344;
    float m_348;
    int m_34c;
    float m_350;
    int m_354;
    char _358[0x4];
    char m_35c;
    char _35d[0xf];
    int m_36c;
    int m_370;
    char _374[0x8];
    int m_37c;
    int m_380;
    void DrawDebugInfo();
};
extern int g_AE8ED4;
extern char s_79432C[4];
extern char s_794330[4];
extern char s_794334[4];
extern char s_794338[27];
extern char s_794354[4];
extern char s_794358[4];
extern char s_79435C[4];
extern char s_794360[4];
extern char s_794364[2];
extern char s_794368[2];
extern char s_79436C[6];
extern char s_794374[4];
extern char s_794378[4];
extern char s_79437C[5];
extern char s_794384[5];
extern char s_79438C[5];
extern char s_794394[5];
extern char s_79439C[4];
extern char s_7943A0[4];
extern char s_7943A4[2];
extern char s_7943A8[2];
extern char s_7943AC[6];
extern char s_7943B4[4];
extern char s_7943B8[4];
extern char s_7943BC[5];
extern char s_7943C4[5];
extern char s_7943CC[5];
extern char s_7943D4[5];
extern char s_7943DC[4];
extern char s_7943E0[6];
extern char s_7943E8[4];
extern char s_7943EC[6];
extern char s_7943F4[4];
extern char s_7943F8[4];
extern char s_7943FC[2];
extern char s_794400[2];
extern char s_794404[6];
extern char s_79440C[4];
extern char s_794410[4];
extern char s_794414[5];
extern char s_79441C[5];
extern char s_794424[5];
extern char s_79442C[5];
extern char s_794434[4];
extern char s_794438[4];
extern char s_79443C[2];
extern char s_794440[2];
extern char s_794444[6];
extern char s_79444C[4];
extern char s_794450[4];
extern char s_794454[5];
extern char s_79445C[5];
extern char s_794464[5];
extern char s_79446C[5];
extern char s_794474[4];
extern char s_794478[6];
extern char s_794480[4];
extern char s_794484[6];
extern Con_55BC60 g_con;
extern Dbg_55BC60 *g_shown;
// debug screen: prints this object while it is the selected one
// 55BC60 UAAnimCon::DrawDebugInfo: Writes the state of the four slots into the debug table if this controller is the watched one.
void Dbg_55BC60::DrawDebugInfo()
{
    if (g_shown != this) return;
    g_con.GotoXY(12, 1); con_printf(&g_con, s_79432C, g_AE8ED4);
    g_con.GotoXY(74, 1); if (m_160) con_printf(&g_con, s_794330, m_160->id); else con_printf(&g_con, s_794334);
    g_con.GotoXY(15, 2); con_printf(&g_con, s_794338, m_d8, m_dc, m_e0);
    g_con.GotoXY(74, 2); if (m_118) con_printf(&g_con, s_794354); else con_printf(&g_con, s_794358);
    g_con.GotoXY(10, 5); if (m_1d4) con_printf(&g_con, s_79435C, m_1d4->id); else con_printf(&g_con, s_794360);
    g_con.GotoXY(23, 5); if (m_200) con_printf(&g_con, s_794364); else con_printf(&g_con, s_794368);
    g_con.GotoXY(32, 5); con_printf(&g_con, s_79436C, m_1d8);
    g_con.GotoXY(10, 6); con_printf(&g_con, s_794374, m_1e8);
    g_con.GotoXY(32, 6); con_printf(&g_con, s_794378, m_1dc);
    g_con.GotoXY(16, 7); con_printf(&g_con, s_79437C, m_210);
    g_con.GotoXY(28, 7); con_printf(&g_con, s_794384, m_214);
    g_con.GotoXY(16, 8); con_printf(&g_con, s_79438C, m_220);
    g_con.GotoXY(28, 8); con_printf(&g_con, s_794394, m_224);
    g_con.GotoXY(49, 5); if (m_2bc) con_printf(&g_con, s_79439C, m_2bc->id); else con_printf(&g_con, s_7943A0);
    g_con.GotoXY(62, 5); if (m_2e8) con_printf(&g_con, s_7943A4); else con_printf(&g_con, s_7943A8);
    g_con.GotoXY(71, 5); con_printf(&g_con, s_7943AC, m_2c0);
    g_con.GotoXY(49, 6); con_printf(&g_con, s_7943B4, m_2d0);
    g_con.GotoXY(71, 6); con_printf(&g_con, s_7943B8, m_2c4);
    g_con.GotoXY(55, 7); con_printf(&g_con, s_7943BC, m_2f8);
    g_con.GotoXY(67, 7); con_printf(&g_con, s_7943C4, m_2fc);
    g_con.GotoXY(55, 8); con_printf(&g_con, s_7943CC, m_308);
    g_con.GotoXY(67, 8); con_printf(&g_con, s_7943D4, m_30c);
    g_con.GotoXY(47, 10); con_printf(&g_con, s_7943DC, m_2d8);
    g_con.GotoXY(69, 10); con_printf(&g_con, s_7943E0, m_2d4);
    g_con.GotoXY(47, 12); con_printf(&g_con, s_7943E8, m_2e0);
    g_con.GotoXY(69, 12); con_printf(&g_con, s_7943EC, m_2dc);
    g_con.GotoXY(10, 15); if (m_248) con_printf(&g_con, s_7943F4, m_248->id); else con_printf(&g_con, s_7943F8);
    g_con.GotoXY(23, 15); if (m_274) con_printf(&g_con, s_7943FC); else con_printf(&g_con, s_794400);
    g_con.GotoXY(32, 15); con_printf(&g_con, s_794404, m_24c);
    g_con.GotoXY(10, 16); con_printf(&g_con, s_79440C, m_25c);
    g_con.GotoXY(32, 16); con_printf(&g_con, s_794410, m_250);
    g_con.GotoXY(16, 17); con_printf(&g_con, s_794414, m_284);
    g_con.GotoXY(28, 17); con_printf(&g_con, s_79441C, m_288);
    g_con.GotoXY(16, 18); con_printf(&g_con, s_794424, m_294);
    g_con.GotoXY(28, 18); con_printf(&g_con, s_79442C, m_298);
    g_con.GotoXY(49, 15); if (m_330) con_printf(&g_con, s_794434, m_330->id); else con_printf(&g_con, s_794438);
    g_con.GotoXY(62, 15); if (m_35c) con_printf(&g_con, s_79443C); else con_printf(&g_con, s_794440);
    g_con.GotoXY(71, 15); con_printf(&g_con, s_794444, m_334);
    g_con.GotoXY(49, 16); con_printf(&g_con, s_79444C, m_344);
    g_con.GotoXY(71, 16); con_printf(&g_con, s_794450, m_338);
    g_con.GotoXY(55, 17); con_printf(&g_con, s_794454, m_36c);
    g_con.GotoXY(67, 17); con_printf(&g_con, s_79445C, m_370);
    g_con.GotoXY(55, 18); con_printf(&g_con, s_794464, m_37c);
    g_con.GotoXY(67, 18); con_printf(&g_con, s_79446C, m_380);
    g_con.GotoXY(47, 20); con_printf(&g_con, s_794474, m_34c);
    g_con.GotoXY(69, 20); con_printf(&g_con, s_794478, m_348);
    g_con.GotoXY(47, 22); con_printf(&g_con, s_794480, m_354);
    g_con.GotoXY(69, 22); con_printf(&g_con, s_794484, m_350);
}

/* 55CF70: UAAnimCon::vf010: find the model of the NPC, note the Avatar's controller (O12e) */
// 55CF70 UAAnimCon::PostLoad: After loading finds the model of the object again, or none if it is not in the visible area.
void UAAnimCon::PostLoad()
{
    if (m_108.v != 0 && g_Recs[m_108.v].id != 0) {
        m_108.touch();
        if (!(g_Recs[m_108.v].id->fl14 & 0x10)) {
            m_104 = 0;
        } else {
            m_108.touch();
            Inner_UA *p = g_Recs[m_108.v].id->GetAppearance();
            m_104 = p;
            if (m_e8 == -1) {
                p->m28 = this;
                int i = m_104->p14->w0a;
                unsigned short w = m_104->p14->w0a;
                if (i != g_ae8ed4) {
                    if (i < 0x1ff)
                        return;
                    if (i >= 0x160)
                        return;
                    if (g_tbl_UA[w].w4 != g_ae8ed4)
                        return;
                }
                g_ae8ed8 = this;
            }
        }
    }
}

struct Ctl_4D4240 { char _0[4]; Ctl_4D4240 *next; char _8[4]; int id; };
struct Inner_4BF800 {
    char _0[0x154]; Ctl_4D4240 *head;
    Ctl_4D4240 *FindJointTurn(int);
};
// 55D080 UAAnimCon::FindJointTurn: Returns the joint turn with a given number or 0.
Ctl_4D4240 *Inner_4BF800::FindJointTurn(int id) {
    Ctl_4D4240 *p = head;
    while (p && p->id != id) p = p->next;
    return p;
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
#define NORM(a) while (a > 3.1415927f) a -= 6.2831855f; while (a < -3.1415927f) a -= -6.2831855f;
#define LIM(f, a, lo, hi) if (f) { if (a < lo) a = lo; else if (a > hi) a = hi; }
#define STEP(c, a, d) if (a > d + c) c = d + c; else if (a < c - d) c = c - d; else c = a;
// 55D130 UAAnimCon::UpdateJointTurns: Turns joints towards their targets with limits of angle and speed and removes finished ones.
void UAAnimCon::UpdateJointTurns(int dt)
{
    char done = 0;
    Quat_55D130 q, q2, q3;
    V3_55D130 up;
    V3_55D130 r;
    up.Set(0.0f, 1.0f, 0.0f);
    Turn_55D130 *p = (Turn_55D130 *)m_150.head;
    while (p) {
        Joint_55D130 *j = ((Phys_55D130 *)m_104)->FindElement(p->joint, 0, 0);
        if (j) {
            if (!done) { ((Phys_55D130 *)m_104)->UpdateRootMatrix(); done = 1; }
            if (p->fixed) {
                q = *j->GetRotation();
                q.angles(&r.z, &r.x, &r.y);
            } else {
                j->SetRotation(q2);
                if (j->parent) j->UpdateMatrices(&j->parent->h3c, &j->parent->h6c, &j->parent->hc);
                else { Phys_55D130 *ph = (Phys_55D130 *)m_104; j->UpdateMatrices(&ph->h5c, &ph->h8c, &ph->h2c); }
                V3_55D130 dir, dir2, ax;
                j->h3c.TransformPointTo(&p->target, &dir);
                dir.Normalize();
                p->h58.TransformPointTo(&up, &dir2);
                float ang = (float)acos(dir2.Dot(dir));
                if (ang > p->maxAng) r.x = r.y = r.z = 0.0f;
                else {
                    ax = dir2.cross(dir);
                    ax.Normalize();
                    q.SetAxisAngle_Copy2(ax, ang);
                    q.angles(&r.z, &r.x, &r.y);
                    NORM(r.x) NORM(r.y) NORM(r.z)
                    LIM(p->limX, r.x, p->minX, p->maxX)
                    LIM(p->limY, r.y, p->minY, p->maxY)
                    LIM(p->limZ, r.z, p->minZ, p->maxZ)
                }
            }
            float t = (float)dt;
            float dx = (float)(p->spX * t * 0.001f);
            float dy = (float)(p->spY * t * 0.001f);
            float dz = (float)(p->spZ * t * 0.001f);
            STEP(p->cur.x, r.x, dx)
            STEP(p->cur.y, r.y, dy)
            STEP(p->cur.z, r.z, dz)
            q.SetFromEulerVector(p->cur);
            j->SetRotation(q);
            if (j->parent) j->UpdateMatrices(&j->parent->h3c, &j->parent->h6c, &j->parent->hc);
            else { Phys_55D130 *ph = (Phys_55D130 *)m_104; j->UpdateMatrices(&ph->h5c, &ph->h8c, &ph->h2c); }
        }
        if (p->fixed && p->cur.x == r.x && p->cur.y == r.y && p->cur.z == r.z) {
            Turn_55D130 *n = p->next;
            ((List_55D130 *)&m_150)->Unlink(p);
            delete p;
            p = n;
        } else p = p->next;
    }
}
