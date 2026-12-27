// vc5flags: /Ob2
/* Pk_D2b: fun_004e0210, fun_004e0300, fun_004e0360, fun_004e03d0, fun_004e0430, fun_004e0490, fun_004e0500, fun_004e0570, fun_004e05d0, fun_004e0640, fun_004e06d0, fun_004e0740, fun_004e07b0, fun_004e0880, fun_004e09e0, fun_004e0a50, fun_004e0ad0, fun_004e0b40, fun_004e0c40, fun_004e0cb0, fun_004e0d20, fun_004e0da0, fun_004e0e40, fun_004e0ee0, fun_004e0f00, fun_004e0f30, fun_004e0f40, fun_004e0f70, fun_004e0fa0, fun_004e0fc0, fun_004e0fd0, fun_004e0ff0, fun_004e1030, fun_004e10b0 (D2b_sonnet) */
/* D2b: unused members of the terrain map 4E01A0 .. 4E0FF0, position differences 4E1030 4E10B0 */
#include "world/Map_4E01A0.h"
#define AT(l, h) g_cell_D2b[(((h) & 15) << 4) + ((l) & 15)]
#define DIRTY(l, h) { Chunk_D2b *c = g_grid_D2b->GetChunk((l) >> 3, (h) >> 3); if (c) c->ReleaseCollision(); }
typedef int zt0; typedef int zt1; typedef int zt2; typedef int zt3; typedef int zt4; typedef int zt5; typedef int zt6; typedef int zt7; typedef int zt8; typedef int zt9; typedef int zt10; typedef int zt11;
typedef int zt12; typedef int zt13; typedef int zt14; typedef int zt15; typedef int zt16; typedef int zt17; typedef int zt18; typedef int zt19; typedef int zt20; typedef int zt21; typedef int zt22; typedef int zt23;
typedef int zt24; typedef int zt25; typedef int zt26; typedef int zt27; typedef int zt28; typedef int zt29; typedef int zt30; typedef int zt31; typedef int zt32; typedef int zt33; typedef int zt34; typedef int zt35;
typedef int zt36; typedef int zt37; typedef int zt38; typedef int zt39; typedef int zt40; typedef int zt41; typedef int zt42; typedef int zt43; typedef int zt44; typedef int zt45; typedef int zt46; typedef int zt47;
typedef int zt48; typedef int zt49; typedef int zt50; typedef int zt51; typedef int zt52; typedef int zt53; typedef int zt54; typedef int zt55; typedef int zt56; typedef int zt57; typedef int zt58; typedef int zt59;
typedef int zt60; typedef int zt61; typedef int zt62; typedef int zt63; typedef int zt64; typedef int zt65; typedef int zt66; typedef int zt67; typedef int zt68; typedef int zt69; typedef int zt70; typedef int zt71;
typedef int zt72; typedef int zt73; typedef int zt74; typedef int zt75; typedef int zt76; typedef int zt77; typedef int zt78; typedef int zt79; typedef int zt80; typedef int zt81; typedef int zt82; typedef int zt83;
typedef int zt84; typedef int zt85; typedef int zt86; typedef int zt87; typedef int zt88; typedef int zt89; typedef int zt90; typedef int zt91; typedef int zt92; typedef int zt93; typedef int zt94; typedef int zt95;
typedef int zt96; typedef int zt97; typedef int zt98; typedef int zt99; typedef int zt100; typedef int zt101; typedef int zt102; typedef int zt103; typedef int zt104; typedef int zt105; typedef int zt106; typedef int zt107;
typedef int zt108; typedef int zt109; typedef int zt110; typedef int zt111; typedef int zt112; typedef int zt113; typedef int zt114; typedef int zt115; typedef int zt116; typedef int zt117; typedef int zt118; typedef int zt119;
typedef int zt120; typedef int zt121; typedef int zt122; typedef int zt123; typedef int zt124; typedef int zt125; typedef int zt126; typedef int zt127; typedef int zt128; typedef int zt129; typedef int zt130; typedef int zt131;
typedef int zt132; typedef int zt133; typedef int zt134; typedef int zt135; typedef int zt136; typedef int zt137; typedef int zt138; typedef int zt139; typedef int zt140; typedef int zt141; typedef int zt142; typedef int zt143;
typedef int zt144; typedef int zt145; typedef int zt146; typedef int zt147; typedef int zt148; typedef int zt149; typedef int zt150; typedef int zt151; typedef int zt152; typedef int zt153; typedef int zt154; typedef int zt155;
typedef int zt156; typedef int zt157; typedef int zt158; typedef int zt159; typedef int zt160; typedef int zt161; typedef int zt162; typedef int zt163; typedef int zt164; typedef int zt165; typedef int zt166; typedef int zt167;
typedef int zt168; typedef int zt169; typedef int zt170; typedef int zt171; typedef int zt172; typedef int zt173; typedef int zt174; typedef int zt175; typedef int zt176; typedef int zt177; typedef int zt178; typedef int zt179;
typedef int zt180; typedef int zt181; typedef int zt182; typedef int zt183; typedef int zt184; typedef int zt185; typedef int zt186; typedef int zt187; typedef int zt188; typedef int zt189; typedef int zt190; typedef int zt191;
typedef int zt192; typedef int zt193; typedef int zt194; typedef int zt195; typedef int zt196; typedef int zt197; typedef int zt198; typedef int zt199; typedef int zt200; typedef int zt201; typedef int zt202; typedef int zt203;
typedef int zt204; typedef int zt205; typedef int zt206; typedef int zt207; typedef int zt208; typedef int zt209; typedef int zt210; typedef int zt211; typedef int zt212; typedef int zt213; typedef int zt214; typedef int zt215;
typedef int zt216; typedef int zt217; typedef int zt218; typedef int zt219; typedef int zt220; typedef int zt221; typedef int zt222; typedef int zt223; typedef int zt224; typedef int zt225; typedef int zt226; typedef int zt227;
typedef int zt228; typedef int zt229; typedef int zt230; typedef int zt231; typedef int zt232; typedef int zt233; typedef int zt234; typedef int zt235; typedef int zt236; typedef int zt237; typedef int zt238; typedef int zt239;
typedef int zt240; typedef int zt241; typedef int zt242; typedef int zt243; typedef int zt244; typedef int zt245; typedef int zt246; typedef int zt247; typedef int zt248; typedef int zt249; typedef int zt250; typedef int zt251;
typedef int zt252; typedef int zt253; typedef int zt254; typedef int zt255; typedef int zt256; typedef int zt257; typedef int zt258; typedef int zt259; typedef int zt260; typedef int zt261; typedef int zt262; typedef int zt263;
typedef int zt264; typedef int zt265; typedef int zt266; typedef int zt267; typedef int zt268; typedef int zt269; typedef int zt270; typedef int zt271; typedef int zt272; typedef int zt273; typedef int zt274; typedef int zt275;
typedef int zt276; typedef int zt277; typedef int zt278; typedef int zt279; typedef int zt280; typedef int zt281; typedef int zt282; typedef int zt283; typedef int zt284; typedef int zt285; typedef int zt286; typedef int zt287;
typedef int zt288; typedef int zt289; typedef int zt290; typedef int zt291; typedef int zt292; typedef int zt293; typedef int zt294; typedef int zt295; typedef int zt296; typedef int zt297; typedef int zt298; typedef int zt299;

typedef int zu0; typedef int zu1; typedef int zu2; typedef int zu3; typedef int zu4; typedef int zu5; typedef int zu6; typedef int zu7; typedef int zu8; typedef int zu9; typedef int zu10; typedef int zu11;
typedef int zu12; typedef int zu13; typedef int zu14; typedef int zu15; typedef int zu16; typedef int zu17; typedef int zu18; typedef int zu19; typedef int zu20; typedef int zu21; typedef int zu22; typedef int zu23;
typedef int zu24; typedef int zu25; typedef int zu26; typedef int zu27; typedef int zu28; typedef int zu29; typedef int zu30; typedef int zu31; typedef int zu32; typedef int zu33; typedef int zu34; typedef int zu35;
typedef int zu36; typedef int zu37; typedef int zu38; typedef int zu39; typedef int zu40; typedef int zu41; typedef int zu42; typedef int zu43; typedef int zu44; typedef int zu45; typedef int zu46; typedef int zu47;
typedef int zu48; typedef int zu49; typedef int zu50; typedef int zu51; typedef int zu52; typedef int zu53; typedef int zu54; typedef int zu55; typedef int zu56; typedef int zu57; typedef int zu58; typedef int zu59;
typedef int zu60; typedef int zu61; typedef int zu62; typedef int zu63; typedef int zu64; typedef int zu65; typedef int zu66; typedef int zu67; typedef int zu68; typedef int zu69; typedef int zu70; typedef int zu71;
typedef int zu72; typedef int zu73; typedef int zu74; typedef int zu75; typedef int zu76; typedef int zu77; typedef int zu78; typedef int zu79; typedef int zu80; typedef int zu81; typedef int zu82; typedef int zu83;
typedef int zu84; typedef int zu85; typedef int zu86; typedef int zu87; typedef int zu88; typedef int zu89; typedef int zu90; typedef int zu91; typedef int zu92; typedef int zu93; typedef int zu94; typedef int zu95;
typedef int zu96; typedef int zu97; typedef int zu98; typedef int zu99; 
int Map_D2b::SetCellHeight(int l, int h, int v)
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
// 4E0300 Map::GetCellRotation: Returns the rotation of the texture of a cell (0 to 3). Unused.
int Map_D2b::GetCellRotation(int l, int h) { return (cell(l, h)->a >> 13) & 3; }
// 4E0360 Map::SetCellRotation: Sets the rotation of the texture of a cell. Unused.
int Map_D2b::SetCellRotation(int l, int h, unsigned char v)
{
    int i = vf000(l, h);
    if (i >= 0) {
        g_cell_D2b = base + i;
        int n = ((h & 15) << 4) + (l & 15);
        Cell_D2b *p = g_cell_D2b;
        p[n].a &= 0x9fff;
        p = g_cell_D2b;
        p[n].a |= v << 13;
        return 1;
    }
    return 0;
}
// 4E03D0 Map::GetCellWord: Returns the first word of a cell with height and flags. Unused.
int Map_D2b::GetCellWord(int l, int h) { return cell(l, h)->a; }
// 4E0430 Map::GetCellTexture: Returns the texture number of a cell. Unused.
int Map_D2b::GetCellTexture(int l, int h) { return cell(l, h)->b >> 6; }
// 4E0490 Map::GetCellTextureBitmap: Returns the picture of the texture of a cell. Unused.
Tex_D2b *Map_D2b::GetCellTextureBitmap(int l, int h)
{
    int v = cell(l, h)->b;
    return g_bmgr_D2b->LoadFrame(v >> 6, v & 15);
}
// 4E0500 Map::GetCellTextureAndVariant: Returns texture number and variant of a cell. Unused.
void Map_D2b::GetCellTextureAndVariant(int l, int h, int *a, int *b)
{
    int v = cell(l, h)->b;
    *a = v >> 6;
    *b = v & 15;
}
// 4E0570 Map::SetCellTexture: Sets texture number and variant of a cell. Unused.
int Map_D2b::SetCellTexture(int l, int h, int a, int b)
{
    int i = vf000(l, h);
    if (i >= 0) {
        g_cell_D2b = base + i;
        AT(l, h).b = (a << 6) + b;
        return 1;
    }
    return 0;
}
// 4E05D0 Map::FlipCellDiagonal: Changes the direction in which a cell is cut into triangles. Unused.
int Map_D2b::FlipCellDiagonal(int l, int h)
{
    int i = vf000(l, h);
    if (i >= 0) {
        g_cell_D2b = base + i;
        Cell_D2b *p = &AT(l, h);
        p->a ^= 0x8000;
        DIRTY(l, h)
        return 1;
    }
    return 0;
}
// 4E0640 Map::SetCellHole: Marks a cell as a hole in the ground, or removes the mark. Unused.
int Map_D2b::SetCellHole(int l, int h, int on)
{
    int i = vf000(l, h);
    if (i >= 0) {
        g_cell_D2b = base + i;
        if (on) { Cell_D2b *p = &AT(l, h); p->a |= 0x1000; }
        else { Cell_D2b *p = &AT(l, h); p->a &= ~0x1000; }
        DIRTY(l, h)
        return 1;
    }
    return 0;
}
// 4E06D0 Map::SetCellDiagonal: Sets the direction in which a cell is cut into triangles. Unused.
int Map_D2b::SetCellDiagonal(int l, int h, int on)
{
    int i = vf000(l, h);
    if (i >= 0) {
        g_cell_D2b = base + i;
        if (on) { Cell_D2b *p = &AT(l, h); p->a |= 0x8000; }
        else { Cell_D2b *p = &AT(l, h); p->a &= ~0x8000; }
        return 1;
    }
    return 0;
}
// 4E0740 Map::GetCellWithRest: Returns the cell at a world position and the rest of both coordinates inside it. Unused.
Cell_D2b *Map_D2b::GetCellWithRest(int l, int h, int *a, int *b)
{
    g_cell_D2b = base + (tab[((h >> 4) << shift) + (l >> 4)] << 8);
    *a = 15 - (l & 15);
    *b = 15 - (h & 15);
    return &AT(l, h);
}
// 4E07B0 Map::GetCellWithRestX: Same as GetCellWithRest, but gives back only the rest of x. Unused.
Cell_D2b *Map_D2b::GetCellWithRestX(int l, int h, int *a)
{
    g_cell_D2b = base + (tab[((h >> 4) << shift) + (l >> 4)] << 8);
    *a = 15 - (l & 15);
    return &AT(l, h);
}
// 4E0880 Map::GetBlockByIndex: Returns the cells of a 16 x 16 block by its number. Unused.
Cell_D2b *Map_D2b::GetBlockByIndex(int i) { return base + (tab[i] << 8); }
// 4E09E0 Map::GetCellRotationWrapped: As GetCellRotation, with coordinates that go round the map. Unused.
int Map_D2b::GetCellRotationWrapped(int l, int h) { return (cell(l & maskl, h & maskh)->a >> 13) & 3; }
// 4E0A50 Map::SetCellRotationWrapped: As SetCellRotation, with coordinates that go round the map. Unused.
int Map_D2b::SetCellRotationWrapped(int l, int h, unsigned char v) { return SetCellRotation(l & maskl, h & maskh, v); }
// 4E0AD0 Map::GetCellTextureWrapped: As GetCellTexture, with coordinates that go round the map. Unused.
int Map_D2b::GetCellTextureWrapped(int l, int h) { return cell(l & maskl, h & maskh)->b >> 6; }
// 4E0B40 Map::GetCellTextureBitmapWrapped: As GetCellTextureBitmap, with coordinates that go round the map. Unused.
Tex_D2b *Map_D2b::GetCellTextureBitmapWrapped(int l, int h)
{
    int v = cell(l & maskl, h & maskh)->b;
    return g_bmgr_D2b->LoadFrame(v >> 6, v & 15);
}
// 4E0C40 Map::SetCellTextureWrapped: As SetCellTexture, with coordinates that go round the map. Unused.
int Map_D2b::SetCellTextureWrapped(int l, int h, int a, int b) { return SetCellTexture(l & maskl, h & maskh, a, b); }
// 4E0CB0 Map::GetCellWordWrapped: As GetCellWord, with coordinates that go round the map. Unused.
int Map_D2b::GetCellWordWrapped(int l, int h) { return cell(l & maskl, h & maskh)->a; }
// 4E0D20 Map::FlipCellDiagonalWrapped: As FlipCellDiagonal, with coordinates that go round the map. Unused.
int Map_D2b::FlipCellDiagonalWrapped(int l, int h) { return FlipCellDiagonal(l & maskl, h & maskh); }
// 4E0DA0 Map::SetCellHoleWrapped: As SetCellHole, with coordinates that go round the map. Unused.
int Map_D2b::SetCellHoleWrapped(int l, int h, int on) { return SetCellHole(l & maskl, h & maskh, on); }
// 4E0E40 Map::SetCellDiagonalWrapped: As SetCellDiagonal, with coordinates that go round the map. Unused.
int Map_D2b::SetCellDiagonalWrapped(int l, int h, int on) { return SetCellDiagonal(l & maskl, h & maskh, on); }
// 4E0EE0 Map::GetHeightOf: Returns the height of a cell given by pointer. Unused.
int Map_D2b::GetHeightOf(Cell_D2b *p) { return (p->a & 0xfff) << 2; }
// 4E0F00 Map::GetRotationOf: Returns the texture rotation of a cell given by pointer. Unused.
int Map_D2b::GetRotationOf(Cell_D2b *p) { return (p->a >> 13) & 3; }
// 4E0F30 Map::GetWordOf: Returns the first word of a cell given by pointer. Unused.
int Map_D2b::GetWordOf(Cell_D2b *p) { return p->a; }
// 4E0F40 Map::GetTextureBitmapOf: Returns the texture picture of a cell given by pointer. Unused.
Tex_D2b *Map_D2b::GetTextureBitmapOf(Cell_D2b *p)
{
    int v = p->b;
    return g_bmgr_D2b->LoadFrame(v >> 6, v & 15);
}
// 4E0F70 Map::GetTextureAndVariantOf: Returns texture and variant of a cell given by pointer. Unused.
void Map_D2b::GetTextureAndVariantOf(Cell_D2b *p, int *a, int *b)
{
    int v = p->b;
    *a = v >> 6;
    *b = v & 15;
}
// 4E0FA0 Map::SetTextureOf: Sets texture and variant of a cell given by pointer. Unused.
void Map_D2b::SetTextureOf(Cell_D2b *p, int a, int b) { p->b = (a << 6) + b; }
// 4E0FC0 Map::FlipDiagonalOf: Changes the cut direction of a cell given by pointer. Unused.
void Map_D2b::FlipDiagonalOf(Cell_D2b *p) { p->a ^= 0x8000; }
// 4E0FD0 Map::SetHoleOf: Sets or clears the hole mark of a cell given by pointer. Unused.
void Map_D2b::SetHoleOf(Cell_D2b *p, int on) { if (on) p->a |= 0x1000; else p->a &= ~0x1000; }
// 4E0FF0 Map::SetDiagonalOf: Sets the cut direction of a cell given by pointer. Unused.
void Map_D2b::SetDiagonalOf(Cell_D2b *p, int on) { if (on) p->a |= 0x8000; else p->a &= ~0x8000; }
// 4E1030 Vec3i::GetWrappedDistance: Returns the distance between two points on the round world. Unused.
float Pos_D2b::GetWrappedDistance(const Pos_D2b &o) const { V3_D2b v(GetWrappedOffset(o)); return v.GetLength(); }
// 4E10B0 Vec3i::GetWrappedOffset: Returns the shortest way from one point to another on the round world.
Pos_D2b Pos_D2b::GetWrappedOffset(const Pos_D2b &o) const
{
    Pos_D2b d;
    d.x = o.x - x;
    d.y = o.y - y;
    d.z = o.z - z;
    int s = 32 - g_root_D2b->map->shift;
    d.x <<= s;
    d.y <<= s;
    d.z <<= s;
    d.x >>= s;
    d.y >>= s;
    d.z >>= s;
    return d;
}
