#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct btlMissionAcceAuxOrder_tag
{
    u8 unk0[4]; ///< 0x0
    s32 unk4; ///< 0x4
    s64 pArray; ///< 0x8
} btlMissionAcceAuxOrder;
SIZE_ASSERT(btlMissionAcceAuxOrder, 16);
OFFSET_ASSERT(btlMissionAcceAuxOrder, unk0, 0);
OFFSET_ASSERT(btlMissionAcceAuxOrder, unk4, 4);
OFFSET_ASSERT(btlMissionAcceAuxOrder, pArray, 8);

/// Size 0x8.
typedef struct fldBattleResultItem_tag
{
    u8 unk0[4]; ///< 0x0
    s32 index; ///< 0x4
} fldBattleResultItem;
SIZE_ASSERT(fldBattleResultItem, 8);
OFFSET_ASSERT(fldBattleResultItem, unk0, 0);
OFFSET_ASSERT(fldBattleResultItem, index, 4);

/// Size 0x14E0.
typedef struct fldBattleResultWork_tag
{
    s32 unk0; ///< 0x0
    u8 unk4; ///< 0x4
    u8 unk5[3]; ///< 0x5
    u8 unk8; ///< 0x8
    u8 unk9[111]; ///< 0x9
    s64 pSprite; ///< 0x78
    s64 unk80; ///< 0x80
    u8 unk88[88]; ///< 0x88
    s64 unke0; ///< 0xE0
    u8 unke8[40]; ///< 0xE8
    s32 frame; ///< 0x110
    f32 offsetX; ///< 0x114
    f32 offsetY; ///< 0x118
    f32 alpha; ///< 0x11C
    s32 unk120; ///< 0x120
    s32 numDone; ///< 0x124
    s32 unk128; ///< 0x128
    s32 unk12c; ///< 0x12C
    u8 unk130; ///< 0x130
    u8 unk131[7]; ///< 0x131
    fldBattleResultItem *pItem; ///< 0x138
    u8 unk140[60]; ///< 0x140
    f32 unk17c; ///< 0x17C
    f32 unk180; ///< 0x180
    u8 unk184[136]; ///< 0x184
    f32 unk20c; ///< 0x20C
    f32 unk210; ///< 0x210
    u8 unk214[116]; ///< 0x214
    f32 unk288; ///< 0x288
    u8 unk28c[100]; ///< 0x28C
    f32 unk2f0; ///< 0x2F0
    f32 unk2f4; ///< 0x2F4
    f32 unk2f8; ///< 0x2F8
    u8 unk2fc[4]; ///< 0x2FC
    s32 unk300; ///< 0x300
    u8 unk304[4]; ///< 0x304
    s64 unk308; ///< 0x308
    u8 unk310[20]; ///< 0x310
    u8 unk324; ///< 0x324
    u8 unk325[47]; ///< 0x325
    f32 unk354; ///< 0x354
    f32 unk358; ///< 0x358
    u8 unk35c[88]; ///< 0x35C
    u8 unk3b4; ///< 0x3B4
    u8 unk3b5[47]; ///< 0x3B5
    f32 unk3e4; ///< 0x3E4
    f32 unk3e8; ///< 0x3E8
    u8 unk3ec[88]; ///< 0x3EC
    u8 unk444; ///< 0x444
    u8 unk445[47]; ///< 0x445
    f32 unk474; ///< 0x474
    f32 unk478; ///< 0x478
    u8 unk47c[88]; ///< 0x47C
    u8 unk4d4; ///< 0x4D4
    u8 unk4d5[47]; ///< 0x4D5
    f32 unk504; ///< 0x504
    f32 unk508; ///< 0x508
    u8 unk50c[88]; ///< 0x50C
    u8 unk564; ///< 0x564
    u8 unk565[47]; ///< 0x565
    f32 unk594; ///< 0x594
    f32 unk598; ///< 0x598
    u8 unk59c[88]; ///< 0x59C
    u8 unk5f4; ///< 0x5F4
    u8 unk5f5[47]; ///< 0x5F5
    f32 unk624; ///< 0x624
    f32 unk628; ///< 0x628
    u8 unk62c[100]; ///< 0x62C
    s32 unk690; ///< 0x690
    u8 unk694[12]; ///< 0x694
    f32 unk6a0; ///< 0x6A0
    u8 unk6a4[4]; ///< 0x6A4
    s32 unk6a8; ///< 0x6A8
    u8 unk6ac[768]; ///< 0x6AC
    s32 unk9ac; ///< 0x9AC
    s32 unk9b0; ///< 0x9B0
    u8 unk9b4[4]; ///< 0x9B4
    s64 unk9b8; ///< 0x9B8
    u8 unk9c0[8]; ///< 0x9C0
    f32 unk9c8; ///< 0x9C8
    u8 unk9cc[2588]; ///< 0x9CC
    f32 unk13e8; ///< 0x13E8
    u8 unk13ec[104]; ///< 0x13EC
    f32 unk1454; ///< 0x1454
    u8 unk1458[4]; ///< 0x1458
    f32 unk145c; ///< 0x145C
    u8 unk1460[48]; ///< 0x1460
    f32 unk1490; ///< 0x1490
    u8 unk1494[68]; ///< 0x1494
    f32 unk14d8; ///< 0x14D8
    u8 pad_14dc[4]; ///< 0x14DC
} fldBattleResultWork;
SIZE_ASSERT(fldBattleResultWork, 5344);
OFFSET_ASSERT(fldBattleResultWork, unk0, 0);
OFFSET_ASSERT(fldBattleResultWork, unk4, 4);
OFFSET_ASSERT(fldBattleResultWork, unk5, 5);
OFFSET_ASSERT(fldBattleResultWork, unk8, 8);
OFFSET_ASSERT(fldBattleResultWork, unk9, 9);
OFFSET_ASSERT(fldBattleResultWork, pSprite, 120);
OFFSET_ASSERT(fldBattleResultWork, unk80, 128);
OFFSET_ASSERT(fldBattleResultWork, unk88, 136);
OFFSET_ASSERT(fldBattleResultWork, unke0, 224);
OFFSET_ASSERT(fldBattleResultWork, unke8, 232);
OFFSET_ASSERT(fldBattleResultWork, frame, 272);
OFFSET_ASSERT(fldBattleResultWork, offsetX, 276);
OFFSET_ASSERT(fldBattleResultWork, offsetY, 280);
OFFSET_ASSERT(fldBattleResultWork, alpha, 284);
OFFSET_ASSERT(fldBattleResultWork, unk120, 288);
OFFSET_ASSERT(fldBattleResultWork, numDone, 292);
OFFSET_ASSERT(fldBattleResultWork, unk128, 296);
OFFSET_ASSERT(fldBattleResultWork, unk12c, 300);
OFFSET_ASSERT(fldBattleResultWork, unk130, 304);
OFFSET_ASSERT(fldBattleResultWork, unk131, 305);
OFFSET_ASSERT(fldBattleResultWork, pItem, 312);
OFFSET_ASSERT(fldBattleResultWork, unk140, 320);
OFFSET_ASSERT(fldBattleResultWork, unk17c, 380);
OFFSET_ASSERT(fldBattleResultWork, unk180, 384);
OFFSET_ASSERT(fldBattleResultWork, unk184, 388);
OFFSET_ASSERT(fldBattleResultWork, unk20c, 524);
OFFSET_ASSERT(fldBattleResultWork, unk210, 528);
OFFSET_ASSERT(fldBattleResultWork, unk214, 532);
OFFSET_ASSERT(fldBattleResultWork, unk288, 648);
OFFSET_ASSERT(fldBattleResultWork, unk28c, 652);
OFFSET_ASSERT(fldBattleResultWork, unk2f0, 752);
OFFSET_ASSERT(fldBattleResultWork, unk2f4, 756);
OFFSET_ASSERT(fldBattleResultWork, unk2f8, 760);
OFFSET_ASSERT(fldBattleResultWork, unk2fc, 764);
OFFSET_ASSERT(fldBattleResultWork, unk300, 768);
OFFSET_ASSERT(fldBattleResultWork, unk304, 772);
OFFSET_ASSERT(fldBattleResultWork, unk308, 776);
OFFSET_ASSERT(fldBattleResultWork, unk310, 784);
OFFSET_ASSERT(fldBattleResultWork, unk324, 804);
OFFSET_ASSERT(fldBattleResultWork, unk325, 805);
OFFSET_ASSERT(fldBattleResultWork, unk354, 852);
OFFSET_ASSERT(fldBattleResultWork, unk358, 856);
OFFSET_ASSERT(fldBattleResultWork, unk35c, 860);
OFFSET_ASSERT(fldBattleResultWork, unk3b4, 948);
OFFSET_ASSERT(fldBattleResultWork, unk3b5, 949);
OFFSET_ASSERT(fldBattleResultWork, unk3e4, 996);
OFFSET_ASSERT(fldBattleResultWork, unk3e8, 1000);
OFFSET_ASSERT(fldBattleResultWork, unk3ec, 1004);
OFFSET_ASSERT(fldBattleResultWork, unk444, 1092);
OFFSET_ASSERT(fldBattleResultWork, unk445, 1093);
OFFSET_ASSERT(fldBattleResultWork, unk474, 1140);
OFFSET_ASSERT(fldBattleResultWork, unk478, 1144);
OFFSET_ASSERT(fldBattleResultWork, unk47c, 1148);
OFFSET_ASSERT(fldBattleResultWork, unk4d4, 1236);
OFFSET_ASSERT(fldBattleResultWork, unk4d5, 1237);
OFFSET_ASSERT(fldBattleResultWork, unk504, 1284);
OFFSET_ASSERT(fldBattleResultWork, unk508, 1288);
OFFSET_ASSERT(fldBattleResultWork, unk50c, 1292);
OFFSET_ASSERT(fldBattleResultWork, unk564, 1380);
OFFSET_ASSERT(fldBattleResultWork, unk565, 1381);
OFFSET_ASSERT(fldBattleResultWork, unk594, 1428);
OFFSET_ASSERT(fldBattleResultWork, unk598, 1432);
OFFSET_ASSERT(fldBattleResultWork, unk59c, 1436);
OFFSET_ASSERT(fldBattleResultWork, unk5f4, 1524);
OFFSET_ASSERT(fldBattleResultWork, unk5f5, 1525);
OFFSET_ASSERT(fldBattleResultWork, unk624, 1572);
OFFSET_ASSERT(fldBattleResultWork, unk628, 1576);
OFFSET_ASSERT(fldBattleResultWork, unk62c, 1580);
OFFSET_ASSERT(fldBattleResultWork, unk690, 1680);
OFFSET_ASSERT(fldBattleResultWork, unk694, 1684);
OFFSET_ASSERT(fldBattleResultWork, unk6a0, 1696);
OFFSET_ASSERT(fldBattleResultWork, unk6a4, 1700);
OFFSET_ASSERT(fldBattleResultWork, unk6a8, 1704);
OFFSET_ASSERT(fldBattleResultWork, unk6ac, 1708);
OFFSET_ASSERT(fldBattleResultWork, unk9ac, 2476);
OFFSET_ASSERT(fldBattleResultWork, unk9b0, 2480);
OFFSET_ASSERT(fldBattleResultWork, unk9b4, 2484);
OFFSET_ASSERT(fldBattleResultWork, unk9b8, 2488);
OFFSET_ASSERT(fldBattleResultWork, unk9c0, 2496);
OFFSET_ASSERT(fldBattleResultWork, unk9c8, 2504);
OFFSET_ASSERT(fldBattleResultWork, unk9cc, 2508);
OFFSET_ASSERT(fldBattleResultWork, unk13e8, 5096);
OFFSET_ASSERT(fldBattleResultWork, unk13ec, 5100);
OFFSET_ASSERT(fldBattleResultWork, unk1454, 5204);
OFFSET_ASSERT(fldBattleResultWork, unk1458, 5208);
OFFSET_ASSERT(fldBattleResultWork, unk145c, 5212);
OFFSET_ASSERT(fldBattleResultWork, unk1460, 5216);
OFFSET_ASSERT(fldBattleResultWork, unk1490, 5264);
OFFSET_ASSERT(fldBattleResultWork, unk1494, 5268);
OFFSET_ASSERT(fldBattleResultWork, unk14d8, 5336);

/// Size 0xD0.
typedef struct fldDungeonResultAnimWork_tag
{
    s32 animIdx; ///< 0x0
    u8 unk4[12]; ///< 0x4
    s8 isStarted; ///< 0x10
    u8 unk11[119]; ///< 0x11
    s64 pMesh; ///< 0x88
    u8 unk90[56]; ///< 0x90
    s64 pSubMesh; ///< 0xC8
} fldDungeonResultAnimWork;
SIZE_ASSERT(fldDungeonResultAnimWork, 208);
OFFSET_ASSERT(fldDungeonResultAnimWork, animIdx, 0);
OFFSET_ASSERT(fldDungeonResultAnimWork, unk4, 4);
OFFSET_ASSERT(fldDungeonResultAnimWork, isStarted, 16);
OFFSET_ASSERT(fldDungeonResultAnimWork, unk11, 17);
OFFSET_ASSERT(fldDungeonResultAnimWork, pMesh, 136);
OFFSET_ASSERT(fldDungeonResultAnimWork, unk90, 144);
OFFSET_ASSERT(fldDungeonResultAnimWork, pSubMesh, 200);

/// Size 0x130.
typedef struct fldDungeonResultMeshWork_tag
{
    s32 state; ///< 0x0
    u8 unk4[44]; ///< 0x4
    s8 isStarted; ///< 0x30
    u8 unk31[87]; ///< 0x31
    s64 pMeshMain; ///< 0x88
    u8 unk90[8]; ///< 0x90
    s64 pMeshSub; ///< 0x98
    u8 unka0[40]; ///< 0xA0
    s64 pMeshExtra; ///< 0xC8
    u8 unkd0[88]; ///< 0xD0
    s32 isActive; ///< 0x128
    u8 pad_12c[4]; ///< 0x12C
} fldDungeonResultMeshWork;
SIZE_ASSERT(fldDungeonResultMeshWork, 304);
OFFSET_ASSERT(fldDungeonResultMeshWork, state, 0);
OFFSET_ASSERT(fldDungeonResultMeshWork, unk4, 4);
OFFSET_ASSERT(fldDungeonResultMeshWork, isStarted, 48);
OFFSET_ASSERT(fldDungeonResultMeshWork, unk31, 49);
OFFSET_ASSERT(fldDungeonResultMeshWork, pMeshMain, 136);
OFFSET_ASSERT(fldDungeonResultMeshWork, unk90, 144);
OFFSET_ASSERT(fldDungeonResultMeshWork, pMeshSub, 152);
OFFSET_ASSERT(fldDungeonResultMeshWork, unka0, 160);
OFFSET_ASSERT(fldDungeonResultMeshWork, pMeshExtra, 200);
OFFSET_ASSERT(fldDungeonResultMeshWork, unkd0, 208);
OFFSET_ASSERT(fldDungeonResultMeshWork, isActive, 296);

/// Size 0x40.
typedef struct fldHitResult_tag
{
    f32 m00; ///< 0x0
    f32 mxx; ///< 0x4
    f32 mxy; ///< 0x8
    f32 mxz; ///< 0xC
    f32 mxw; ///< 0x10
    f32 myx; ///< 0x14
    f32 myy; ///< 0x18
    f32 myz; ///< 0x1C
    f32 myw; ///< 0x20
    f32 mzx; ///< 0x24
    f32 mzy; ///< 0x28
    f32 mzz; ///< 0x2C
    f32 mzw; ///< 0x30
    f32 mwx; ///< 0x34
    f32 mwy; ///< 0x38
    f32 mwz; ///< 0x3C
} fldHitResult;
SIZE_ASSERT(fldHitResult, 64);
OFFSET_ASSERT(fldHitResult, m00, 0);
OFFSET_ASSERT(fldHitResult, mxx, 4);
OFFSET_ASSERT(fldHitResult, mxy, 8);
OFFSET_ASSERT(fldHitResult, mxz, 12);
OFFSET_ASSERT(fldHitResult, mxw, 16);
OFFSET_ASSERT(fldHitResult, myx, 20);
OFFSET_ASSERT(fldHitResult, myy, 24);
OFFSET_ASSERT(fldHitResult, myz, 28);
OFFSET_ASSERT(fldHitResult, myw, 32);
OFFSET_ASSERT(fldHitResult, mzx, 36);
OFFSET_ASSERT(fldHitResult, mzy, 40);
OFFSET_ASSERT(fldHitResult, mzz, 44);
OFFSET_ASSERT(fldHitResult, mzw, 48);
OFFSET_ASSERT(fldHitResult, mwx, 52);
OFFSET_ASSERT(fldHitResult, mwy, 56);
OFFSET_ASSERT(fldHitResult, mwz, 60);

/// Size 0x14E0.
typedef struct fldResultPanelWork_tag
{
    s32 state; ///< 0x0
    u8 flags; ///< 0x4
    u8 unk5[3]; ///< 0x5
    u8 isReady; ///< 0x8
    u8 unk9[111]; ///< 0x9
    s64 pSprWork; ///< 0x78
    s64 pEntries; ///< 0x80
    u8 unk88[88]; ///< 0x88
    s64 alphaRef; ///< 0xE0
    u8 unke8[40]; ///< 0xE8
    s32 mesId; ///< 0x110
    f32 baseX; ///< 0x114
    f32 baseY; ///< 0x118
    f32 alpha; ///< 0x11C
    s32 mode; ///< 0x120
    s32 indexBase; ///< 0x124
    s32 hasDetail; ///< 0x128
    s32 entryNum; ///< 0x12C
    u8 isShown; ///< 0x130
    u8 unk131[7]; ///< 0x131
    s64 pSubPanel; ///< 0x138
    s32 panelState; ///< 0x140
    u8 unk144[56]; ///< 0x144
    f32 offsetX; ///< 0x17C
    f32 offsetY; ///< 0x180
    u8 unk184[76]; ///< 0x184
    s32 confirmState; ///< 0x1D0
    u8 unk1d4[56]; ///< 0x1D4
    f32 offset2X; ///< 0x20C
    f32 offset2Y; ///< 0x210
    u8 unk214[116]; ///< 0x214
    f32 rowSpacing; ///< 0x288
    u8 unk28c[100]; ///< 0x28C
    f32 colorR; ///< 0x2F0
    f32 colorG; ///< 0x2F4
    f32 colorB; ///< 0x2F8
    u8 unk2fc[4]; ///< 0x2FC
    s32 listNum; ///< 0x300
    u8 unk304[4]; ///< 0x304
    s64 pCells; ///< 0x308
    u8 unk310[20]; ///< 0x310
    u8 cardShown; ///< 0x324
    u8 unk325[47]; ///< 0x325
    f32 cardX; ///< 0x354
    f32 cardY; ///< 0x358
    u8 unk35c[88]; ///< 0x35C
    u8 itemShown; ///< 0x3B4
    u8 unk3b5[47]; ///< 0x3B5
    f32 itemX; ///< 0x3E4
    f32 itemY; ///< 0x3E8
    u8 unk3ec[88]; ///< 0x3EC
    u8 skillShown; ///< 0x444
    u8 unk445[47]; ///< 0x445
    f32 skillX; ///< 0x474
    f32 skillY; ///< 0x478
    u8 unk47c[88]; ///< 0x47C
    u8 levelShown; ///< 0x4D4
    u8 unk4d5[47]; ///< 0x4D5
    f32 levelX; ///< 0x504
    f32 levelY; ///< 0x508
    u8 unk50c[88]; ///< 0x50C
    u8 statShown; ///< 0x564
    u8 unk565[47]; ///< 0x565
    f32 statX; ///< 0x594
    f32 statY; ///< 0x598
    u8 unk59c[88]; ///< 0x59C
    u8 totalShown; ///< 0x5F4
    u8 unk5f5[47]; ///< 0x5F5
    f32 totalX; ///< 0x624
    f32 totalY; ///< 0x628
    u8 unk62c[100]; ///< 0x62C
    s32 prevIndex; ///< 0x690
    u8 unk694[12]; ///< 0x694
    f32 angle; ///< 0x6A0
    u8 unk6a4[4]; ///< 0x6A4
    s32 numRows; ///< 0x6A8
    u8 unk6ac[768]; ///< 0x6AC
    s32 lastNum; ///< 0x9AC
    s32 numSlots; ///< 0x9B0
    u8 unk9b4[4]; ///< 0x9B4
    s64 pSlots; ///< 0x9B8
    u8 unk9c0[8]; ///< 0x9C0
    f32 spriteScale; ///< 0x9C8
    u8 unk9cc[2588]; ///< 0x9CC
    f32 timer; ///< 0x13E8
    u8 unk13ec[104]; ///< 0x13EC
    f32 waitTime; ///< 0x1454
    u8 unk1458[4]; ///< 0x1458
    f32 speed; ///< 0x145C
    u8 unk1460[48]; ///< 0x1460
    f32 progress; ///< 0x1490
    u8 unk1494[68]; ///< 0x1494
    f32 sizeRate; ///< 0x14D8
    u8 unk14dc[4]; ///< 0x14DC
} fldResultPanelWork;
SIZE_ASSERT(fldResultPanelWork, 5344);
OFFSET_ASSERT(fldResultPanelWork, state, 0);
OFFSET_ASSERT(fldResultPanelWork, flags, 4);
OFFSET_ASSERT(fldResultPanelWork, unk5, 5);
OFFSET_ASSERT(fldResultPanelWork, isReady, 8);
OFFSET_ASSERT(fldResultPanelWork, unk9, 9);
OFFSET_ASSERT(fldResultPanelWork, pSprWork, 120);
OFFSET_ASSERT(fldResultPanelWork, pEntries, 128);
OFFSET_ASSERT(fldResultPanelWork, unk88, 136);
OFFSET_ASSERT(fldResultPanelWork, alphaRef, 224);
OFFSET_ASSERT(fldResultPanelWork, unke8, 232);
OFFSET_ASSERT(fldResultPanelWork, mesId, 272);
OFFSET_ASSERT(fldResultPanelWork, baseX, 276);
OFFSET_ASSERT(fldResultPanelWork, baseY, 280);
OFFSET_ASSERT(fldResultPanelWork, alpha, 284);
OFFSET_ASSERT(fldResultPanelWork, mode, 288);
OFFSET_ASSERT(fldResultPanelWork, indexBase, 292);
OFFSET_ASSERT(fldResultPanelWork, hasDetail, 296);
OFFSET_ASSERT(fldResultPanelWork, entryNum, 300);
OFFSET_ASSERT(fldResultPanelWork, isShown, 304);
OFFSET_ASSERT(fldResultPanelWork, unk131, 305);
OFFSET_ASSERT(fldResultPanelWork, pSubPanel, 312);
OFFSET_ASSERT(fldResultPanelWork, panelState, 320);
OFFSET_ASSERT(fldResultPanelWork, unk144, 324);
OFFSET_ASSERT(fldResultPanelWork, offsetX, 380);
OFFSET_ASSERT(fldResultPanelWork, offsetY, 384);
OFFSET_ASSERT(fldResultPanelWork, unk184, 388);
OFFSET_ASSERT(fldResultPanelWork, confirmState, 464);
OFFSET_ASSERT(fldResultPanelWork, unk1d4, 468);
OFFSET_ASSERT(fldResultPanelWork, offset2X, 524);
OFFSET_ASSERT(fldResultPanelWork, offset2Y, 528);
OFFSET_ASSERT(fldResultPanelWork, unk214, 532);
OFFSET_ASSERT(fldResultPanelWork, rowSpacing, 648);
OFFSET_ASSERT(fldResultPanelWork, unk28c, 652);
OFFSET_ASSERT(fldResultPanelWork, colorR, 752);
OFFSET_ASSERT(fldResultPanelWork, colorG, 756);
OFFSET_ASSERT(fldResultPanelWork, colorB, 760);
OFFSET_ASSERT(fldResultPanelWork, unk2fc, 764);
OFFSET_ASSERT(fldResultPanelWork, listNum, 768);
OFFSET_ASSERT(fldResultPanelWork, unk304, 772);
OFFSET_ASSERT(fldResultPanelWork, pCells, 776);
OFFSET_ASSERT(fldResultPanelWork, unk310, 784);
OFFSET_ASSERT(fldResultPanelWork, cardShown, 804);
OFFSET_ASSERT(fldResultPanelWork, unk325, 805);
OFFSET_ASSERT(fldResultPanelWork, cardX, 852);
OFFSET_ASSERT(fldResultPanelWork, cardY, 856);
OFFSET_ASSERT(fldResultPanelWork, unk35c, 860);
OFFSET_ASSERT(fldResultPanelWork, itemShown, 948);
OFFSET_ASSERT(fldResultPanelWork, unk3b5, 949);
OFFSET_ASSERT(fldResultPanelWork, itemX, 996);
OFFSET_ASSERT(fldResultPanelWork, itemY, 1000);
OFFSET_ASSERT(fldResultPanelWork, unk3ec, 1004);
OFFSET_ASSERT(fldResultPanelWork, skillShown, 1092);
OFFSET_ASSERT(fldResultPanelWork, unk445, 1093);
OFFSET_ASSERT(fldResultPanelWork, skillX, 1140);
OFFSET_ASSERT(fldResultPanelWork, skillY, 1144);
OFFSET_ASSERT(fldResultPanelWork, unk47c, 1148);
OFFSET_ASSERT(fldResultPanelWork, levelShown, 1236);
OFFSET_ASSERT(fldResultPanelWork, unk4d5, 1237);
OFFSET_ASSERT(fldResultPanelWork, levelX, 1284);
OFFSET_ASSERT(fldResultPanelWork, levelY, 1288);
OFFSET_ASSERT(fldResultPanelWork, unk50c, 1292);
OFFSET_ASSERT(fldResultPanelWork, statShown, 1380);
OFFSET_ASSERT(fldResultPanelWork, unk565, 1381);
OFFSET_ASSERT(fldResultPanelWork, statX, 1428);
OFFSET_ASSERT(fldResultPanelWork, statY, 1432);
OFFSET_ASSERT(fldResultPanelWork, unk59c, 1436);
OFFSET_ASSERT(fldResultPanelWork, totalShown, 1524);
OFFSET_ASSERT(fldResultPanelWork, unk5f5, 1525);
OFFSET_ASSERT(fldResultPanelWork, totalX, 1572);
OFFSET_ASSERT(fldResultPanelWork, totalY, 1576);
OFFSET_ASSERT(fldResultPanelWork, unk62c, 1580);
OFFSET_ASSERT(fldResultPanelWork, prevIndex, 1680);
OFFSET_ASSERT(fldResultPanelWork, unk694, 1684);
OFFSET_ASSERT(fldResultPanelWork, angle, 1696);
OFFSET_ASSERT(fldResultPanelWork, unk6a4, 1700);
OFFSET_ASSERT(fldResultPanelWork, numRows, 1704);
OFFSET_ASSERT(fldResultPanelWork, unk6ac, 1708);
OFFSET_ASSERT(fldResultPanelWork, lastNum, 2476);
OFFSET_ASSERT(fldResultPanelWork, numSlots, 2480);
OFFSET_ASSERT(fldResultPanelWork, unk9b4, 2484);
OFFSET_ASSERT(fldResultPanelWork, pSlots, 2488);
OFFSET_ASSERT(fldResultPanelWork, unk9c0, 2496);
OFFSET_ASSERT(fldResultPanelWork, spriteScale, 2504);
OFFSET_ASSERT(fldResultPanelWork, unk9cc, 2508);
OFFSET_ASSERT(fldResultPanelWork, timer, 5096);
OFFSET_ASSERT(fldResultPanelWork, unk13ec, 5100);
OFFSET_ASSERT(fldResultPanelWork, waitTime, 5204);
OFFSET_ASSERT(fldResultPanelWork, unk1458, 5208);
OFFSET_ASSERT(fldResultPanelWork, speed, 5212);
OFFSET_ASSERT(fldResultPanelWork, unk1460, 5216);
OFFSET_ASSERT(fldResultPanelWork, progress, 5264);
OFFSET_ASSERT(fldResultPanelWork, unk1494, 5268);
OFFSET_ASSERT(fldResultPanelWork, sizeRate, 5336);
OFFSET_ASSERT(fldResultPanelWork, unk14dc, 5340);

/// Size 0xC0.
typedef struct fldTransitionTextureWork_tag
{
    u8 unk0[184]; ///< 0x0
    s64 pTexture; ///< 0xB8
} fldTransitionTextureWork;
SIZE_ASSERT(fldTransitionTextureWork, 192);
OFFSET_ASSERT(fldTransitionTextureWork, unk0, 0);
OFFSET_ASSERT(fldTransitionTextureWork, pTexture, 184);

/// Size 0x64.
typedef struct utlListEntryWork_tag
{
    u8 unk0[24]; ///< 0x0
    s32 unk18; ///< 0x18
    u8 unk1c[32]; ///< 0x1C
    f32 offsetX; ///< 0x3C
    u8 unk40[8]; ///< 0x40
    f32 alphaScale; ///< 0x48
    u8 unk4c[16]; ///< 0x4C
    f32 posX; ///< 0x5C
    f32 posY; ///< 0x60
} utlListEntryWork;
SIZE_ASSERT(utlListEntryWork, 100);
OFFSET_ASSERT(utlListEntryWork, unk0, 0);
OFFSET_ASSERT(utlListEntryWork, unk18, 24);
OFFSET_ASSERT(utlListEntryWork, unk1c, 28);
OFFSET_ASSERT(utlListEntryWork, offsetX, 60);
OFFSET_ASSERT(utlListEntryWork, unk40, 64);
OFFSET_ASSERT(utlListEntryWork, alphaScale, 72);
OFFSET_ASSERT(utlListEntryWork, unk4c, 76);
OFFSET_ASSERT(utlListEntryWork, posX, 92);
OFFSET_ASSERT(utlListEntryWork, posY, 96);

/// Size 0x8.
typedef struct utlListHeader_tag
{
    u32 size; ///< 0x0
    u8 isEmpty; ///< 0x4
    u8 unk5[3]; ///< 0x5
} utlListHeader;
SIZE_ASSERT(utlListHeader, 8);
OFFSET_ASSERT(utlListHeader, size, 0);
OFFSET_ASSERT(utlListHeader, isEmpty, 4);
OFFSET_ASSERT(utlListHeader, unk5, 5);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldDungeonResultStart(s64 a1, s64 a2, s64 a3);
s64 royalDngResultUpdate(gfdTask *a1, s32 a2, long double a3) HIDDEN;
s32 fldDungeonResultIsIdle(void);
s32 itfDungeonResultCheckActive(void);
char *fldDungeonResultStartScript(fldModelInfo *pInfo);
s64 fldDungeonResultIsActive(void);
s64 fldDungeonResultStop(void);
void fldDungeonResultSetMes(void);
void fldDungeonResultClearMes(void);
void fldDungeonResultSetVar(void);
void fldDungeonResultClearVar(void);
void fldDungeonResultSetDungeonNo(void);
s64 fldDungeonResultGetTotalPrice(void);
void fldDungeonResultSetMvpStub(void);
void fldDungeonResultAddBonus(s32 bonusKind, s32 a1, s32 a2);
void fldDungeonResultSetExp(s32 exp);
s64 btlResultLvUpSeqRun(gfdTask *a1) HIDDEN;
void fldFilterFree(gfdTask *pTask) HIDDEN;
void *fldGameDataGet_0(void);
void fldDungeonResultUpdateCharaAnim(fldDungeonResultMeshWork *a0);
void fldDungeonResultUpdateCharaAnimSimple(fldDungeonResultAnimWork *a0);
s64 fldDrawResultPanel(s64 a1, fldResultPanelWork *a2) HIDDEN;
void datTableDrawNameLevelValue(fldBattleResultWork *a0, u32 *a1, u32 a2, u32 a3, f32 a4, f32 a5, long double a6);
void fldBattleResultDrawGaugeQuad(fldBattleResultWork *a0, f32 *a1, f32 a2, f32 a3, f32 a4, f32 a5);
void fldBattleResultDrawEnemyPanel(fldBattleResultWork *a0, s32 a1, fldEnemySpawnPos *a2, long double a3, f32 a4, long double a5, f32 a6, f32 a7);
void fldCameraMatrixMultiply(fldCameraMatrix *a0, resrcCamInfoMatrix *a1, fldHitResult *a2);
void fldCameraMatrixInvert(fldCameraMatrix *a0, fldHitResult *a1);
_FRQ *utlBattleResultDrawText(fldBattleResultWork *a0, utlListHeader *a1, utlListEntryWork *a2, f32 a3);
void fldTransitionDrawTexture(s64 prio, fldTransitionTextureWork *pWork) HIDDEN;
void utlKeyHelpInitTable(void);
extern f32 fldBattleResultPanelOffsets[22] HIDDEN;
extern const char *fldGameDataName;
extern btlMissionAcceAuxOrder fldDungeonResultDefaults HIDDEN;
extern f32 fldResultGaugePoints[12] HIDDEN;
extern f32 fldResultFramePoints[12] HIDDEN;
extern f32 fldResultVertexA[2] HIDDEN;
extern f32 fldResultVertexB[2] HIDDEN;
extern f32 fldResultVertexC[2] HIDDEN;
extern f32 fldResultVertexD[2] HIDDEN;
extern f32 fldResultVertexE[2] HIDDEN;
extern f32 fldResultVertexF[2] HIDDEN;
extern f32 fldResultVertexG[2] HIDDEN;
extern f32 fldResultVertexH[2] HIDDEN;
extern btlPointF fldResultVertexI HIDDEN;
extern btlPointF fldResultVertexJ HIDDEN;
extern f32 fldResultVertexK[2] HIDDEN;
extern f32 fldResultVertexL[2] HIDDEN;
extern btlPointF fldResultVertexM HIDDEN;
extern btlPointF fldResultVertexN HIDDEN;
extern f32 fldResultVertexO[2] HIDDEN;
extern f32 fldResultVertexP[2] HIDDEN;
extern void *fldDungeonResultTask HIDDEN;
extern void *utlKeyHelpArrowUpDesc HIDDEN;
extern void *utlKeyHelpArrowDownDesc HIDDEN;
#ifdef __cplusplus
}
#endif
