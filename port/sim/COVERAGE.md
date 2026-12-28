# Functions of the game that our tests use

Written by `port/cover.py report`; do not edit. A function counts when it was entered at least once in the original program. That does not say that its result was checked, or that all its branches ran.

**6239 of 8182 functions (76 %), 85 % of their code by size.** Not counted: 1849 functions that nothing in the program can reach.

## Parts of the tests

| Part | Functions | Only in this part |
|---|---|---|
| alltalks | 5001 | 1051 |
| day | 2146 | 1 |
| fixes | 2552 | 31 |
| menu | 1907 | 0 |
| quest | 3709 | 2 |
| save | 2922 | 11 |
| spells | 3174 | 204 |
| story | 4524 | 108 |
| talks | 3175 | 3 |
| ui | 2648 | 168 |
| ways | 3215 | 8 |
| world | 3398 | 15 |

## Areas, least used first

| Area | Used | Of | Share | Never used, bytes of code |
|---|---|---|---|---|
| Renderers other than Glide | 0 | 206 | 0 % | 82762 |
| Spells | 310 | 581 | 53 % | 37147 |
| Windows, books, text | 506 | 728 | 70 % | 27450 |
| Files, saves, maps | 222 | 315 | 70 % | 8020 |
| Functions without a class | 872 | 1227 | 71 % | 87743 |
| Things and mechanisms | 430 | 583 | 74 % | 30727 |
| Other classes | 143 | 187 | 76 % | 6675 |
| Drawing | 606 | 762 | 80 % | 28916 |
| Creatures and people: brains | 934 | 1174 | 80 % | 34848 |
| Input | 16 | 20 | 80 % | 394 |
| Collision and physics | 164 | 188 | 87 % | 4281 |
| Daily life | 300 | 342 | 88 % | 4070 |
| Movement | 496 | 563 | 88 % | 17516 |
| Conversations: common part | 98 | 110 | 89 % | 1267 |
| Sound and movies | 195 | 209 | 93 % | 1539 |
| Conversations of single persons | 947 | 987 | 96 % | 6320 |

## Classes never used at all

**Collision and physics:** SpaceTreeEntry (2)

**Conversations of single persons:** YewGenericMaleConversationProcess (4), YewGenericFemaleConversationProcess (4), MoonglowGenericFemaleConversationProcess (4), FitzConversationProcess (4), GenericWrongPrisonerConversationProcess (4), GenericGhost2ConversationProcess (4), GendryConversationProcess (4), Skeleton2ConversationProcess (4)

**Creatures and people: brains:** BeeLinePathFind (10), AI_PirateShip (14), AI_Kind50 (3), AI_UnusedCommoner (4)

**Drawing:** TableFog (14), TgaImage (6), SystemPalette (5), FrameStatsGump (6), MeshMemoryWarningIcon (4), MeshCountWarningIcon (4), EffectListNode (3), ModelNode (2)

**Files, saves, maps:** MappedStreamer (7), WavFile (1), UxaFile (1), UmtFile (1), MemoryBuffer (1)

**Movement:** LevitationSupport (8), SMmovSupport (3)

**Other classes:** AvatarTorch (9), CrystalBallEffect (4), FrameRateTestProc (2), PolygonWarningIcon (4), RemovedArmorNode (3), SextantReading (1), SavedSpellState (1), BreastplateOfRegeneration (2), SMmovSupportNode (2), SavedSpellNode (1)

**Renderers other than Glide:** DirectX7Rasterizer (67), DirectX6Rasterizer (85), DirectXRasterizer (5), DirectX6TextureCache (8), DirectX7TextureCache (8), SoftPolygon (3), SoftwareRasterizer (10), DirectX6Fog (8), DirectX7Fog (8), DirectX6TriangleBatch (2), DirectX7TriangleBatch (2)

**Sound and movies:** SoundFile (1), AnimSound (1)

**Spells:** FireMissleProcess (7), PoofStatConsole (1), FireBallProcess (7), WaitToCreate (7), ExplosionProcess (7), WaitToHurl (6), GateTeleport (3)

**Things and mechanisms:** AttracterRepellerProcess (7), SpecialTreasureProcess (6), UseContainerProcess (8), UseKeyProcess (4), StoneBlockProcess (7), LeverAnimationProcess (7), AnimateChestOfFourProcess (7), UseMortarProcess (5), AnimateBellowsProcess (7), SwitchCameraProcess (4), UseValveProcess (4), ObjectPositionNode (2), ObjectRefListNode (2), GameProcessManager (2)

**Windows, books, text:** WorldMapGump (8), ListBox (12), ScrollThumb (10), UseButtonProcess (7), CommandListWindow (5), PictureButton (6), TooltipGump (4), LabelGump (4), ButtonGump (2), ClickPicture (5), CommandListBox (4), RepeatButtonGump (3), KeyPromptWindow (6), UpArrowButton (2), DownArrowButton (2), RightArrowButton (2), LeftArrowButton (2), ListChoiceDialog (4), ModalDialog (7), TextButton (3), ScrollBar (5), PromptDialog (2), PushButtonGump (2), D3DTextureContainer (1), ModalRootGump (3), ScrollArrowButton (3), OFCBar (1)

## Nearest: never used, but called by a function that is (356; the 60 largest)

| Function | Bytes | Called by |
|---|---|---|
| 5F4480 KeyCommand_GiveMageKit | 3504 | 4D2A10 KeyCommandList::RegisterCommands |
| 4DBC40 LightManager::LightMeshAccurate | 2340 | 4D8D10 LightManager::LightMesh |
| 512FF0 PoofStatConsole::Update | 2281 | 5139D0 PoofStats_Update |
| 55BC60 UAAnimCon::DrawDebugInfo | 2143 | 559CA0 UAAnimCon::UpdateTracks |
| 5D9130 OFC_ReadControl | 2077 | 5D87C0 OFC_WindowProc |
| 554160 CharacterFile_Load | 2033 | 553E70 Game_Start |
| 4A01B0 Command_LogCameraItems | 2008 | 49D7A0 GameWindow::RegisterKeys |
| 583E30 UAMovementCon::UpdateDebugScreen | 1843 | 57DEF0 UAMovementCon::Run |
| 5E2600 Surface::DrawSprite16From8 | 1431 | 5E20E0 Surface::DrawSprite |
| 49A110 WorldGump::UpdateNameLabel | 1322 | 498720 WorldGump::OnIdle, 498780 WorldGump::OnMouse |
| 5D99C0 OFC_UpdateControl | 1274 | 5D9F10 OFC_UpdateControls |
| 5B73F0 Avatar_PutOnArmor | 1251 | 44EDC0 ItemDrag::Drop |
| 497A70 WorldGump::PickSpellTarget | 1092 | 498780 WorldGump::OnMouse |
| 419D70 AvatarTorch::StartBurning | 1064 | 4F42F0 NpcRecord::ApplyEquipEffect |
| 560FD0 Camera::DrawNpcCylinders | 1016 | 55FB40 Camera::DrawModels |
| 506000 MarkerPath::GetPose | 994 | 62A280 NewFloatingLanthorn::Run, 62AF30 LiftSupport::Update |
| 6214F0 Ship::FireCannon | 972 | 6210F0 Ship::HandleMessage |
| 53E4F0 SpaceTreeEntry::ComputeCorners | 970 | 53CD30 SpaceManager::BuildTree |
| 5DAA80 OFC_BarProc | 950 | 5D7660 OFCApp::Init |
| 4D0830 ObjectStore::TintIfCrossingChunk | 931 | 4CC240 ObjectStore::FinishInstance |
| 4A5B90 AI_Gazer::FireEye | 930 | 4A4FC0 AI_Gazer::Update |
| 5484F0 CameraMove::SpiralAway | 891 | 5475D0 CameraMove::Update |
| 561630 Camera::DrawNpcSight | 878 | 55FB40 Camera::DrawModels |
| 5B79D0 ElementInstance::TakeOffArmor | 833 | 44E3A0 ItemDrag::Start |
| 5AD8B0 GlideTextureCache::UpdateDebugScreen | 783 | 5ACC70 GlideTextureCache::EndFrame |
| 4BCFC0 AfterImageManager::AddImageOfTypeAtObject | 686 | 637130 GlobePedestalProcess::Run |
| 53CEE0 SpaceManager::SaveTree | 640 | 4A0E80 ModelBounds_Build |
| 524D80 PlayerControl::LieDown | 626 | 5B0E10 PlayerControl::Update |
| 5613D0 Camera::DrawObjectCylinder | 600 | 55FB40 Camera::DrawModels |
| 5482B0 CameraMove::TrackObject | 576 | 5475D0 CameraMove::Update |
| 4A2740 AI_Zhah::ThrowEgg | 568 | 4A1F70 AI_Zhah::OnAnimEvent |
| 4B4000 BeeLinePathFind::BeeLinePathFind | 542 | 4B4BA0 Pathfinder_Create |
| 44CB20 Item_CanDrag | 541 | 498780 WorldGump::OnMouse |
| 569B70 Triangle_TouchesSphere | 539 | 56BCA0 CollisionContact::TestFaceAgainstShape |
| 62FB70 ShrineCleansing::UpdateLightningArcs | 510 | 62FF00 ShrineCleansing::Run |
| 5952A0 DirectX7Rasterizer::DirectX7Rasterizer | 501 | 55E780 Camera::CreateRenderer |
| 5CE410 ItemGump::ReturnToSource | 479 | 5CD330 ItemGump::OnMouse |
| 516E60 Object_AttachModelAtMarker | 472 | 4B9520 AI_Humanoid::ShootArrow |
| 625BE0 Light_CreateFlameObjects | 471 | 625B10 Light_CreateFlames |
| 44FBB0 ItemDrag::PutBack | 460 | 44EDC0 ItemDrag::Drop, 498210 WorldGump::CancelDrags |
| 4F2150 NpcTable_CreateFile | 445 | 4F1F30 NpcObjectTable::NpcObjectTable |
| 56F590 CollisionBody::SetPartsInSpace | 443 | 56F920 CollisionBody::RebuildForObject |
| 4AD970 Arrows_SplitForAvatar | 438 | 430B60 Shop_BuyItems, 44DB10 Container_TakeGoldAndArrows, 44EDC0 ItemDrag::Drop, 5C9F60 ContainerGump::AddItem, 5CCC90 BackpackButton::StoreItem, 5CDA |
| 4A2580 AI_Zhah::TakeEgg | 437 | 4A1F70 AI_Zhah::OnAnimEvent |
| 5619A0 Camera::DrawNormals | 431 | 55FB40 Camera::DrawModels |
| 58C100 DirectX6Rasterizer::DirectX6Rasterizer | 412 | 55E780 Camera::CreateRenderer |
| 44B6A0 DebugDrawList::DrawScreenLine | 407 | 44B840 DebugDrawList::Draw |
| 5F1A50 SpellManager::CreateSpellForRestore | 407 | 5F1950 SpellManager::RestoreAvatarSpells |
| 430240 BSpline_ComputePoints | 404 | 505700 MarkerPath::Build |
| 5DD0A0 ToolTip_WindowProc | 377 | 5D7660 OFCApp::Init |
| 413F60 Avatar_AddRadianceLight | 357 | 413A50 Avatar_EquipArmor |
| 5DB1D0 OFC_LayoutBar | 351 | 5D87C0 OFC_WindowProc |
| 4F0060 Object_AttachTypeModel | 346 | 4F0F20 NpcRecord::AttachEquipModel, 4F42F0 NpcRecord::ApplyEquipEffect |
| 433420 KeyCommand_CameraWayOut | 344 | 4D2A10 KeyCommandList::RegisterCommands |
| 584E40 MovieWindow::Stop | 341 | 5848F0 MovieWindow::Start |
| 5063F0 MarkerPath::Advance | 334 | 62A280 NewFloatingLanthorn::Run, 62AF30 LiftSupport::Update |
| 5BE620 Weather::UpdateDebugScreen | 333 | 5B8BA0 Weather::Update |
| 428820 BookGump::BuildMoongatePages | 332 | 42A570 BookGump::GoToPage |
| 40C240 ActivityPausingPatrol::AdvancePost | 329 | 40C170 ActivityPausingPatrol::Perform |
| 4330C0 KeyCommand_CameraOut | 327 | 4D2A10 KeyCommandList::RegisterCommands |
