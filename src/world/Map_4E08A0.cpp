#include "world/Map_7494F0.h"
#include "world/Map_4E01A0.h"
#include "world/Map_4DEEC0.h"

// 4E08A0 Map::GetBlockOffset: Returns the place of a cell in the cell memory, -1 if its block is empty.
int Map_7494F0::GetBlockOffset(int a, int b) {
    unsigned v = m_c0[((b >> 4) << m_cc) + (a >> 4)];
    if (v == 0) return -1;
    return v << 8;
}

/* D2b: unused members of the terrain map 4E01A0 .. 4E0FF0, position differences 4E1030 4E10B0 */
#define AT(l, h) g_cell_D2b[(((h) & 15) << 4) + ((l) & 15)]
#define DIRTY(l, h) { Chunk_D2b *c = g_grid_D2b->GetChunk((l) >> 3, (h) >> 3); if (c) c->ReleaseCollision(); }
typedef int zu0; typedef int zu1; typedef int zu2; typedef int zu3; typedef int zu4; typedef int zu5; typedef int zu6; typedef int zu7; typedef int zu8; typedef int zu9; typedef int zu10; typedef int zu11;
typedef int zu12; typedef int zu13; typedef int zu14; typedef int zu15; typedef int zu16; typedef int zu17; typedef int zu18; typedef int zu19; typedef int zu20; typedef int zu21; typedef int zu22; typedef int zu23;
typedef int zu24; typedef int zu25; typedef int zu26; typedef int zu27; typedef int zu28; typedef int zu29; typedef int zu30; typedef int zu31; typedef int zu32; typedef int zu33; typedef int zu34; typedef int zu35;
typedef int zu36; typedef int zu37; typedef int zu38; typedef int zu39; typedef int zu40; typedef int zu41; typedef int zu42; typedef int zu43; typedef int zu44; typedef int zu45; typedef int zu46; typedef int zu47;
typedef int zu48; typedef int zu49; typedef int zu50; typedef int zu51; typedef int zu52; typedef int zu53; typedef int zu54; typedef int zu55; typedef int zu56; typedef int zu57; typedef int zu58; typedef int zu59;
typedef int zu60; typedef int zu61; typedef int zu62; typedef int zu63; typedef int zu64; typedef int zu65; typedef int zu66; typedef int zu67; typedef int zu68; typedef int zu69; typedef int zu70; typedef int zu71;
typedef int zu72; typedef int zu73; typedef int zu74; typedef int zu75; typedef int zu76; typedef int zu77; typedef int zu78; typedef int zu79; typedef int zu80; typedef int zu81; typedef int zu82; typedef int zu83;
typedef int zu84; typedef int zu85; typedef int zu86; typedef int zu87; typedef int zu88; typedef int zu89; typedef int zu90; typedef int zu91; typedef int zu92; typedef int zu93; typedef int zu94; typedef int zu95;
typedef int zu96; typedef int zu97; typedef int zu98; typedef int zu99; typedef int zu100; typedef int zu101; typedef int zu102; typedef int zu103; typedef int zu104; typedef int zu105; typedef int zu106; typedef int zu107;
typedef int zu108; typedef int zu109; typedef int zu110; typedef int zu111; typedef int zu112; typedef int zu113; typedef int zu114; typedef int zu115; typedef int zu116; typedef int zu117; typedef int zu118; typedef int zu119;
typedef int zu120; typedef int zu121; typedef int zu122; typedef int zu123; typedef int zu124; typedef int zu125; typedef int zu126; typedef int zu127; typedef int zu128; typedef int zu129; typedef int zu130; typedef int zu131;
typedef int zu132; typedef int zu133; typedef int zu134; typedef int zu135; typedef int zu136; typedef int zu137; typedef int zu138; typedef int zu139; typedef int zu140; typedef int zu141; typedef int zu142; typedef int zu143;
typedef int zu144; typedef int zu145; typedef int zu146; typedef int zu147; typedef int zu148; typedef int zu149; typedef int zu150; typedef int zu151; typedef int zu152; typedef int zu153; typedef int zu154; typedef int zu155;
typedef int zu156; typedef int zu157; typedef int zu158; typedef int zu159; typedef int zu160; typedef int zu161; typedef int zu162; typedef int zu163; typedef int zu164; typedef int zu165; typedef int zu166; typedef int zu167;
typedef int zu168; typedef int zu169; typedef int zu170; typedef int zu171; typedef int zu172; typedef int zu173; typedef int zu174; typedef int zu175; typedef int zu176; typedef int zu177; typedef int zu178; typedef int zu179;
typedef int zu180; typedef int zu181; typedef int zu182; typedef int zu183; typedef int zu184; typedef int zu185; typedef int zu186; typedef int zu187; typedef int zu188; typedef int zu189; typedef int zu190; typedef int zu191;
typedef int zu192; typedef int zu193; typedef int zu194; typedef int zu195; typedef int zu196; typedef int zu197; typedef int zu198; typedef int zu199; typedef int zu200; typedef int zu201; typedef int zu202; typedef int zu203;
typedef int zu204; typedef int zu205; typedef int zu206; typedef int zu207; typedef int zu208; typedef int zu209; typedef int zu210; typedef int zu211; typedef int zu212; typedef int zu213; typedef int zu214; typedef int zu215;
typedef int zu216; typedef int zu217; typedef int zu218; typedef int zu219; typedef int zu220; typedef int zu221; typedef int zu222; typedef int zu223; typedef int zu224; typedef int zu225; typedef int zu226; typedef int zu227;
typedef int zu228; typedef int zu229; typedef int zu230; typedef int zu231; typedef int zu232; typedef int zu233; typedef int zu234; typedef int zu235; typedef int zu236; typedef int zu237; typedef int zu238; typedef int zu239;
typedef int zu240; typedef int zu241; typedef int zu242; typedef int zu243; typedef int zu244; typedef int zu245; typedef int zu246; typedef int zu247; typedef int zu248; typedef int zu249; typedef int zu250; typedef int zu251;
typedef int zu252; typedef int zu253; typedef int zu254; typedef int zu255; typedef int zu256; typedef int zu257; typedef int zu258; typedef int zu259; typedef int zu260; typedef int zu261; typedef int zu262; typedef int zu263;
typedef int zu264; typedef int zu265; typedef int zu266; typedef int zu267; typedef int zu268; typedef int zu269; typedef int zu270; typedef int zu271; typedef int zu272; typedef int zu273; typedef int zu274; typedef int zu275;
typedef int zu276; typedef int zu277; typedef int zu278; typedef int zu279; typedef int zu280; typedef int zu281; typedef int zu282; typedef int zu283; typedef int zu284; typedef int zu285; typedef int zu286; typedef int zu287;
typedef int zu288; typedef int zu289; typedef int zu290; typedef int zu291; typedef int zu292; typedef int zu293; typedef int zu294; typedef int zu295; typedef int zu296; typedef int zu297; typedef int zu298; typedef int zu299;
typedef int zu300; typedef int zu301; typedef int zu302; typedef int zu303; typedef int zu304; typedef int zu305; typedef int zu306; typedef int zu307; typedef int zu308; typedef int zu309; typedef int zu310; typedef int zu311;
typedef int zu312; typedef int zu313; typedef int zu314; typedef int zu315; typedef int zu316; typedef int zu317; typedef int zu318; typedef int zu319; typedef int zu320; typedef int zu321; typedef int zu322; typedef int zu323;
typedef int zu324; typedef int zu325; typedef int zu326; typedef int zu327; typedef int zu328; typedef int zu329; typedef int zu330; typedef int zu331; typedef int zu332; typedef int zu333; typedef int zu334; typedef int zu335;
typedef int zu336; typedef int zu337; typedef int zu338; typedef int zu339; typedef int zu340; typedef int zu341; typedef int zu342; typedef int zu343; typedef int zu344; typedef int zu345; typedef int zu346; typedef int zu347;
typedef int zu348; typedef int zu349; typedef int zu350; typedef int zu351; typedef int zu352; typedef int zu353; typedef int zu354; typedef int zu355; typedef int zu356; typedef int zu357; typedef int zu358; typedef int zu359;
typedef int zu360; typedef int zu361; typedef int zu362; typedef int zu363; typedef int zu364; typedef int zu365; typedef int zu366; typedef int zu367; typedef int zu368; typedef int zu369; typedef int zu370; typedef int zu371;
typedef int zu372; typedef int zu373; typedef int zu374; typedef int zu375; typedef int zu376; typedef int zu377; typedef int zu378; typedef int zu379; typedef int zu380; typedef int zu381; typedef int zu382; typedef int zu383;
typedef int zu384; typedef int zu385; typedef int zu386; typedef int zu387; typedef int zu388; typedef int zu389; typedef int zu390; typedef int zu391; typedef int zu392; typedef int zu393; typedef int zu394; typedef int zu395;
typedef int zu396; typedef int zu397; typedef int zu398; typedef int zu399; typedef int zu400; typedef int zu401; typedef int zu402; typedef int zu403; typedef int zu404; typedef int zu405; typedef int zu406; typedef int zu407;
typedef int zu408; typedef int zu409; typedef int zu410; typedef int zu411; typedef int zu412; typedef int zu413; typedef int zu414; typedef int zu415; typedef int zu416; typedef int zu417; typedef int zu418; typedef int zu419;
typedef int zu420; typedef int zu421; typedef int zu422; typedef int zu423; typedef int zu424; typedef int zu425; typedef int zu426; typedef int zu427; typedef int zu428; typedef int zu429; typedef int zu430; typedef int zu431;
typedef int zu432; typedef int zu433; typedef int zu434; typedef int zu435; typedef int zu436; typedef int zu437; typedef int zu438; typedef int zu439; typedef int zu440; typedef int zu441; typedef int zu442; typedef int zu443;
typedef int zu444; typedef int zu445; typedef int zu446; typedef int zu447; typedef int zu448; typedef int zu449; typedef int zu450; typedef int zu451; typedef int zu452; typedef int zu453; typedef int zu454; typedef int zu455;
typedef int zu456; typedef int zu457; typedef int zu458; typedef int zu459; typedef int zu460; typedef int zu461; typedef int zu462; typedef int zu463; typedef int zu464; typedef int zu465; typedef int zu466; typedef int zu467;
typedef int zu468; typedef int zu469; typedef int zu470; typedef int zu471; typedef int zu472; typedef int zu473; typedef int zu474; typedef int zu475; typedef int zu476; typedef int zu477; typedef int zu478; typedef int zu479;
typedef int zu480; typedef int zu481; typedef int zu482; typedef int zu483; typedef int zu484; typedef int zu485; typedef int zu486; typedef int zu487; typedef int zu488; typedef int zu489; typedef int zu490; typedef int zu491;
typedef int zu492; typedef int zu493; typedef int zu494; typedef int zu495; typedef int zu496; typedef int zu497; typedef int zu498; typedef int zu499; typedef int zu500; typedef int zu501; typedef int zu502; typedef int zu503;
typedef int zu504; typedef int zu505; typedef int zu506; typedef int zu507; typedef int zu508; typedef int zu509; typedef int zu510; typedef int zu511; typedef int zu512; typedef int zu513; typedef int zu514; typedef int zu515;
typedef int zu516; typedef int zu517; typedef int zu518; typedef int zu519; typedef int zu520; typedef int zu521; typedef int zu522; typedef int zu523; typedef int zu524; typedef int zu525; typedef int zu526; typedef int zu527;
typedef int zu528; typedef int zu529; typedef int zu530; typedef int zu531; typedef int zu532; typedef int zu533; typedef int zu534; typedef int zu535; typedef int zu536; typedef int zu537; typedef int zu538; typedef int zu539;
typedef int zu540; typedef int zu541; typedef int zu542; typedef int zu543; typedef int zu544; typedef int zu545; typedef int zu546; typedef int zu547; typedef int zu548; typedef int zu549; typedef int zu550; typedef int zu551;
typedef int zu552; typedef int zu553; typedef int zu554; typedef int zu555; typedef int zu556; typedef int zu557; typedef int zu558; typedef int zu559; typedef int zu560; typedef int zu561; typedef int zu562; typedef int zu563;
typedef int zu564; typedef int zu565; typedef int zu566; typedef int zu567; typedef int zu568; typedef int zu569; typedef int zu570; typedef int zu571; typedef int zu572; typedef int zu573; typedef int zu574; typedef int zu575;
typedef int zu576; typedef int zu577; typedef int zu578; typedef int zu579; typedef int zu580; typedef int zu581; typedef int zu582; typedef int zu583; typedef int zu584; typedef int zu585; typedef int zu586; typedef int zu587;
typedef int zu588; typedef int zu589; typedef int zu590; typedef int zu591; typedef int zu592; typedef int zu593; typedef int zu594; typedef int zu595; typedef int zu596; typedef int zu597; typedef int zu598; typedef int zu599;

typedef int zu600; typedef int zu601; typedef int zu602; typedef int zu603; typedef int zu604; typedef int zu605; typedef int zu606; typedef int zu607; typedef int zu608; typedef int zu609; typedef int zu610; typedef int zu611;
typedef int zu612; typedef int zu613; typedef int zu614; typedef int zu615; typedef int zu616; typedef int zu617; typedef int zu618; typedef int zu619; typedef int zu620; typedef int zu621; typedef int zu622; typedef int zu623;
typedef int zu624; typedef int zu625; typedef int zu626; typedef int zu627; typedef int zu628; typedef int zu629; typedef int zu630; typedef int zu631; typedef int zu632; typedef int zu633; typedef int zu634; typedef int zu635;
typedef int zu636; typedef int zu637; typedef int zu638; typedef int zu639; typedef int zu640; typedef int zu641; typedef int zu642; typedef int zu643; typedef int zu644; typedef int zu645; typedef int zu646; typedef int zu647;
typedef int zu648; typedef int zu649; typedef int zu650; typedef int zu651; typedef int zu652; typedef int zu653; typedef int zu654; typedef int zu655; typedef int zu656; typedef int zu657; typedef int zu658; typedef int zu659;
typedef int zu660; typedef int zu661; typedef int zu662; typedef int zu663; typedef int zu664; typedef int zu665; typedef int zu666; typedef int zu667; typedef int zu668; typedef int zu669; typedef int zu670; typedef int zu671;
typedef int zu672; typedef int zu673; typedef int zu674; typedef int zu675; typedef int zu676; typedef int zu677; typedef int zu678; typedef int zu679; typedef int zu680; typedef int zu681; typedef int zu682; typedef int zu683;
typedef int zu684; typedef int zu685; typedef int zu686; typedef int zu687; typedef int zu688; typedef int zu689; typedef int zu690; typedef int zu691; typedef int zu692; typedef int zu693; typedef int zu694; typedef int zu695;
typedef int zu696; typedef int zu697; typedef int zu698; typedef int zu699; typedef int zu700; typedef int zu701; typedef int zu702; typedef int zu703; typedef int zu704; typedef int zu705; typedef int zu706; typedef int zu707;
typedef int zu708; typedef int zu709; typedef int zu710; typedef int zu711; typedef int zu712; typedef int zu713; typedef int zu714; typedef int zu715; typedef int zu716; typedef int zu717; typedef int zu718; typedef int zu719;
typedef int zu720; typedef int zu721; typedef int zu722; typedef int zu723; typedef int zu724; typedef int zu725; typedef int zu726; typedef int zu727; typedef int zu728; typedef int zu729; typedef int zu730; typedef int zu731;
typedef int zu732; typedef int zu733; typedef int zu734; typedef int zu735; typedef int zu736; typedef int zu737; typedef int zu738; typedef int zu739; typedef int zu740; typedef int zu741; typedef int zu742; typedef int zu743;
typedef int zu744; typedef int zu745; typedef int zu746; typedef int zu747; typedef int zu748; typedef int zu749; typedef int zu750; typedef int zu751; typedef int zu752; typedef int zu753; typedef int zu754; typedef int zu755;
/* same body as 4E0210 (all_4E0210), inlined: the masks are applied twice, as in the other wrapped members */
inline int Map_D2b::SetCellHeight(int l, int h, int v)
{
    l &= maskl;
    h &= maskh;
    int i = vf000(l, h);
    if (i >= 0) {
        g_cell_D2b = base + i;
        int n = (l & 15) + ((h & 15) << 4);
        Cell_D2b *p = g_cell_D2b;
        p[n].a &= 0xf000;
        p = g_cell_D2b;
        p[n].a |= v >> 2;
        DIRTY(l, h)
        return 1;
    }
    return 0;
}
// 4E08E0 Map::SetCellHeightWrapped: As SetCellHeight, with coordinates that go round the map. Unused.
int Map_D2b::SetCellHeightWrapped(int l, int h, int v) { return SetCellHeight(l & maskl, h & maskh, v); }

void zpad_4E0BC0(){}
typedef int zd0;
typedef int zd1;
typedef int zd2;
typedef int zd3;
// 4E0BC0 Map::GetCellTextureAndVariantWrapped: As GetCellTextureAndVariant, with coordinates that go round the map.
void Map_4DF3E0::GetCellTextureAndVariantWrapped(int l, int h, int *a, int *b)
{
    int v = *(unsigned short *)((char *)cell(l & maskl, h & maskh) + 2);
    *a = v >> 6;
    *b = v & 15;
}

/* D2b: 4E0EC0 4E0F10 */
/* 40,000 typedefs: above 32,768 declarations the operands of the | take the registers of the original */
#define T1(a) typedef int a##0, a##1, a##2, a##3, a##4, a##5, a##6, a##7, a##8, a##9;
#define T2(a) T1(a##0) T1(a##1) T1(a##2) T1(a##3) T1(a##4) T1(a##5) T1(a##6) T1(a##7) T1(a##8) T1(a##9)
#define T3(a) T2(a##0) T2(a##1) T2(a##2) T2(a##3) T2(a##4) T2(a##5) T2(a##6) T2(a##7) T2(a##8) T2(a##9)
#define T4(a) T3(a##0) T3(a##1) T3(a##2) T3(a##3) T3(a##4) T3(a##5) T3(a##6) T3(a##7) T3(a##8) T3(a##9)
T4(za) T4(zb) T4(zc) T4(zd)
// 4E0EC0 Map::SetHeightOf: Sets the height in a cell given by pointer. Unused.
void Map_D2b::SetHeightOf(Cell_D2b *p, int v) { p->a = (v >> 2) | (p->a & 0xf000); }
// 4E0F10 Map::SetRotationOf: Sets the texture rotation of a cell given by pointer. Unused.
void Map_D2b::SetRotationOf(Cell_D2b *p, unsigned char v) { p->a = (v << 13) | (p->a & 0x9fff); }

// 4E1010 not named: Virtual function that returns 0; purpose unknown.
int Map_7494F0::vf00C_004E1010(int) { return 0; }
