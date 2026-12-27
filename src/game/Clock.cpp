#include "light/WorldClock.h"

// symbol-number padding (operand order; identical at 450 to 900)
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
typedef int zy680,zy681,zy682,zy683,zy684,zy685,zy686,zy687,zy688,zy689,zy690,zy691,zy692,zy693,zy694,zy695,zy696,zy697,zy698,zy699;
#include "game/GameTime.h"
// 42F250 Clock_SetFrameTime: Stores the length of the frame in ms: real, limited to 1000 and 0 while the game is paused; also averages the frame rate.
void __fastcall Clock_SetFrameTime(unsigned f) {
#ifdef U9_MODERN
    if (u9_menu_closed && f > 100) { f = 33; u9_menu_closed = 0; }   // the time in the menu over the game does not count
#endif
    g_83d39c = f;
    if (f) {
        unsigned q = 0x3e80000u / f;
        g_784cd8 = (q + (unsigned)g_784cd8 * 7) >> 3;
    }
    if (f > 1000 && g_7876f8 == 1)
        f = 1000;
    g_83d3ac = f;
    if (ProcessTable_GetRunMask() == 0x40)
        f = 0;
    g_83d3a0 = f;
    g_83d3a4 = f;
    g_83d3a8 = f;
}

/* unused setters of the game clock values */
extern int g_83d3a4_D1b;                        // 0x83D3A4
// 42F2C0 Clock_SetGameFrameTime: Sets the game frame time. Unused.
void __fastcall Clock_SetGameFrameTime(int v) { g_83d3a0 = v; }
// 42F2D0 Clock_SetGameFrameTime_Copy2: Sets the second copy of the frame time, 83D3A4. Unused.
void __fastcall Clock_SetGameFrameTime_Copy2(int v) { g_83d3a4_D1b = v; }
// 42F300 Clock_SetGameFrameTime_Copy3: Sets the third copy of the frame time, 83D3A8. Unused.
void __fastcall Clock_SetGameFrameTime_Copy3(int v) { g_83d3a8 = v; }
// 42F310 Clock_SetUnpausedFrameTime: Sets the frame time that ignores the pause, 83D3AC. Unused.
void __fastcall Clock_SetUnpausedFrameTime(int v) { g_83d3ac = v; }
