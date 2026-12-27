#include "world/GameObject_4BE9D0.h"
// 300 declarations stand for the original's larger headers (operand order of the first xor; window 232-487)
typedef int zp0; typedef int zp1; typedef int zp2; typedef int zp3; typedef int zp4; typedef int zp5; typedef int zp6; typedef int zp7; typedef int zp8; typedef int zp9;
typedef int zp10; typedef int zp11; typedef int zp12; typedef int zp13; typedef int zp14; typedef int zp15; typedef int zp16; typedef int zp17; typedef int zp18; typedef int zp19;
typedef int zp20; typedef int zp21; typedef int zp22; typedef int zp23; typedef int zp24; typedef int zp25; typedef int zp26; typedef int zp27; typedef int zp28; typedef int zp29;
typedef int zp30; typedef int zp31; typedef int zp32; typedef int zp33; typedef int zp34; typedef int zp35; typedef int zp36; typedef int zp37; typedef int zp38; typedef int zp39;
typedef int zp40; typedef int zp41; typedef int zp42; typedef int zp43; typedef int zp44; typedef int zp45; typedef int zp46; typedef int zp47; typedef int zp48; typedef int zp49;
typedef int zp50; typedef int zp51; typedef int zp52; typedef int zp53; typedef int zp54; typedef int zp55; typedef int zp56; typedef int zp57; typedef int zp58; typedef int zp59;
typedef int zp60; typedef int zp61; typedef int zp62; typedef int zp63; typedef int zp64; typedef int zp65; typedef int zp66; typedef int zp67; typedef int zp68; typedef int zp69;
typedef int zp70; typedef int zp71; typedef int zp72; typedef int zp73; typedef int zp74; typedef int zp75; typedef int zp76; typedef int zp77; typedef int zp78; typedef int zp79;
typedef int zp80; typedef int zp81; typedef int zp82; typedef int zp83; typedef int zp84; typedef int zp85; typedef int zp86; typedef int zp87; typedef int zp88; typedef int zp89;
typedef int zp90; typedef int zp91; typedef int zp92; typedef int zp93; typedef int zp94; typedef int zp95; typedef int zp96; typedef int zp97; typedef int zp98; typedef int zp99;
typedef int zp100; typedef int zp101; typedef int zp102; typedef int zp103; typedef int zp104; typedef int zp105; typedef int zp106; typedef int zp107; typedef int zp108; typedef int zp109;
typedef int zp110; typedef int zp111; typedef int zp112; typedef int zp113; typedef int zp114; typedef int zp115; typedef int zp116; typedef int zp117; typedef int zp118; typedef int zp119;
typedef int zp120; typedef int zp121; typedef int zp122; typedef int zp123; typedef int zp124; typedef int zp125; typedef int zp126; typedef int zp127; typedef int zp128; typedef int zp129;
typedef int zp130; typedef int zp131; typedef int zp132; typedef int zp133; typedef int zp134; typedef int zp135; typedef int zp136; typedef int zp137; typedef int zp138; typedef int zp139;
typedef int zp140; typedef int zp141; typedef int zp142; typedef int zp143; typedef int zp144; typedef int zp145; typedef int zp146; typedef int zp147; typedef int zp148; typedef int zp149;
typedef int zp150; typedef int zp151; typedef int zp152; typedef int zp153; typedef int zp154; typedef int zp155; typedef int zp156; typedef int zp157; typedef int zp158; typedef int zp159;
typedef int zp160; typedef int zp161; typedef int zp162; typedef int zp163; typedef int zp164; typedef int zp165; typedef int zp166; typedef int zp167; typedef int zp168; typedef int zp169;
typedef int zp170; typedef int zp171; typedef int zp172; typedef int zp173; typedef int zp174; typedef int zp175; typedef int zp176; typedef int zp177; typedef int zp178; typedef int zp179;
typedef int zp180; typedef int zp181; typedef int zp182; typedef int zp183; typedef int zp184; typedef int zp185; typedef int zp186; typedef int zp187; typedef int zp188; typedef int zp189;
typedef int zp190; typedef int zp191; typedef int zp192; typedef int zp193; typedef int zp194; typedef int zp195; typedef int zp196; typedef int zp197; typedef int zp198; typedef int zp199;
typedef int zp200; typedef int zp201; typedef int zp202; typedef int zp203; typedef int zp204; typedef int zp205; typedef int zp206; typedef int zp207; typedef int zp208; typedef int zp209;
typedef int zp210; typedef int zp211; typedef int zp212; typedef int zp213; typedef int zp214; typedef int zp215; typedef int zp216; typedef int zp217; typedef int zp218; typedef int zp219;
typedef int zp220; typedef int zp221; typedef int zp222; typedef int zp223; typedef int zp224; typedef int zp225; typedef int zp226; typedef int zp227; typedef int zp228; typedef int zp229;
typedef int zp230; typedef int zp231; typedef int zp232; typedef int zp233; typedef int zp234; typedef int zp235; typedef int zp236; typedef int zp237; typedef int zp238; typedef int zp239;
typedef int zp240; typedef int zp241; typedef int zp242; typedef int zp243; typedef int zp244; typedef int zp245; typedef int zp246; typedef int zp247; typedef int zp248; typedef int zp249;
typedef int zp250; typedef int zp251; typedef int zp252; typedef int zp253; typedef int zp254; typedef int zp255; typedef int zp256; typedef int zp257; typedef int zp258; typedef int zp259;
typedef int zp260; typedef int zp261; typedef int zp262; typedef int zp263; typedef int zp264; typedef int zp265; typedef int zp266; typedef int zp267; typedef int zp268; typedef int zp269;
typedef int zp270; typedef int zp271; typedef int zp272; typedef int zp273; typedef int zp274; typedef int zp275; typedef int zp276; typedef int zp277; typedef int zp278; typedef int zp279;
typedef int zp280; typedef int zp281; typedef int zp282; typedef int zp283; typedef int zp284; typedef int zp285; typedef int zp286; typedef int zp287; typedef int zp288; typedef int zp289;
typedef int zp290; typedef int zp291; typedef int zp292; typedef int zp293; typedef int zp294; typedef int zp295; typedef int zp296; typedef int zp297; typedef int zp298; typedef int zp299;
void Obj_O12c830::SetFlags(unsigned f)
{
    if (((f ^ flags) & 2) && g_reg_O12c9D0) {
        Ref_O12c9D0 *r = g_reg_O12c9D0->FindSlot(this);
        if (r) {
            if (r->body) {
                if (f & 2) {
                    r->body->f4c &= ~0x200;
                } else {
                    r->body->f4c |= 0x200;
                    r->body->ReleaseHandle();
                }
            } else if (f & 2) {
                if (r->GetAppearance(this)) {
                    r->body = g_pool_O12c9D0->AddBody(r->id);
                    r->body->AttachObject(this);
                    r->body->f4c &= ~0x200;
                }
            }
        }
    }
    if (((f ^ flags) & 0x1000) && g_reg_O12c9D0 && g_mode_O12c9D0 == 1 && (flags & 0x10)) {
        Grp_O12c9D0 *g = g_root_O12c9D0->s64->reg->GetSlot(this);
        Ent_O12c9D0 *e = g->GetAppearance(this);
        if (f & 0x1000) {
            e->f170 |= 0x20;
        } else {
            e->f170 &= ~0x20;
            e->SetAlpha(0xff);
        }
    }
    flags = f;
}
