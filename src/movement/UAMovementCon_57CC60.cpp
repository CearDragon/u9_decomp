#include "movement/UAMovementCon_57CC60.h"
#include "movement/MovementCon_57CCB0.h"

/* twin of 005857B0 (auto_twin.py) */
// 57CC60 UAMovementCon::SetPitch: Sets the current pitch at once.
void K57CC60::SetPitch(int param_1)
{
    *(int *)((char *)this + 0x1a0) = param_1;
}

// 57CC70 UAMovementCon::SetYaw: Sets the yaw at once, clears roll and pending turns and updates the rotation.
void UAMovementCon_57CCB0::SetYaw(int a)
{
    f1a8 = *(float *)&a;
    f1b4 = *(float *)&a;
    f_dc &= 0xfff7fffd;
    f1a4 = 0.0f;
    f1b0 = 0.0f;
    s134(0);
}
// 57D330 UAMovementCon::TeleportNear: Tries TeleportTo at a point, then on up to five square rings around it; returns 1 on success, else places the object by force and returns 0.
int UAMovementCon_57CCB0::TeleportNear(V2_57CCB0 *out, int a1, int a2)
{
    V2_57CCB0 v34, p28, p4c;
    float r;
    slot_fc.AssertValid();
    if (g_Recs_57CCB0[slot_fc.v].c->fl32 & 0x100000) return 1;
    g_sys_57CCB0->mgr->k(&v34, out);
    if (m100 == g7944e8_57CCB0) {
        sprintf(gbuf_57CCB0, gcache_57CCB0, (double)out->x, (double)out->y, (double)out->z);
        void *f = f711870_57CCB0(gpath_57CCB0, gmode_57CCB0);
        if (f) {
            f712c50_57CCB0(f, gfmt_57CCB0, gbuf_57CCB0);
            f711600_57CCB0(f);
        }
    }
    p4c = f160;
    { float t = f1f8; r = t * f638; }
    if (vf0E4(&v34, a1, r - gK554_57CCB0, a2)) {
        if (a2) *out = v34;
        return 1;
    }
    float s;
    int i, k;
    i = 1; s = f198; k = -1;
    for (;;) {
        { int j; for (j = k; j <= i; j++) {
            p28 = v34;
            p28.x = (float)j * s + v34.x;
            p28.y = v34.y - s * (float)i;
            if (g_sys_57CCB0->IsChunkLoadedAt(p28)) {
                if (vf0E4(&p28, a1, r * (float)i, a2)) { if (a2) *out = p28; return 1; }
            }
            p28.y = v34.y + s * (float)i;
            if (g_sys_57CCB0->IsChunkLoadedAt(p28)) {
                if (vf0E4(&p28, a1, r * (float)i, a2)) { if (a2) *out = p28; return 1; }
            }
        } }
        { int j; for (j = k + 1; j <= i - 1; j++) {
            p28 = v34;
            p28.y = (float)j * s + v34.y;
            p28.x = v34.x - s * (float)i;
            if (g_sys_57CCB0->IsChunkLoadedAt(p28)) {
                if (vf0E4(&p28, a1, r * (float)i, a2)) { if (a2) *out = p28; return 1; }
            }
            p28.x = v34.x + s * (float)i;
            if (g_sys_57CCB0->IsChunkLoadedAt(p28)) {
                if (vf0E4(&p28, a1, r * (float)i, a2)) { if (a2) *out = p28; return 1; }
            }
        } }
        i++; k--;
        if (k < -5) break;
    }
    if (g_sys_57CCB0->IsChunkLoadedAt(*out)) {
        Pt_57CCB0 t(&out->x);
        slot_fc.MoveTo(&t.x, 1);
    }
    return 0;
}

// 57CCB0 UAMovementCon::GetPitch: Returns the current pitch in radians.
float UAMovementCon_57CCB0::GetPitch() { return f1a0; }
// 57CCC0 UAMovementCon::GetTargetPitch: Returns the wanted pitch in radians.
float UAMovementCon_57CCB0::GetTargetPitch() { return f1ac; }
// 57CCD0 UAMovementCon::GetYaw: Returns the current yaw in radians.
float UAMovementCon_57CCB0::GetYaw() { return f1a8; }
// 57CCE0 UAMovementCon::GetTargetYaw: Returns the wanted yaw in radians.
float UAMovementCon_57CCB0::GetTargetYaw() { return f1b4; }
// 57CCF0 UAMovementCon::GetCylinderPos: Returns the address of the position of the collision cylinder (already at the goal of the current step).
float * UAMovementCon_57CCB0::GetCylinderPos() { return &f160.x; }
// 57CD00 UAMovementCon::GetMeshPos: Returns the address of the position at which the mesh is drawn.
float * UAMovementCon_57CCB0::GetMeshPos() { return f16c; }
// 57DDA0 MovementCon_AnimEventCallback: Callback 6 of the table: passes an animation event to the movement controller of the object.
void __fastcall MovementCon_AnimEventCallback(Slot_57CCB0 s, int a, int b, int c, int d)
{
    s.AssertValid();
    g_Recs_57CCB0[s.v].c->GetActorControl()->mc->vf124(a, b, c, d);
}
// 57DE30 MovementCon_FootstepCallback: Callback 17 of the table: tells the movement controller of an object that a foot touched the ground.
void __fastcall MovementCon_FootstepCallback(Slot_57CCB0 s, int a, int b, int c, int d)
{
    if (s.v != 0 && g_Recs_57CCB0[s.v].c != 0) {
        s.AssertValid();
        if (g_Recs_57CCB0[s.v].c->fl & 0x10) {
            s.AssertValid();
            g_Recs_57CCB0[s.v].c->GetActorControl()->mc->vf128(a, b);
        }
    }
}

// symbol-number padding (operand order; identical from 650 up)
typedef int zy0,zy1,zy2,zy3,zy4,zy5,zy6,zy7,zy8,zy9,zy10,zy11,zy12,zy13,zy14,zy15,zy16,zy17,zy18,zy19,zy20,zy21,zy22,zy23,zy24,zy25,zy26,zy27,zy28,zy29,zy30,zy31,zy32,zy33,zy34,zy35,zy36,zy37,zy38,zy39;
typedef int zy40,zy41,zy42,zy43,zy44,zy45,zy46,zy47,zy48,zy49,zy50,zy51,zy52,zy53,zy54,zy55,zy56,zy57,zy58,zy59,zy60,zy61,zy62,zy63,zy64,zy65,zy66,zy67,zy68,zy69,zy70,zy71,zy72,zy73,zy74,zy75,zy76,zy77,zy78,zy79;
typedef int zy80,zy81,zy82,zy83,zy84,zy85,zy86,zy87,zy88,zy89,zy90,zy91,zy92,zy93,zy94,zy95,zy96,zy97,zy98,zy99,zy100,zy101,zy102,zy103,zy104,zy105,zy106,zy107,zy108,zy109,zy110,zy111,zy112,zy113,zy114,zy115,zy116,zy117,zy118,zy119;
typedef int zy120,zy121,zy122,zy123,zy124,zy125,zy126,zy127,zy128,zy129,zy130,zy131,zy132,zy133,zy134,zy135,zy136,zy137,zy138,zy139,zy140,zy141,zy142,zy143,zy144,zy145,zy146,zy147,zy148,zy149,zy150,zy151,zy152,zy153,zy154,zy155,zy156,zy157,zy158,zy159;
typedef int zy160,zy161,zy162,zy163,zy164,zy165,zy166,zy167,zy168,zy169,zy170,zy171,zy172,zy173,zy174,zy175,zy176,zy177,zy178,zy179,zy180,zy181,zy182,zy183,zy184,zy185,zy186,zy187,zy188,zy189,zy190,zy191,zy192,zy193,zy194,zy195,zy196,zy197,zy198,zy199;
typedef int zy200,zy201,zy202,zy203,zy204,zy205,zy206,zy207,zy208,zy209,zy210,zy211,zy212,zy213,zy214,zy215,zy216,zy217,zy218,zy219,zy220,zy221,zy222,zy223,zy224,zy225,zy226,zy227,zy228,zy229,zy230,zy231,zy232,zy233,zy234,zy235,zy236,zy237,zy238,zy239;
typedef int zy240,zy241,zy242,zy243,zy244,zy245,zy246,zy247,zy248,zy249,zy250,zy251,zy252,zy253,zy254,zy255,zy256,zy257,zy258,zy259,zy260,zy261,zy262,zy263,zy264,zy265,zy266,zy267,zy268,zy269,zy270,zy271,zy272,zy273,zy274,zy275,zy276,zy277,zy278,zy279;
typedef int zy280,zy281,zy282,zy283,zy284,zy285,zy286,zy287,zy288,zy289,zy290,zy291,zy292,zy293,zy294,zy295,zy296,zy297,zy298,zy299,zy300,zy301,zy302,zy303,zy304,zy305,zy306,zy307,zy308,zy309,zy310,zy311,zy312,zy313,zy314,zy315,zy316,zy317,zy318,zy319;
typedef int zy320,zy321,zy322,zy323,zy324,zy325,zy326,zy327,zy328,zy329,zy330,zy331,zy332,zy333,zy334,zy335,zy336,zy337,zy338,zy339,zy340,zy341,zy342,zy343,zy344,zy345,zy346,zy347,zy348,zy349,zy350,zy351,zy352,zy353,zy354,zy355,zy356,zy357,zy358,zy359;
typedef int zy360,zy361,zy362,zy363,zy364,zy365,zy366,zy367,zy368,zy369,zy370,zy371,zy372,zy373,zy374,zy375,zy376,zy377,zy378,zy379,zy380,zy381,zy382,zy383,zy384,zy385,zy386,zy387,zy388,zy389,zy390,zy391,zy392,zy393,zy394,zy395,zy396,zy397,zy398,zy399;
typedef int zy400,zy401,zy402,zy403,zy404,zy405,zy406,zy407,zy408,zy409,zy410,zy411,zy412,zy413,zy414,zy415,zy416,zy417,zy418,zy419,zy420,zy421,zy422,zy423,zy424,zy425,zy426,zy427,zy428,zy429,zy430,zy431,zy432,zy433,zy434,zy435,zy436,zy437,zy438,zy439;
typedef int zy440,zy441,zy442,zy443,zy444,zy445,zy446,zy447,zy448,zy449,zy450,zy451,zy452,zy453,zy454,zy455,zy456,zy457,zy458,zy459,zy460,zy461,zy462,zy463,zy464,zy465,zy466,zy467,zy468,zy469,zy470,zy471,zy472,zy473,zy474,zy475,zy476,zy477,zy478,zy479;
typedef int zy480,zy481,zy482,zy483,zy484,zy485,zy486,zy487,zy488,zy489,zy490,zy491,zy492,zy493,zy494,zy495,zy496,zy497,zy498,zy499,zy500,zy501,zy502,zy503,zy504,zy505,zy506,zy507,zy508,zy509,zy510,zy511,zy512,zy513,zy514,zy515,zy516,zy517,zy518,zy519;
typedef int zy520,zy521,zy522,zy523,zy524,zy525,zy526,zy527,zy528,zy529,zy530,zy531,zy532,zy533,zy534,zy535,zy536,zy537,zy538,zy539,zy540,zy541,zy542,zy543,zy544,zy545,zy546,zy547,zy548,zy549,zy550,zy551,zy552,zy553,zy554,zy555,zy556,zy557,zy558,zy559;
typedef int zy560,zy561,zy562,zy563,zy564,zy565,zy566,zy567,zy568,zy569,zy570,zy571,zy572,zy573,zy574,zy575,zy576,zy577,zy578,zy579,zy580,zy581,zy582,zy583,zy584,zy585,zy586,zy587,zy588,zy589,zy590,zy591,zy592,zy593,zy594,zy595,zy596,zy597,zy598,zy599;
typedef int zy600,zy601,zy602,zy603,zy604,zy605,zy606,zy607,zy608,zy609,zy610,zy611,zy612,zy613,zy614,zy615,zy616,zy617,zy618,zy619,zy620,zy621,zy622,zy623,zy624,zy625,zy626,zy627,zy628,zy629,zy630,zy631,zy632,zy633,zy634,zy635,zy636,zy637,zy638,zy639;
typedef int zy640,zy641,zy642,zy643,zy644,zy645,zy646,zy647,zy648,zy649,zy650,zy651,zy652,zy653,zy654,zy655,zy656,zy657,zy658,zy659,zy660,zy661,zy662,zy663,zy664,zy665,zy666,zy667,zy668,zy669,zy670,zy671,zy672,zy673,zy674,zy675,zy676,zy677,zy678,zy679;
typedef int zy680,zy681,zy682,zy683,zy684,zy685,zy686,zy687,zy688,zy689,zy690,zy691,zy692,zy693,zy694,zy695,zy696,zy697,zy698,zy699,zy700,zy701,zy702,zy703,zy704,zy705,zy706,zy707,zy708,zy709,zy710,zy711,zy712,zy713,zy714,zy715,zy716,zy717,zy718,zy719;
typedef int zy720,zy721,zy722,zy723,zy724,zy725,zy726,zy727,zy728,zy729,zy730,zy731,zy732,zy733,zy734,zy735,zy736,zy737,zy738,zy739,zy740,zy741,zy742,zy743,zy744,zy745,zy746,zy747,zy748,zy749,zy750,zy751,zy752,zy753,zy754,zy755,zy756,zy757,zy758,zy759;
typedef int zy760,zy761,zy762,zy763,zy764,zy765,zy766,zy767,zy768,zy769,zy770,zy771,zy772,zy773,zy774,zy775,zy776,zy777,zy778,zy779,zy780,zy781,zy782,zy783,zy784,zy785,zy786,zy787,zy788,zy789,zy790,zy791,zy792,zy793,zy794,zy795,zy796,zy797,zy798,zy799;
typedef int zy800,zy801,zy802,zy803,zy804,zy805,zy806,zy807,zy808,zy809,zy810,zy811,zy812,zy813,zy814,zy815,zy816,zy817,zy818,zy819,zy820,zy821,zy822,zy823,zy824,zy825,zy826,zy827,zy828,zy829,zy830,zy831,zy832,zy833,zy834,zy835,zy836,zy837,zy838,zy839;
typedef int zy840,zy841,zy842,zy843,zy844,zy845,zy846,zy847,zy848,zy849,zy850,zy851,zy852,zy853,zy854,zy855,zy856,zy857,zy858,zy859,zy860,zy861,zy862,zy863,zy864,zy865,zy866,zy867,zy868,zy869,zy870,zy871,zy872,zy873,zy874,zy875,zy876,zy877,zy878,zy879;
typedef int zy880,zy881,zy882,zy883,zy884,zy885,zy886,zy887,zy888,zy889,zy890,zy891,zy892,zy893,zy894,zy895,zy896,zy897,zy898,zy899,zy900,zy901,zy902,zy903,zy904,zy905,zy906,zy907,zy908,zy909,zy910,zy911,zy912,zy913,zy914,zy915,zy916,zy917,zy918,zy919;
typedef int zy920,zy921,zy922,zy923,zy924,zy925,zy926,zy927,zy928,zy929,zy930,zy931,zy932,zy933,zy934,zy935,zy936,zy937,zy938,zy939,zy940,zy941,zy942,zy943,zy944,zy945,zy946,zy947,zy948,zy949;
#include "movement/UAMovementCon_57CD10.h"
class UAM_N3fc {
public:
    virtual void v00()=0; virtual void v01()=0; virtual void v02()=0; virtual void v03()=0; virtual void v04()=0; virtual void v05()=0; virtual void v06()=0; virtual void v07()=0; virtual void v08()=0; virtual void v09()=0; virtual void v0a()=0; virtual void v0b()=0; virtual void v0c()=0; virtual void v0d()=0; virtual void v0e()=0; virtual void v0f()=0; virtual void v10()=0; virtual void v11()=0; virtual void v12()=0; virtual void v13()=0; virtual void v14()=0; virtual void v15()=0; virtual void v16()=0; virtual void v17()=0; virtual void v18()=0; virtual void v19()=0; virtual void v1a()=0; virtual void v1b()=0; virtual void v1c()=0; virtual void v1d()=0; virtual void v1e()=0; virtual void v1f()=0; virtual void v20()=0; virtual void v21()=0; virtual void v22()=0; virtual void v23()=0; virtual void v24()=0; virtual void v25()=0; virtual void v26()=0; virtual void v27()=0; virtual void v28()=0; virtual void v29()=0; virtual void v2a()=0; virtual void v2b()=0; virtual void v2c()=0; virtual void v2d()=0; virtual void v2e()=0; virtual void v2f()=0; virtual void s30(int)=0; virtual void v31()=0; virtual void v32()=0; virtual void v33()=0; virtual void v34()=0; virtual void v35()=0; virtual void v36()=0; virtual void v37()=0; virtual void v38()=0; virtual void v39()=0; virtual void v3a()=0; virtual void v3b()=0; virtual void v3c()=0; virtual void s3D(int, int)=0; virtual void v3e()=0; virtual void v3f()=0; virtual void v40()=0; virtual void v41()=0; virtual void v42()=0; virtual void v43()=0; virtual void v44()=0; virtual void v45()=0; virtual void v46()=0; virtual void v47()=0; virtual void v48()=0; virtual void v49()=0; virtual void v4a()=0; virtual void s4B(V3_N3fc *, int, int)=0; virtual void s4C(V3_N3fc *)=0; virtual void v4d()=0; virtual void v4e()=0; virtual void v4f()=0; virtual void v50()=0; virtual void v51()=0; virtual void v52()=0; virtual void v53()=0; virtual void v54()=0; virtual void v55()=0; virtual void v56()=0; virtual void v57()=0; virtual void v58()=0; virtual void v59()=0; virtual void v5a()=0; virtual void v5b()=0; virtual void v5c()=0; virtual void v5d()=0; virtual void v5e()=0; virtual void v5f()=0; virtual void s60(Hit_N3fc *, V3_N3fc *)=0;
    char _p004[0xd8 - 4];
    union { unsigned int fd8; struct { unsigned lo:9, b9:1, rest:22; } bd8; };
    char _pdc[0xfc - 0xdc];
    ElemSlot_N3fc mfc;
    int i100;
    char _p104[0x144 - 0x104];
    unsigned short w144;
    char _p146[0x160 - 0x146];
    V3_N3fc f160;
    char _p16c[0x178 - 0x16c];
    V3_N3fc f178;
    char _p184[0x1f8 - 0x184];
    float f1f8, f1fc, f200, f204, f208, f20c, f210, f214, f218, f21c, f220;
    char _p224[0x638 - 0x224];
    float f638;
    int TeleportTo(V3_N3fc *p1, int a2, float a3, int a4);
};
// 57CD10 UAMovementCon::TeleportTo: Tries to put the object at a point: checks ground, water, height step and slope; returns 1 on success, 0 if it would fall, slide or be blocked; can only test.
int UAM_N3fc::TeleportTo(V3_N3fc *p1, int a2, float a3, int a4)
{
    V3_N3fc r;
    Hit_N3fc h;
    g_World_N3fc->map->WrapPosition(&r, p1);
    if (i100 == g_7944e8_N3fc) {
        sprintf_N3fc(g_buf_N3fc, g_tp_N3fc, r.x, r.y, r.z);
        void *f = f711870(g_log_N3fc, g_mode_N3fc);
        if (f) {
            f712c50(f, g_s_N3fc, g_buf_N3fc);
            f711600(f);
        }
    }
    mfc.AssertValid();
    if (!(g_Recs_N3fc[mfc.v].id->fl14 & 2)) {
        fd8 |= 0x200;
        s4C(&r);
#if U9_VER >= 118
        s4B(&r, 0, 1);
#else
        s4B(&r, 0, 0);
#endif
        f178 = r;
        s30(a2);
        if (i100 == g_7944e8_N3fc) {
            void *f = f711870(g_log_N3fc, g_mode_N3fc);
            if (f) {
                f712c50(f, g_s_N3fc, g_nonsolid_N3fc);
                f711600(f);
            }
        }
    } else if (bd8.b9) {
        s4C(&r);
        s4B(&r, 1, 1);
        f178 = r;
        s30(a2);
        if (i100 == g_7944e8_N3fc) {
            void *f = f711870(g_log_N3fc, g_mode_N3fc);
            if (f) {
                f712c50(f, g_s_N3fc, g_nocoll_N3fc);
                f711600(f);
            }
        }
    } else {
    V3_N3fc a;
    a = f160;
    V3_N3fc b;
    b = r;
    s60(&h, &b);
    if (!(fd8 & 0x100)) {
#if U9_VER >= 118
        if (h.a < r.z && r.z - h.a > f220 * f638 + a3) {
#else
        if (h.a < a.z && a.z - h.a > f220 * f638 + a3) {    // 1.07: the drop is measured from the present place, not from the wanted one
#endif
            s4B(&a, 0, 0);
            if (i100 == g_7944e8_N3fc) {
                void *f = f711870(g_log_N3fc, g_mode_N3fc);
                if (f) {
                    f712c50(f, g_s_N3fc, g_fall_N3fc);
                    f711600(f);
                }
            }
            return 0;
        }
        if (atan(h.b) > f200) {
            s4B(&a, 0, 0);
            if (i100 == g_7944e8_N3fc) {
                void *f = f711870(g_log_N3fc, g_mode_N3fc);
                if (f) {
                    f712c50(f, g_s_N3fc, g_slide_N3fc);
                    f711600(f);
                }
            }
            return 0;
        }
    }
    if (h.a > r.z && h.a > (float)(r.z + a3)) {
        s4B(&a, 0, 0);
        if (i100 == g_7944e8_N3fc) {
            void *f = f711870(g_log_N3fc, g_mode_N3fc);
            if (f) {
                f712c50(f, g_s_N3fc, g_high_N3fc);
                f711600(f);
            }
        }
        return 0;
    }
    if ((h.a == -1.0f || h.a == 3.40282347e+38f) != 0) {
        if (i100 == g_7944e8_N3fc) {
            void *f = f711870(g_log_N3fc, g_mode_N3fc);
            if (f) {
                f712c50(f, g_s_N3fc, g_noground_N3fc);
                f711600(f);
            }
        }
        return 0;
    }
    if (h.d != 0) {
        if (i100 == g_7944e8_N3fc) {
            void *f = f711870(g_log_N3fc, g_mode_N3fc);
            if (f) {
                f712c50(f, g_s_N3fc, g_obj_N3fc);
                f711600(f);
            }
        }
        return 0;
    }
    if (a4) {
        *p1 = b;
        s4B(&a, 0, 0);
        if (i100 == g_7944e8_N3fc) {
            void *f = f711870(g_log_N3fc, g_mode_N3fc);
            if (f) {
                f712c50(f, g_s_N3fc, g_ok4_N3fc);
                f711600(f);
            }
        }
    } else {
    if (h.c - (f21c * f638 + b.z) > f1f8 * f638 && (fd8 & 0x10))
        s3D(3, 1);
    if (w144 == 0 || w144 == 1) {
        if (h.a < a.z) {
            if (a.z - h.a < f220 * f638 + a3)
                b.z = h.a;
        } else
            b.z = h.a;
    }
    s4C(&b);
    s4B(&b, 1, 1);
    f178 = b;
    s30(a2);
    if (i100 == g_7944e8_N3fc) {
        void *f = f711870(g_log_N3fc, g_mode_N3fc);
        if (f) {
            f712c50(f, g_s_N3fc, g_ok_N3fc);
            f711600(f);
        }
    }
    }
    }
    return 1;
}
#include "movement/UAMovementCon_57DEF0.h"
#define BIT(w, n) ((char)((w) >> (n)) & 1)
static inline int nog(float a) { return a == -1.0f || a == 3.40282347e+38f; }
// 57DEF0 UAMovementCon::Run: Runs the controller for one frame: turning, pitch and roll, position, interrupts, next queued move, ground check, debug display.
void UAM_O3b::Run()
{
    int any = 0;
    int first = 0;
    if (!mfc.live()) {
        v01c();
        return;
    }
    mfc.AssertValid();
    if (!(g_Recs_O3b[mfc.v].id->fl14 & 0x10)) {
        v01c();
        return;
    }
    if (!g_World_O3b->GetChunkOfObject(g_Recs_O3b[mfc.v].id))
        return;
    if (f1c & 0x40) {
        if (!(f1c & 0x80)) {
            mfc.AssertValid();
            mfc.o()->SetDebugTint();
            f1c |= 0x80;
        }
    } else if (f1c & 0x80) {
        mfc.AssertValid();
        mfc.o()->ResetTint();
        f1c &= ~0x80;
    }
    if (!g_Mgr_O3b->c0->AvatarView_ScriptKeepsNpcsActive() && (fd8 & 0x1000)) {
        mfc.AssertValid();
        if (mfc.o()->GetAppearance()->f170 & 0x2000)
            return;
    }
    if (BIT(fdc, 11)) {
        fdc &= ~0x880;
        if (BIT(fdc, 8))
            v1c4();
    }
    if (u49c == 0) {
        first = 1;
        u49c = GetTickCount();
    }
    float dt = (float)(GetTickCount() - u49c) * 0.001f;
    if (dt == 0.0f && !first)
        return;
    if (u4a0 == 0)
        u4a0 = GetTickCount();
    if (first) {
        vf16C(1);
        if (!(fd8 & 0x200)) {
            if (i100 == g_7944e8_O3b) {
                sprintf_O3b(g_buf_O3b, g_fmt_O3b, f160.x, f160.y, f160.z);
                void *f = f711870(g_log_O3b, g_mode_O3b);
                if (f) {
                    f712c50(f, g_s_O3b, g_buf_O3b);
                    f711600(f);
                }
            }
            v17c();
            if ((fdc & 0x20) && nog(f5fc)) {
                fdc &= ~0x20;
                f160.z = (float)g_Mgr_O3b->cc->GetInterpolatedHeight((int)f160.x, (int)f160.y);
                vf0E8(&f160, i1b4, 0);
            }
            if (b.b0)
                b.b4 = 1;
        }
    }
    if (!(fd8 & 0x400) && i444 != i440 && i444 != -1)
        vf1AC(0);
    if (GetTickCount() > u65c)
        fdc &= ~0x400;
    if (BIT(fdc, 10)) {
        vf130(&f160);
        return;
    }
    if (BIT(fdc, 2)) {
        vf190(dt);
        any = 1;
    }
    if (BIT(fdc, 1)) {
        vf198(dt);
        any = 1;
    }
    if (BIT(fdc, 3)) {
        vf194(dt);
        any = 1;
    }
    if (any || (fd8 & 0x8000))
        vf134(dt);
    if (BIT(fdc, 7)) {
        vf19C(dt);
        if (fd8 & 1)
            w5e8 = 0;
        u49c = GetTickCount();
        if (g_Dbg_O3b && g_Recs_O3b[mfc.v].id && mfc.live()) {
            mfc.AssertValid();
            if (g_Recs_O3b[mfc.v].id->w0a == i664)
                UpdateDebugScreen();
        }
        return;
    }
    if (b.b0) {
        b.b4 = 1;
        int w = w144;
        if (w >= 0 && w <= 8)
            vf19C(dt);
    }
    if ((fdc & 0x10) && !(fdc & 1)) {
        fdc &= ~0x50;
        if (!(fdc & 0x20) && w146 != w144)
            vf0F4(w146, 0);
    }
    if (!(fdc & 0x10)) {
        if (BIT(fdc, 5)) {
            fdc &= ~0x20;
            if ((fd8 & 0x100) || first)
                v158();
            if (b.b0)
                b.b4 = 1;
            if ((fdc & 0x40) && w5e8 > 0 && !(fdc & 0x80000)) {
                v154();
                if (b.b0)
                    b.b4 = 1;
            }
        } else if (w5e8 > 0 && !(fdc & 0x80000)) {
            int old = w144;
            v154();
            if (b.b0) {
                b.b4 = 1;
                if (w144 == old && (w144 == 0 || w144 == 1 || w144 == 4 || w144 == 2 || w144 == 3))
                    v1a0();
            }
        }
    }
    if (!(fdc & 1)) {
        if (!(fdc & 6))
            vf16C(0);
        if (!(fdc & 0x4000)) {
            unsigned now = GetTickCount();
            if (now - u4a0 > u4a4 && !(fd8 & 0x200)) {
                v17c();
                if (b.b0)
                    b.b4 = 1;
                u4a0 = now;
            }
            if (f644 != 0.0f && (w144 == 3 || w144 == 2))
                ApplyVerticalSwim();
        }
    }
    if ((fd8 & 1) && !(fdc & 0x80000))
        w5e8 = 0;
    u49c = GetTickCount();
    if (g_Dbg_O3b && mfc.live() && i100 == i664)
        UpdateDebugScreen();
}
#include "movement/UAMovementCon_57F310.h"
// 57F310 UAMovementCon::ExecuteJump: Plans a jump to a target point within the jump limits, tests the path in two halves and starts it; does nothing unless walking or running.
void UAM_O3d::ExecuteJump(const V3_O3d *to)
{
    Hit_O3d a, b;
    Goal_O3d goal;
    int out;
    int mode = w144;
    if (w144 != 0 && w144 != 1) {
        if (f628)
            f628(mfc, w144, w148, 1, i630, i634);
        return;
    }
    V3_O3d diff(g_World_O3d->map->GetShortestVector(*to, f160));
    V3_O3d dir(diff);
    dir.z = 0.0f;
    float dist = dir.GetLength();
    float h = diff.z;
    float m = f210 * f638;
    if (dist > m) dist = m;
    m = f214 * f638;
    if (h > m) h = m;
    m = -f220;
    if (h < m) h = m;
    dir.Normalize();
    dir.Scale(dist);
    dir.z = h;
    V3_O3d p;
    p = g_World_O3d->map->WrapPosition(f160.Plus(dir));
#if U9_VER >= 105
    vf180(&a, &p);
    m = a.f14 - f21c * f638;
    if (p.z < m) p.z = m;
#endif
    V3_O3d mid;
    mid = g_World_O3d->map->WrapPosition(f160.Plus(g_World_O3d->map->GetShortestVector(p, f160).Times(0.5f)));
    mid.z += (float)(f638 * 35.0f);
    V3_O3d d(g_World_O3d->map->GetShortestVector(mid, f160));
    float len = d.GetLength();
    d.Normalize();
    float t = 0.0f;
    int hit = 0;
    V3_O3d cur;
    cur = f160;
    while (t < len && !hit) {
        t += f198;
        if (t > len) t = len;
        cur = g_World_O3d->map->WrapPosition(f160.Plus(d.Times(t)));
        vf180(&a, &cur);
        if (a.f0 - cur.z > f1f8 * 0.5f) {
            if (t == f198)
                return;
            t -= f198;
            hit = 1;
            cur = g_World_O3d->map->WrapPosition(f160.Plus(d.Times(t)));
            a = b;
        }
        b = a;
    }
    if (!hit) {
        d = g_World_O3d->map->GetShortestVector(p, mid);
        len = d.GetLength();
        d.Normalize();
        t = 0.0f;
        cur = mid;
        hit = 0;
        while (t < len && !hit) {
            t += f198;
            if (t > len) t = len;
            cur = g_World_O3d->map->WrapPosition(mid.Plus(d.Times(t)));
            vf180(&a, &cur);
            if (a.f0 - cur.z > f1f8 * 0.5f) {
                t -= f198;
                hit = 1;
                cur = g_World_O3d->map->WrapPosition(mid.Plus(d.Times(t)));
                if (t == f198)
                    vf180(&a, &cur);
                else
                    a = b;
            }
            b = a;
        }
    }
    p = cur;
    int r = vf178(&p, &p, &a, &goal, &mode);
    if (a.f0 == -1.0f || a.f0 == 3.40282347e+38f || a.w18 != 0) {
        if (f628)
            f628(mfc, w144, w148, 1, i630, i634);
        return;
    }
    if (r) {
        fdc |= 0x20;
        h5ec = goal;
    }
    vf0F4(5, 0);
    w146 = mode;

    vf1C0(&f16c, &p, (r || w146 == 2) ? 1 : 0, &out);
    if (i444 == -1) {
        float dz = p.z - f160.z;
        float v = f1bc / f1c0 * 1.5f;
        float tt = dist / v;
        f15c = v;
        f150 = (dz - tt * tt * g_Grav_O3d * -0.5f) / tt;
        f154 = f160.z;
        f158 = 0.0f;
    }
    vf184(&p, &a);
    V3_O3d old(f160);
    vf12C(&f16c, 1, 1);
    vf12C(&old, 1, 0);
}
#include "movement/UAMovementCon_582090_2.h"
static inline float ab(float x) { if (x < 0.0f) x = -x; return x; }
static inline float ease(float x, float total)
{
    float t = x / total;
    if (t < 0.0f) t = 0.0f;
    return (1.0f - ((float)cos(t * 3.14159) - -1.0f) * 0.5f) * total;
}
// 582090 UAMovementCon::UpdatePosition: Moves the mesh towards the cylinder for the given time: stride speed, slide speed, fall and jump curves, or the animation when slaved.
void UAM_O3a::UpdatePosition(float dt)
{
    float len, h;
    f23c = 0;
    if ((char)(fdc >> 7) & 1) {
        if (((char)(fdc >> 8) & 1) && !(fdc & 0x200)) {
            unsigned t = GetTickCount() - u458;
            if (t < u484) {
                h = (float)t / (float)u484;
                V3_O3a d(f46c);
                dt = d.GetLength();
                d.Normalize();
                d.Scale(*(volatile float *)&dt * h);
                f460 = g_World_O3a->map->WrapPosition(f478.Plus(d));
            } else {
                f460 = g_World_O3a->map->WrapPosition(f478.Plus(f46c));
            }
        }
        vf130(&f160);
        V3_O3a d(g_World_O3a->map->GetShortestVector(f160, f184));
        len = d.GetLength();
        d.Normalize();
        unsigned t = GetTickCount() - u458;
        dt = (float)t / (float)u45c * len;
        if (dt > len) dt = len;
        if (dt < 0.0f) dt = 0.0f;
        if ((char)(fdc >> 8) & 1) {
            V3_O3a a(g_World_O3a->map->GetShortestVector(f16c, f460));
            V3_O3a b(g_World_O3a->map->GetShortestVector(f160, f460));
            dt = a.GetLength();
            float q = dt / b.GetLength();
            if (q < 0.0f) q = 0.0f;
            else if (q > 1.0f) q = 1.0f;
            *(volatile float*)&dt = ease(q * len, len);
            f178 = g_World_O3a->map->WrapPosition(f184.Plus(d.Times(dt)));
        } else {
            f178 = g_World_O3a->map->WrapPosition(f184.Plus(d.Times(dt)));
        }
        return;
    }
    if (ab(f160.x - f16c.x) < 0.1 && ab(f160.y - f16c.y) < 0.1 && ab(f160.z - f16c.z) < 0.1) {
        vf130(&f160);
        v188();
        f178 = f160;
        return;
    }
    V3_O3a d, n;
    switch (w144) {
    case 0: case 1: case 2: case 3: case 4:
        if (f1d0 != f1d4) {
            f1d0 += dt * f1d8;
            if (f1d8 > 0.0f) {
                if (f1d0 > f1d4) f1d0 = f1d4;
            } else {
                if (f1d0 < f1d4) f1d0 = f1d4;
            }
        }
        dt *= f1d0;
        break;
    case 6:
        dt *= 400.0f;
        break;
    case 7: {
        float t = f158 + dt;
        f158 = t;
        { float g = g_Grav_O3a * 0.5f; h = f150 * t + f154 - g * t * t; }
        dt = f16c.z - h;
        break;
    }
    case 5: {
        float t = f158 + dt;
 float v = f15c * dt;
 f158 = t;
{ float g = g_Grav_O3a * 0.5f; h = f150 * t + f154 - g * t * t; }
 dt = v;
        d = g_World_O3a->map->GetShortestVector(f160, f16c);
        d.z = 0;
        len = d.GetLength();
        if (dt > len) {
            vf130(&f160);
            v188();
            f178 = f160;
            return;
        }
        d.Normalize();
        d.Scale(dt);
        n = g_World_O3a->map->WrapPosition(f16c.Plus(d));
        n.z = h;
        vf130(&n);
        f178 = n;
        return;
    }
    }
    d = g_World_O3a->map->GetShortestVector(f160, f16c);
    float l = d.GetLength();
    if (dt > l) {
        f23c = dt - l;
        v188();
    } else {
        f23c = 0;
        d.Normalize();
        d.Scale(dt);
    }
    n = g_World_O3a->map->WrapPosition(f16c.Plus(d));
    f178 = n;
    vf130(&n);
}
extern char g_s0_N3fb[], g_s1_N3fb[], g_s2_N3fb[], g_s3_N3fb[], g_s4_N3fb[], g_s5_N3fb[], g_s6_N3fb[], g_s7_N3fb[];
struct P2_N3f { int a, b; };
class UAM_N3fb {
public:
    virtual void v0()=0; virtual void v1()=0; virtual void v2()=0; virtual void v3()=0; virtual void v4()=0; virtual void v5()=0; virtual void v6()=0; virtual void v7()=0; virtual void v8()=0; virtual void v9()=0; virtual void v10()=0; virtual void v11()=0; virtual void v12()=0; virtual void v13()=0; virtual void v14()=0; virtual void v15()=0; virtual void v16()=0; virtual void v17()=0; virtual void v18()=0; virtual void v19()=0; virtual void v20()=0; virtual void v21()=0; virtual void v22()=0; virtual void v23()=0; virtual void v24()=0; virtual void v25()=0; virtual void v26()=0; virtual void v27()=0; virtual void v28()=0; virtual void v29()=0; virtual void v30()=0; virtual void v31()=0; virtual void v32()=0; virtual void v33()=0; virtual void v34()=0; virtual void v35()=0; virtual void v36()=0; virtual void v37()=0; virtual void v38()=0; virtual void v39()=0; virtual void v40()=0; virtual void v41()=0; virtual void v42()=0; virtual void v43()=0; virtual void v44()=0; virtual void v45()=0; virtual void v46()=0; virtual void v47()=0; virtual void v48()=0; virtual void v49()=0; virtual void v50()=0; virtual void v51()=0; virtual void v52()=0; virtual void v53()=0; virtual void v54()=0; virtual void v55()=0; virtual void v56()=0; virtual void v57()=0; virtual void v58()=0; virtual void v59()=0; virtual void v60()=0; virtual void v61()=0; virtual void v62()=0; virtual void v63()=0; virtual void v64()=0; virtual void v65()=0; virtual void v66()=0; virtual void v67()=0; virtual void v68()=0; virtual void v69()=0; virtual void v70()=0; virtual void v71()=0; virtual void v72()=0; virtual void v73()=0; virtual void v74()=0; virtual void v75()=0; virtual void v76()=0; virtual void v77()=0; virtual void v78()=0; virtual void v79()=0; virtual void v80()=0; virtual void v81()=0; virtual void v82()=0; virtual void v83()=0; virtual void v84()=0; virtual void v85()=0; virtual void v86()=0; virtual void v87()=0; virtual void v88()=0; virtual void v89()=0; virtual void v90()=0; virtual void v91()=0; virtual void v92()=0; virtual void v93()=0; virtual void v94()=0; virtual void v95()=0; virtual void v96()=0; virtual void v97()=0; virtual void v98()=0; virtual void v99()=0; virtual void v100()=0; virtual void v101()=0; virtual void v102()=0; virtual void v103()=0; virtual void v104()=0; virtual void v105()=0; virtual void v106()=0; virtual void v107()=0; virtual void v108()=0;
    virtual void s6D()=0;
    char _p004[0xd8 - 4];
    unsigned int fd8;
    char _pdc[0x144 - 0xdc];
    unsigned short w144, w146, w148;
    char _p14a[0x1bc - 0x14a];
    float f1bc, f1c0;
    char _p1c4[0x1dc - 0x1c4];
    float f1dc, f1e0;
    char _p1e4[0x240 - 0x1e4];
    int arr240[9][13];
    char _p414[0x444 - 0x414];
    int i444, i448, i44c;
    float f450;
    char _p454[0x638 - 0x454];
    float f638;
    char _p63c[0x64c - 0x63c];
    int i64c;
    char *c650, *c654;
    void SetStrideForAnimation(int a);
};
// 582CA0 UAMovementCon::SetStrideForAnimation: Chooses the animation of the current movement (or takes the given one) and sets stride length, stride time, start frame and swim sound for it.
void UAM_N3fb::SetStrideForAnimation(int a)
{
    if (w148 == 0xc) {
        f1bc = f1dc;
        f1c0 = f1e0;
        s6D();
        return;
    }
    if (a == -1) {
        if (w144 < 9 && w148 < 0xd) {
            if (!(fd8 & 0x400))
                i444 = arr240[w144][w148];
        } else {
            f1c0 = f1e0;
            i444 = -1;
            f1bc = f1dc;
            if (w144 == 1)
                f1c0 *= 0.5f;
            else if (w144 == 4)
                f1c0 *= 0.25f;
            s6D();
            return;
        }
    } else if (!(fd8 & 0x400)) {
        i444 = a;
    }
    *(P2_N3f *)&f1bc = *(P2_N3f *)&f1dc;
    i448 = 0;
    i44c = 0x96;
    f450 = 1.0f;
    i64c = 0;
    c650 = 0;
    c654 = 0;
    switch (i444) {
    case 0xad:
        f1bc = f638 * 201.0f;
        f1c0 = 0.733333349f;
        break;
    case 0xae:
        f1bc = f638 * 126.0f;
        f1c0 = 1.0333333f;
        i448 = 0x5dc;
        break;
    case 0xaf:
    case 0xb0:
        f1bc = f638 * 131.199997f;
        f1c0 = 0.366666675f;
        break;
    case 0xb4:
        f1bc = f638 * 57.5999985f;
        f1c0 = 0.5f;
        i448 = 0x29a;
        i44c = 0xfa;
        break;
    case 0xb8:
        f1bc = f638 * 150.0f;
        f1c0 = 0.600000024f;
        i448 = 0x3c6;
        break;
    case 0xb9:
        f1bc = f638 * 39.4500008f;
        f1c0 = 0.600000024f;
        i448 = 0x3e8;
        break;
    case 0xba:
        f1bc = f638 * 115.0f;
        f1c0 = 1.0f;
        i448 = 0x556;
        break;
    case 0xbb:
        f1bc = f638 * 2507.52002f;
        f1c0 = 0.966666639f;
        i448 = 0x556;
        break;
    case 0xbc:
        f1bc = f638 * 116.0f;
        f1c0 = 1.20000005f;
        i448 = 0x2fe;
        break;
    case 0xbd:
        f1bc = f638 * 44.7999992f;
        f1c0 = 0.5f;
        if (w144 == 2) {
            i64c = 1;
            c650 = g_s0_N3fb;
            c654 = g_s1_N3fb;
        }
        break;
    case 0xc1:
        f1bc = f638 * 57.5999985f;
        f1c0 = 0.5f;
        if (w144 == 2) {
            i64c = 1;
            c650 = g_s2_N3fb;
            c654 = g_s3_N3fb;
        }
        break;
    case 0xc2:
        f1bc = f638 * 25.6000004f;
        f1c0 = 0.5f;
        if (w144 == 2) {
            i64c = 1;
            c650 = g_s4_N3fb;
            c654 = g_s5_N3fb;
        }
        break;
    case 0xc3:
        f1bc = f638 * 25.6000004f;
        f1c0 = 0.5f;
        if (w144 == 2) {
            i64c = 1;
            c650 = g_s6_N3fb;
            c654 = g_s7_N3fb;
        }
        break;
    case 0xb3:
    case 0xb5:
    case 0xbe:
    case 0xbf:
    case 0xc5:
    case 0xc6:
    case 0xc7:
    case 0xc8:
        f1bc = f638 * 57.5999985f;
        f1c0 = 0.5f;
        break;
    case 0xb1:
        f1bc = 0.0f;
        f1c0 = 1.0f;
        i448 = 0;
        i44c = 0;
        break;
    case 0xb2:
        f1bc = 0.0f;
        f1c0 = 1.0f;
        i448 = 0;
        i44c = 0;
        break;
    case 0xac:
    case 0xc0:
    case 0xc4:
        f1bc = 0.0f;
        f1c0 = f1e0;
        break;
    case 0x2c1:
        f1bc = f638 * 62.097f;
        f1c0 = 1.16666663f;
        i448 = 0x46d;
        break;
    default:
        f1c0 = f1e0;
        f1bc = f1dc;
        if (w144 == 4)
            f1c0 *= 0.25f;
        break;
    }
    s6D();
}
#include "movement/UAMovementCon_582090.h"
extern "C" double fabs(double);
// 583870 UAMovementCon::StartJumpAnimation: Picks the jump animation whose length is closest to the distance and starts it as slaved motion; gives its reach.
void UAMovementCon_582090::StartJumpAnimation(V3_582090 *p1, V3_582090 *p2, int fl, float *out)
{
    int ids[3];
    int i;
    V3_582090 a2[10];
    V3_582090 a1[10];
    V3_582090 t, t2;
    Sub_582090 *sub;
    ids[0] = 0x1df; ids[1] = 0x1e0; ids[2] = 0x1e1;
    ffc.AssertValid();
    Inner_582090 *o = g_Recs_582090[ffc.v].h->GetAppearance();
    if (o) {
        sub = o->f28;
        if (!sub) { f444 = -1; return; }
    }
    for (i = 0; i < 3; i++) {
        int &id = ids[i];
if (fl) { sub->GetAnimationMovement(id, &a1[i], 0); int k = sub->GetEventTime(id,2); sub->GetAnimationMovement(id,&a2[i],k); a2[i].Subtract(&a1[i]); } else { sub->GetAnimationMovement(id, &a1[i], 0); sub->GetAnimationMovement(id, &a2[i], -1); a2[i].Subtract(&a1[i]); }    }
    g_Sys_582090->f64->GetShortestVector(&t, p2, p1);
    t.z = 0;
    float lenN = t.GetLength() / f638;
    float best = 3.4028235e38f;
    int idx = -1;
    for (i = 0; i < 3; i++) {
        V3_582090 c(a2[i]);
        c.z = 0;
        float l = c.GetLength();
        double d = fabs(lenN - l);
        if (d < best) { best = (float)d; idx = i; }
    }
    V3_582090 cc(a2[idx]);
    vfa8(ids[idx], &cc, p1, p2, 0, 1, 1.0f);
    if (fl)
        f45c = sub->GetEventTime(ids[idx], 2);
    else
        f45c = sub->GetAnimationFrameCount(f444) * 1000 / 30 - 150;
    f454 = 1;
    *out = g_tab_7948a8[idx] * f638;
}
