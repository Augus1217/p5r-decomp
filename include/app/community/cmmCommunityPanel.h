#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x928.
typedef struct cmmCommunityPanelDrawArg_tag
{
    u32 memberId; ///< 0x0
    u8 unk4[16]; ///< 0x4
    s32 page; ///< 0x14
    s16 slotData[72]; ///< 0x18
    s32 slotIdx; ///< 0xA8
    u8 unkac[28]; ///< 0xAC
    s32 flags; ///< 0xC8
    s8 arcanaKind; ///< 0xCC
    u8 unkcd[459]; ///< 0xCD
    sprWork_s *pSprWork; ///< 0x298
    u8 unk2a0[144]; ///< 0x2A0
    u8 unk330; ///< 0x330
    u8 unk331[207]; ///< 0x331
    f32 posX; ///< 0x400
    f32 posY; ///< 0x404
    f32 posZ; ///< 0x408
    f32 alpha; ///< 0x40C
    u8 unk410[80]; ///< 0x410
    f32 clipX; ///< 0x460
    f32 clipY; ///< 0x464
    f32 clipW; ///< 0x468
    f32 clipH; ///< 0x46C
    u8 unk470[56]; ///< 0x470
    s64 unk4a8; ///< 0x4A8
    u8 unk4b0[304]; ///< 0x4B0
    f32 offX; ///< 0x5E0
    f32 offY; ///< 0x5E4
    f32 offZ; ///< 0x5E8
    u8 unk5ec[48]; ///< 0x5EC
    f32 fade; ///< 0x61C
    u8 unk620[768]; ///< 0x620
    f32 stepT; ///< 0x920
    u8 unk924[4]; ///< 0x924
} cmmCommunityPanelDrawArg;
SIZE_ASSERT(cmmCommunityPanelDrawArg, 2344);
OFFSET_ASSERT(cmmCommunityPanelDrawArg, memberId, 0);
OFFSET_ASSERT(cmmCommunityPanelDrawArg, unk4, 4);
OFFSET_ASSERT(cmmCommunityPanelDrawArg, page, 20);
OFFSET_ASSERT(cmmCommunityPanelDrawArg, slotData, 24);
OFFSET_ASSERT(cmmCommunityPanelDrawArg, slotIdx, 168);
OFFSET_ASSERT(cmmCommunityPanelDrawArg, unkac, 172);
OFFSET_ASSERT(cmmCommunityPanelDrawArg, flags, 200);
OFFSET_ASSERT(cmmCommunityPanelDrawArg, arcanaKind, 204);
OFFSET_ASSERT(cmmCommunityPanelDrawArg, unkcd, 205);
OFFSET_ASSERT(cmmCommunityPanelDrawArg, pSprWork, 664);
OFFSET_ASSERT(cmmCommunityPanelDrawArg, unk2a0, 672);
OFFSET_ASSERT(cmmCommunityPanelDrawArg, unk330, 816);
OFFSET_ASSERT(cmmCommunityPanelDrawArg, unk331, 817);
OFFSET_ASSERT(cmmCommunityPanelDrawArg, posX, 1024);
OFFSET_ASSERT(cmmCommunityPanelDrawArg, posY, 1028);
OFFSET_ASSERT(cmmCommunityPanelDrawArg, posZ, 1032);
OFFSET_ASSERT(cmmCommunityPanelDrawArg, alpha, 1036);
OFFSET_ASSERT(cmmCommunityPanelDrawArg, unk410, 1040);
OFFSET_ASSERT(cmmCommunityPanelDrawArg, clipX, 1120);
OFFSET_ASSERT(cmmCommunityPanelDrawArg, clipY, 1124);
OFFSET_ASSERT(cmmCommunityPanelDrawArg, clipW, 1128);
OFFSET_ASSERT(cmmCommunityPanelDrawArg, clipH, 1132);
OFFSET_ASSERT(cmmCommunityPanelDrawArg, unk470, 1136);
OFFSET_ASSERT(cmmCommunityPanelDrawArg, unk4a8, 1192);
OFFSET_ASSERT(cmmCommunityPanelDrawArg, unk4b0, 1200);
OFFSET_ASSERT(cmmCommunityPanelDrawArg, offX, 1504);
OFFSET_ASSERT(cmmCommunityPanelDrawArg, offY, 1508);
OFFSET_ASSERT(cmmCommunityPanelDrawArg, offZ, 1512);
OFFSET_ASSERT(cmmCommunityPanelDrawArg, unk5ec, 1516);
OFFSET_ASSERT(cmmCommunityPanelDrawArg, fade, 1564);
OFFSET_ASSERT(cmmCommunityPanelDrawArg, unk620, 1568);
OFFSET_ASSERT(cmmCommunityPanelDrawArg, stepT, 2336);
OFFSET_ASSERT(cmmCommunityPanelDrawArg, unk924, 2340);

/// Size 0x18.
typedef struct cmmCommunityPanelSprites_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pRectColor; ///< 0x8
    s64 pSpr; ///< 0x10
} cmmCommunityPanelSprites;
SIZE_ASSERT(cmmCommunityPanelSprites, 24);
OFFSET_ASSERT(cmmCommunityPanelSprites, unk0, 0);
OFFSET_ASSERT(cmmCommunityPanelSprites, pRectColor, 8);
OFFSET_ASSERT(cmmCommunityPanelSprites, pSpr, 16);

/// Size 0x970.
typedef struct cmmCommunityPanel_tag
{
    s32 unk0; ///< 0x0
    u8 unk4[8]; ///< 0x4
    s32 mode; ///< 0xC
    u8 unk10[4]; ///< 0x10
    s32 unk14; ///< 0x14
    u8 unk18[144]; ///< 0x18
    s32 unka8; ///< 0xA8
    u8 unkac[20]; ///< 0xAC
    s32 unkc0; ///< 0xC0
    u8 unkc4[4]; ///< 0xC4
    u8 flagBits; ///< 0xC8
    s8 flags; ///< 0xC9
    u8 unkca[2]; ///< 0xCA
    u8 bgKind; ///< 0xCC
    u8 unkcd[459]; ///< 0xCD
    s64 pSprWork; ///< 0x298
    u8 unk2a0[80]; ///< 0x2A0
    s64 pSprIcon; ///< 0x2F0
    u8 unk2f8[216]; ///< 0x2F8
    f32 rectX; ///< 0x3D0
    f32 rectY; ///< 0x3D4
    f32 rectW; ///< 0x3D8
    f32 rectH; ///< 0x3DC
    u8 unk3e0[32]; ///< 0x3E0
    f32 orgX; ///< 0x400
    f32 orgY; ///< 0x404
    f32 unk408; ///< 0x408
    f32 unk40c; ///< 0x40C
    u8 unk410[32]; ///< 0x410
    f32 curX; ///< 0x430
    f32 curY; ///< 0x434
    f32 curRot; ///< 0x438
    f32 curScale; ///< 0x43C
    u8 unk440[32]; ///< 0x440
    f32 unk460; ///< 0x460
    f32 unk464; ///< 0x464
    f32 unk468; ///< 0x468
    f32 unk46c; ///< 0x46C
    u8 unk470[32]; ///< 0x470
    f32 blkAX; ///< 0x490
    f32 blkAY; ///< 0x494
    f32 blkAZ; ///< 0x498
    f32 blkAScale; ///< 0x49C
    u8 unk4a0[32]; ///< 0x4A0
    f32 blkBX; ///< 0x4C0
    f32 blkBY; ///< 0x4C4
    f32 blkBZ; ///< 0x4C8
    f32 blkBScale; ///< 0x4CC
    u8 unk4d0[32]; ///< 0x4D0
    f32 blkCX; ///< 0x4F0
    f32 blkCY; ///< 0x4F4
    f32 blkCZ; ///< 0x4F8
    f32 blkCScale; ///< 0x4FC
    u8 unk500[32]; ///< 0x500
    f32 blkDX; ///< 0x520
    f32 blkDY; ///< 0x524
    f32 blkDZ; ///< 0x528
    f32 blkDScale; ///< 0x52C
    u8 unk530[32]; ///< 0x530
    f32 blkEX; ///< 0x550
    f32 blkEY; ///< 0x554
    f32 blkEZ; ///< 0x558
    f32 blkEScale; ///< 0x55C
    u8 unk560[32]; ///< 0x560
    f32 blkFX; ///< 0x580
    f32 blkFY; ///< 0x584
    f32 blkFZ; ///< 0x588
    f32 blkFScale; ///< 0x58C
    u8 unk590[44]; ///< 0x590
    f32 unk5bc; ///< 0x5BC
    u8 unk5c0[32]; ///< 0x5C0
    f32 offX; ///< 0x5E0
    f32 offY; ///< 0x5E4
    f32 rotSpd; ///< 0x5E8
    u8 unk5ec[48]; ///< 0x5EC
    f32 blendT; ///< 0x61C
    u8 unk620[32]; ///< 0x620
    f32 unk640; ///< 0x640
    f32 unk644; ///< 0x644
    u8 unk648[40]; ///< 0x648
    f32 unk670; ///< 0x670
    f32 unk674; ///< 0x674
    u8 unk678[680]; ///< 0x678
    f32 unk920; ///< 0x920
    u8 unk924[8]; ///< 0x924
    s32 fadeSpriteIndex; ///< 0x92C
    f32 fadeT; ///< 0x930
    s32 loadNum; ///< 0x934
    u8 unk938[4]; ///< 0x938
    f32 easeT; ///< 0x93C
    s32 activeNum; ///< 0x940
    u8 unk944[12]; ///< 0x944
    s64 unk950; ///< 0x950
    u8 unk958[4]; ///< 0x958
    s32 unk95c; ///< 0x95C
    s32 unk960; ///< 0x960
    u8 unk964[4]; ///< 0x964
    s64 unk968; ///< 0x968
} cmmCommunityPanel;
SIZE_ASSERT(cmmCommunityPanel, 2416);
OFFSET_ASSERT(cmmCommunityPanel, unk0, 0);
OFFSET_ASSERT(cmmCommunityPanel, unk4, 4);
OFFSET_ASSERT(cmmCommunityPanel, mode, 12);
OFFSET_ASSERT(cmmCommunityPanel, unk10, 16);
OFFSET_ASSERT(cmmCommunityPanel, unk14, 20);
OFFSET_ASSERT(cmmCommunityPanel, unk18, 24);
OFFSET_ASSERT(cmmCommunityPanel, unka8, 168);
OFFSET_ASSERT(cmmCommunityPanel, unkac, 172);
OFFSET_ASSERT(cmmCommunityPanel, unkc0, 192);
OFFSET_ASSERT(cmmCommunityPanel, unkc4, 196);
OFFSET_ASSERT(cmmCommunityPanel, flagBits, 200);
OFFSET_ASSERT(cmmCommunityPanel, flags, 201);
OFFSET_ASSERT(cmmCommunityPanel, unkca, 202);
OFFSET_ASSERT(cmmCommunityPanel, bgKind, 204);
OFFSET_ASSERT(cmmCommunityPanel, unkcd, 205);
OFFSET_ASSERT(cmmCommunityPanel, pSprWork, 664);
OFFSET_ASSERT(cmmCommunityPanel, unk2a0, 672);
OFFSET_ASSERT(cmmCommunityPanel, pSprIcon, 752);
OFFSET_ASSERT(cmmCommunityPanel, unk2f8, 760);
OFFSET_ASSERT(cmmCommunityPanel, rectX, 976);
OFFSET_ASSERT(cmmCommunityPanel, rectY, 980);
OFFSET_ASSERT(cmmCommunityPanel, rectW, 984);
OFFSET_ASSERT(cmmCommunityPanel, rectH, 988);
OFFSET_ASSERT(cmmCommunityPanel, unk3e0, 992);
OFFSET_ASSERT(cmmCommunityPanel, orgX, 1024);
OFFSET_ASSERT(cmmCommunityPanel, orgY, 1028);
OFFSET_ASSERT(cmmCommunityPanel, unk408, 1032);
OFFSET_ASSERT(cmmCommunityPanel, unk40c, 1036);
OFFSET_ASSERT(cmmCommunityPanel, unk410, 1040);
OFFSET_ASSERT(cmmCommunityPanel, curX, 1072);
OFFSET_ASSERT(cmmCommunityPanel, curY, 1076);
OFFSET_ASSERT(cmmCommunityPanel, curRot, 1080);
OFFSET_ASSERT(cmmCommunityPanel, curScale, 1084);
OFFSET_ASSERT(cmmCommunityPanel, unk440, 1088);
OFFSET_ASSERT(cmmCommunityPanel, unk460, 1120);
OFFSET_ASSERT(cmmCommunityPanel, unk464, 1124);
OFFSET_ASSERT(cmmCommunityPanel, unk468, 1128);
OFFSET_ASSERT(cmmCommunityPanel, unk46c, 1132);
OFFSET_ASSERT(cmmCommunityPanel, unk470, 1136);
OFFSET_ASSERT(cmmCommunityPanel, blkAX, 1168);
OFFSET_ASSERT(cmmCommunityPanel, blkAY, 1172);
OFFSET_ASSERT(cmmCommunityPanel, blkAZ, 1176);
OFFSET_ASSERT(cmmCommunityPanel, blkAScale, 1180);
OFFSET_ASSERT(cmmCommunityPanel, unk4a0, 1184);
OFFSET_ASSERT(cmmCommunityPanel, blkBX, 1216);
OFFSET_ASSERT(cmmCommunityPanel, blkBY, 1220);
OFFSET_ASSERT(cmmCommunityPanel, blkBZ, 1224);
OFFSET_ASSERT(cmmCommunityPanel, blkBScale, 1228);
OFFSET_ASSERT(cmmCommunityPanel, unk4d0, 1232);
OFFSET_ASSERT(cmmCommunityPanel, blkCX, 1264);
OFFSET_ASSERT(cmmCommunityPanel, blkCY, 1268);
OFFSET_ASSERT(cmmCommunityPanel, blkCZ, 1272);
OFFSET_ASSERT(cmmCommunityPanel, blkCScale, 1276);
OFFSET_ASSERT(cmmCommunityPanel, unk500, 1280);
OFFSET_ASSERT(cmmCommunityPanel, blkDX, 1312);
OFFSET_ASSERT(cmmCommunityPanel, blkDY, 1316);
OFFSET_ASSERT(cmmCommunityPanel, blkDZ, 1320);
OFFSET_ASSERT(cmmCommunityPanel, blkDScale, 1324);
OFFSET_ASSERT(cmmCommunityPanel, unk530, 1328);
OFFSET_ASSERT(cmmCommunityPanel, blkEX, 1360);
OFFSET_ASSERT(cmmCommunityPanel, blkEY, 1364);
OFFSET_ASSERT(cmmCommunityPanel, blkEZ, 1368);
OFFSET_ASSERT(cmmCommunityPanel, blkEScale, 1372);
OFFSET_ASSERT(cmmCommunityPanel, unk560, 1376);
OFFSET_ASSERT(cmmCommunityPanel, blkFX, 1408);
OFFSET_ASSERT(cmmCommunityPanel, blkFY, 1412);
OFFSET_ASSERT(cmmCommunityPanel, blkFZ, 1416);
OFFSET_ASSERT(cmmCommunityPanel, blkFScale, 1420);
OFFSET_ASSERT(cmmCommunityPanel, unk590, 1424);
OFFSET_ASSERT(cmmCommunityPanel, unk5bc, 1468);
OFFSET_ASSERT(cmmCommunityPanel, unk5c0, 1472);
OFFSET_ASSERT(cmmCommunityPanel, offX, 1504);
OFFSET_ASSERT(cmmCommunityPanel, offY, 1508);
OFFSET_ASSERT(cmmCommunityPanel, rotSpd, 1512);
OFFSET_ASSERT(cmmCommunityPanel, unk5ec, 1516);
OFFSET_ASSERT(cmmCommunityPanel, blendT, 1564);
OFFSET_ASSERT(cmmCommunityPanel, unk620, 1568);
OFFSET_ASSERT(cmmCommunityPanel, unk640, 1600);
OFFSET_ASSERT(cmmCommunityPanel, unk644, 1604);
OFFSET_ASSERT(cmmCommunityPanel, unk648, 1608);
OFFSET_ASSERT(cmmCommunityPanel, unk670, 1648);
OFFSET_ASSERT(cmmCommunityPanel, unk674, 1652);
OFFSET_ASSERT(cmmCommunityPanel, unk678, 1656);
OFFSET_ASSERT(cmmCommunityPanel, unk920, 2336);
OFFSET_ASSERT(cmmCommunityPanel, unk924, 2340);
OFFSET_ASSERT(cmmCommunityPanel, fadeSpriteIndex, 2348);
OFFSET_ASSERT(cmmCommunityPanel, fadeT, 2352);
OFFSET_ASSERT(cmmCommunityPanel, loadNum, 2356);
OFFSET_ASSERT(cmmCommunityPanel, unk938, 2360);
OFFSET_ASSERT(cmmCommunityPanel, easeT, 2364);
OFFSET_ASSERT(cmmCommunityPanel, activeNum, 2368);
OFFSET_ASSERT(cmmCommunityPanel, unk944, 2372);
OFFSET_ASSERT(cmmCommunityPanel, unk950, 2384);
OFFSET_ASSERT(cmmCommunityPanel, unk958, 2392);
OFFSET_ASSERT(cmmCommunityPanel, unk95c, 2396);
OFFSET_ASSERT(cmmCommunityPanel, unk960, 2400);
OFFSET_ASSERT(cmmCommunityPanel, unk964, 2404);
OFFSET_ASSERT(cmmCommunityPanel, unk968, 2408);

/// Size 0x10.
typedef struct cmmHMojiSlot_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pTexture; ///< 0x8
} cmmHMojiSlot;
SIZE_ASSERT(cmmHMojiSlot, 16);
OFFSET_ASSERT(cmmHMojiSlot, unk0, 0);
OFFSET_ASSERT(cmmHMojiSlot, pTexture, 8);

/// Size 0x30.
typedef struct cmmMiscHMojiActor_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pNode; ///< 0x28
} cmmMiscHMojiActor;
SIZE_ASSERT(cmmMiscHMojiActor, 48);
OFFSET_ASSERT(cmmMiscHMojiActor, unk0, 0);
OFFSET_ASSERT(cmmMiscHMojiActor, pNode, 40);

/// Size 0x920.
typedef struct cmmMiscHMojiDraw_tag
{
    u8 unk0[456]; ///< 0x0
    cmmMiscHMojiActor *pActor; ///< 0x1C8
    u8 unk1d0[1864]; ///< 0x1D0
    cmmHMojiSlot *pSlot; ///< 0x918
} cmmMiscHMojiDraw;
SIZE_ASSERT(cmmMiscHMojiDraw, 2336);
OFFSET_ASSERT(cmmMiscHMojiDraw, unk0, 0);
OFFSET_ASSERT(cmmMiscHMojiDraw, pActor, 456);
OFFSET_ASSERT(cmmMiscHMojiDraw, unk1d0, 464);
OFFSET_ASSERT(cmmMiscHMojiDraw, pSlot, 2328);

/// Size 0x58.
typedef struct fldCameraUnitSource_tag
{
    u8 unk0[80]; ///< 0x0
    s64 pUnitEntryList; ///< 0x50
} fldCameraUnitSource;
SIZE_ASSERT(fldCameraUnitSource, 88);
OFFSET_ASSERT(fldCameraUnitSource, unk0, 0);
OFFSET_ASSERT(fldCameraUnitSource, pUnitEntryList, 80);

/// Size 0x25C.
typedef struct fldCameraViewState_tag
{
    u8 unk0[528]; ///< 0x0
    s32 worldMatrix; ///< 0x210
    f32 matXY; ///< 0x214
    f32 matXZ; ///< 0x218
    u8 unk21c[4]; ///< 0x21C
    f32 matYX; ///< 0x220
    s32 matYY; ///< 0x224
    f32 matYZ; ///< 0x228
    u8 unk22c[4]; ///< 0x22C
    f32 matZX; ///< 0x230
    f32 matZY; ///< 0x234
    s32 matZZ; ///< 0x238
    u8 unk23c[4]; ///< 0x23C
    f32 matWX; ///< 0x240
    f32 matWY; ///< 0x244
    f32 matWZ; ///< 0x248
    s32 matWW; ///< 0x24C
    s32 fovy; ///< 0x250
    s32 nearClip; ///< 0x254
    s32 farClip; ///< 0x258
} fldCameraViewState;
SIZE_ASSERT(fldCameraViewState, 604);
OFFSET_ASSERT(fldCameraViewState, unk0, 0);
OFFSET_ASSERT(fldCameraViewState, worldMatrix, 528);
OFFSET_ASSERT(fldCameraViewState, matXY, 532);
OFFSET_ASSERT(fldCameraViewState, matXZ, 536);
OFFSET_ASSERT(fldCameraViewState, unk21c, 540);
OFFSET_ASSERT(fldCameraViewState, matYX, 544);
OFFSET_ASSERT(fldCameraViewState, matYY, 548);
OFFSET_ASSERT(fldCameraViewState, matYZ, 552);
OFFSET_ASSERT(fldCameraViewState, unk22c, 556);
OFFSET_ASSERT(fldCameraViewState, matZX, 560);
OFFSET_ASSERT(fldCameraViewState, matZY, 564);
OFFSET_ASSERT(fldCameraViewState, matZZ, 568);
OFFSET_ASSERT(fldCameraViewState, unk23c, 572);
OFFSET_ASSERT(fldCameraViewState, matWX, 576);
OFFSET_ASSERT(fldCameraViewState, matWY, 580);
OFFSET_ASSERT(fldCameraViewState, matWZ, 584);
OFFSET_ASSERT(fldCameraViewState, matWW, 588);
OFFSET_ASSERT(fldCameraViewState, fovy, 592);
OFFSET_ASSERT(fldCameraViewState, nearClip, 596);
OFFSET_ASSERT(fldCameraViewState, farClip, 600);

/// Size 0x950.
typedef struct fldFadeTextureWork_tag
{
    u8 unk0[760]; ///< 0x0
    s64 pTexture; ///< 0x2F8
    u8 unk300[1608]; ///< 0x300
    f32 alpha; ///< 0x948
    u8 pad_94c[4]; ///< 0x94C
} fldFadeTextureWork;
SIZE_ASSERT(fldFadeTextureWork, 2384);
OFFSET_ASSERT(fldFadeTextureWork, unk0, 0);
OFFSET_ASSERT(fldFadeTextureWork, pTexture, 760);
OFFSET_ASSERT(fldFadeTextureWork, unk300, 768);
OFFSET_ASSERT(fldFadeTextureWork, alpha, 2376);

/// Size 0x970.
typedef struct fldOverlayDrawWork_tag
{
    u8 unk0[192]; ///< 0x0
    s32 drawIndex; ///< 0xC0
    u8 unkc4[4]; ///< 0xC4
    _B6733AC314D88DA0C444A622E59D68DE flags; ///< 0xC8
    u8 kind; ///< 0xCC
    u8 unkcd[459]; ///< 0xCD
    s64 pSpr; ///< 0x298
    u8 unk2a0[304]; ///< 0x2A0
    f32 posX; ///< 0x3D0
    f32 posY; ///< 0x3D4
    f32 angle; ///< 0x3D8
    f32 radius; ///< 0x3DC
    u8 unk3e0[32]; ///< 0x3E0
    f32 curX; ///< 0x400
    f32 curY; ///< 0x404
    f32 curAngle; ///< 0x408
    f32 curRadius; ///< 0x40C
    u8 unk410[32]; ///< 0x410
    f32 colorR; ///< 0x430
    f32 colorG; ///< 0x434
    f32 colorB; ///< 0x438
    f32 colorA; ///< 0x43C
    u8 unk440[380]; ///< 0x440
    f32 fade; ///< 0x5BC
    u8 unk5c0[32]; ///< 0x5C0
    f32 velX; ///< 0x5E0
    f32 velY; ///< 0x5E4
    f32 velAngle; ///< 0x5E8
    u8 unk5ec[48]; ///< 0x5EC
    f32 progress; ///< 0x61C
    u8 unk620[32]; ///< 0x620
    f32 offsetX; ///< 0x640
    f32 offsetY; ///< 0x644
    u8 unk648[40]; ///< 0x648
    f32 subOffsetX; ///< 0x670
    f32 subOffsetY; ///< 0x674
    u8 unk678[728]; ///< 0x678
    s64 pPalette; ///< 0x950
    u8 unk958[4]; ///< 0x958
    s32 panelId; ///< 0x95C
    s32 backId; ///< 0x960
    u8 unk964[4]; ///< 0x964
    s64 pBackData; ///< 0x968
} fldOverlayDrawWork;
SIZE_ASSERT(fldOverlayDrawWork, 2416);
OFFSET_ASSERT(fldOverlayDrawWork, unk0, 0);
OFFSET_ASSERT(fldOverlayDrawWork, drawIndex, 192);
OFFSET_ASSERT(fldOverlayDrawWork, unkc4, 196);
OFFSET_ASSERT(fldOverlayDrawWork, flags, 200);
OFFSET_ASSERT(fldOverlayDrawWork, kind, 204);
OFFSET_ASSERT(fldOverlayDrawWork, unkcd, 205);
OFFSET_ASSERT(fldOverlayDrawWork, pSpr, 664);
OFFSET_ASSERT(fldOverlayDrawWork, unk2a0, 672);
OFFSET_ASSERT(fldOverlayDrawWork, posX, 976);
OFFSET_ASSERT(fldOverlayDrawWork, posY, 980);
OFFSET_ASSERT(fldOverlayDrawWork, angle, 984);
OFFSET_ASSERT(fldOverlayDrawWork, radius, 988);
OFFSET_ASSERT(fldOverlayDrawWork, unk3e0, 992);
OFFSET_ASSERT(fldOverlayDrawWork, curX, 1024);
OFFSET_ASSERT(fldOverlayDrawWork, curY, 1028);
OFFSET_ASSERT(fldOverlayDrawWork, curAngle, 1032);
OFFSET_ASSERT(fldOverlayDrawWork, curRadius, 1036);
OFFSET_ASSERT(fldOverlayDrawWork, unk410, 1040);
OFFSET_ASSERT(fldOverlayDrawWork, colorR, 1072);
OFFSET_ASSERT(fldOverlayDrawWork, colorG, 1076);
OFFSET_ASSERT(fldOverlayDrawWork, colorB, 1080);
OFFSET_ASSERT(fldOverlayDrawWork, colorA, 1084);
OFFSET_ASSERT(fldOverlayDrawWork, unk440, 1088);
OFFSET_ASSERT(fldOverlayDrawWork, fade, 1468);
OFFSET_ASSERT(fldOverlayDrawWork, unk5c0, 1472);
OFFSET_ASSERT(fldOverlayDrawWork, velX, 1504);
OFFSET_ASSERT(fldOverlayDrawWork, velY, 1508);
OFFSET_ASSERT(fldOverlayDrawWork, velAngle, 1512);
OFFSET_ASSERT(fldOverlayDrawWork, unk5ec, 1516);
OFFSET_ASSERT(fldOverlayDrawWork, progress, 1564);
OFFSET_ASSERT(fldOverlayDrawWork, unk620, 1568);
OFFSET_ASSERT(fldOverlayDrawWork, offsetX, 1600);
OFFSET_ASSERT(fldOverlayDrawWork, offsetY, 1604);
OFFSET_ASSERT(fldOverlayDrawWork, unk648, 1608);
OFFSET_ASSERT(fldOverlayDrawWork, subOffsetX, 1648);
OFFSET_ASSERT(fldOverlayDrawWork, subOffsetY, 1652);
OFFSET_ASSERT(fldOverlayDrawWork, unk678, 1656);
OFFSET_ASSERT(fldOverlayDrawWork, pPalette, 2384);
OFFSET_ASSERT(fldOverlayDrawWork, unk958, 2392);
OFFSET_ASSERT(fldOverlayDrawWork, panelId, 2396);
OFFSET_ASSERT(fldOverlayDrawWork, backId, 2400);
OFFSET_ASSERT(fldOverlayDrawWork, unk964, 2404);
OFFSET_ASSERT(fldOverlayDrawWork, pBackData, 2408);

#ifdef __cplusplus
extern "C" {
#endif
s64 cmmCommunityPanelDraw(s64 a0, cmmCommunityPanel *a1, f64 a2, f64 a3, f64 a4, f64 a5) HIDDEN;
void cmmCommunityPanelDrawFrame(cmmCommunityPanelDrawArg *a0);
void cmpDrawFadeSprite(cmmCommunityPanel *pPanel);
void cmmCommunityPanelDrawBack(cmmCommunityPanel *a0, u32 a1, s32 a2, s64 a3);
void cmmCommunityPanelDrawStamps(cmmCommunityPanel *a0, s32 a1, s64 a2);
void cmmCommunityPanelDrawName(cmmCommunityPanel *a0, u32 a1, char a2);
void cmmCommunityPanelDrawBackPrim(s64 a0, s32 a1, cmmCommunityPanelSprites *a2, s64 a3, char a4, f32 a5, f32 a6, f32 a7, f32 a8);
void cmmCommunityPanelDrawRankStamps(s32 a0, cmmCommunityPanelSprites *a1, fldPanelStampRange *a2, u8 a3, cmmCommunityPanel *a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9);
void cmmCommunityPanelDrawArcana(u16 a0, u8 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6);
void cmmCommunityPanelDrawNamePlate(s64 a0, u8 a1, s64 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7);
void cmmMiscDrawHMojiSprite(s64 a0, cmmMiscHMojiDraw *a1) HIDDEN;
void cmmCommunityPanelDrawEx(s64 a0, cmmCommunityPanel *a1, __n128 a2, long double a3, long double a4, long double a5) HIDDEN;
s32 cmmEventCheckKeyframesDone(cmmEventOpenLongWork *a0);
void fldDrawFieldOverlay(__n128 a0, long double a1, long double a2, long double a3, void *a4, fldOverlayDrawWork *a5) HIDDEN;
void fldDrawFadeTexture(s64 a0, fldFadeTextureWork *pWork) HIDDEN;
void fldCameraApplyUnitView(fldCameraUnitSource *a0, fldCameraViewState *a1) HIDDEN;
extern u32 cmpFadeSpriteIds[2] HIDDEN;
extern f32 cmpFadeSpriteXByLanguage[3] HIDDEN;
#ifdef __cplusplus
}
#endif
