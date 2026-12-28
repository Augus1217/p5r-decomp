#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/camp/cmpUi.h"
#include "app/device/nx/appSave.h"

/// Size 0x90.
typedef struct appMypalaceImageRefs_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pRefA; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s64 pRefB; ///< 0x18
    u8 unk20[8]; ///< 0x20
    s64 pRefC; ///< 0x28
    u8 unk30[8]; ///< 0x30
    s64 pRefD; ///< 0x38
    u8 unk40[8]; ///< 0x40
    s64 pRefE; ///< 0x48
    u8 unk50[8]; ///< 0x50
    s64 pRefF; ///< 0x58
    u8 unk60[8]; ///< 0x60
    s64 pRefG; ///< 0x68
    u8 unk70[8]; ///< 0x70
    s64 pRefH; ///< 0x78
    u8 unk80[8]; ///< 0x80
    s64 pRefI; ///< 0x88
} appMypalaceImageRefs;
SIZE_ASSERT(appMypalaceImageRefs, 144);
OFFSET_ASSERT(appMypalaceImageRefs, unk0, 0);
OFFSET_ASSERT(appMypalaceImageRefs, pRefA, 8);
OFFSET_ASSERT(appMypalaceImageRefs, unk10, 16);
OFFSET_ASSERT(appMypalaceImageRefs, pRefB, 24);
OFFSET_ASSERT(appMypalaceImageRefs, unk20, 32);
OFFSET_ASSERT(appMypalaceImageRefs, pRefC, 40);
OFFSET_ASSERT(appMypalaceImageRefs, unk30, 48);
OFFSET_ASSERT(appMypalaceImageRefs, pRefD, 56);
OFFSET_ASSERT(appMypalaceImageRefs, unk40, 64);
OFFSET_ASSERT(appMypalaceImageRefs, pRefE, 72);
OFFSET_ASSERT(appMypalaceImageRefs, unk50, 80);
OFFSET_ASSERT(appMypalaceImageRefs, pRefF, 88);
OFFSET_ASSERT(appMypalaceImageRefs, unk60, 96);
OFFSET_ASSERT(appMypalaceImageRefs, pRefG, 104);
OFFSET_ASSERT(appMypalaceImageRefs, unk70, 112);
OFFSET_ASSERT(appMypalaceImageRefs, pRefH, 120);
OFFSET_ASSERT(appMypalaceImageRefs, unk80, 128);
OFFSET_ASSERT(appMypalaceImageRefs, pRefI, 136);

/// Size 0x28.
typedef struct fclGalleryIcon_tag
{
    s16 state; ///< 0x0
    u8 unk2[2]; ///< 0x2
    u8 pad_4[4]; ///< 0x4
    s64 scale; ///< 0x8
    s64 offset; ///< 0x10
    s64 value; ///< 0x18
    s32 slotId; ///< 0x20
    s32 unk20; ///< 0x24
} fclGalleryIcon;
SIZE_ASSERT(fclGalleryIcon, 40);
OFFSET_ASSERT(fclGalleryIcon, state, 0);
OFFSET_ASSERT(fclGalleryIcon, unk2, 2);
OFFSET_ASSERT(fclGalleryIcon, scale, 8);
OFFSET_ASSERT(fclGalleryIcon, offset, 16);
OFFSET_ASSERT(fclGalleryIcon, value, 24);
OFFSET_ASSERT(fclGalleryIcon, slotId, 32);
OFFSET_ASSERT(fclGalleryIcon, unk20, 36);

/// Size 0x948.
typedef struct fclGalleryList_tag
{
    u8 isInit; ///< 0x0
    u8 unk1[3]; ///< 0x1
    u8 pad_4[4]; ///< 0x4
    s64 unk4; ///< 0x8
    u8 unkc[4]; ///< 0x10
    u8 pad_14[4]; ///< 0x14
    s64 pHost; ///< 0x18
    s32 curIdx; ///< 0x20
    u8 maxSize; ///< 0x24
    u8 unk1d[3]; ///< 0x25
    s64 pSelected; ///< 0x28
    s64 frameCount; ///< 0x30
    s32 unk30; ///< 0x38
    u8 unk34[36]; ///< 0x3C
    s32 unk58; ///< 0x60
    u8 pad_64[4]; ///< 0x64
    s64 pivot; ///< 0x68
    s32 scale; ///< 0x70
    u8 pad_74[4]; ///< 0x74
    s64 zoomX; ///< 0x78
    s64 unk70; ///< 0x80
    s32 unk78; ///< 0x88
    u8 unk7c[196]; ///< 0x8C
    s64 pDragTarget; ///< 0x150
    s64 pDropTarget; ///< 0x158
    s64 pFocus; ///< 0x160
    s64 unk158; ///< 0x168
    s64 unk160; ///< 0x170
    u8 unk168[128]; ///< 0x178
    u8 originPos[16]; ///< 0x1F8
    s64 rectX; ///< 0x208
    s64 rectY; ///< 0x210
    s64 rectW; ///< 0x218
    s64 rectH; ///< 0x220
    s64 zoneX; ///< 0x228
    s64 zoneY; ///< 0x230
    s64 zoneW; ///< 0x238
    s64 unk230; ///< 0x240
    s64 unk238; ///< 0x248
    u8 unk240[92]; ///< 0x250
    s32 focusScale; ///< 0x2AC
    s32 sideScale; ///< 0x2B0
    f32 scaleRatio; ///< 0x2B4
    f32 field_2b8; ///< 0x2B8
    s32 gapX; ///< 0x2BC
    s32 gapY; ///< 0x2C0
    u8 pad_2c4[4]; ///< 0x2C4
    s64 weight; ///< 0x2C8
    s64 anchorX; ///< 0x2D0
    s64 anchorY; ///< 0x2D8
    s32 accel; ///< 0x2E0
    s32 unk2d0; ///< 0x2E4
    s32 decel; ///< 0x2E8
    u8 pad_2ec[4]; ///< 0x2EC
    s64 dragX; ///< 0x2F0
    s64 dragY; ///< 0x2F8
    s64 minScale; ///< 0x300
    s32 maxScale; ///< 0x308
    s32 unk2f4; ///< 0x30C
    s32 minSpeed; ///< 0x310
    u8 pad_314[4]; ///< 0x314
    s64 unk2fc; ///< 0x318
    s32 unk304; ///< 0x320
    u8 pad_324[4]; ///< 0x324
    s64 unk308; ///< 0x328
    s64 unk310; ///< 0x330
    u8 unk318[112]; ///< 0x338
    f32 scaleLarge; ///< 0x3A8
    f32 scaleSmall; ///< 0x3AC
    f32 scaleMid; ///< 0x3B0
    f32 scaleHalf; ///< 0x3B4
    f32 scaleTiny; ///< 0x3B8
    f32 scaleCompact; ///< 0x3BC
    f32 scaleSlim; ///< 0x3C0
    f32 scaleWide; ///< 0x3C4
    f32 cellW; ///< 0x3C8
    f32 cellH; ///< 0x3CC
    f32 unk3b0; ///< 0x3D0
    f32 unk3b4; ///< 0x3D4
    f32 unk3b8; ///< 0x3D8
    f32 unk3bc; ///< 0x3DC
    f32 unk3c0; ///< 0x3E0
    f32 unk3c4; ///< 0x3E4
    f32 unk3c8; ///< 0x3E8
    u8 unk3cc[40]; ///< 0x3EC
    u8 rectTable[104]; ///< 0x414
    u8 pad_47c[4]; ///< 0x47C
    s64 tileX; ///< 0x480
    s64 tileY; ///< 0x488
    s64 tileW; ///< 0x490
    s64 tileH; ///< 0x498
    s64 textX; ///< 0x4A0
    s64 textY; ///< 0x4A8
    s64 textW; ///< 0x4B0
    s64 textH; ///< 0x4B8
    s64 iconX; ///< 0x4C0
    s64 iconY; ///< 0x4C8
    s64 iconW; ///< 0x4D0
    s32 iconH; ///< 0x4D8
    u8 pad_4dc[4]; ///< 0x4DC
    s64 moveX; ///< 0x4E0
    s64 moveY; ///< 0x4E8
    s64 moveZ; ///< 0x4F0
    s64 offsetZ; ///< 0x4F8
    s32 offsetX; ///< 0x500
    u8 pad_504[4]; ///< 0x504
    s64 offsetY; ///< 0x508
    s64 unk4e4; ///< 0x510
    s64 unk4ec; ///< 0x518
    s64 unk4f4; ///< 0x520
    s32 unk4fc; ///< 0x528
    u8 pad_52c[4]; ///< 0x52C
    s64 mode; ///< 0x530
    s64 unk508; ///< 0x538
    u8 unk510[36]; ///< 0x540
    s32 unk534; ///< 0x564
    u8 unk538[96]; ///< 0x568
    u8 entryTable[568]; ///< 0x5C8
    s64 unk7d0; ///< 0x800
    s64 unk7d8; ///< 0x808
    s64 unk7e0; ///< 0x810
    s64 isDirty; ///< 0x818
    u8 unk7f0; ///< 0x820
    u8 unk7f1[3]; ///< 0x821
    s32 unk7f4; ///< 0x824
    u8 unk7f8[4]; ///< 0x828
    u8 weightTable[32]; ///< 0x82C
    s32 unk81c; ///< 0x84C
    u8 unk820[72]; ///< 0x850
    s64 hoverScalePair; ///< 0x898
    s64 pressScalePair; ///< 0x8A0
    s64 selectScalePair; ///< 0x8A8
    s32 hoverScale; ///< 0x8B0
    f32 hoverRate; ///< 0x8B4
    f32 field_8b8; ///< 0x8B8
    f32 pressRate; ///< 0x8BC
    f32 field_8c0; ///< 0x8C0
    f32 selectRate; ///< 0x8C4
    s64 marginX; ///< 0x8C8
    s64 marginY; ///< 0x8D0
    s64 marginZ; ///< 0x8D8
    s32 colorTop; ///< 0x8E0
    u8 pad_8e4[4]; ///< 0x8E4
    s64 colorBottom; ///< 0x8E8
    s64 colorLeft; ///< 0x8F0
    s64 colorRight; ///< 0x8F8
    s64 colorEdge; ///< 0x900
    s32 unk8d4; ///< 0x908
    u8 pad_90c[4]; ///< 0x90C
    s64 unk8d8; ///< 0x910
    s32 unk8e0; ///< 0x918
    u8 pad_91c[4]; ///< 0x91C
    s64 unk8e4; ///< 0x920
    s64 unk8ec; ///< 0x928
    s64 unk8f4; ///< 0x930
    s32 unk8fc; ///< 0x938
    s32 unk900; ///< 0x93C
    s32 unk904; ///< 0x940
    u8 pad_944[4]; ///< 0x944
} fclGalleryList;
SIZE_ASSERT(fclGalleryList, 2376);
OFFSET_ASSERT(fclGalleryList, isInit, 0);
OFFSET_ASSERT(fclGalleryList, unk1, 1);
OFFSET_ASSERT(fclGalleryList, unk4, 8);
OFFSET_ASSERT(fclGalleryList, unkc, 16);
OFFSET_ASSERT(fclGalleryList, pHost, 24);
OFFSET_ASSERT(fclGalleryList, curIdx, 32);
OFFSET_ASSERT(fclGalleryList, maxSize, 36);
OFFSET_ASSERT(fclGalleryList, unk1d, 37);
OFFSET_ASSERT(fclGalleryList, pSelected, 40);
OFFSET_ASSERT(fclGalleryList, frameCount, 48);
OFFSET_ASSERT(fclGalleryList, unk30, 56);
OFFSET_ASSERT(fclGalleryList, unk34, 60);
OFFSET_ASSERT(fclGalleryList, unk58, 96);
OFFSET_ASSERT(fclGalleryList, pivot, 104);
OFFSET_ASSERT(fclGalleryList, scale, 112);
OFFSET_ASSERT(fclGalleryList, zoomX, 120);
OFFSET_ASSERT(fclGalleryList, unk70, 128);
OFFSET_ASSERT(fclGalleryList, unk78, 136);
OFFSET_ASSERT(fclGalleryList, unk7c, 140);
OFFSET_ASSERT(fclGalleryList, pDragTarget, 336);
OFFSET_ASSERT(fclGalleryList, pDropTarget, 344);
OFFSET_ASSERT(fclGalleryList, pFocus, 352);
OFFSET_ASSERT(fclGalleryList, unk158, 360);
OFFSET_ASSERT(fclGalleryList, unk160, 368);
OFFSET_ASSERT(fclGalleryList, unk168, 376);
OFFSET_ASSERT(fclGalleryList, originPos, 504);
OFFSET_ASSERT(fclGalleryList, rectX, 520);
OFFSET_ASSERT(fclGalleryList, rectY, 528);
OFFSET_ASSERT(fclGalleryList, rectW, 536);
OFFSET_ASSERT(fclGalleryList, rectH, 544);
OFFSET_ASSERT(fclGalleryList, zoneX, 552);
OFFSET_ASSERT(fclGalleryList, zoneY, 560);
OFFSET_ASSERT(fclGalleryList, zoneW, 568);
OFFSET_ASSERT(fclGalleryList, unk230, 576);
OFFSET_ASSERT(fclGalleryList, unk238, 584);
OFFSET_ASSERT(fclGalleryList, unk240, 592);
OFFSET_ASSERT(fclGalleryList, focusScale, 684);
OFFSET_ASSERT(fclGalleryList, sideScale, 688);
OFFSET_ASSERT(fclGalleryList, scaleRatio, 692);
OFFSET_ASSERT(fclGalleryList, field_2b8, 696);
OFFSET_ASSERT(fclGalleryList, gapX, 700);
OFFSET_ASSERT(fclGalleryList, gapY, 704);
OFFSET_ASSERT(fclGalleryList, weight, 712);
OFFSET_ASSERT(fclGalleryList, anchorX, 720);
OFFSET_ASSERT(fclGalleryList, anchorY, 728);
OFFSET_ASSERT(fclGalleryList, accel, 736);
OFFSET_ASSERT(fclGalleryList, unk2d0, 740);
OFFSET_ASSERT(fclGalleryList, decel, 744);
OFFSET_ASSERT(fclGalleryList, dragX, 752);
OFFSET_ASSERT(fclGalleryList, dragY, 760);
OFFSET_ASSERT(fclGalleryList, minScale, 768);
OFFSET_ASSERT(fclGalleryList, maxScale, 776);
OFFSET_ASSERT(fclGalleryList, unk2f4, 780);
OFFSET_ASSERT(fclGalleryList, minSpeed, 784);
OFFSET_ASSERT(fclGalleryList, unk2fc, 792);
OFFSET_ASSERT(fclGalleryList, unk304, 800);
OFFSET_ASSERT(fclGalleryList, unk308, 808);
OFFSET_ASSERT(fclGalleryList, unk310, 816);
OFFSET_ASSERT(fclGalleryList, unk318, 824);
OFFSET_ASSERT(fclGalleryList, scaleLarge, 936);
OFFSET_ASSERT(fclGalleryList, scaleSmall, 940);
OFFSET_ASSERT(fclGalleryList, scaleMid, 944);
OFFSET_ASSERT(fclGalleryList, scaleHalf, 948);
OFFSET_ASSERT(fclGalleryList, scaleTiny, 952);
OFFSET_ASSERT(fclGalleryList, scaleCompact, 956);
OFFSET_ASSERT(fclGalleryList, scaleSlim, 960);
OFFSET_ASSERT(fclGalleryList, scaleWide, 964);
OFFSET_ASSERT(fclGalleryList, cellW, 968);
OFFSET_ASSERT(fclGalleryList, cellH, 972);
OFFSET_ASSERT(fclGalleryList, unk3b0, 976);
OFFSET_ASSERT(fclGalleryList, unk3b4, 980);
OFFSET_ASSERT(fclGalleryList, unk3b8, 984);
OFFSET_ASSERT(fclGalleryList, unk3bc, 988);
OFFSET_ASSERT(fclGalleryList, unk3c0, 992);
OFFSET_ASSERT(fclGalleryList, unk3c4, 996);
OFFSET_ASSERT(fclGalleryList, unk3c8, 1000);
OFFSET_ASSERT(fclGalleryList, unk3cc, 1004);
OFFSET_ASSERT(fclGalleryList, rectTable, 1044);
OFFSET_ASSERT(fclGalleryList, tileX, 1152);
OFFSET_ASSERT(fclGalleryList, tileY, 1160);
OFFSET_ASSERT(fclGalleryList, tileW, 1168);
OFFSET_ASSERT(fclGalleryList, tileH, 1176);
OFFSET_ASSERT(fclGalleryList, textX, 1184);
OFFSET_ASSERT(fclGalleryList, textY, 1192);
OFFSET_ASSERT(fclGalleryList, textW, 1200);
OFFSET_ASSERT(fclGalleryList, textH, 1208);
OFFSET_ASSERT(fclGalleryList, iconX, 1216);
OFFSET_ASSERT(fclGalleryList, iconY, 1224);
OFFSET_ASSERT(fclGalleryList, iconW, 1232);
OFFSET_ASSERT(fclGalleryList, iconH, 1240);
OFFSET_ASSERT(fclGalleryList, moveX, 1248);
OFFSET_ASSERT(fclGalleryList, moveY, 1256);
OFFSET_ASSERT(fclGalleryList, moveZ, 1264);
OFFSET_ASSERT(fclGalleryList, offsetZ, 1272);
OFFSET_ASSERT(fclGalleryList, offsetX, 1280);
OFFSET_ASSERT(fclGalleryList, offsetY, 1288);
OFFSET_ASSERT(fclGalleryList, unk4e4, 1296);
OFFSET_ASSERT(fclGalleryList, unk4ec, 1304);
OFFSET_ASSERT(fclGalleryList, unk4f4, 1312);
OFFSET_ASSERT(fclGalleryList, unk4fc, 1320);
OFFSET_ASSERT(fclGalleryList, mode, 1328);
OFFSET_ASSERT(fclGalleryList, unk508, 1336);
OFFSET_ASSERT(fclGalleryList, unk510, 1344);
OFFSET_ASSERT(fclGalleryList, unk534, 1380);
OFFSET_ASSERT(fclGalleryList, unk538, 1384);
OFFSET_ASSERT(fclGalleryList, entryTable, 1480);
OFFSET_ASSERT(fclGalleryList, unk7d0, 2048);
OFFSET_ASSERT(fclGalleryList, unk7d8, 2056);
OFFSET_ASSERT(fclGalleryList, unk7e0, 2064);
OFFSET_ASSERT(fclGalleryList, isDirty, 2072);
OFFSET_ASSERT(fclGalleryList, unk7f0, 2080);
OFFSET_ASSERT(fclGalleryList, unk7f1, 2081);
OFFSET_ASSERT(fclGalleryList, unk7f4, 2084);
OFFSET_ASSERT(fclGalleryList, unk7f8, 2088);
OFFSET_ASSERT(fclGalleryList, weightTable, 2092);
OFFSET_ASSERT(fclGalleryList, unk81c, 2124);
OFFSET_ASSERT(fclGalleryList, unk820, 2128);
OFFSET_ASSERT(fclGalleryList, hoverScalePair, 2200);
OFFSET_ASSERT(fclGalleryList, pressScalePair, 2208);
OFFSET_ASSERT(fclGalleryList, selectScalePair, 2216);
OFFSET_ASSERT(fclGalleryList, hoverScale, 2224);
OFFSET_ASSERT(fclGalleryList, hoverRate, 2228);
OFFSET_ASSERT(fclGalleryList, field_8b8, 2232);
OFFSET_ASSERT(fclGalleryList, pressRate, 2236);
OFFSET_ASSERT(fclGalleryList, field_8c0, 2240);
OFFSET_ASSERT(fclGalleryList, selectRate, 2244);
OFFSET_ASSERT(fclGalleryList, marginX, 2248);
OFFSET_ASSERT(fclGalleryList, marginY, 2256);
OFFSET_ASSERT(fclGalleryList, marginZ, 2264);
OFFSET_ASSERT(fclGalleryList, colorTop, 2272);
OFFSET_ASSERT(fclGalleryList, colorBottom, 2280);
OFFSET_ASSERT(fclGalleryList, colorLeft, 2288);
OFFSET_ASSERT(fclGalleryList, colorRight, 2296);
OFFSET_ASSERT(fclGalleryList, colorEdge, 2304);
OFFSET_ASSERT(fclGalleryList, unk8d4, 2312);
OFFSET_ASSERT(fclGalleryList, unk8d8, 2320);
OFFSET_ASSERT(fclGalleryList, unk8e0, 2328);
OFFSET_ASSERT(fclGalleryList, unk8e4, 2336);
OFFSET_ASSERT(fclGalleryList, unk8ec, 2344);
OFFSET_ASSERT(fclGalleryList, unk8f4, 2352);
OFFSET_ASSERT(fclGalleryList, unk8fc, 2360);
OFFSET_ASSERT(fclGalleryList, unk900, 2364);
OFFSET_ASSERT(fclGalleryList, unk904, 2368);

/// Size 0x48.
typedef struct fclGalleryPanel_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    s64 scaleX; ///< 0x8
    s64 scaleY; ///< 0x10
    s32 alpha; ///< 0x18
    u8 unk1c[8]; ///< 0x1C
    u8 pad_24[4]; ///< 0x24
    s64 rangeX; ///< 0x28
    s64 unk2c; ///< 0x30
    u8 unk34[8]; ///< 0x38
    s64 unk3c; ///< 0x40
} fclGalleryPanel;
SIZE_ASSERT(fclGalleryPanel, 72);
OFFSET_ASSERT(fclGalleryPanel, posX, 0);
OFFSET_ASSERT(fclGalleryPanel, posY, 4);
OFFSET_ASSERT(fclGalleryPanel, scaleX, 8);
OFFSET_ASSERT(fclGalleryPanel, scaleY, 16);
OFFSET_ASSERT(fclGalleryPanel, alpha, 24);
OFFSET_ASSERT(fclGalleryPanel, unk1c, 28);
OFFSET_ASSERT(fclGalleryPanel, rangeX, 40);
OFFSET_ASSERT(fclGalleryPanel, unk2c, 48);
OFFSET_ASSERT(fclGalleryPanel, unk34, 56);
OFFSET_ASSERT(fclGalleryPanel, unk3c, 64);

/// Size 0x48.
typedef struct fclGalleryScroll_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    s64 scaleX; ///< 0x8
    s64 scaleY; ///< 0x10
    s32 friction; ///< 0x18
    u8 unk1c[8]; ///< 0x1C
    f32 targetX; ///< 0x24
    f32 targetY; ///< 0x28
    f32 rangeX; ///< 0x2C
    f32 rangeY; ///< 0x30
    u8 pad_34[4]; ///< 0x34
    s64 isLocked; ///< 0x38
    s64 unk3c; ///< 0x40
} fclGalleryScroll;
SIZE_ASSERT(fclGalleryScroll, 72);
OFFSET_ASSERT(fclGalleryScroll, posX, 0);
OFFSET_ASSERT(fclGalleryScroll, posY, 4);
OFFSET_ASSERT(fclGalleryScroll, scaleX, 8);
OFFSET_ASSERT(fclGalleryScroll, scaleY, 16);
OFFSET_ASSERT(fclGalleryScroll, friction, 24);
OFFSET_ASSERT(fclGalleryScroll, unk1c, 28);
OFFSET_ASSERT(fclGalleryScroll, targetX, 36);
OFFSET_ASSERT(fclGalleryScroll, targetY, 40);
OFFSET_ASSERT(fclGalleryScroll, rangeX, 44);
OFFSET_ASSERT(fclGalleryScroll, rangeY, 48);
OFFSET_ASSERT(fclGalleryScroll, isLocked, 56);
OFFSET_ASSERT(fclGalleryScroll, unk3c, 64);

/// Size 0x40.
typedef struct subBackdropWork_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    u8 unk8[16]; ///< 0x8
    f32 offX; ///< 0x18
    f32 offY; ///< 0x1C
    f32 scrollX; ///< 0x20
    f32 scrollY; ///< 0x24
    u8 unk28[8]; ///< 0x28
    f32 alpha; ///< 0x30
    s32 drawPrio; ///< 0x34
    f32 time; ///< 0x38
    f32 angle; ///< 0x3C
} subBackdropWork;
SIZE_ASSERT(subBackdropWork, 64);
OFFSET_ASSERT(subBackdropWork, posX, 0);
OFFSET_ASSERT(subBackdropWork, posY, 4);
OFFSET_ASSERT(subBackdropWork, unk8, 8);
OFFSET_ASSERT(subBackdropWork, offX, 24);
OFFSET_ASSERT(subBackdropWork, offY, 28);
OFFSET_ASSERT(subBackdropWork, scrollX, 32);
OFFSET_ASSERT(subBackdropWork, scrollY, 36);
OFFSET_ASSERT(subBackdropWork, unk28, 40);
OFFSET_ASSERT(subBackdropWork, alpha, 48);
OFFSET_ASSERT(subBackdropWork, drawPrio, 52);
OFFSET_ASSERT(subBackdropWork, time, 56);
OFFSET_ASSERT(subBackdropWork, angle, 60);

/// Size 0xC.
typedef struct subInfoBoxMode_tag
{
    u8 unk0[8]; ///< 0x0
    s32 mode; ///< 0x8
} subInfoBoxMode;
SIZE_ASSERT(subInfoBoxMode, 12);
OFFSET_ASSERT(subInfoBoxMode, unk0, 0);
OFFSET_ASSERT(subInfoBoxMode, mode, 8);

/// Size 0x2C80.
typedef struct fclImageViewerDrawState_tag
{
    u8 unk0[1]; ///< 0x0
    u8 flags; ///< 0x1
    s16 mode; ///< 0x2
    u8 unk4[4]; ///< 0x4
    s16 cellX; ///< 0x8
    s16 tabIndex; ///< 0xA
    s16 cellY; ///< 0xC
    u8 unke[6334]; ///< 0xE
    u8 cellOffsets[340]; ///< 0x18CC
    u8 isShown; ///< 0x1A20
    u8 isSelected; ///< 0x1A21
    u8 isLocked; ///< 0x1A22
    u8 unk1a23[1]; ///< 0x1A23
    u8 isActive; ///< 0x1A24
    u8 unk1a25[11]; ///< 0x1A25
    s64 pTable; ///< 0x1A30
    subBackdropWork backdropWork; ///< 0x1A38
    u8 unk1a78[704]; ///< 0x1A78
    f32 posX; ///< 0x1D38
    f32 posY; ///< 0x1D3C
    f32 offsetX; ///< 0x1D40
    f32 offsetY; ///< 0x1D44
    u8 unk1d48[2472]; ///< 0x1D48
    subInfoBoxMode infoBox; ///< 0x26F0
    u8 unk26fc[12]; ///< 0x26FC
    s64 pSpriteList; ///< 0x2708
    u8 unk2710[288]; ///< 0x2710
    s32 slotIds[38]; ///< 0x2830
    f32 rangeMin; ///< 0x28C8
    f32 rangeMax; ///< 0x28CC
    u8 unk28d0[212]; ///< 0x28D0
    f32 rectX; ///< 0x29A4
    f32 rectY; ///< 0x29A8
    f32 rectW; ///< 0x29AC
    f32 rectH; ///< 0x29B0
    f32 subX; ///< 0x29B4
    f32 subY; ///< 0x29B8
    f32 iconX; ///< 0x29BC
    f32 iconY; ///< 0x29C0
    f32 labelX; ///< 0x29C4
    f32 labelY; ///< 0x29C8
    f32 hintX; ///< 0x29CC
    f32 hintY; ///< 0x29D0
    f32 tipX; ///< 0x29D4
    f32 tipY; ///< 0x29D8
    f32 badgeX; ///< 0x29DC
    f32 badgeY; ///< 0x29E0
    u8 unk29e4[8]; ///< 0x29E4
    f32 spanStart; ///< 0x29EC
    f32 spanLen; ///< 0x29F0
    u8 unk29f4[4]; ///< 0x29F4
    f32 blend; ///< 0x29F8
    u8 unk29fc[20]; ///< 0x29FC
    f32 shadowX; ///< 0x2A10
    f32 shadowY; ///< 0x2A14
    f32 shadowDX; ///< 0x2A18
    f32 shadowDY; ///< 0x2A1C
    u8 unk2a20[16]; ///< 0x2A20
    f32 stepX; ///< 0x2A30
    f32 stepY; ///< 0x2A34
    u8 unk2a38[4]; ///< 0x2A38
    f32 tint; ///< 0x2A3C
    u8 unk2a40[20]; ///< 0x2A40
    f32 lineX; ///< 0x2A54
    f32 lineY; ///< 0x2A58
    f32 lineDX; ///< 0x2A5C
    f32 lineDY; ///< 0x2A60
    u8 unk2a64[28]; ///< 0x2A64
    f32 alpha; ///< 0x2A80
    u8 unk2a84[20]; ///< 0x2A84
    f32 drawOffsetX; ///< 0x2A98
    f32 drawOffsetY; ///< 0x2A9C
    u8 unk2aa0[36]; ///< 0x2AA0
    f32 glow; ///< 0x2AC4
    u8 unk2ac8[20]; ///< 0x2AC8
    f32 itemOffX; ///< 0x2ADC
    f32 itemOffY; ///< 0x2AE0
    u8 unk2ae4[40]; ///< 0x2AE4
    f32 zoom; ///< 0x2B0C
    u8 unk2b10[20]; ///< 0x2B10
    f32 barRatio; ///< 0x2B24
    f32 tintR; ///< 0x2B28
    u8 unk2b2c[4]; ///< 0x2B2C
    s32 slotId; ///< 0x2B30
    s32 kind; ///< 0x2B34
    u8 unk2b38[16]; ///< 0x2B38
    f32 scroll; ///< 0x2B48
    f32 tintG; ///< 0x2B4C
    u8 unk2b50[4]; ///< 0x2B50
    s32 color; ///< 0x2B54
    s32 rowIdx; ///< 0x2B58
    u8 unk2b5c[16]; ///< 0x2B5C
    f32 spacing; ///< 0x2B6C
    u8 unk2b70[32]; ///< 0x2B70
    f32 margin; ///< 0x2B90
    u8 unk2b94[32]; ///< 0x2B94
    f32 lineGap; ///< 0x2BB4
    u8 unk2bb8[32]; ///< 0x2BB8
    f32 lineSpacing; ///< 0x2BD8
    u8 unk2bdc[32]; ///< 0x2BDC
    f32 lineHeight; ///< 0x2BFC
    u8 unk2c00[20]; ///< 0x2C00
    u8 fadeState; ///< 0x2C14
    u8 unk2c15[3]; ///< 0x2C15
    s32 layoutType; ///< 0x2C18
    f32 alphaScale; ///< 0x2C1C
    f32 zoomBase; ///< 0x2C20
    u8 unk2c24[4]; ///< 0x2C24
    f32 curPos; ///< 0x2C28
    f32 maxPos; ///< 0x2C2C
    s64 pTarget; ///< 0x2C30
    u8 unk2c38[12]; ///< 0x2C38
    f32 itemX; ///< 0x2C44
    f32 itemY; ///< 0x2C48
    f32 itemScale; ///< 0x2C4C
    u8 unk2c50[8]; ///< 0x2C50
    f32 frameX; ///< 0x2C58
    f32 frameY; ///< 0x2C5C
    f32 frameScale; ///< 0x2C60
    u8 unk2c64[8]; ///< 0x2C64
    f32 textX; ///< 0x2C6C
    f32 textY; ///< 0x2C70
    f32 textScale; ///< 0x2C74
    f32 depth; ///< 0x2C78
    u8 unk2c7c[4]; ///< 0x2C7C
} fclImageViewerDrawState;
SIZE_ASSERT(fclImageViewerDrawState, 11392);
OFFSET_ASSERT(fclImageViewerDrawState, unk0, 0);
OFFSET_ASSERT(fclImageViewerDrawState, flags, 1);
OFFSET_ASSERT(fclImageViewerDrawState, mode, 2);
OFFSET_ASSERT(fclImageViewerDrawState, unk4, 4);
OFFSET_ASSERT(fclImageViewerDrawState, cellX, 8);
OFFSET_ASSERT(fclImageViewerDrawState, tabIndex, 10);
OFFSET_ASSERT(fclImageViewerDrawState, cellY, 12);
OFFSET_ASSERT(fclImageViewerDrawState, unke, 14);
OFFSET_ASSERT(fclImageViewerDrawState, cellOffsets, 6348);
OFFSET_ASSERT(fclImageViewerDrawState, isShown, 6688);
OFFSET_ASSERT(fclImageViewerDrawState, isSelected, 6689);
OFFSET_ASSERT(fclImageViewerDrawState, isLocked, 6690);
OFFSET_ASSERT(fclImageViewerDrawState, unk1a23, 6691);
OFFSET_ASSERT(fclImageViewerDrawState, isActive, 6692);
OFFSET_ASSERT(fclImageViewerDrawState, unk1a25, 6693);
OFFSET_ASSERT(fclImageViewerDrawState, pTable, 6704);
OFFSET_ASSERT(fclImageViewerDrawState, backdropWork, 6712);
OFFSET_ASSERT(fclImageViewerDrawState, unk1a78, 6776);
OFFSET_ASSERT(fclImageViewerDrawState, posX, 7480);
OFFSET_ASSERT(fclImageViewerDrawState, posY, 7484);
OFFSET_ASSERT(fclImageViewerDrawState, offsetX, 7488);
OFFSET_ASSERT(fclImageViewerDrawState, offsetY, 7492);
OFFSET_ASSERT(fclImageViewerDrawState, unk1d48, 7496);
OFFSET_ASSERT(fclImageViewerDrawState, infoBox, 9968);
OFFSET_ASSERT(fclImageViewerDrawState, unk26fc, 9980);
OFFSET_ASSERT(fclImageViewerDrawState, pSpriteList, 9992);
OFFSET_ASSERT(fclImageViewerDrawState, unk2710, 10000);
OFFSET_ASSERT(fclImageViewerDrawState, slotIds, 10288);
OFFSET_ASSERT(fclImageViewerDrawState, rangeMin, 10440);
OFFSET_ASSERT(fclImageViewerDrawState, rangeMax, 10444);
OFFSET_ASSERT(fclImageViewerDrawState, unk28d0, 10448);
OFFSET_ASSERT(fclImageViewerDrawState, rectX, 10660);
OFFSET_ASSERT(fclImageViewerDrawState, rectY, 10664);
OFFSET_ASSERT(fclImageViewerDrawState, rectW, 10668);
OFFSET_ASSERT(fclImageViewerDrawState, rectH, 10672);
OFFSET_ASSERT(fclImageViewerDrawState, subX, 10676);
OFFSET_ASSERT(fclImageViewerDrawState, subY, 10680);
OFFSET_ASSERT(fclImageViewerDrawState, iconX, 10684);
OFFSET_ASSERT(fclImageViewerDrawState, iconY, 10688);
OFFSET_ASSERT(fclImageViewerDrawState, labelX, 10692);
OFFSET_ASSERT(fclImageViewerDrawState, labelY, 10696);
OFFSET_ASSERT(fclImageViewerDrawState, hintX, 10700);
OFFSET_ASSERT(fclImageViewerDrawState, hintY, 10704);
OFFSET_ASSERT(fclImageViewerDrawState, tipX, 10708);
OFFSET_ASSERT(fclImageViewerDrawState, tipY, 10712);
OFFSET_ASSERT(fclImageViewerDrawState, badgeX, 10716);
OFFSET_ASSERT(fclImageViewerDrawState, badgeY, 10720);
OFFSET_ASSERT(fclImageViewerDrawState, unk29e4, 10724);
OFFSET_ASSERT(fclImageViewerDrawState, spanStart, 10732);
OFFSET_ASSERT(fclImageViewerDrawState, spanLen, 10736);
OFFSET_ASSERT(fclImageViewerDrawState, unk29f4, 10740);
OFFSET_ASSERT(fclImageViewerDrawState, blend, 10744);
OFFSET_ASSERT(fclImageViewerDrawState, unk29fc, 10748);
OFFSET_ASSERT(fclImageViewerDrawState, shadowX, 10768);
OFFSET_ASSERT(fclImageViewerDrawState, shadowY, 10772);
OFFSET_ASSERT(fclImageViewerDrawState, shadowDX, 10776);
OFFSET_ASSERT(fclImageViewerDrawState, shadowDY, 10780);
OFFSET_ASSERT(fclImageViewerDrawState, unk2a20, 10784);
OFFSET_ASSERT(fclImageViewerDrawState, stepX, 10800);
OFFSET_ASSERT(fclImageViewerDrawState, stepY, 10804);
OFFSET_ASSERT(fclImageViewerDrawState, unk2a38, 10808);
OFFSET_ASSERT(fclImageViewerDrawState, tint, 10812);
OFFSET_ASSERT(fclImageViewerDrawState, unk2a40, 10816);
OFFSET_ASSERT(fclImageViewerDrawState, lineX, 10836);
OFFSET_ASSERT(fclImageViewerDrawState, lineY, 10840);
OFFSET_ASSERT(fclImageViewerDrawState, lineDX, 10844);
OFFSET_ASSERT(fclImageViewerDrawState, lineDY, 10848);
OFFSET_ASSERT(fclImageViewerDrawState, unk2a64, 10852);
OFFSET_ASSERT(fclImageViewerDrawState, alpha, 10880);
OFFSET_ASSERT(fclImageViewerDrawState, unk2a84, 10884);
OFFSET_ASSERT(fclImageViewerDrawState, drawOffsetX, 10904);
OFFSET_ASSERT(fclImageViewerDrawState, drawOffsetY, 10908);
OFFSET_ASSERT(fclImageViewerDrawState, unk2aa0, 10912);
OFFSET_ASSERT(fclImageViewerDrawState, glow, 10948);
OFFSET_ASSERT(fclImageViewerDrawState, unk2ac8, 10952);
OFFSET_ASSERT(fclImageViewerDrawState, itemOffX, 10972);
OFFSET_ASSERT(fclImageViewerDrawState, itemOffY, 10976);
OFFSET_ASSERT(fclImageViewerDrawState, unk2ae4, 10980);
OFFSET_ASSERT(fclImageViewerDrawState, zoom, 11020);
OFFSET_ASSERT(fclImageViewerDrawState, unk2b10, 11024);
OFFSET_ASSERT(fclImageViewerDrawState, barRatio, 11044);
OFFSET_ASSERT(fclImageViewerDrawState, tintR, 11048);
OFFSET_ASSERT(fclImageViewerDrawState, unk2b2c, 11052);
OFFSET_ASSERT(fclImageViewerDrawState, slotId, 11056);
OFFSET_ASSERT(fclImageViewerDrawState, kind, 11060);
OFFSET_ASSERT(fclImageViewerDrawState, unk2b38, 11064);
OFFSET_ASSERT(fclImageViewerDrawState, scroll, 11080);
OFFSET_ASSERT(fclImageViewerDrawState, tintG, 11084);
OFFSET_ASSERT(fclImageViewerDrawState, unk2b50, 11088);
OFFSET_ASSERT(fclImageViewerDrawState, color, 11092);
OFFSET_ASSERT(fclImageViewerDrawState, rowIdx, 11096);
OFFSET_ASSERT(fclImageViewerDrawState, unk2b5c, 11100);
OFFSET_ASSERT(fclImageViewerDrawState, spacing, 11116);
OFFSET_ASSERT(fclImageViewerDrawState, unk2b70, 11120);
OFFSET_ASSERT(fclImageViewerDrawState, margin, 11152);
OFFSET_ASSERT(fclImageViewerDrawState, unk2b94, 11156);
OFFSET_ASSERT(fclImageViewerDrawState, lineGap, 11188);
OFFSET_ASSERT(fclImageViewerDrawState, unk2bb8, 11192);
OFFSET_ASSERT(fclImageViewerDrawState, lineSpacing, 11224);
OFFSET_ASSERT(fclImageViewerDrawState, unk2bdc, 11228);
OFFSET_ASSERT(fclImageViewerDrawState, lineHeight, 11260);
OFFSET_ASSERT(fclImageViewerDrawState, unk2c00, 11264);
OFFSET_ASSERT(fclImageViewerDrawState, fadeState, 11284);
OFFSET_ASSERT(fclImageViewerDrawState, unk2c15, 11285);
OFFSET_ASSERT(fclImageViewerDrawState, layoutType, 11288);
OFFSET_ASSERT(fclImageViewerDrawState, alphaScale, 11292);
OFFSET_ASSERT(fclImageViewerDrawState, zoomBase, 11296);
OFFSET_ASSERT(fclImageViewerDrawState, unk2c24, 11300);
OFFSET_ASSERT(fclImageViewerDrawState, curPos, 11304);
OFFSET_ASSERT(fclImageViewerDrawState, maxPos, 11308);
OFFSET_ASSERT(fclImageViewerDrawState, pTarget, 11312);
OFFSET_ASSERT(fclImageViewerDrawState, unk2c38, 11320);
OFFSET_ASSERT(fclImageViewerDrawState, itemX, 11332);
OFFSET_ASSERT(fclImageViewerDrawState, itemY, 11336);
OFFSET_ASSERT(fclImageViewerDrawState, itemScale, 11340);
OFFSET_ASSERT(fclImageViewerDrawState, unk2c50, 11344);
OFFSET_ASSERT(fclImageViewerDrawState, frameX, 11352);
OFFSET_ASSERT(fclImageViewerDrawState, frameY, 11356);
OFFSET_ASSERT(fclImageViewerDrawState, frameScale, 11360);
OFFSET_ASSERT(fclImageViewerDrawState, unk2c64, 11364);
OFFSET_ASSERT(fclImageViewerDrawState, textX, 11372);
OFFSET_ASSERT(fclImageViewerDrawState, textY, 11376);
OFFSET_ASSERT(fclImageViewerDrawState, textScale, 11380);
OFFSET_ASSERT(fclImageViewerDrawState, depth, 11384);
OFFSET_ASSERT(fclImageViewerDrawState, unk2c7c, 11388);

/// Size 0x18.
typedef struct fclImageViewerEntry_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pHandler; ///< 0x10
} fclImageViewerEntry;
SIZE_ASSERT(fclImageViewerEntry, 24);
OFFSET_ASSERT(fclImageViewerEntry, unk0, 0);
OFFSET_ASSERT(fclImageViewerEntry, pHandler, 16);

/// Size 0x2C7C.
typedef struct fclImageViewerPanel_tag
{
    u8 unk0[8]; ///< 0x0
    s16 itemIdx; ///< 0x8
    s16 rowIdx; ///< 0xA
    s16 colIdx; ///< 0xC
    s16 field_e; ///< 0xE
    s16 field_10; ///< 0x10
    u8 unk12[11002]; ///< 0x12
    f32 scrollY; ///< 0x2B0C
    u8 unk2b10[364]; ///< 0x2B10
} fclImageViewerPanel;
SIZE_ASSERT(fclImageViewerPanel, 11388);
OFFSET_ASSERT(fclImageViewerPanel, unk0, 0);
OFFSET_ASSERT(fclImageViewerPanel, itemIdx, 8);
OFFSET_ASSERT(fclImageViewerPanel, rowIdx, 10);
OFFSET_ASSERT(fclImageViewerPanel, colIdx, 12);
OFFSET_ASSERT(fclImageViewerPanel, field_e, 14);
OFFSET_ASSERT(fclImageViewerPanel, field_10, 16);
OFFSET_ASSERT(fclImageViewerPanel, unk12, 18);
OFFSET_ASSERT(fclImageViewerPanel, scrollY, 11020);
OFFSET_ASSERT(fclImageViewerPanel, unk2b10, 11024);

/// Size 0x8.
typedef struct fclImageViewerRef_tag
{
    fclImageViewerEntry *pEntry; ///< 0x0
} fclImageViewerRef;
SIZE_ASSERT(fclImageViewerRef, 8);
OFFSET_ASSERT(fclImageViewerRef, pEntry, 0);

/// Size 0x11.
typedef struct fclImageViewerSliderRef_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fclImageViewerSliderRef;
SIZE_ASSERT(fclImageViewerSliderRef, 17);
OFFSET_ASSERT(fclImageViewerSliderRef, unk0, 0);
OFFSET_ASSERT(fclImageViewerSliderRef, unk10, 16);

/// Size 0x11.
typedef struct fclImageViewerState_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fclImageViewerState;
SIZE_ASSERT(fclImageViewerState, 17);
OFFSET_ASSERT(fclImageViewerState, unk0, 0);
OFFSET_ASSERT(fclImageViewerState, unk10, 16);

/// Size 0x48.
typedef struct fldGalleryCursor_tag
{
    s64 origin; ///< 0x0
    f32 cursorAngle; ///< 0x8
    f32 cursorZ; ///< 0xC
    f32 cursorX; ///< 0x10
    f32 cursorY; ///< 0x14
    s64 pTarget; ///< 0x18
    s64 pSelected; ///< 0x20
    s32 scale; ///< 0x28
    f32 alpha; ///< 0x2C
    s32 zoom; ///< 0x30
    s32 frame; ///< 0x34
    s64 offset; ///< 0x38
    s32 slot; ///< 0x40
    s32 state; ///< 0x44
} fldGalleryCursor;
SIZE_ASSERT(fldGalleryCursor, 72);
OFFSET_ASSERT(fldGalleryCursor, origin, 0);
OFFSET_ASSERT(fldGalleryCursor, cursorAngle, 8);
OFFSET_ASSERT(fldGalleryCursor, cursorZ, 12);
OFFSET_ASSERT(fldGalleryCursor, cursorX, 16);
OFFSET_ASSERT(fldGalleryCursor, cursorY, 20);
OFFSET_ASSERT(fldGalleryCursor, pTarget, 24);
OFFSET_ASSERT(fldGalleryCursor, pSelected, 32);
OFFSET_ASSERT(fldGalleryCursor, scale, 40);
OFFSET_ASSERT(fldGalleryCursor, alpha, 44);
OFFSET_ASSERT(fldGalleryCursor, zoom, 48);
OFFSET_ASSERT(fldGalleryCursor, frame, 52);
OFFSET_ASSERT(fldGalleryCursor, offset, 56);
OFFSET_ASSERT(fldGalleryCursor, slot, 64);
OFFSET_ASSERT(fldGalleryCursor, state, 68);

/// Size 0x50.
typedef struct subGalleryBlockParam_tag
{
    s32 state; ///< 0x0
    f32 scaleX; ///< 0x4
    f32 scaleY; ///< 0x8
    f32 scaleZ; ///< 0xC
    u8 unk10[8]; ///< 0x10
    f32 posX; ///< 0x18
    f32 posY; ///< 0x1C
    f32 colorR; ///< 0x20
    f32 colorG; ///< 0x24
    f32 colorB; ///< 0x28
    f32 colorA; ///< 0x2C
    u8 unk30[16]; ///< 0x30
    s64 dims; ///< 0x40
    s64 pNext; ///< 0x48
} subGalleryBlockParam;
SIZE_ASSERT(subGalleryBlockParam, 80);
OFFSET_ASSERT(subGalleryBlockParam, state, 0);
OFFSET_ASSERT(subGalleryBlockParam, scaleX, 4);
OFFSET_ASSERT(subGalleryBlockParam, scaleY, 8);
OFFSET_ASSERT(subGalleryBlockParam, scaleZ, 12);
OFFSET_ASSERT(subGalleryBlockParam, unk10, 16);
OFFSET_ASSERT(subGalleryBlockParam, posX, 24);
OFFSET_ASSERT(subGalleryBlockParam, posY, 28);
OFFSET_ASSERT(subGalleryBlockParam, colorR, 32);
OFFSET_ASSERT(subGalleryBlockParam, colorG, 36);
OFFSET_ASSERT(subGalleryBlockParam, colorB, 40);
OFFSET_ASSERT(subGalleryBlockParam, colorA, 44);
OFFSET_ASSERT(subGalleryBlockParam, unk30, 48);
OFFSET_ASSERT(subGalleryBlockParam, dims, 64);
OFFSET_ASSERT(subGalleryBlockParam, pNext, 72);

/// Size 0x50.
typedef struct subGalleryBlockLayout_tag
{
    s32 state; ///< 0x0
    f32 posX; ///< 0x4
    u8 unk8[16]; ///< 0x8
    f32 posY; ///< 0x18
    f32 posZ; ///< 0x1C
    u8 unk20[32]; ///< 0x20
    s64 dims; ///< 0x40
    s64 pNext; ///< 0x48
} subGalleryBlockLayout;
SIZE_ASSERT(subGalleryBlockLayout, 80);
OFFSET_ASSERT(subGalleryBlockLayout, state, 0);
OFFSET_ASSERT(subGalleryBlockLayout, posX, 4);
OFFSET_ASSERT(subGalleryBlockLayout, unk8, 8);
OFFSET_ASSERT(subGalleryBlockLayout, posY, 24);
OFFSET_ASSERT(subGalleryBlockLayout, posZ, 28);
OFFSET_ASSERT(subGalleryBlockLayout, unk20, 32);
OFFSET_ASSERT(subGalleryBlockLayout, dims, 64);
OFFSET_ASSERT(subGalleryBlockLayout, pNext, 72);

/// Size 0x18.
typedef struct fldGalleryFrame_tag
{
    f32 moveSpd; ///< 0x0
    f32 moveStep; ///< 0x4
    s64 pTex; ///< 0x8
    s32 frameIdx; ///< 0x10
    u8 pad_14[4]; ///< 0x14
} fldGalleryFrame;
SIZE_ASSERT(fldGalleryFrame, 24);
OFFSET_ASSERT(fldGalleryFrame, moveSpd, 0);
OFFSET_ASSERT(fldGalleryFrame, moveStep, 4);
OFFSET_ASSERT(fldGalleryFrame, pTex, 8);
OFFSET_ASSERT(fldGalleryFrame, frameIdx, 16);

/// Size 0x2C80.
typedef struct fclImageViewerWork_tag
{
    u8 unk0[6692]; ///< 0x0
    s8 isVisible; ///< 0x1A24
    u8 unk1a25[3]; ///< 0x1A25
    s32 scale; ///< 0x1A28
    u8 unk1a2c[12]; ///< 0x1A2C
    fldGalleryCursor cursor; ///< 0x1A38
    u8 unk1a80[712]; ///< 0x1A80
    subGalleryBlockParam blockParam; ///< 0x1D48
    subGalleryBlockLayout blockLayout; ///< 0x1D98
    fclGalleryList galleryList; ///< 0x1DE8
    u8 unk2730[256]; ///< 0x2730
    s64 pTitle; ///< 0x2830
    s64 pHeader; ///< 0x2838
    s64 pFooter; ///< 0x2840
    s64 pBody; ///< 0x2848
    s64 pList; ///< 0x2850
    s64 pHover; ///< 0x2858
    s64 pFocus; ///< 0x2860
    s64 pCursor; ///< 0x2868
    s64 pPopup; ///< 0x2870
    s64 pMenu; ///< 0x2878
    s64 pDialog; ///< 0x2880
    s64 pTooltip; ///< 0x2888
    s64 pOverlay; ///< 0x2890
    u8 unk2898[48]; ///< 0x2898
    s64 fadeSpeed; ///< 0x28C8
    cmpParticleParam particleParam; ///< 0x28D0
    u8 unk298c[8]; ///< 0x298C
    s32 frameNum; ///< 0x2994
    s64 frameSize; ///< 0x2998
    s32 ratio; ///< 0x29A0
    f32 anchorA; ///< 0x29A4
    f32 field_29a8; ///< 0x29A8
    f32 anchorB; ///< 0x29AC
    f32 field_29b0; ///< 0x29B0
    f32 anchorC; ///< 0x29B4
    f32 field_29b8; ///< 0x29B8
    f32 anchorD; ///< 0x29BC
    f32 field_29c0; ///< 0x29C0
    f32 anchorE; ///< 0x29C4
    f32 field_29c8; ///< 0x29C8
    f32 anchorF; ///< 0x29CC
    f32 field_29d0; ///< 0x29D0
    f32 anchorG; ///< 0x29D4
    f32 field_29d8; ///< 0x29D8
    f32 anchorH; ///< 0x29DC
    f32 field_29e0; ///< 0x29E0
    u8 unk29e4[68]; ///< 0x29E4
    fclGalleryScroll scroll; ///< 0x2A28
    u8 unk2a70[64]; ///< 0x2A70
    fclGalleryPanel panel; ///< 0x2AB0
    s64 slideX; ///< 0x2AF8
    s64 slideY; ///< 0x2B00
    s64 slideLimit; ///< 0x2B08
    u8 unk2b10[8]; ///< 0x2B10
    fclGalleryIcon iconA; ///< 0x2B18
    u8 unk2b40[32]; ///< 0x2B40
    fclGalleryIcon iconB; ///< 0x2B60
    u8 unk2b88[32]; ///< 0x2B88
    fclGalleryIcon iconC; ///< 0x2BA8
    u8 unk2bd0[32]; ///< 0x2BD0
    fclGalleryIcon iconD; ///< 0x2BF0
    s32 isDragging; ///< 0x2C18
    s32 ease; ///< 0x2C1C
    u8 unk2c20[4]; ///< 0x2C20
    f32 fadeAlpha; ///< 0x2C24
    f32 field_2c28; ///< 0x2C28
    s32 speed; ///< 0x2C2C
    s64 pTimer; ///< 0x2C30
    u8 unk2c38[24]; ///< 0x2C38
    fldGalleryFrame frame; ///< 0x2C50
    u8 unk2c68[16]; ///< 0x2C68
    s32 selected; ///< 0x2C78
    u8 pad_2c7c[4]; ///< 0x2C7C
} fclImageViewerWork;
SIZE_ASSERT(fclImageViewerWork, 11392);
OFFSET_ASSERT(fclImageViewerWork, unk0, 0);
OFFSET_ASSERT(fclImageViewerWork, isVisible, 6692);
OFFSET_ASSERT(fclImageViewerWork, unk1a25, 6693);
OFFSET_ASSERT(fclImageViewerWork, scale, 6696);
OFFSET_ASSERT(fclImageViewerWork, unk1a2c, 6700);
OFFSET_ASSERT(fclImageViewerWork, cursor, 6712);
OFFSET_ASSERT(fclImageViewerWork, unk1a80, 6784);
OFFSET_ASSERT(fclImageViewerWork, blockParam, 7496);
OFFSET_ASSERT(fclImageViewerWork, blockLayout, 7576);
OFFSET_ASSERT(fclImageViewerWork, galleryList, 7656);
OFFSET_ASSERT(fclImageViewerWork, unk2730, 10032);
OFFSET_ASSERT(fclImageViewerWork, pTitle, 10288);
OFFSET_ASSERT(fclImageViewerWork, pHeader, 10296);
OFFSET_ASSERT(fclImageViewerWork, pFooter, 10304);
OFFSET_ASSERT(fclImageViewerWork, pBody, 10312);
OFFSET_ASSERT(fclImageViewerWork, pList, 10320);
OFFSET_ASSERT(fclImageViewerWork, pHover, 10328);
OFFSET_ASSERT(fclImageViewerWork, pFocus, 10336);
OFFSET_ASSERT(fclImageViewerWork, pCursor, 10344);
OFFSET_ASSERT(fclImageViewerWork, pPopup, 10352);
OFFSET_ASSERT(fclImageViewerWork, pMenu, 10360);
OFFSET_ASSERT(fclImageViewerWork, pDialog, 10368);
OFFSET_ASSERT(fclImageViewerWork, pTooltip, 10376);
OFFSET_ASSERT(fclImageViewerWork, pOverlay, 10384);
OFFSET_ASSERT(fclImageViewerWork, unk2898, 10392);
OFFSET_ASSERT(fclImageViewerWork, fadeSpeed, 10440);
OFFSET_ASSERT(fclImageViewerWork, particleParam, 10448);
OFFSET_ASSERT(fclImageViewerWork, unk298c, 10636);
OFFSET_ASSERT(fclImageViewerWork, frameNum, 10644);
OFFSET_ASSERT(fclImageViewerWork, frameSize, 10648);
OFFSET_ASSERT(fclImageViewerWork, ratio, 10656);
OFFSET_ASSERT(fclImageViewerWork, anchorA, 10660);
OFFSET_ASSERT(fclImageViewerWork, field_29a8, 10664);
OFFSET_ASSERT(fclImageViewerWork, anchorB, 10668);
OFFSET_ASSERT(fclImageViewerWork, field_29b0, 10672);
OFFSET_ASSERT(fclImageViewerWork, anchorC, 10676);
OFFSET_ASSERT(fclImageViewerWork, field_29b8, 10680);
OFFSET_ASSERT(fclImageViewerWork, anchorD, 10684);
OFFSET_ASSERT(fclImageViewerWork, field_29c0, 10688);
OFFSET_ASSERT(fclImageViewerWork, anchorE, 10692);
OFFSET_ASSERT(fclImageViewerWork, field_29c8, 10696);
OFFSET_ASSERT(fclImageViewerWork, anchorF, 10700);
OFFSET_ASSERT(fclImageViewerWork, field_29d0, 10704);
OFFSET_ASSERT(fclImageViewerWork, anchorG, 10708);
OFFSET_ASSERT(fclImageViewerWork, field_29d8, 10712);
OFFSET_ASSERT(fclImageViewerWork, anchorH, 10716);
OFFSET_ASSERT(fclImageViewerWork, field_29e0, 10720);
OFFSET_ASSERT(fclImageViewerWork, unk29e4, 10724);
OFFSET_ASSERT(fclImageViewerWork, scroll, 10792);
OFFSET_ASSERT(fclImageViewerWork, unk2a70, 10864);
OFFSET_ASSERT(fclImageViewerWork, panel, 10928);
OFFSET_ASSERT(fclImageViewerWork, slideX, 11000);
OFFSET_ASSERT(fclImageViewerWork, slideY, 11008);
OFFSET_ASSERT(fclImageViewerWork, slideLimit, 11016);
OFFSET_ASSERT(fclImageViewerWork, unk2b10, 11024);
OFFSET_ASSERT(fclImageViewerWork, iconA, 11032);
OFFSET_ASSERT(fclImageViewerWork, unk2b40, 11072);
OFFSET_ASSERT(fclImageViewerWork, iconB, 11104);
OFFSET_ASSERT(fclImageViewerWork, unk2b88, 11144);
OFFSET_ASSERT(fclImageViewerWork, iconC, 11176);
OFFSET_ASSERT(fclImageViewerWork, unk2bd0, 11216);
OFFSET_ASSERT(fclImageViewerWork, iconD, 11248);
OFFSET_ASSERT(fclImageViewerWork, isDragging, 11288);
OFFSET_ASSERT(fclImageViewerWork, ease, 11292);
OFFSET_ASSERT(fclImageViewerWork, unk2c20, 11296);
OFFSET_ASSERT(fclImageViewerWork, fadeAlpha, 11300);
OFFSET_ASSERT(fclImageViewerWork, field_2c28, 11304);
OFFSET_ASSERT(fclImageViewerWork, speed, 11308);
OFFSET_ASSERT(fclImageViewerWork, pTimer, 11312);
OFFSET_ASSERT(fclImageViewerWork, unk2c38, 11320);
OFFSET_ASSERT(fclImageViewerWork, frame, 11344);
OFFSET_ASSERT(fclImageViewerWork, unk2c68, 11368);
OFFSET_ASSERT(fclImageViewerWork, selected, 11384);

/// Size 0x90.
typedef struct fldBindingSlots_tag
{
    u8 slotKind; ///< 0x0
    u8 unk1[7]; ///< 0x1
    s64 pFirst; ///< 0x8
    u8 slotMode; ///< 0x10
    u8 unk11[7]; ///< 0x11
    s64 pSecond; ///< 0x18
    u8 slotState; ///< 0x20
    u8 unk21[7]; ///< 0x21
    s64 pThird; ///< 0x28
    u8 slotFlags; ///< 0x30
    u8 unk31[7]; ///< 0x31
    s64 pFourth; ///< 0x38
    u8 slotType; ///< 0x40
    u8 unk41[7]; ///< 0x41
    s64 pFifth; ///< 0x48
    u8 slotStyle; ///< 0x50
    u8 unk51[7]; ///< 0x51
    s64 pSixth; ///< 0x58
    u8 slotLevel; ///< 0x60
    u8 unk61[7]; ///< 0x61
    s64 pSeventh; ///< 0x68
    u8 slotTier; ///< 0x70
    u8 unk71[7]; ///< 0x71
    s64 pEighth; ///< 0x78
    u8 slotGrade; ///< 0x80
    u8 unk81[7]; ///< 0x81
    s64 pNinth; ///< 0x88
} fldBindingSlots;
SIZE_ASSERT(fldBindingSlots, 144);
OFFSET_ASSERT(fldBindingSlots, slotKind, 0);
OFFSET_ASSERT(fldBindingSlots, unk1, 1);
OFFSET_ASSERT(fldBindingSlots, pFirst, 8);
OFFSET_ASSERT(fldBindingSlots, slotMode, 16);
OFFSET_ASSERT(fldBindingSlots, unk11, 17);
OFFSET_ASSERT(fldBindingSlots, pSecond, 24);
OFFSET_ASSERT(fldBindingSlots, slotState, 32);
OFFSET_ASSERT(fldBindingSlots, unk21, 33);
OFFSET_ASSERT(fldBindingSlots, pThird, 40);
OFFSET_ASSERT(fldBindingSlots, slotFlags, 48);
OFFSET_ASSERT(fldBindingSlots, unk31, 49);
OFFSET_ASSERT(fldBindingSlots, pFourth, 56);
OFFSET_ASSERT(fldBindingSlots, slotType, 64);
OFFSET_ASSERT(fldBindingSlots, unk41, 65);
OFFSET_ASSERT(fldBindingSlots, pFifth, 72);
OFFSET_ASSERT(fldBindingSlots, slotStyle, 80);
OFFSET_ASSERT(fldBindingSlots, unk51, 81);
OFFSET_ASSERT(fldBindingSlots, pSixth, 88);
OFFSET_ASSERT(fldBindingSlots, slotLevel, 96);
OFFSET_ASSERT(fldBindingSlots, unk61, 97);
OFFSET_ASSERT(fldBindingSlots, pSeventh, 104);
OFFSET_ASSERT(fldBindingSlots, slotTier, 112);
OFFSET_ASSERT(fldBindingSlots, unk71, 113);
OFFSET_ASSERT(fldBindingSlots, pEighth, 120);
OFFSET_ASSERT(fldBindingSlots, slotGrade, 128);
OFFSET_ASSERT(fldBindingSlots, unk81, 129);
OFFSET_ASSERT(fldBindingSlots, pNinth, 136);

/// Size 0xE0.
typedef struct fclImageViewer_tag
{
    u8 unk0[8]; ///< 0x0
    fclImageViewerRef *pAllocator; ///< 0x8
    s64 pNodes; ///< 0x10
    s64 selected; ///< 0x18
    u8 unk20[8]; ///< 0x20
    s64 unk28; ///< 0x28
    fldBindingSlots bindingSlots; ///< 0x30
    s64 pRefCounted; ///< 0xC0
    fclImageViewerSliderRef *pSlider; ///< 0xC8
    fclImageViewerState *pSelectList; ///< 0xD0
    s16 mode; ///< 0xD8
    u8 pad_da[6]; ///< 0xDA
} fclImageViewer;
SIZE_ASSERT(fclImageViewer, 224);
OFFSET_ASSERT(fclImageViewer, unk0, 0);
OFFSET_ASSERT(fclImageViewer, pAllocator, 8);
OFFSET_ASSERT(fclImageViewer, pNodes, 16);
OFFSET_ASSERT(fclImageViewer, selected, 24);
OFFSET_ASSERT(fclImageViewer, unk20, 32);
OFFSET_ASSERT(fclImageViewer, unk28, 40);
OFFSET_ASSERT(fclImageViewer, bindingSlots, 48);
OFFSET_ASSERT(fclImageViewer, pRefCounted, 192);
OFFSET_ASSERT(fclImageViewer, pSlider, 200);
OFFSET_ASSERT(fclImageViewer, pSelectList, 208);
OFFSET_ASSERT(fclImageViewer, mode, 216);

/// Size 0x8.
typedef struct fldAwardViewerFloatPair_tag
{
    f32 scale; ///< 0x0
    u8 unk4[4]; ///< 0x4
} fldAwardViewerFloatPair;
SIZE_ASSERT(fldAwardViewerFloatPair, 8);
OFFSET_ASSERT(fldAwardViewerFloatPair, scale, 0);
OFFSET_ASSERT(fldAwardViewerFloatPair, unk4, 4);

/// Size 0x8.
typedef struct fldEntryArray_tag
{
    s64 pItems; ///< 0x0
} fldEntryArray;
SIZE_ASSERT(fldEntryArray, 8);
OFFSET_ASSERT(fldEntryArray, pItems, 0);

/// Size 0x140.
typedef struct fldEntryList_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pFactory; ///< 0x8
    u8 unk10[288]; ///< 0x10
    void *pEntries; ///< 0x130
    s64 entryNum; ///< 0x138
} fldEntryList;
SIZE_ASSERT(fldEntryList, 320);
OFFSET_ASSERT(fldEntryList, unk0, 0);
OFFSET_ASSERT(fldEntryList, pFactory, 8);
OFFSET_ASSERT(fldEntryList, unk10, 16);
OFFSET_ASSERT(fldEntryList, pEntries, 304);
OFFSET_ASSERT(fldEntryList, entryNum, 312);

/// Size 0x44.
typedef struct fldGalleryFadeRange_tag
{
    f32 timeline; ///< 0x0
    u8 unk4[48]; ///< 0x4
    f32 fadeInStart; ///< 0x34
    f32 fadeInEnd; ///< 0x38
    f32 fadeOutStart; ///< 0x3C
    f32 fadeOutEnd; ///< 0x40
} fldGalleryFadeRange;
SIZE_ASSERT(fldGalleryFadeRange, 68);
OFFSET_ASSERT(fldGalleryFadeRange, timeline, 0);
OFFSET_ASSERT(fldGalleryFadeRange, unk4, 4);
OFFSET_ASSERT(fldGalleryFadeRange, fadeInStart, 52);
OFFSET_ASSERT(fldGalleryFadeRange, fadeInEnd, 56);
OFFSET_ASSERT(fldGalleryFadeRange, fadeOutStart, 60);
OFFSET_ASSERT(fldGalleryFadeRange, fadeOutEnd, 64);

/// Size 0x38.
typedef struct fldGalleryFade_tag
{
    f32 scaleX; ///< 0x0
    f32 scaleY; ///< 0x4
    s64 baseScale; ///< 0x8
    s64 maxScale; ///< 0x10
    s32 fadeStep; ///< 0x18
    u8 unk1c[8]; ///< 0x1C
    f32 offsetX; ///< 0x24
    f32 offsetY; ///< 0x28
    f32 shiftX; ///< 0x2C
    f32 shiftY; ///< 0x30
    u8 pad_34[4]; ///< 0x34
} fldGalleryFade;
SIZE_ASSERT(fldGalleryFade, 56);
OFFSET_ASSERT(fldGalleryFade, scaleX, 0);
OFFSET_ASSERT(fldGalleryFade, scaleY, 4);
OFFSET_ASSERT(fldGalleryFade, baseScale, 8);
OFFSET_ASSERT(fldGalleryFade, maxScale, 16);
OFFSET_ASSERT(fldGalleryFade, fadeStep, 24);
OFFSET_ASSERT(fldGalleryFade, unk1c, 28);
OFFSET_ASSERT(fldGalleryFade, offsetX, 36);
OFFSET_ASSERT(fldGalleryFade, offsetY, 40);
OFFSET_ASSERT(fldGalleryFade, shiftX, 44);
OFFSET_ASSERT(fldGalleryFade, shiftY, 48);

/// Size 0x18.
typedef struct fldGalleryIcon_tag
{
    u8 isEnabled; ///< 0x0
    u8 unk1[3]; ///< 0x1
    u8 pad_4[4]; ///< 0x4
    s64 scale; ///< 0x8
    s32 unkc; ///< 0x10
    u8 pad_14[4]; ///< 0x14
} fldGalleryIcon;
SIZE_ASSERT(fldGalleryIcon, 24);
OFFSET_ASSERT(fldGalleryIcon, isEnabled, 0);
OFFSET_ASSERT(fldGalleryIcon, unk1, 1);
OFFSET_ASSERT(fldGalleryIcon, scale, 8);
OFFSET_ASSERT(fldGalleryIcon, unkc, 16);

/// Size 0x268.
typedef struct fldGalleryInputSlot_tag
{
    s32 inputPrev; ///< 0x0
    u8 unk4[32]; ///< 0x4
    s32 inputVal; ///< 0x24
    u8 unk28[176]; ///< 0x28
    s32 isReady; ///< 0xD8
    u8 unkdc[32]; ///< 0xDC
    s32 threshold; ///< 0xFC
    u8 unk100[252]; ///< 0x100
    s32 lastIndex; ///< 0x1FC
    u8 unk200[32]; ///< 0x200
    s32 outputVal; ///< 0x220
    u8 unk224[64]; ///< 0x224
    s32 curIndex; ///< 0x264
} fldGalleryInputSlot;
SIZE_ASSERT(fldGalleryInputSlot, 616);
OFFSET_ASSERT(fldGalleryInputSlot, inputPrev, 0);
OFFSET_ASSERT(fldGalleryInputSlot, unk4, 4);
OFFSET_ASSERT(fldGalleryInputSlot, inputVal, 36);
OFFSET_ASSERT(fldGalleryInputSlot, unk28, 40);
OFFSET_ASSERT(fldGalleryInputSlot, isReady, 216);
OFFSET_ASSERT(fldGalleryInputSlot, unkdc, 220);
OFFSET_ASSERT(fldGalleryInputSlot, threshold, 252);
OFFSET_ASSERT(fldGalleryInputSlot, unk100, 256);
OFFSET_ASSERT(fldGalleryInputSlot, lastIndex, 508);
OFFSET_ASSERT(fldGalleryInputSlot, unk200, 512);
OFFSET_ASSERT(fldGalleryInputSlot, outputVal, 544);
OFFSET_ASSERT(fldGalleryInputSlot, unk224, 548);
OFFSET_ASSERT(fldGalleryInputSlot, curIndex, 612);

/// Size 0x820.
typedef struct fldGalleryInput_tag
{
    u8 unk0[4]; ///< 0x0
    s32 mode; ///< 0x4
    u8 unk8[676]; ///< 0x8
    fldGalleryInputSlot slots; ///< 0x2AC
    u8 unk514[32]; ///< 0x514
    s32 curSlot; ///< 0x534
    u8 unk538[740]; ///< 0x538
    s32 deadZone; ///< 0x81C
} fldGalleryInput;
SIZE_ASSERT(fldGalleryInput, 2080);
OFFSET_ASSERT(fldGalleryInput, unk0, 0);
OFFSET_ASSERT(fldGalleryInput, mode, 4);
OFFSET_ASSERT(fldGalleryInput, unk8, 8);
OFFSET_ASSERT(fldGalleryInput, slots, 684);
OFFSET_ASSERT(fldGalleryInput, unk514, 1300);
OFFSET_ASSERT(fldGalleryInput, curSlot, 1332);
OFFSET_ASSERT(fldGalleryInput, unk538, 1336);
OFFSET_ASSERT(fldGalleryInput, deadZone, 2076);

/// Size 0x24.
typedef struct fldGalleryLabel_tag
{
    u8 unk0[1]; ///< 0x0
    u8 isVisible; ///< 0x1
    u8 unk2[14]; ///< 0x2
    s32 scaleX; ///< 0x10
    f32 scaleY; ///< 0x14
    u8 unk18[4]; ///< 0x18
    s32 textId; ///< 0x1C
    s32 subId; ///< 0x20
} fldGalleryLabel;
SIZE_ASSERT(fldGalleryLabel, 36);
OFFSET_ASSERT(fldGalleryLabel, unk0, 0);
OFFSET_ASSERT(fldGalleryLabel, isVisible, 1);
OFFSET_ASSERT(fldGalleryLabel, unk2, 2);
OFFSET_ASSERT(fldGalleryLabel, scaleX, 16);
OFFSET_ASSERT(fldGalleryLabel, scaleY, 20);
OFFSET_ASSERT(fldGalleryLabel, unk18, 24);
OFFSET_ASSERT(fldGalleryLabel, textId, 28);
OFFSET_ASSERT(fldGalleryLabel, subId, 32);

/// Size 0x50.
typedef struct fldGalleryLoadQueue_tag
{
    u8 unk0[48]; ///< 0x0
    f32 usedX; ///< 0x30
    f32 usedY; ///< 0x34
    f32 usedZ; ///< 0x38
    f32 usedW; ///< 0x3C
    f32 maxX; ///< 0x40
    f32 maxY; ///< 0x44
    f32 maxZ; ///< 0x48
    f32 maxW; ///< 0x4C
} fldGalleryLoadQueue;
SIZE_ASSERT(fldGalleryLoadQueue, 80);
OFFSET_ASSERT(fldGalleryLoadQueue, unk0, 0);
OFFSET_ASSERT(fldGalleryLoadQueue, usedX, 48);
OFFSET_ASSERT(fldGalleryLoadQueue, usedY, 52);
OFFSET_ASSERT(fldGalleryLoadQueue, usedZ, 56);
OFFSET_ASSERT(fldGalleryLoadQueue, usedW, 60);
OFFSET_ASSERT(fldGalleryLoadQueue, maxX, 64);
OFFSET_ASSERT(fldGalleryLoadQueue, maxY, 68);
OFFSET_ASSERT(fldGalleryLoadQueue, maxZ, 72);
OFFSET_ASSERT(fldGalleryLoadQueue, maxW, 76);

/// Size 0xD8.
typedef struct fldGalleryLoadState_tag
{
    u8 isActive; ///< 0x0
    u8 unk1[3]; ///< 0x1
    s32 kind; ///< 0x4
    s64 stage; ///< 0x8
    s32 mask; ///< 0x10
    u8 unk14[28]; ///< 0x14
    f32 rectX; ///< 0x30
    f32 rectY; ///< 0x34
    f32 rectW; ///< 0x38
    f32 rectH; ///< 0x3C
    f32 borderL; ///< 0x40
    f32 borderT; ///< 0x44
    f32 borderR; ///< 0x48
    f32 borderB; ///< 0x4C
    s64 posTopLeft; ///< 0x50
    s64 posTopRight; ///< 0x58
    s64 posBotLeft; ///< 0x60
    s64 posBotRight; ///< 0x68
    s32 posCenterX; ///< 0x70
    u8 pad_74[4]; ///< 0x74
    s64 posLeft; ///< 0x78
    s64 posRight; ///< 0x80
    s64 posMid; ///< 0x88
    s32 ratio; ///< 0x90
    s32 scaleX; ///< 0x94
    f32 scaleY; ///< 0x98
    f32 scaleZ; ///< 0x9C
    f32 scaleW; ///< 0xA0
    f32 scaleBias; ///< 0xA4
    s16 countA; ///< 0xA8
    s16 countB; ///< 0xAA
    s16 countC; ///< 0xAC
    s16 countD; ///< 0xAE
    s16 countE; ///< 0xB0
    s16 countF; ///< 0xB2
    s16 countG; ///< 0xB4
    s16 unkb2; ///< 0xB6
    s64 timerA; ///< 0xB8
    s64 timerB; ///< 0xC0
    s64 timerC; ///< 0xC8
    s64 unkcc; ///< 0xD0
} fldGalleryLoadState;
SIZE_ASSERT(fldGalleryLoadState, 216);
OFFSET_ASSERT(fldGalleryLoadState, isActive, 0);
OFFSET_ASSERT(fldGalleryLoadState, unk1, 1);
OFFSET_ASSERT(fldGalleryLoadState, kind, 4);
OFFSET_ASSERT(fldGalleryLoadState, stage, 8);
OFFSET_ASSERT(fldGalleryLoadState, mask, 16);
OFFSET_ASSERT(fldGalleryLoadState, unk14, 20);
OFFSET_ASSERT(fldGalleryLoadState, rectX, 48);
OFFSET_ASSERT(fldGalleryLoadState, rectY, 52);
OFFSET_ASSERT(fldGalleryLoadState, rectW, 56);
OFFSET_ASSERT(fldGalleryLoadState, rectH, 60);
OFFSET_ASSERT(fldGalleryLoadState, borderL, 64);
OFFSET_ASSERT(fldGalleryLoadState, borderT, 68);
OFFSET_ASSERT(fldGalleryLoadState, borderR, 72);
OFFSET_ASSERT(fldGalleryLoadState, borderB, 76);
OFFSET_ASSERT(fldGalleryLoadState, posTopLeft, 80);
OFFSET_ASSERT(fldGalleryLoadState, posTopRight, 88);
OFFSET_ASSERT(fldGalleryLoadState, posBotLeft, 96);
OFFSET_ASSERT(fldGalleryLoadState, posBotRight, 104);
OFFSET_ASSERT(fldGalleryLoadState, posCenterX, 112);
OFFSET_ASSERT(fldGalleryLoadState, posLeft, 120);
OFFSET_ASSERT(fldGalleryLoadState, posRight, 128);
OFFSET_ASSERT(fldGalleryLoadState, posMid, 136);
OFFSET_ASSERT(fldGalleryLoadState, ratio, 144);
OFFSET_ASSERT(fldGalleryLoadState, scaleX, 148);
OFFSET_ASSERT(fldGalleryLoadState, scaleY, 152);
OFFSET_ASSERT(fldGalleryLoadState, scaleZ, 156);
OFFSET_ASSERT(fldGalleryLoadState, scaleW, 160);
OFFSET_ASSERT(fldGalleryLoadState, scaleBias, 164);
OFFSET_ASSERT(fldGalleryLoadState, countA, 168);
OFFSET_ASSERT(fldGalleryLoadState, countB, 170);
OFFSET_ASSERT(fldGalleryLoadState, countC, 172);
OFFSET_ASSERT(fldGalleryLoadState, countD, 174);
OFFSET_ASSERT(fldGalleryLoadState, countE, 176);
OFFSET_ASSERT(fldGalleryLoadState, countF, 178);
OFFSET_ASSERT(fldGalleryLoadState, countG, 180);
OFFSET_ASSERT(fldGalleryLoadState, unkb2, 182);
OFFSET_ASSERT(fldGalleryLoadState, timerA, 184);
OFFSET_ASSERT(fldGalleryLoadState, timerB, 192);
OFFSET_ASSERT(fldGalleryLoadState, timerC, 200);
OFFSET_ASSERT(fldGalleryLoadState, unkcc, 208);

/// Size 0x538.
typedef struct fldGalleryMessage_tag
{
    u8 unk0[4]; ///< 0x0
    s32 pendingState; ///< 0x4
    s32 lastState; ///< 0x8
    u8 unkc[24]; ///< 0xC
    f32 timer; ///< 0x24
    u8 unk28[320]; ///< 0x28
    s64 anchorPrev; ///< 0x168
    s64 cursorPrev; ///< 0x170
    s64 texPrev; ///< 0x178
    s64 rectPrev; ///< 0x180
    s64 listPrev; ///< 0x188
    s64 nodePrev; ///< 0x190
    s64 ownerPrev; ///< 0x198
    s64 pagePrev; ///< 0x1A0
    s64 bufPrev; ///< 0x1A8
    s64 anchorNext; ///< 0x1B0
    s64 cursorNext; ///< 0x1B8
    s64 texNext; ///< 0x1C0
    s64 rectNext; ///< 0x1C8
    s64 listNext; ///< 0x1D0
    s64 nodeNext; ///< 0x1D8
    s64 ownerNext; ///< 0x1E0
    s64 pageNext; ///< 0x1E8
    s64 bufNext; ///< 0x1F0
    u8 unk1f8[72]; ///< 0x1F8
    s32 frameCur; ///< 0x240
    s32 delayCur; ///< 0x244
    s32 alphaCur; ///< 0x248
    s32 scaleCur; ///< 0x24C
    s32 xCur; ///< 0x250
    s32 yCur; ///< 0x254
    s32 zCur; ///< 0x258
    s32 rotCur; ///< 0x25C
    s32 flagsCur; ///< 0x260
    s32 frameNext; ///< 0x264
    s32 delayNext; ///< 0x268
    s32 alphaNext; ///< 0x26C
    s32 scaleNext; ///< 0x270
    s32 xNext; ///< 0x274
    s32 yNext; ///< 0x278
    s32 zNext; ///< 0x27C
    s32 rotNext; ///< 0x280
    s32 flagsNext; ///< 0x284
    u8 unk288[36]; ///< 0x288
    s32 pageIdx; ///< 0x2AC
    s32 pageNum; ///< 0x2B0
    s32 rowIdx; ///< 0x2B4
    s32 rowNum; ///< 0x2B8
    s32 colIdx; ///< 0x2BC
    s32 colNum; ///< 0x2C0
    s32 cellIdx; ///< 0x2C4
    s32 cellNum; ///< 0x2C8
    s32 cellStep; ///< 0x2CC
    s32 pageIdxNext; ///< 0x2D0
    s32 pageNumNext; ///< 0x2D4
    s32 rowIdxNext; ///< 0x2D8
    s32 rowNumNext; ///< 0x2DC
    s32 colIdxNext; ///< 0x2E0
    s32 colNumNext; ///< 0x2E4
    s32 cellIdxNext; ///< 0x2E8
    s32 cellNumNext; ///< 0x2EC
    s32 cellStepNext; ///< 0x2F0
    u8 unk2f4[36]; ///< 0x2F4
    s32 boundCur; ///< 0x318
    s32 boundL; ///< 0x31C
    s32 boundT; ///< 0x320
    s32 boundR; ///< 0x324
    s32 boundB; ///< 0x328
    s32 clipL; ///< 0x32C
    s32 clipT; ///< 0x330
    s32 clipR; ///< 0x334
    s32 clipB; ///< 0x338
    s32 boundNext; ///< 0x33C
    s32 boundLNext; ///< 0x340
    s32 boundTNext; ///< 0x344
    s32 boundRNext; ///< 0x348
    s32 boundBNext; ///< 0x34C
    s32 clipLNext; ///< 0x350
    s32 clipTNext; ///< 0x354
    s32 clipRNext; ///< 0x358
    s32 clipBNext; ///< 0x35C
    u8 unk360[36]; ///< 0x360
    s32 dirtyFlag; ///< 0x384
    s32 hideFlag; ///< 0x388
    s32 lockFlag; ///< 0x38C
    s32 fadeFlag; ///< 0x390
    s32 flipFlag; ///< 0x394
    s32 loopFlag; ///< 0x398
    s32 autoFlag; ///< 0x39C
    s32 activeFlag; ///< 0x3A0
    s32 doneFlag; ///< 0x3A4
    f32 camX; ///< 0x3A8
    f32 camY; ///< 0x3AC
    f32 camZ; ///< 0x3B0
    f32 camPitch; ///< 0x3B4
    f32 camYaw; ///< 0x3B8
    f32 camRoll; ///< 0x3BC
    f32 camDist; ///< 0x3C0
    f32 camFov; ///< 0x3C4
    f32 camScale; ///< 0x3C8
    u8 unk3cc[360]; ///< 0x3CC
    s32 loadState; ///< 0x534
} fldGalleryMessage;
SIZE_ASSERT(fldGalleryMessage, 1336);
OFFSET_ASSERT(fldGalleryMessage, unk0, 0);
OFFSET_ASSERT(fldGalleryMessage, pendingState, 4);
OFFSET_ASSERT(fldGalleryMessage, lastState, 8);
OFFSET_ASSERT(fldGalleryMessage, unkc, 12);
OFFSET_ASSERT(fldGalleryMessage, timer, 36);
OFFSET_ASSERT(fldGalleryMessage, unk28, 40);
OFFSET_ASSERT(fldGalleryMessage, anchorPrev, 360);
OFFSET_ASSERT(fldGalleryMessage, cursorPrev, 368);
OFFSET_ASSERT(fldGalleryMessage, texPrev, 376);
OFFSET_ASSERT(fldGalleryMessage, rectPrev, 384);
OFFSET_ASSERT(fldGalleryMessage, listPrev, 392);
OFFSET_ASSERT(fldGalleryMessage, nodePrev, 400);
OFFSET_ASSERT(fldGalleryMessage, ownerPrev, 408);
OFFSET_ASSERT(fldGalleryMessage, pagePrev, 416);
OFFSET_ASSERT(fldGalleryMessage, bufPrev, 424);
OFFSET_ASSERT(fldGalleryMessage, anchorNext, 432);
OFFSET_ASSERT(fldGalleryMessage, cursorNext, 440);
OFFSET_ASSERT(fldGalleryMessage, texNext, 448);
OFFSET_ASSERT(fldGalleryMessage, rectNext, 456);
OFFSET_ASSERT(fldGalleryMessage, listNext, 464);
OFFSET_ASSERT(fldGalleryMessage, nodeNext, 472);
OFFSET_ASSERT(fldGalleryMessage, ownerNext, 480);
OFFSET_ASSERT(fldGalleryMessage, pageNext, 488);
OFFSET_ASSERT(fldGalleryMessage, bufNext, 496);
OFFSET_ASSERT(fldGalleryMessage, unk1f8, 504);
OFFSET_ASSERT(fldGalleryMessage, frameCur, 576);
OFFSET_ASSERT(fldGalleryMessage, delayCur, 580);
OFFSET_ASSERT(fldGalleryMessage, alphaCur, 584);
OFFSET_ASSERT(fldGalleryMessage, scaleCur, 588);
OFFSET_ASSERT(fldGalleryMessage, xCur, 592);
OFFSET_ASSERT(fldGalleryMessage, yCur, 596);
OFFSET_ASSERT(fldGalleryMessage, zCur, 600);
OFFSET_ASSERT(fldGalleryMessage, rotCur, 604);
OFFSET_ASSERT(fldGalleryMessage, flagsCur, 608);
OFFSET_ASSERT(fldGalleryMessage, frameNext, 612);
OFFSET_ASSERT(fldGalleryMessage, delayNext, 616);
OFFSET_ASSERT(fldGalleryMessage, alphaNext, 620);
OFFSET_ASSERT(fldGalleryMessage, scaleNext, 624);
OFFSET_ASSERT(fldGalleryMessage, xNext, 628);
OFFSET_ASSERT(fldGalleryMessage, yNext, 632);
OFFSET_ASSERT(fldGalleryMessage, zNext, 636);
OFFSET_ASSERT(fldGalleryMessage, rotNext, 640);
OFFSET_ASSERT(fldGalleryMessage, flagsNext, 644);
OFFSET_ASSERT(fldGalleryMessage, unk288, 648);
OFFSET_ASSERT(fldGalleryMessage, pageIdx, 684);
OFFSET_ASSERT(fldGalleryMessage, pageNum, 688);
OFFSET_ASSERT(fldGalleryMessage, rowIdx, 692);
OFFSET_ASSERT(fldGalleryMessage, rowNum, 696);
OFFSET_ASSERT(fldGalleryMessage, colIdx, 700);
OFFSET_ASSERT(fldGalleryMessage, colNum, 704);
OFFSET_ASSERT(fldGalleryMessage, cellIdx, 708);
OFFSET_ASSERT(fldGalleryMessage, cellNum, 712);
OFFSET_ASSERT(fldGalleryMessage, cellStep, 716);
OFFSET_ASSERT(fldGalleryMessage, pageIdxNext, 720);
OFFSET_ASSERT(fldGalleryMessage, pageNumNext, 724);
OFFSET_ASSERT(fldGalleryMessage, rowIdxNext, 728);
OFFSET_ASSERT(fldGalleryMessage, rowNumNext, 732);
OFFSET_ASSERT(fldGalleryMessage, colIdxNext, 736);
OFFSET_ASSERT(fldGalleryMessage, colNumNext, 740);
OFFSET_ASSERT(fldGalleryMessage, cellIdxNext, 744);
OFFSET_ASSERT(fldGalleryMessage, cellNumNext, 748);
OFFSET_ASSERT(fldGalleryMessage, cellStepNext, 752);
OFFSET_ASSERT(fldGalleryMessage, unk2f4, 756);
OFFSET_ASSERT(fldGalleryMessage, boundCur, 792);
OFFSET_ASSERT(fldGalleryMessage, boundL, 796);
OFFSET_ASSERT(fldGalleryMessage, boundT, 800);
OFFSET_ASSERT(fldGalleryMessage, boundR, 804);
OFFSET_ASSERT(fldGalleryMessage, boundB, 808);
OFFSET_ASSERT(fldGalleryMessage, clipL, 812);
OFFSET_ASSERT(fldGalleryMessage, clipT, 816);
OFFSET_ASSERT(fldGalleryMessage, clipR, 820);
OFFSET_ASSERT(fldGalleryMessage, clipB, 824);
OFFSET_ASSERT(fldGalleryMessage, boundNext, 828);
OFFSET_ASSERT(fldGalleryMessage, boundLNext, 832);
OFFSET_ASSERT(fldGalleryMessage, boundTNext, 836);
OFFSET_ASSERT(fldGalleryMessage, boundRNext, 840);
OFFSET_ASSERT(fldGalleryMessage, boundBNext, 844);
OFFSET_ASSERT(fldGalleryMessage, clipLNext, 848);
OFFSET_ASSERT(fldGalleryMessage, clipTNext, 852);
OFFSET_ASSERT(fldGalleryMessage, clipRNext, 856);
OFFSET_ASSERT(fldGalleryMessage, clipBNext, 860);
OFFSET_ASSERT(fldGalleryMessage, unk360, 864);
OFFSET_ASSERT(fldGalleryMessage, dirtyFlag, 900);
OFFSET_ASSERT(fldGalleryMessage, hideFlag, 904);
OFFSET_ASSERT(fldGalleryMessage, lockFlag, 908);
OFFSET_ASSERT(fldGalleryMessage, fadeFlag, 912);
OFFSET_ASSERT(fldGalleryMessage, flipFlag, 916);
OFFSET_ASSERT(fldGalleryMessage, loopFlag, 920);
OFFSET_ASSERT(fldGalleryMessage, autoFlag, 924);
OFFSET_ASSERT(fldGalleryMessage, activeFlag, 928);
OFFSET_ASSERT(fldGalleryMessage, doneFlag, 932);
OFFSET_ASSERT(fldGalleryMessage, camX, 936);
OFFSET_ASSERT(fldGalleryMessage, camY, 940);
OFFSET_ASSERT(fldGalleryMessage, camZ, 944);
OFFSET_ASSERT(fldGalleryMessage, camPitch, 948);
OFFSET_ASSERT(fldGalleryMessage, camYaw, 952);
OFFSET_ASSERT(fldGalleryMessage, camRoll, 956);
OFFSET_ASSERT(fldGalleryMessage, camDist, 960);
OFFSET_ASSERT(fldGalleryMessage, camFov, 964);
OFFSET_ASSERT(fldGalleryMessage, camScale, 968);
OFFSET_ASSERT(fldGalleryMessage, unk3cc, 972);
OFFSET_ASSERT(fldGalleryMessage, loadState, 1332);

/// Size 0x11.
typedef struct fldGalleryModelUnit_tag
{
    u8 unk0[16]; ///< 0x0
    u8 flags; ///< 0x10
} fldGalleryModelUnit;
SIZE_ASSERT(fldGalleryModelUnit, 17);
OFFSET_ASSERT(fldGalleryModelUnit, unk0, 0);
OFFSET_ASSERT(fldGalleryModelUnit, flags, 16);

/// Size 0x7E0.
typedef struct fldGalleryPan_tag
{
    u8 unk0[4]; ///< 0x0
    s32 pendingState; ///< 0x4
    s32 lastState; ///< 0x8
    u8 unkc[20]; ///< 0xC
    s32 mode; ///< 0x20
    f32 scale; ///< 0x24
    u8 unk28[1292]; ///< 0x28
    s32 slotBase; ///< 0x534
    u8 unk538[664]; ///< 0x538
    s64 pCurNode; ///< 0x7D0
    s64 pNextNode; ///< 0x7D8
} fldGalleryPan;
SIZE_ASSERT(fldGalleryPan, 2016);
OFFSET_ASSERT(fldGalleryPan, unk0, 0);
OFFSET_ASSERT(fldGalleryPan, pendingState, 4);
OFFSET_ASSERT(fldGalleryPan, lastState, 8);
OFFSET_ASSERT(fldGalleryPan, unkc, 12);
OFFSET_ASSERT(fldGalleryPan, mode, 32);
OFFSET_ASSERT(fldGalleryPan, scale, 36);
OFFSET_ASSERT(fldGalleryPan, unk28, 40);
OFFSET_ASSERT(fldGalleryPan, slotBase, 1332);
OFFSET_ASSERT(fldGalleryPan, unk538, 1336);
OFFSET_ASSERT(fldGalleryPan, pCurNode, 2000);
OFFSET_ASSERT(fldGalleryPan, pNextNode, 2008);

/// Size 0x24.
typedef struct fldGalleryPulse_tag
{
    u8 pulseActive; ///< 0x0
    u8 needsUpdate; ///< 0x1
    u8 unk2[2]; ///< 0x2
    f32 pulseDuration; ///< 0x4
    f32 pulseTime; ///< 0x8
    f32 pulseScale; ///< 0xC
    f32 alpha; ///< 0x10
    f32 pulseLevel; ///< 0x14
    u8 unk18[4]; ///< 0x18
    s32 pulseLastIdx; ///< 0x1C
    s32 pulseIdx; ///< 0x20
} fldGalleryPulse;
SIZE_ASSERT(fldGalleryPulse, 36);
OFFSET_ASSERT(fldGalleryPulse, pulseActive, 0);
OFFSET_ASSERT(fldGalleryPulse, needsUpdate, 1);
OFFSET_ASSERT(fldGalleryPulse, unk2, 2);
OFFSET_ASSERT(fldGalleryPulse, pulseDuration, 4);
OFFSET_ASSERT(fldGalleryPulse, pulseTime, 8);
OFFSET_ASSERT(fldGalleryPulse, pulseScale, 12);
OFFSET_ASSERT(fldGalleryPulse, alpha, 16);
OFFSET_ASSERT(fldGalleryPulse, pulseLevel, 20);
OFFSET_ASSERT(fldGalleryPulse, unk18, 24);
OFFSET_ASSERT(fldGalleryPulse, pulseLastIdx, 28);
OFFSET_ASSERT(fldGalleryPulse, pulseIdx, 32);

/// Size 0x48.
typedef struct fldGalleryScroll_tag
{
    f32 scrollSpdX; ///< 0x0
    f32 scrollSpdY; ///< 0x4
    s64 scaleX; ///< 0x8
    s64 scaleY; ///< 0x10
    s32 damp; ///< 0x18
    u8 unk1c[8]; ///< 0x1C
    u8 pad_24[4]; ///< 0x24
    s64 scrollRange; ///< 0x28
    s64 unk2c; ///< 0x30
    u8 unk34[8]; ///< 0x38
    s64 unk3c; ///< 0x40
} fldGalleryScroll;
SIZE_ASSERT(fldGalleryScroll, 72);
OFFSET_ASSERT(fldGalleryScroll, scrollSpdX, 0);
OFFSET_ASSERT(fldGalleryScroll, scrollSpdY, 4);
OFFSET_ASSERT(fldGalleryScroll, scaleX, 8);
OFFSET_ASSERT(fldGalleryScroll, scaleY, 16);
OFFSET_ASSERT(fldGalleryScroll, damp, 24);
OFFSET_ASSERT(fldGalleryScroll, unk1c, 28);
OFFSET_ASSERT(fldGalleryScroll, scrollRange, 40);
OFFSET_ASSERT(fldGalleryScroll, unk2c, 48);
OFFSET_ASSERT(fldGalleryScroll, unk34, 56);
OFFSET_ASSERT(fldGalleryScroll, unk3c, 64);

/// Size 0x538.
typedef struct fldGallerySlotPositionTable_tag
{
    u8 unk0[976]; ///< 0x0
    u8 slotPositions[356]; ///< 0x3D0
    s32 slotRotateIndex; ///< 0x534
} fldGallerySlotPositionTable;
SIZE_ASSERT(fldGallerySlotPositionTable, 1336);
OFFSET_ASSERT(fldGallerySlotPositionTable, unk0, 0);
OFFSET_ASSERT(fldGallerySlotPositionTable, slotPositions, 976);
OFFSET_ASSERT(fldGallerySlotPositionTable, slotRotateIndex, 1332);

/// Size 0x140.
typedef struct fldGalleryTextureList_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pMainTable; ///< 0x10
    s32 mainId; ///< 0x18
    s32 mainIndex; ///< 0x1C
    s64 pMainRequest; ///< 0x20
    u8 mainLoaded; ///< 0x28
    u8 unk29[7]; ///< 0x29
    s64 pSubTable; ///< 0x30
    s32 subId; ///< 0x38
    s32 subIndex; ///< 0x3C
    s64 pSubRequest; ///< 0x40
    u8 subLoaded; ///< 0x48
    u8 unk49[7]; ///< 0x49
    s64 pTitleTable; ///< 0x50
    s32 titleId; ///< 0x58
    s32 titleIndex; ///< 0x5C
    s64 pTitleRequest; ///< 0x60
    u8 titleLoaded; ///< 0x68
    u8 unk69[7]; ///< 0x69
    s64 pIconTable; ///< 0x70
    s32 iconId; ///< 0x78
    s32 iconIndex; ///< 0x7C
    s64 pIconRequest; ///< 0x80
    u8 iconLoaded; ///< 0x88
    u8 unk89[7]; ///< 0x89
    s64 pFrameTable; ///< 0x90
    s32 frameId; ///< 0x98
    s32 frameIndex; ///< 0x9C
    s64 pFrameRequest; ///< 0xA0
    u8 frameLoaded; ///< 0xA8
    u8 unka9[7]; ///< 0xA9
    s64 pBorderTable; ///< 0xB0
    s32 borderId; ///< 0xB8
    s32 borderIndex; ///< 0xBC
    s64 pBorderRequest; ///< 0xC0
    u8 borderLoaded; ///< 0xC8
    u8 unkc9[7]; ///< 0xC9
    s64 pShadowTable; ///< 0xD0
    s32 shadowId; ///< 0xD8
    s32 shadowIndex; ///< 0xDC
    s64 pShadowRequest; ///< 0xE0
    u8 shadowLoaded; ///< 0xE8
    u8 unke9[7]; ///< 0xE9
    s64 pGlowTable; ///< 0xF0
    s32 glowId; ///< 0xF8
    s32 glowIndex; ///< 0xFC
    s64 pGlowRequest; ///< 0x100
    u8 glowLoaded; ///< 0x108
    u8 unk109[7]; ///< 0x109
    s64 pCaptionTable; ///< 0x110
    s32 captionId; ///< 0x118
    s32 captionIndex; ///< 0x11C
    s64 pCaptionRequest; ///< 0x120
    u8 captionLoaded; ///< 0x128
    u8 unk129[7]; ///< 0x129
    s64 pEntryList; ///< 0x130
    s64 entryNum; ///< 0x138
} fldGalleryTextureList;
SIZE_ASSERT(fldGalleryTextureList, 320);
OFFSET_ASSERT(fldGalleryTextureList, unk0, 0);
OFFSET_ASSERT(fldGalleryTextureList, pMainTable, 16);
OFFSET_ASSERT(fldGalleryTextureList, mainId, 24);
OFFSET_ASSERT(fldGalleryTextureList, mainIndex, 28);
OFFSET_ASSERT(fldGalleryTextureList, pMainRequest, 32);
OFFSET_ASSERT(fldGalleryTextureList, mainLoaded, 40);
OFFSET_ASSERT(fldGalleryTextureList, unk29, 41);
OFFSET_ASSERT(fldGalleryTextureList, pSubTable, 48);
OFFSET_ASSERT(fldGalleryTextureList, subId, 56);
OFFSET_ASSERT(fldGalleryTextureList, subIndex, 60);
OFFSET_ASSERT(fldGalleryTextureList, pSubRequest, 64);
OFFSET_ASSERT(fldGalleryTextureList, subLoaded, 72);
OFFSET_ASSERT(fldGalleryTextureList, unk49, 73);
OFFSET_ASSERT(fldGalleryTextureList, pTitleTable, 80);
OFFSET_ASSERT(fldGalleryTextureList, titleId, 88);
OFFSET_ASSERT(fldGalleryTextureList, titleIndex, 92);
OFFSET_ASSERT(fldGalleryTextureList, pTitleRequest, 96);
OFFSET_ASSERT(fldGalleryTextureList, titleLoaded, 104);
OFFSET_ASSERT(fldGalleryTextureList, unk69, 105);
OFFSET_ASSERT(fldGalleryTextureList, pIconTable, 112);
OFFSET_ASSERT(fldGalleryTextureList, iconId, 120);
OFFSET_ASSERT(fldGalleryTextureList, iconIndex, 124);
OFFSET_ASSERT(fldGalleryTextureList, pIconRequest, 128);
OFFSET_ASSERT(fldGalleryTextureList, iconLoaded, 136);
OFFSET_ASSERT(fldGalleryTextureList, unk89, 137);
OFFSET_ASSERT(fldGalleryTextureList, pFrameTable, 144);
OFFSET_ASSERT(fldGalleryTextureList, frameId, 152);
OFFSET_ASSERT(fldGalleryTextureList, frameIndex, 156);
OFFSET_ASSERT(fldGalleryTextureList, pFrameRequest, 160);
OFFSET_ASSERT(fldGalleryTextureList, frameLoaded, 168);
OFFSET_ASSERT(fldGalleryTextureList, unka9, 169);
OFFSET_ASSERT(fldGalleryTextureList, pBorderTable, 176);
OFFSET_ASSERT(fldGalleryTextureList, borderId, 184);
OFFSET_ASSERT(fldGalleryTextureList, borderIndex, 188);
OFFSET_ASSERT(fldGalleryTextureList, pBorderRequest, 192);
OFFSET_ASSERT(fldGalleryTextureList, borderLoaded, 200);
OFFSET_ASSERT(fldGalleryTextureList, unkc9, 201);
OFFSET_ASSERT(fldGalleryTextureList, pShadowTable, 208);
OFFSET_ASSERT(fldGalleryTextureList, shadowId, 216);
OFFSET_ASSERT(fldGalleryTextureList, shadowIndex, 220);
OFFSET_ASSERT(fldGalleryTextureList, pShadowRequest, 224);
OFFSET_ASSERT(fldGalleryTextureList, shadowLoaded, 232);
OFFSET_ASSERT(fldGalleryTextureList, unke9, 233);
OFFSET_ASSERT(fldGalleryTextureList, pGlowTable, 240);
OFFSET_ASSERT(fldGalleryTextureList, glowId, 248);
OFFSET_ASSERT(fldGalleryTextureList, glowIndex, 252);
OFFSET_ASSERT(fldGalleryTextureList, pGlowRequest, 256);
OFFSET_ASSERT(fldGalleryTextureList, glowLoaded, 264);
OFFSET_ASSERT(fldGalleryTextureList, unk109, 265);
OFFSET_ASSERT(fldGalleryTextureList, pCaptionTable, 272);
OFFSET_ASSERT(fldGalleryTextureList, captionId, 280);
OFFSET_ASSERT(fldGalleryTextureList, captionIndex, 284);
OFFSET_ASSERT(fldGalleryTextureList, pCaptionRequest, 288);
OFFSET_ASSERT(fldGalleryTextureList, captionLoaded, 296);
OFFSET_ASSERT(fldGalleryTextureList, unk129, 297);
OFFSET_ASSERT(fldGalleryTextureList, pEntryList, 304);
OFFSET_ASSERT(fldGalleryTextureList, entryNum, 312);

/// Size 0x18.
typedef struct fldGalleryThumbnail_tag
{
    f32 scrollPos; ///< 0x0
    f32 scrollStart; ///< 0x4
    s32 alpha; ///< 0x8
    f32 offsetY; ///< 0xC
    f32 scaleX; ///< 0x10
    f32 scaleY; ///< 0x14
} fldGalleryThumbnail;
SIZE_ASSERT(fldGalleryThumbnail, 24);
OFFSET_ASSERT(fldGalleryThumbnail, scrollPos, 0);
OFFSET_ASSERT(fldGalleryThumbnail, scrollStart, 4);
OFFSET_ASSERT(fldGalleryThumbnail, alpha, 8);
OFFSET_ASSERT(fldGalleryThumbnail, offsetY, 12);
OFFSET_ASSERT(fldGalleryThumbnail, scaleX, 16);
OFFSET_ASSERT(fldGalleryThumbnail, scaleY, 20);

/// Size 0x34.
typedef struct fldGalleryTitle_tag
{
    u8 unk0[8]; ///< 0x0
    f32 fadeAmount; ///< 0x8
    f32 fadeRemain; ///< 0xC
    u8 unk10[8]; ///< 0x10
    s32 pivotX; ///< 0x18
    u8 unk1c[8]; ///< 0x1C
    s32 hintX; ///< 0x24
    s32 hintY; ///< 0x28
    s32 hintSpan; ///< 0x2C
    s32 hintCount; ///< 0x30
} fldGalleryTitle;
SIZE_ASSERT(fldGalleryTitle, 52);
OFFSET_ASSERT(fldGalleryTitle, unk0, 0);
OFFSET_ASSERT(fldGalleryTitle, fadeAmount, 8);
OFFSET_ASSERT(fldGalleryTitle, fadeRemain, 12);
OFFSET_ASSERT(fldGalleryTitle, unk10, 16);
OFFSET_ASSERT(fldGalleryTitle, pivotX, 24);
OFFSET_ASSERT(fldGalleryTitle, unk1c, 28);
OFFSET_ASSERT(fldGalleryTitle, hintX, 36);
OFFSET_ASSERT(fldGalleryTitle, hintY, 40);
OFFSET_ASSERT(fldGalleryTitle, hintSpan, 44);
OFFSET_ASSERT(fldGalleryTitle, hintCount, 48);

/// Size 0x3CC.
typedef struct fldGalleryViewState_tag
{
    u8 unk0[4]; ///< 0x0
    s32 isLocked; ///< 0x4
    u8 unk8[20]; ///< 0x8
    u8 isOn; ///< 0x1C
    u8 unk1d[7]; ///< 0x1D
    f32 alpha; ///< 0x24
    u8 unk28[320]; ///< 0x28
    s32 curPosX; ///< 0x168
    s32 curPosY; ///< 0x16C
    s32 curPosZ; ///< 0x170
    s32 curScaleX; ///< 0x174
    s32 curScaleY; ///< 0x178
    s32 curScaleZ; ///< 0x17C
    s32 curRotX; ///< 0x180
    s32 curRotY; ///< 0x184
    s32 curRotZ; ///< 0x188
    s32 curAlpha; ///< 0x18C
    s32 curColorR; ///< 0x190
    s32 curColorG; ///< 0x194
    s32 curColorB; ///< 0x198
    s32 curFade; ///< 0x19C
    s32 curWidth; ///< 0x1A0
    s32 curHeight; ///< 0x1A4
    s32 curLeft; ///< 0x1A8
    s32 curTop; ///< 0x1AC
    s32 nextPosX; ///< 0x1B0
    s32 nextPosY; ///< 0x1B4
    s32 nextPosZ; ///< 0x1B8
    s32 nextScaleX; ///< 0x1BC
    s32 nextScaleY; ///< 0x1C0
    s32 nextScaleZ; ///< 0x1C4
    s32 nextRotX; ///< 0x1C8
    s32 nextRotY; ///< 0x1CC
    s32 nextRotZ; ///< 0x1D0
    s32 nextAlpha; ///< 0x1D4
    s32 nextColorR; ///< 0x1D8
    s32 nextColorG; ///< 0x1DC
    s32 nextColorB; ///< 0x1E0
    s32 nextFade; ///< 0x1E4
    s32 nextWidth; ///< 0x1E8
    s32 nextHeight; ///< 0x1EC
    s32 nextLeft; ///< 0x1F0
    s32 nextTop; ///< 0x1F4
    s32 homePosX; ///< 0x1F8
    u8 unk1fc[4]; ///< 0x1FC
    s32 homePosY; ///< 0x200
    u8 unk204[4]; ///< 0x204
    s32 homeScale; ///< 0x208
    u8 unk20c[4]; ///< 0x20C
    s32 homeAlpha; ///< 0x210
    u8 unk214[4]; ///< 0x214
    s32 homeRot; ///< 0x218
    u8 unk21c[4]; ///< 0x21C
    s32 homeFade; ///< 0x220
    u8 unk224[4]; ///< 0x224
    s32 homeWidth; ///< 0x228
    u8 unk22c[4]; ///< 0x22C
    s32 homeHeight; ///< 0x230
    u8 unk234[4]; ///< 0x234
    s32 homeLeft; ///< 0x238
    u8 unk23c[4]; ///< 0x23C
    s32 prevPosX; ///< 0x240
    s32 prevPosY; ///< 0x244
    s32 prevPosZ; ///< 0x248
    s32 prevScaleX; ///< 0x24C
    s32 prevScaleY; ///< 0x250
    s32 prevScaleZ; ///< 0x254
    s32 prevRotX; ///< 0x258
    s32 prevRotY; ///< 0x25C
    s32 prevRotZ; ///< 0x260
    s32 lastPosX; ///< 0x264
    s32 lastPosY; ///< 0x268
    s32 lastPosZ; ///< 0x26C
    s32 lastScaleX; ///< 0x270
    s32 lastScaleY; ///< 0x274
    s32 lastScaleZ; ///< 0x278
    s32 lastRotX; ///< 0x27C
    s32 lastRotY; ///< 0x280
    s32 lastRotZ; ///< 0x284
    s32 stepPosX; ///< 0x288
    s32 stepPosY; ///< 0x28C
    s32 stepPosZ; ///< 0x290
    s32 stepScaleX; ///< 0x294
    s32 stepScaleY; ///< 0x298
    s32 stepScaleZ; ///< 0x29C
    s32 stepRotX; ///< 0x2A0
    s32 stepRotY; ///< 0x2A4
    s32 stepRotZ; ///< 0x2A8
    u8 unk2ac[216]; ///< 0x2AC
    f32 shiftX; ///< 0x384
    f32 shiftY; ///< 0x388
    f32 shiftZ; ///< 0x38C
    f32 tiltX; ///< 0x390
    f32 tiltY; ///< 0x394
    f32 tiltZ; ///< 0x398
    f32 spinX; ///< 0x39C
    f32 spinY; ///< 0x3A0
    f32 spinZ; ///< 0x3A4
    f32 speedX; ///< 0x3A8
    f32 speedY; ///< 0x3AC
    f32 speedZ; ///< 0x3B0
    f32 speedRotX; ///< 0x3B4
    f32 speedRotY; ///< 0x3B8
    f32 speedRotZ; ///< 0x3BC
    f32 speedScaleX; ///< 0x3C0
    f32 speedScaleY; ///< 0x3C4
    f32 speedScaleZ; ///< 0x3C8
} fldGalleryViewState;
SIZE_ASSERT(fldGalleryViewState, 972);
OFFSET_ASSERT(fldGalleryViewState, unk0, 0);
OFFSET_ASSERT(fldGalleryViewState, isLocked, 4);
OFFSET_ASSERT(fldGalleryViewState, unk8, 8);
OFFSET_ASSERT(fldGalleryViewState, isOn, 28);
OFFSET_ASSERT(fldGalleryViewState, unk1d, 29);
OFFSET_ASSERT(fldGalleryViewState, alpha, 36);
OFFSET_ASSERT(fldGalleryViewState, unk28, 40);
OFFSET_ASSERT(fldGalleryViewState, curPosX, 360);
OFFSET_ASSERT(fldGalleryViewState, curPosY, 364);
OFFSET_ASSERT(fldGalleryViewState, curPosZ, 368);
OFFSET_ASSERT(fldGalleryViewState, curScaleX, 372);
OFFSET_ASSERT(fldGalleryViewState, curScaleY, 376);
OFFSET_ASSERT(fldGalleryViewState, curScaleZ, 380);
OFFSET_ASSERT(fldGalleryViewState, curRotX, 384);
OFFSET_ASSERT(fldGalleryViewState, curRotY, 388);
OFFSET_ASSERT(fldGalleryViewState, curRotZ, 392);
OFFSET_ASSERT(fldGalleryViewState, curAlpha, 396);
OFFSET_ASSERT(fldGalleryViewState, curColorR, 400);
OFFSET_ASSERT(fldGalleryViewState, curColorG, 404);
OFFSET_ASSERT(fldGalleryViewState, curColorB, 408);
OFFSET_ASSERT(fldGalleryViewState, curFade, 412);
OFFSET_ASSERT(fldGalleryViewState, curWidth, 416);
OFFSET_ASSERT(fldGalleryViewState, curHeight, 420);
OFFSET_ASSERT(fldGalleryViewState, curLeft, 424);
OFFSET_ASSERT(fldGalleryViewState, curTop, 428);
OFFSET_ASSERT(fldGalleryViewState, nextPosX, 432);
OFFSET_ASSERT(fldGalleryViewState, nextPosY, 436);
OFFSET_ASSERT(fldGalleryViewState, nextPosZ, 440);
OFFSET_ASSERT(fldGalleryViewState, nextScaleX, 444);
OFFSET_ASSERT(fldGalleryViewState, nextScaleY, 448);
OFFSET_ASSERT(fldGalleryViewState, nextScaleZ, 452);
OFFSET_ASSERT(fldGalleryViewState, nextRotX, 456);
OFFSET_ASSERT(fldGalleryViewState, nextRotY, 460);
OFFSET_ASSERT(fldGalleryViewState, nextRotZ, 464);
OFFSET_ASSERT(fldGalleryViewState, nextAlpha, 468);
OFFSET_ASSERT(fldGalleryViewState, nextColorR, 472);
OFFSET_ASSERT(fldGalleryViewState, nextColorG, 476);
OFFSET_ASSERT(fldGalleryViewState, nextColorB, 480);
OFFSET_ASSERT(fldGalleryViewState, nextFade, 484);
OFFSET_ASSERT(fldGalleryViewState, nextWidth, 488);
OFFSET_ASSERT(fldGalleryViewState, nextHeight, 492);
OFFSET_ASSERT(fldGalleryViewState, nextLeft, 496);
OFFSET_ASSERT(fldGalleryViewState, nextTop, 500);
OFFSET_ASSERT(fldGalleryViewState, homePosX, 504);
OFFSET_ASSERT(fldGalleryViewState, unk1fc, 508);
OFFSET_ASSERT(fldGalleryViewState, homePosY, 512);
OFFSET_ASSERT(fldGalleryViewState, unk204, 516);
OFFSET_ASSERT(fldGalleryViewState, homeScale, 520);
OFFSET_ASSERT(fldGalleryViewState, unk20c, 524);
OFFSET_ASSERT(fldGalleryViewState, homeAlpha, 528);
OFFSET_ASSERT(fldGalleryViewState, unk214, 532);
OFFSET_ASSERT(fldGalleryViewState, homeRot, 536);
OFFSET_ASSERT(fldGalleryViewState, unk21c, 540);
OFFSET_ASSERT(fldGalleryViewState, homeFade, 544);
OFFSET_ASSERT(fldGalleryViewState, unk224, 548);
OFFSET_ASSERT(fldGalleryViewState, homeWidth, 552);
OFFSET_ASSERT(fldGalleryViewState, unk22c, 556);
OFFSET_ASSERT(fldGalleryViewState, homeHeight, 560);
OFFSET_ASSERT(fldGalleryViewState, unk234, 564);
OFFSET_ASSERT(fldGalleryViewState, homeLeft, 568);
OFFSET_ASSERT(fldGalleryViewState, unk23c, 572);
OFFSET_ASSERT(fldGalleryViewState, prevPosX, 576);
OFFSET_ASSERT(fldGalleryViewState, prevPosY, 580);
OFFSET_ASSERT(fldGalleryViewState, prevPosZ, 584);
OFFSET_ASSERT(fldGalleryViewState, prevScaleX, 588);
OFFSET_ASSERT(fldGalleryViewState, prevScaleY, 592);
OFFSET_ASSERT(fldGalleryViewState, prevScaleZ, 596);
OFFSET_ASSERT(fldGalleryViewState, prevRotX, 600);
OFFSET_ASSERT(fldGalleryViewState, prevRotY, 604);
OFFSET_ASSERT(fldGalleryViewState, prevRotZ, 608);
OFFSET_ASSERT(fldGalleryViewState, lastPosX, 612);
OFFSET_ASSERT(fldGalleryViewState, lastPosY, 616);
OFFSET_ASSERT(fldGalleryViewState, lastPosZ, 620);
OFFSET_ASSERT(fldGalleryViewState, lastScaleX, 624);
OFFSET_ASSERT(fldGalleryViewState, lastScaleY, 628);
OFFSET_ASSERT(fldGalleryViewState, lastScaleZ, 632);
OFFSET_ASSERT(fldGalleryViewState, lastRotX, 636);
OFFSET_ASSERT(fldGalleryViewState, lastRotY, 640);
OFFSET_ASSERT(fldGalleryViewState, lastRotZ, 644);
OFFSET_ASSERT(fldGalleryViewState, stepPosX, 648);
OFFSET_ASSERT(fldGalleryViewState, stepPosY, 652);
OFFSET_ASSERT(fldGalleryViewState, stepPosZ, 656);
OFFSET_ASSERT(fldGalleryViewState, stepScaleX, 660);
OFFSET_ASSERT(fldGalleryViewState, stepScaleY, 664);
OFFSET_ASSERT(fldGalleryViewState, stepScaleZ, 668);
OFFSET_ASSERT(fldGalleryViewState, stepRotX, 672);
OFFSET_ASSERT(fldGalleryViewState, stepRotY, 676);
OFFSET_ASSERT(fldGalleryViewState, stepRotZ, 680);
OFFSET_ASSERT(fldGalleryViewState, unk2ac, 684);
OFFSET_ASSERT(fldGalleryViewState, shiftX, 900);
OFFSET_ASSERT(fldGalleryViewState, shiftY, 904);
OFFSET_ASSERT(fldGalleryViewState, shiftZ, 908);
OFFSET_ASSERT(fldGalleryViewState, tiltX, 912);
OFFSET_ASSERT(fldGalleryViewState, tiltY, 916);
OFFSET_ASSERT(fldGalleryViewState, tiltZ, 920);
OFFSET_ASSERT(fldGalleryViewState, spinX, 924);
OFFSET_ASSERT(fldGalleryViewState, spinY, 928);
OFFSET_ASSERT(fldGalleryViewState, spinZ, 932);
OFFSET_ASSERT(fldGalleryViewState, speedX, 936);
OFFSET_ASSERT(fldGalleryViewState, speedY, 940);
OFFSET_ASSERT(fldGalleryViewState, speedZ, 944);
OFFSET_ASSERT(fldGalleryViewState, speedRotX, 948);
OFFSET_ASSERT(fldGalleryViewState, speedRotY, 952);
OFFSET_ASSERT(fldGalleryViewState, speedRotZ, 956);
OFFSET_ASSERT(fldGalleryViewState, speedScaleX, 960);
OFFSET_ASSERT(fldGalleryViewState, speedScaleY, 964);
OFFSET_ASSERT(fldGalleryViewState, speedScaleZ, 968);

/// Size 0x820.
typedef struct fldGalleryZoom_tag
{
    u8 unk0[4]; ///< 0x0
    s32 mode; ///< 0x4
    s32 prevMode; ///< 0x8
    u8 unkc[24]; ///< 0xC
    f32 zoomLevel; ///< 0x24
    u8 unk28[320]; ///< 0x28
    s64 prevTrans; ///< 0x168
    s64 prevRot; ///< 0x170
    s64 prevScale; ///< 0x178
    s64 prevPivot; ///< 0x180
    s64 startTrans; ///< 0x188
    s64 startRot; ///< 0x190
    s64 startScale; ///< 0x198
    s64 startPivot; ///< 0x1A0
    s64 endTrans; ///< 0x1A8
    s64 endRot; ///< 0x1B0
    s64 endScale; ///< 0x1B8
    s64 endPivot; ///< 0x1C0
    s64 curTrans; ///< 0x1C8
    s64 curRot; ///< 0x1D0
    s64 curScale; ///< 0x1D8
    s64 curPivot; ///< 0x1E0
    s64 tgtTrans; ///< 0x1E8
    s64 tgtRot; ///< 0x1F0
    u8 unk1f8[72]; ///< 0x1F8
    s32 curLeft; ///< 0x240
    s32 curTop; ///< 0x244
    s32 curRight; ///< 0x248
    s32 curBottom; ///< 0x24C
    s32 curNear; ///< 0x250
    s32 curFar; ///< 0x254
    s32 curMin; ///< 0x258
    s32 curMax; ///< 0x25C
    s32 curStep; ///< 0x260
    s32 tgtLeft; ///< 0x264
    s32 tgtTop; ///< 0x268
    s32 tgtRight; ///< 0x26C
    s32 tgtBottom; ///< 0x270
    s32 tgtNear; ///< 0x274
    s32 tgtFar; ///< 0x278
    s32 tgtMin; ///< 0x27C
    s32 tgtMax; ///< 0x280
    s32 tgtStep; ///< 0x284
    u8 unk288[36]; ///< 0x288
    s32 stepFrom; ///< 0x2AC
    s32 stepTime; ///< 0x2B0
    s32 stepEase; ///< 0x2B4
    s32 stepDelay; ///< 0x2B8
    s32 stepHold; ///< 0x2BC
    s32 stepBlend; ///< 0x2C0
    s32 stepWeight; ///< 0x2C4
    s32 stepSpeed; ///< 0x2C8
    s32 stepLimit; ///< 0x2CC
    s32 nextFrom; ///< 0x2D0
    s32 nextTime; ///< 0x2D4
    s32 nextEase; ///< 0x2D8
    s32 nextDelay; ///< 0x2DC
    s32 nextHold; ///< 0x2E0
    s32 nextBlend; ///< 0x2E4
    s32 nextWeight; ///< 0x2E8
    s32 nextSpeed; ///< 0x2EC
    s32 nextLimit; ///< 0x2F0
    u8 unk2f4[36]; ///< 0x2F4
    s32 viewCenterX; ///< 0x318
    s32 viewCenterY; ///< 0x31C
    s32 viewCenterZ; ///< 0x320
    s32 viewRotX; ///< 0x324
    s32 viewRotY; ///< 0x328
    s32 viewRotZ; ///< 0x32C
    s32 viewScaleX; ///< 0x330
    s32 viewScaleY; ///< 0x334
    s32 viewScaleZ; ///< 0x338
    s32 lastCenterX; ///< 0x33C
    s32 lastCenterY; ///< 0x340
    s32 lastCenterZ; ///< 0x344
    s32 lastRotX; ///< 0x348
    s32 lastRotY; ///< 0x34C
    s32 lastRotZ; ///< 0x350
    s32 lastScaleX; ///< 0x354
    s32 lastScaleY; ///< 0x358
    s32 lastScaleZ; ///< 0x35C
    u8 unk360[36]; ///< 0x360
    s32 isActive; ///< 0x384
    s32 isLocked; ///< 0x388
    s32 isDirty; ///< 0x38C
    s32 isVisible; ///< 0x390
    s32 isSelected; ///< 0x394
    s32 isHovered; ///< 0x398
    s32 isPressed; ///< 0x39C
    s32 isReady; ///< 0x3A0
    s32 isDone; ///< 0x3A4
    f32 fadeTime; ///< 0x3A8
    f32 fadeStart; ///< 0x3AC
    f32 fadeEnd; ///< 0x3B0
    f32 fadeSpeed; ///< 0x3B4
    f32 zoomStart; ///< 0x3B8
    f32 zoomEnd; ///< 0x3BC
    f32 zoomSpeed; ///< 0x3C0
    f32 zoomTime; ///< 0x3C4
    f32 zoomLimit; ///< 0x3C8
    u8 unk3cc[324]; ///< 0x3CC
    s32 stateIdle; ///< 0x510
    s32 stateOpen; ///< 0x514
    s32 stateZoomIn; ///< 0x518
    s32 stateZoomOut; ///< 0x51C
    s32 stateMove; ///< 0x520
    s32 stateHold; ///< 0x524
    s32 stateFade; ///< 0x528
    s32 stateDone; ///< 0x52C
    s32 stateCancel; ///< 0x530
    s32 stateReset; ///< 0x534
    u8 unk538[740]; ///< 0x538
    s32 guard; ///< 0x81C
} fldGalleryZoom;
SIZE_ASSERT(fldGalleryZoom, 2080);
OFFSET_ASSERT(fldGalleryZoom, unk0, 0);
OFFSET_ASSERT(fldGalleryZoom, mode, 4);
OFFSET_ASSERT(fldGalleryZoom, prevMode, 8);
OFFSET_ASSERT(fldGalleryZoom, unkc, 12);
OFFSET_ASSERT(fldGalleryZoom, zoomLevel, 36);
OFFSET_ASSERT(fldGalleryZoom, unk28, 40);
OFFSET_ASSERT(fldGalleryZoom, prevTrans, 360);
OFFSET_ASSERT(fldGalleryZoom, prevRot, 368);
OFFSET_ASSERT(fldGalleryZoom, prevScale, 376);
OFFSET_ASSERT(fldGalleryZoom, prevPivot, 384);
OFFSET_ASSERT(fldGalleryZoom, startTrans, 392);
OFFSET_ASSERT(fldGalleryZoom, startRot, 400);
OFFSET_ASSERT(fldGalleryZoom, startScale, 408);
OFFSET_ASSERT(fldGalleryZoom, startPivot, 416);
OFFSET_ASSERT(fldGalleryZoom, endTrans, 424);
OFFSET_ASSERT(fldGalleryZoom, endRot, 432);
OFFSET_ASSERT(fldGalleryZoom, endScale, 440);
OFFSET_ASSERT(fldGalleryZoom, endPivot, 448);
OFFSET_ASSERT(fldGalleryZoom, curTrans, 456);
OFFSET_ASSERT(fldGalleryZoom, curRot, 464);
OFFSET_ASSERT(fldGalleryZoom, curScale, 472);
OFFSET_ASSERT(fldGalleryZoom, curPivot, 480);
OFFSET_ASSERT(fldGalleryZoom, tgtTrans, 488);
OFFSET_ASSERT(fldGalleryZoom, tgtRot, 496);
OFFSET_ASSERT(fldGalleryZoom, unk1f8, 504);
OFFSET_ASSERT(fldGalleryZoom, curLeft, 576);
OFFSET_ASSERT(fldGalleryZoom, curTop, 580);
OFFSET_ASSERT(fldGalleryZoom, curRight, 584);
OFFSET_ASSERT(fldGalleryZoom, curBottom, 588);
OFFSET_ASSERT(fldGalleryZoom, curNear, 592);
OFFSET_ASSERT(fldGalleryZoom, curFar, 596);
OFFSET_ASSERT(fldGalleryZoom, curMin, 600);
OFFSET_ASSERT(fldGalleryZoom, curMax, 604);
OFFSET_ASSERT(fldGalleryZoom, curStep, 608);
OFFSET_ASSERT(fldGalleryZoom, tgtLeft, 612);
OFFSET_ASSERT(fldGalleryZoom, tgtTop, 616);
OFFSET_ASSERT(fldGalleryZoom, tgtRight, 620);
OFFSET_ASSERT(fldGalleryZoom, tgtBottom, 624);
OFFSET_ASSERT(fldGalleryZoom, tgtNear, 628);
OFFSET_ASSERT(fldGalleryZoom, tgtFar, 632);
OFFSET_ASSERT(fldGalleryZoom, tgtMin, 636);
OFFSET_ASSERT(fldGalleryZoom, tgtMax, 640);
OFFSET_ASSERT(fldGalleryZoom, tgtStep, 644);
OFFSET_ASSERT(fldGalleryZoom, unk288, 648);
OFFSET_ASSERT(fldGalleryZoom, stepFrom, 684);
OFFSET_ASSERT(fldGalleryZoom, stepTime, 688);
OFFSET_ASSERT(fldGalleryZoom, stepEase, 692);
OFFSET_ASSERT(fldGalleryZoom, stepDelay, 696);
OFFSET_ASSERT(fldGalleryZoom, stepHold, 700);
OFFSET_ASSERT(fldGalleryZoom, stepBlend, 704);
OFFSET_ASSERT(fldGalleryZoom, stepWeight, 708);
OFFSET_ASSERT(fldGalleryZoom, stepSpeed, 712);
OFFSET_ASSERT(fldGalleryZoom, stepLimit, 716);
OFFSET_ASSERT(fldGalleryZoom, nextFrom, 720);
OFFSET_ASSERT(fldGalleryZoom, nextTime, 724);
OFFSET_ASSERT(fldGalleryZoom, nextEase, 728);
OFFSET_ASSERT(fldGalleryZoom, nextDelay, 732);
OFFSET_ASSERT(fldGalleryZoom, nextHold, 736);
OFFSET_ASSERT(fldGalleryZoom, nextBlend, 740);
OFFSET_ASSERT(fldGalleryZoom, nextWeight, 744);
OFFSET_ASSERT(fldGalleryZoom, nextSpeed, 748);
OFFSET_ASSERT(fldGalleryZoom, nextLimit, 752);
OFFSET_ASSERT(fldGalleryZoom, unk2f4, 756);
OFFSET_ASSERT(fldGalleryZoom, viewCenterX, 792);
OFFSET_ASSERT(fldGalleryZoom, viewCenterY, 796);
OFFSET_ASSERT(fldGalleryZoom, viewCenterZ, 800);
OFFSET_ASSERT(fldGalleryZoom, viewRotX, 804);
OFFSET_ASSERT(fldGalleryZoom, viewRotY, 808);
OFFSET_ASSERT(fldGalleryZoom, viewRotZ, 812);
OFFSET_ASSERT(fldGalleryZoom, viewScaleX, 816);
OFFSET_ASSERT(fldGalleryZoom, viewScaleY, 820);
OFFSET_ASSERT(fldGalleryZoom, viewScaleZ, 824);
OFFSET_ASSERT(fldGalleryZoom, lastCenterX, 828);
OFFSET_ASSERT(fldGalleryZoom, lastCenterY, 832);
OFFSET_ASSERT(fldGalleryZoom, lastCenterZ, 836);
OFFSET_ASSERT(fldGalleryZoom, lastRotX, 840);
OFFSET_ASSERT(fldGalleryZoom, lastRotY, 844);
OFFSET_ASSERT(fldGalleryZoom, lastRotZ, 848);
OFFSET_ASSERT(fldGalleryZoom, lastScaleX, 852);
OFFSET_ASSERT(fldGalleryZoom, lastScaleY, 856);
OFFSET_ASSERT(fldGalleryZoom, lastScaleZ, 860);
OFFSET_ASSERT(fldGalleryZoom, unk360, 864);
OFFSET_ASSERT(fldGalleryZoom, isActive, 900);
OFFSET_ASSERT(fldGalleryZoom, isLocked, 904);
OFFSET_ASSERT(fldGalleryZoom, isDirty, 908);
OFFSET_ASSERT(fldGalleryZoom, isVisible, 912);
OFFSET_ASSERT(fldGalleryZoom, isSelected, 916);
OFFSET_ASSERT(fldGalleryZoom, isHovered, 920);
OFFSET_ASSERT(fldGalleryZoom, isPressed, 924);
OFFSET_ASSERT(fldGalleryZoom, isReady, 928);
OFFSET_ASSERT(fldGalleryZoom, isDone, 932);
OFFSET_ASSERT(fldGalleryZoom, fadeTime, 936);
OFFSET_ASSERT(fldGalleryZoom, fadeStart, 940);
OFFSET_ASSERT(fldGalleryZoom, fadeEnd, 944);
OFFSET_ASSERT(fldGalleryZoom, fadeSpeed, 948);
OFFSET_ASSERT(fldGalleryZoom, zoomStart, 952);
OFFSET_ASSERT(fldGalleryZoom, zoomEnd, 956);
OFFSET_ASSERT(fldGalleryZoom, zoomSpeed, 960);
OFFSET_ASSERT(fldGalleryZoom, zoomTime, 964);
OFFSET_ASSERT(fldGalleryZoom, zoomLimit, 968);
OFFSET_ASSERT(fldGalleryZoom, unk3cc, 972);
OFFSET_ASSERT(fldGalleryZoom, stateIdle, 1296);
OFFSET_ASSERT(fldGalleryZoom, stateOpen, 1300);
OFFSET_ASSERT(fldGalleryZoom, stateZoomIn, 1304);
OFFSET_ASSERT(fldGalleryZoom, stateZoomOut, 1308);
OFFSET_ASSERT(fldGalleryZoom, stateMove, 1312);
OFFSET_ASSERT(fldGalleryZoom, stateHold, 1316);
OFFSET_ASSERT(fldGalleryZoom, stateFade, 1320);
OFFSET_ASSERT(fldGalleryZoom, stateDone, 1324);
OFFSET_ASSERT(fldGalleryZoom, stateCancel, 1328);
OFFSET_ASSERT(fldGalleryZoom, stateReset, 1332);
OFFSET_ASSERT(fldGalleryZoom, unk538, 1336);
OFFSET_ASSERT(fldGalleryZoom, guard, 2076);

/// Size 0x48.
typedef struct fldViewLayout_tag
{
    u8 unk0[8]; ///< 0x0
    f32 fromX; ///< 0x8
    f32 fromY; ///< 0xC
    f32 toX; ///< 0x10
    f32 toY; ///< 0x14
    f32 curX; ///< 0x18
    f32 curY; ///< 0x1C
    f32 posX; ///< 0x20
    f32 posY; ///< 0x24
    f32 fromScale; ///< 0x28
    f32 toScale; ///< 0x2C
    f32 curScale; ///< 0x30
    u8 unk34[8]; ///< 0x34
    f32 angle; ///< 0x3C
    s32 count; ///< 0x40
    s32 mode; ///< 0x44
} fldViewLayout;
SIZE_ASSERT(fldViewLayout, 72);
OFFSET_ASSERT(fldViewLayout, unk0, 0);
OFFSET_ASSERT(fldViewLayout, fromX, 8);
OFFSET_ASSERT(fldViewLayout, fromY, 12);
OFFSET_ASSERT(fldViewLayout, toX, 16);
OFFSET_ASSERT(fldViewLayout, toY, 20);
OFFSET_ASSERT(fldViewLayout, curX, 24);
OFFSET_ASSERT(fldViewLayout, curY, 28);
OFFSET_ASSERT(fldViewLayout, posX, 32);
OFFSET_ASSERT(fldViewLayout, posY, 36);
OFFSET_ASSERT(fldViewLayout, fromScale, 40);
OFFSET_ASSERT(fldViewLayout, toScale, 44);
OFFSET_ASSERT(fldViewLayout, curScale, 48);
OFFSET_ASSERT(fldViewLayout, unk34, 52);
OFFSET_ASSERT(fldViewLayout, angle, 60);
OFFSET_ASSERT(fldViewLayout, count, 64);
OFFSET_ASSERT(fldViewLayout, mode, 68);

/// Size 0x2C30.
typedef struct fldImageViewerDrawWork_tag
{
    u8 unk0[6]; ///< 0x0
    s16 curIdx; ///< 0x6
    s16 curCol; ///< 0x8
    s16 curRow; ///< 0xA
    s16 curPage; ///< 0xC
    u8 unke[4]; ///< 0xE
    s16 prevCol; ///< 0x12
    u8 unk14[3128]; ///< 0x14
    s16 imageNum; ///< 0xC4C
    s16 pageItemIds; ///< 0xC4E
    u8 unkc50[3118]; ///< 0xC50
    s16 numItems; ///< 0x187E
    s16 numRows; ///< 0x1880
    s16 numCols; ///< 0x1882
    s16 numSlots; ///< 0x1884
    s16 numPanes; ///< 0x1886
    u8 unk1888[16]; ///< 0x1888
    s16 numSprites; ///< 0x1898
    s16 numTexts; ///< 0x189A
    s16 numIcons; ///< 0x189C
    s16 numFrames; ///< 0x189E
    s16 numLines; ///< 0x18A0
    s16 numBlocks; ///< 0x18A2
    s16 numEntries; ///< 0x18A4
    s16 numStrips; ///< 0x18A6
    s16 numBars; ///< 0x18A8
    s16 numDots; ///< 0x18AA
    s16 numTiles; ///< 0x18AC
    s16 numMarks; ///< 0x18AE
    s16 numGlyphs; ///< 0x18B0
    s16 numChips; ///< 0x18B2
    u8 unk18b4[364]; ///< 0x18B4
    fldLocalCrowdUnit crowdUnit; ///< 0x1A20
    f32 baseScale; ///< 0x1A28
    u8 unk1a2c[4]; ///< 0x1A2C
    s64 pEntries; ///< 0x1A30
    fldViewLayout layoutState; ///< 0x1A38
    u8 unk1a80[1056]; ///< 0x1A80
    s64 pSrcData; ///< 0x1EA0
    u8 unk1ea8[152]; ///< 0x1EA8
    s64 pTexture; ///< 0x1F40
    s64 pTexThumb; ///< 0x1F48
    u8 unk1f50[972]; ///< 0x1F50
    s32 slotIdx; ///< 0x231C
    u8 unk2320[976]; ///< 0x2320
    fldGalleryLoadState loadState; ///< 0x26F0
    u8 unk27c8[208]; ///< 0x27C8
    s64 pResrcUnit; ///< 0x2898
    s64 pNode; ///< 0x28A0
    s64 pMesh; ///< 0x28A8
    s64 pNodeChild; ///< 0x28B0
    s64 pAnimCtrl; ///< 0x28B8
    s64 fadeRate; ///< 0x28C0
    u8 unk28c8[4]; ///< 0x28C8
    f32 curScale; ///< 0x28CC
    u8 unk28d0[344]; ///< 0x28D0
    fldGalleryFade fadeState; ///< 0x2A28
    u8 unk2a60[456]; ///< 0x2A60
    s32 drawState; ///< 0x2C28
    f32 fadeAlpha; ///< 0x2C2C
} fldImageViewerDrawWork;
SIZE_ASSERT(fldImageViewerDrawWork, 11312);
OFFSET_ASSERT(fldImageViewerDrawWork, unk0, 0);
OFFSET_ASSERT(fldImageViewerDrawWork, curIdx, 6);
OFFSET_ASSERT(fldImageViewerDrawWork, curCol, 8);
OFFSET_ASSERT(fldImageViewerDrawWork, curRow, 10);
OFFSET_ASSERT(fldImageViewerDrawWork, curPage, 12);
OFFSET_ASSERT(fldImageViewerDrawWork, unke, 14);
OFFSET_ASSERT(fldImageViewerDrawWork, prevCol, 18);
OFFSET_ASSERT(fldImageViewerDrawWork, unk14, 20);
OFFSET_ASSERT(fldImageViewerDrawWork, imageNum, 3148);
OFFSET_ASSERT(fldImageViewerDrawWork, pageItemIds, 3150);
OFFSET_ASSERT(fldImageViewerDrawWork, unkc50, 3152);
OFFSET_ASSERT(fldImageViewerDrawWork, numItems, 6270);
OFFSET_ASSERT(fldImageViewerDrawWork, numRows, 6272);
OFFSET_ASSERT(fldImageViewerDrawWork, numCols, 6274);
OFFSET_ASSERT(fldImageViewerDrawWork, numSlots, 6276);
OFFSET_ASSERT(fldImageViewerDrawWork, numPanes, 6278);
OFFSET_ASSERT(fldImageViewerDrawWork, unk1888, 6280);
OFFSET_ASSERT(fldImageViewerDrawWork, numSprites, 6296);
OFFSET_ASSERT(fldImageViewerDrawWork, numTexts, 6298);
OFFSET_ASSERT(fldImageViewerDrawWork, numIcons, 6300);
OFFSET_ASSERT(fldImageViewerDrawWork, numFrames, 6302);
OFFSET_ASSERT(fldImageViewerDrawWork, numLines, 6304);
OFFSET_ASSERT(fldImageViewerDrawWork, numBlocks, 6306);
OFFSET_ASSERT(fldImageViewerDrawWork, numEntries, 6308);
OFFSET_ASSERT(fldImageViewerDrawWork, numStrips, 6310);
OFFSET_ASSERT(fldImageViewerDrawWork, numBars, 6312);
OFFSET_ASSERT(fldImageViewerDrawWork, numDots, 6314);
OFFSET_ASSERT(fldImageViewerDrawWork, numTiles, 6316);
OFFSET_ASSERT(fldImageViewerDrawWork, numMarks, 6318);
OFFSET_ASSERT(fldImageViewerDrawWork, numGlyphs, 6320);
OFFSET_ASSERT(fldImageViewerDrawWork, numChips, 6322);
OFFSET_ASSERT(fldImageViewerDrawWork, unk18b4, 6324);
OFFSET_ASSERT(fldImageViewerDrawWork, crowdUnit, 6688);
OFFSET_ASSERT(fldImageViewerDrawWork, baseScale, 6696);
OFFSET_ASSERT(fldImageViewerDrawWork, unk1a2c, 6700);
OFFSET_ASSERT(fldImageViewerDrawWork, pEntries, 6704);
OFFSET_ASSERT(fldImageViewerDrawWork, layoutState, 6712);
OFFSET_ASSERT(fldImageViewerDrawWork, unk1a80, 6784);
OFFSET_ASSERT(fldImageViewerDrawWork, pSrcData, 7840);
OFFSET_ASSERT(fldImageViewerDrawWork, unk1ea8, 7848);
OFFSET_ASSERT(fldImageViewerDrawWork, pTexture, 8000);
OFFSET_ASSERT(fldImageViewerDrawWork, pTexThumb, 8008);
OFFSET_ASSERT(fldImageViewerDrawWork, unk1f50, 8016);
OFFSET_ASSERT(fldImageViewerDrawWork, slotIdx, 8988);
OFFSET_ASSERT(fldImageViewerDrawWork, unk2320, 8992);
OFFSET_ASSERT(fldImageViewerDrawWork, loadState, 9968);
OFFSET_ASSERT(fldImageViewerDrawWork, unk27c8, 10184);
OFFSET_ASSERT(fldImageViewerDrawWork, pResrcUnit, 10392);
OFFSET_ASSERT(fldImageViewerDrawWork, pNode, 10400);
OFFSET_ASSERT(fldImageViewerDrawWork, pMesh, 10408);
OFFSET_ASSERT(fldImageViewerDrawWork, pNodeChild, 10416);
OFFSET_ASSERT(fldImageViewerDrawWork, pAnimCtrl, 10424);
OFFSET_ASSERT(fldImageViewerDrawWork, fadeRate, 10432);
OFFSET_ASSERT(fldImageViewerDrawWork, unk28c8, 10440);
OFFSET_ASSERT(fldImageViewerDrawWork, curScale, 10444);
OFFSET_ASSERT(fldImageViewerDrawWork, unk28d0, 10448);
OFFSET_ASSERT(fldImageViewerDrawWork, fadeState, 10792);
OFFSET_ASSERT(fldImageViewerDrawWork, unk2a60, 10848);
OFFSET_ASSERT(fldImageViewerDrawWork, drawState, 11304);
OFFSET_ASSERT(fldImageViewerDrawWork, fadeAlpha, 11308);

/// Size 0x28C0.
typedef struct fldImageViewerInputWork_tag
{
    u8 unk0[6]; ///< 0x0
    s16 inputMode; ///< 0x6
    u8 unk8[10384]; ///< 0x8
    fldGalleryModelUnit *pModelUnit; ///< 0x2898
    s64 pNode; ///< 0x28A0
    s64 pMesh; ///< 0x28A8
    s64 pNodeChild; ///< 0x28B0
    s64 pAnimCtrl; ///< 0x28B8
} fldImageViewerInputWork;
SIZE_ASSERT(fldImageViewerInputWork, 10432);
OFFSET_ASSERT(fldImageViewerInputWork, unk0, 0);
OFFSET_ASSERT(fldImageViewerInputWork, inputMode, 6);
OFFSET_ASSERT(fldImageViewerInputWork, unk8, 8);
OFFSET_ASSERT(fldImageViewerInputWork, pModelUnit, 10392);
OFFSET_ASSERT(fldImageViewerInputWork, pNode, 10400);
OFFSET_ASSERT(fldImageViewerInputWork, pMesh, 10408);
OFFSET_ASSERT(fldImageViewerInputWork, pNodeChild, 10416);
OFFSET_ASSERT(fldImageViewerInputWork, pAnimCtrl, 10424);

/// Size 0x14.
typedef struct fldPairedValue_tag
{
    f32 value; ///< 0x0
    f32 target; ///< 0x4
    f32 offsetX; ///< 0x8
    f32 offsetY; ///< 0xC
    s32 scale; ///< 0x10
} fldPairedValue;
SIZE_ASSERT(fldPairedValue, 20);
OFFSET_ASSERT(fldPairedValue, value, 0);
OFFSET_ASSERT(fldPairedValue, target, 4);
OFFSET_ASSERT(fldPairedValue, offsetX, 8);
OFFSET_ASSERT(fldPairedValue, offsetY, 12);
OFFSET_ASSERT(fldPairedValue, scale, 16);

/// Size 0x3C.
typedef struct fldTimedValue_tag
{
    u8 unk0[32]; ///< 0x0
    f32 offsetX; ///< 0x20
    f32 offsetY; ///< 0x24
    u8 unk28[16]; ///< 0x28
    f32 blend; ///< 0x38
} fldTimedValue;
SIZE_ASSERT(fldTimedValue, 60);
OFFSET_ASSERT(fldTimedValue, unk0, 0);
OFFSET_ASSERT(fldTimedValue, offsetX, 32);
OFFSET_ASSERT(fldTimedValue, offsetY, 36);
OFFSET_ASSERT(fldTimedValue, unk28, 40);
OFFSET_ASSERT(fldTimedValue, blend, 56);

/// Size 0x10.
typedef struct fldTweenTimer_tag
{
    u8 isActive; ///< 0x0
    u8 unk1[7]; ///< 0x1
    f32 time; ///< 0x8
    f32 duration; ///< 0xC
} fldTweenTimer;
SIZE_ASSERT(fldTweenTimer, 16);
OFFSET_ASSERT(fldTweenTimer, isActive, 0);
OFFSET_ASSERT(fldTweenTimer, unk1, 1);
OFFSET_ASSERT(fldTweenTimer, time, 8);
OFFSET_ASSERT(fldTweenTimer, duration, 12);

/// Size 0xF0.
typedef struct fldTweenState_tag
{
    u8 isActive; ///< 0x0
    u8 unk1[3]; ///< 0x1
    s32 targetId; ///< 0x4
    s32 time; ///< 0x8
    f32 rate; ///< 0xC
    s32 easeMode; ///< 0x10
    f32 offsetX; ///< 0x14
    f32 duration; ///< 0x18
    f32 startX; ///< 0x1C
    f32 startY; ///< 0x20
    f32 speedX; ///< 0x24
    f32 speedY; ///< 0x28
    f32 offsetZ; ///< 0x2C
    f32 speedZ; ///< 0x30
    f32 endX; ///< 0x34
    f32 endY; ///< 0x38
    u8 pad_3c[4]; ///< 0x3C
    s64 sizeX; ///< 0x40
    s64 sizeY; ///< 0x48
    f32 posX; ///< 0x50
    f32 posY; ///< 0x54
    s32 posZ; ///< 0x58
    f32 alpha; ///< 0x5C
    f32 viewW; ///< 0x60
    u8 pad_64[4]; ///< 0x64
    s64 viewH; ///< 0x68
    s64 texW; ///< 0x70
    s32 scaleTex; ///< 0x78
    f32 unk74; ///< 0x7C
    f32 unk78; ///< 0x80
    u8 unk7c[88]; ///< 0x84
    f32 progress; ///< 0xDC
    f32 weight; ///< 0xE0
    s32 loopCount; ///< 0xE4
    u8 unke8[4]; ///< 0xE8
    s32 unke4; ///< 0xEC
} fldTweenState;
SIZE_ASSERT(fldTweenState, 240);
OFFSET_ASSERT(fldTweenState, isActive, 0);
OFFSET_ASSERT(fldTweenState, unk1, 1);
OFFSET_ASSERT(fldTweenState, targetId, 4);
OFFSET_ASSERT(fldTweenState, time, 8);
OFFSET_ASSERT(fldTweenState, rate, 12);
OFFSET_ASSERT(fldTweenState, easeMode, 16);
OFFSET_ASSERT(fldTweenState, offsetX, 20);
OFFSET_ASSERT(fldTweenState, duration, 24);
OFFSET_ASSERT(fldTweenState, startX, 28);
OFFSET_ASSERT(fldTweenState, startY, 32);
OFFSET_ASSERT(fldTweenState, speedX, 36);
OFFSET_ASSERT(fldTweenState, speedY, 40);
OFFSET_ASSERT(fldTweenState, offsetZ, 44);
OFFSET_ASSERT(fldTweenState, speedZ, 48);
OFFSET_ASSERT(fldTweenState, endX, 52);
OFFSET_ASSERT(fldTweenState, endY, 56);
OFFSET_ASSERT(fldTweenState, sizeX, 64);
OFFSET_ASSERT(fldTweenState, sizeY, 72);
OFFSET_ASSERT(fldTweenState, posX, 80);
OFFSET_ASSERT(fldTweenState, posY, 84);
OFFSET_ASSERT(fldTweenState, posZ, 88);
OFFSET_ASSERT(fldTweenState, alpha, 92);
OFFSET_ASSERT(fldTweenState, viewW, 96);
OFFSET_ASSERT(fldTweenState, viewH, 104);
OFFSET_ASSERT(fldTweenState, texW, 112);
OFFSET_ASSERT(fldTweenState, scaleTex, 120);
OFFSET_ASSERT(fldTweenState, unk74, 124);
OFFSET_ASSERT(fldTweenState, unk78, 128);
OFFSET_ASSERT(fldTweenState, unk7c, 132);
OFFSET_ASSERT(fldTweenState, progress, 220);
OFFSET_ASSERT(fldTweenState, weight, 224);
OFFSET_ASSERT(fldTweenState, loopCount, 228);
OFFSET_ASSERT(fldTweenState, unke8, 232);
OFFSET_ASSERT(fldTweenState, unke4, 236);

/// Size 0x50.
typedef struct fldScrollState_tag
{
    f32 scrollPos; ///< 0x0
    f32 scrollVals[15]; ///< 0x4
    s32 scrollIdx; ///< 0x40
    s32 scrollNum; ///< 0x44
    s64 scrollItem; ///< 0x48
} fldScrollState;
SIZE_ASSERT(fldScrollState, 80);
OFFSET_ASSERT(fldScrollState, scrollPos, 0);
OFFSET_ASSERT(fldScrollState, scrollVals, 4);
OFFSET_ASSERT(fldScrollState, scrollIdx, 64);
OFFSET_ASSERT(fldScrollState, scrollNum, 68);
OFFSET_ASSERT(fldScrollState, scrollItem, 72);

/// Size 0x908.
typedef struct fldSlotTable_tag
{
    u8 active; ///< 0x0
    u8 unk1[3]; ///< 0x1
    s32 slotCursor; ///< 0x4
    u8 unk8[16]; ///< 0x8
    s32 state; ///< 0x18
    u8 isBusy; ///< 0x1C
    u8 unk1d[3]; ///< 0x1D
    f32 progress; ///< 0x20
    f32 progressMax; ///< 0x24
    f32 fadeTimer; ///< 0x28
    f32 waitTimer; ///< 0x2C
    f32 holdTimer; ///< 0x30
    u8 unk34[84]; ///< 0x34
    s32 slotIds[12]; ///< 0x88
    s64 pListHead; ///< 0xB8
    u8 unkc0[100]; ///< 0xC0
    u8 tweenBuf[1040]; ///< 0x124
    s32 rotBase; ///< 0x534
    u8 unk538[72]; ///< 0x538
    u8 posBuf[576]; ///< 0x580
    f32 posX; ///< 0x7C0
    f32 posY; ///< 0x7C4
    f32 posZ; ///< 0x7C8
    f32 posW; ///< 0x7CC
    f32 clampLo; ///< 0x7D0
    f32 clampHi; ///< 0x7D4
    f32 clampCur; ///< 0x7D8
    f32 offset; ///< 0x7DC
    f32 blend; ///< 0x7E0
    f32 blendEnd; ///< 0x7E4
    f32 baseOffset; ///< 0x7E8
    f32 baseScale; ///< 0x7EC
    u8 dirty; ///< 0x7F0
    u8 unk7f1[3]; ///< 0x7F1
    s32 moveTime; ///< 0x7F4
    u8 unk7f8[36]; ///< 0x7F8
    s32 accum; ///< 0x81C
    u8 unk820[12]; ///< 0x820
    f32 valTable[54]; ///< 0x82C
    s32 motionIndex; ///< 0x904
} fldSlotTable;
SIZE_ASSERT(fldSlotTable, 2312);
OFFSET_ASSERT(fldSlotTable, active, 0);
OFFSET_ASSERT(fldSlotTable, unk1, 1);
OFFSET_ASSERT(fldSlotTable, slotCursor, 4);
OFFSET_ASSERT(fldSlotTable, unk8, 8);
OFFSET_ASSERT(fldSlotTable, state, 24);
OFFSET_ASSERT(fldSlotTable, isBusy, 28);
OFFSET_ASSERT(fldSlotTable, unk1d, 29);
OFFSET_ASSERT(fldSlotTable, progress, 32);
OFFSET_ASSERT(fldSlotTable, progressMax, 36);
OFFSET_ASSERT(fldSlotTable, fadeTimer, 40);
OFFSET_ASSERT(fldSlotTable, waitTimer, 44);
OFFSET_ASSERT(fldSlotTable, holdTimer, 48);
OFFSET_ASSERT(fldSlotTable, unk34, 52);
OFFSET_ASSERT(fldSlotTable, slotIds, 136);
OFFSET_ASSERT(fldSlotTable, pListHead, 184);
OFFSET_ASSERT(fldSlotTable, unkc0, 192);
OFFSET_ASSERT(fldSlotTable, tweenBuf, 292);
OFFSET_ASSERT(fldSlotTable, rotBase, 1332);
OFFSET_ASSERT(fldSlotTable, unk538, 1336);
OFFSET_ASSERT(fldSlotTable, posBuf, 1408);
OFFSET_ASSERT(fldSlotTable, posX, 1984);
OFFSET_ASSERT(fldSlotTable, posY, 1988);
OFFSET_ASSERT(fldSlotTable, posZ, 1992);
OFFSET_ASSERT(fldSlotTable, posW, 1996);
OFFSET_ASSERT(fldSlotTable, clampLo, 2000);
OFFSET_ASSERT(fldSlotTable, clampHi, 2004);
OFFSET_ASSERT(fldSlotTable, clampCur, 2008);
OFFSET_ASSERT(fldSlotTable, offset, 2012);
OFFSET_ASSERT(fldSlotTable, blend, 2016);
OFFSET_ASSERT(fldSlotTable, blendEnd, 2020);
OFFSET_ASSERT(fldSlotTable, baseOffset, 2024);
OFFSET_ASSERT(fldSlotTable, baseScale, 2028);
OFFSET_ASSERT(fldSlotTable, dirty, 2032);
OFFSET_ASSERT(fldSlotTable, unk7f1, 2033);
OFFSET_ASSERT(fldSlotTable, moveTime, 2036);
OFFSET_ASSERT(fldSlotTable, unk7f8, 2040);
OFFSET_ASSERT(fldSlotTable, accum, 2076);
OFFSET_ASSERT(fldSlotTable, unk820, 2080);
OFFSET_ASSERT(fldSlotTable, valTable, 2092);
OFFSET_ASSERT(fldSlotTable, motionIndex, 2308);

/// Size 0x1.
typedef struct fldToggle_tag
{
    u8 isOn; ///< 0x0
} fldToggle;
SIZE_ASSERT(fldToggle, 1);
OFFSET_ASSERT(fldToggle, isOn, 0);

/// Size 0x44.
typedef struct fldMotion_tag
{
    f32 timer; ///< 0x0
    f32 baseVal; ///< 0x4
    f32 blendVal; ///< 0x8
    f32 velocity; ///< 0xC
    f32 ratio; ///< 0x10
    f32 easeVal; ///< 0x14
    f32 range; ///< 0x18
    u8 unk1c[16]; ///< 0x1C
    f32 fadeA; ///< 0x2C
    f32 fadeB; ///< 0x30
    f32 curX; ///< 0x34
    f32 curY; ///< 0x38
    f32 tgtX; ///< 0x3C
    f32 tgtY; ///< 0x40
} fldMotion;
SIZE_ASSERT(fldMotion, 68);
OFFSET_ASSERT(fldMotion, timer, 0);
OFFSET_ASSERT(fldMotion, baseVal, 4);
OFFSET_ASSERT(fldMotion, blendVal, 8);
OFFSET_ASSERT(fldMotion, velocity, 12);
OFFSET_ASSERT(fldMotion, ratio, 16);
OFFSET_ASSERT(fldMotion, easeVal, 20);
OFFSET_ASSERT(fldMotion, range, 24);
OFFSET_ASSERT(fldMotion, unk1c, 28);
OFFSET_ASSERT(fldMotion, fadeA, 44);
OFFSET_ASSERT(fldMotion, fadeB, 48);
OFFSET_ASSERT(fldMotion, curX, 52);
OFFSET_ASSERT(fldMotion, curY, 56);
OFFSET_ASSERT(fldMotion, tgtX, 60);
OFFSET_ASSERT(fldMotion, tgtY, 64);

/// Size 0x2C30.
typedef struct fldImageViewerListWork_tag
{
    u8 unk0[12]; ///< 0x0
    fldPairedValue pairedValueA; ///< 0xC
    fldPairedValue pairedValueB; ///< 0x20
    fldPairedValue pairedValueC; ///< 0x34
    u8 unk48[6640]; ///< 0x48
    fldTimedValue timedValue; ///< 0x1A38
    u8 unk1a74[12]; ///< 0x1A74
    fldTweenTimer tweenTimer; ///< 0x1A80
    u8 unk1a90[216]; ///< 0x1A90
    fldTweenState tweenState; ///< 0x1B68
    u8 unk1c58[224]; ///< 0x1C58
    f32 cursorX; ///< 0x1D38
    f32 cursorY; ///< 0x1D3C
    f32 velX; ///< 0x1D40
    f32 velY; ///< 0x1D44
    fldScrollState scrollStateA; ///< 0x1D48
    fldScrollState scrollStateB; ///< 0x1D98
    fldSlotTable slotTable; ///< 0x1DE8
    fldToggle toggle; ///< 0x26F0
    u8 unk26f1[755]; ///< 0x26F1
    fldMotion motionA; ///< 0x29E4
    fldMotion motionB; ///< 0x2A28
    fldMotion motionC; ///< 0x2A6C
    fldMotion motionD; ///< 0x2AB0
    u8 unk2af4[4]; ///< 0x2AF4
    f32 scrollPos; ///< 0x2AF8
    f32 scrollLimit; ///< 0x2AFC
    s32 lerpRate; ///< 0x2B00
    f32 scrollTarget; ///< 0x2B04
    s32 lerpTarget; ///< 0x2B08
    f32 lerpVal; ///< 0x2B0C
    s8 isClamped; ///< 0x2B10
    u8 unk2b11[7]; ///< 0x2B11
    fldGalleryPulse pulseA; ///< 0x2B18
    fldGalleryPulse pulseB; ///< 0x2B3C
    fldGalleryPulse pulseC; ///< 0x2B60
    fldGalleryPulse pulseD; ///< 0x2B84
    fldGalleryPulse pulseE; ///< 0x2BA8
    fldGalleryPulse pulseF; ///< 0x2BCC
    fldGalleryPulse pulseG; ///< 0x2BF0
    u8 unk2c14[8]; ///< 0x2C14
    f32 animPos; ///< 0x2C1C
    u8 unk2c20[4]; ///< 0x2C20
    f32 animTarget; ///< 0x2C24
    f32 dragPos; ///< 0x2C28
    f32 dragLimit; ///< 0x2C2C
} fldImageViewerListWork;
SIZE_ASSERT(fldImageViewerListWork, 11312);
OFFSET_ASSERT(fldImageViewerListWork, unk0, 0);
OFFSET_ASSERT(fldImageViewerListWork, pairedValueA, 12);
OFFSET_ASSERT(fldImageViewerListWork, pairedValueB, 32);
OFFSET_ASSERT(fldImageViewerListWork, pairedValueC, 52);
OFFSET_ASSERT(fldImageViewerListWork, unk48, 72);
OFFSET_ASSERT(fldImageViewerListWork, timedValue, 6712);
OFFSET_ASSERT(fldImageViewerListWork, unk1a74, 6772);
OFFSET_ASSERT(fldImageViewerListWork, tweenTimer, 6784);
OFFSET_ASSERT(fldImageViewerListWork, unk1a90, 6800);
OFFSET_ASSERT(fldImageViewerListWork, tweenState, 7016);
OFFSET_ASSERT(fldImageViewerListWork, unk1c58, 7256);
OFFSET_ASSERT(fldImageViewerListWork, cursorX, 7480);
OFFSET_ASSERT(fldImageViewerListWork, cursorY, 7484);
OFFSET_ASSERT(fldImageViewerListWork, velX, 7488);
OFFSET_ASSERT(fldImageViewerListWork, velY, 7492);
OFFSET_ASSERT(fldImageViewerListWork, scrollStateA, 7496);
OFFSET_ASSERT(fldImageViewerListWork, scrollStateB, 7576);
OFFSET_ASSERT(fldImageViewerListWork, slotTable, 7656);
OFFSET_ASSERT(fldImageViewerListWork, toggle, 9968);
OFFSET_ASSERT(fldImageViewerListWork, unk26f1, 9969);
OFFSET_ASSERT(fldImageViewerListWork, motionA, 10724);
OFFSET_ASSERT(fldImageViewerListWork, motionB, 10792);
OFFSET_ASSERT(fldImageViewerListWork, motionC, 10860);
OFFSET_ASSERT(fldImageViewerListWork, motionD, 10928);
OFFSET_ASSERT(fldImageViewerListWork, unk2af4, 10996);
OFFSET_ASSERT(fldImageViewerListWork, scrollPos, 11000);
OFFSET_ASSERT(fldImageViewerListWork, scrollLimit, 11004);
OFFSET_ASSERT(fldImageViewerListWork, lerpRate, 11008);
OFFSET_ASSERT(fldImageViewerListWork, scrollTarget, 11012);
OFFSET_ASSERT(fldImageViewerListWork, lerpTarget, 11016);
OFFSET_ASSERT(fldImageViewerListWork, lerpVal, 11020);
OFFSET_ASSERT(fldImageViewerListWork, isClamped, 11024);
OFFSET_ASSERT(fldImageViewerListWork, unk2b11, 11025);
OFFSET_ASSERT(fldImageViewerListWork, pulseA, 11032);
OFFSET_ASSERT(fldImageViewerListWork, pulseB, 11068);
OFFSET_ASSERT(fldImageViewerListWork, pulseC, 11104);
OFFSET_ASSERT(fldImageViewerListWork, pulseD, 11140);
OFFSET_ASSERT(fldImageViewerListWork, pulseE, 11176);
OFFSET_ASSERT(fldImageViewerListWork, pulseF, 11212);
OFFSET_ASSERT(fldImageViewerListWork, pulseG, 11248);
OFFSET_ASSERT(fldImageViewerListWork, unk2c14, 11284);
OFFSET_ASSERT(fldImageViewerListWork, animPos, 11292);
OFFSET_ASSERT(fldImageViewerListWork, unk2c20, 11296);
OFFSET_ASSERT(fldImageViewerListWork, animTarget, 11300);
OFFSET_ASSERT(fldImageViewerListWork, dragPos, 11304);
OFFSET_ASSERT(fldImageViewerListWork, dragLimit, 11308);

/// Size 0x10.
typedef struct fldImageViewerParam_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
} fldImageViewerParam_t;
SIZE_ASSERT(fldImageViewerParam_t, 16);
OFFSET_ASSERT(fldImageViewerParam_t, unk0, 0);
OFFSET_ASSERT(fldImageViewerParam_t, unk8, 8);

/// Size 0x7F8.
typedef struct fldMenuCursorWork_tag
{
    u8 unk0[2008]; ///< 0x0
    s32 scale; ///< 0x7D8
    f32 timer; ///< 0x7DC
    s64 moveSpd; ///< 0x7E0
    f32 alpha; ///< 0x7E8
    s32 frame; ///< 0x7EC
    u8 isReady; ///< 0x7F0
    u8 pad_7f1[7]; ///< 0x7F1
} fldMenuCursorWork;
SIZE_ASSERT(fldMenuCursorWork, 2040);
OFFSET_ASSERT(fldMenuCursorWork, unk0, 0);
OFFSET_ASSERT(fldMenuCursorWork, scale, 2008);
OFFSET_ASSERT(fldMenuCursorWork, timer, 2012);
OFFSET_ASSERT(fldMenuCursorWork, moveSpd, 2016);
OFFSET_ASSERT(fldMenuCursorWork, alpha, 2024);
OFFSET_ASSERT(fldMenuCursorWork, frame, 2028);
OFFSET_ASSERT(fldMenuCursorWork, isReady, 2032);

/// Size 0x250.
typedef struct fldMenuPanelAnim_tag
{
    u8 unk0[12]; ///< 0x0
    f32 basePos; ///< 0xC
    u8 unk10[8]; ///< 0x10
    s64 pSprite; ///< 0x18
    s32 frame; ///< 0x20
    u8 unk24[8]; ///< 0x24
    f32 startX; ///< 0x2C
    f32 startY; ///< 0x30
    f32 startZ; ///< 0x34
    u8 unk38[12]; ///< 0x38
    f32 unk44; ///< 0x44
    f32 unk48; ///< 0x48
    f32 unk4c; ///< 0x4C
    u8 unk50[12]; ///< 0x50
    f32 unk5c; ///< 0x5C
    f32 unk60; ///< 0x60
    f32 unk64; ///< 0x64
    u8 unk68[12]; ///< 0x68
    f32 unk74; ///< 0x74
    f32 unk78; ///< 0x78
    f32 unk7c; ///< 0x7C
    u8 unk80[12]; ///< 0x80
    f32 unk8c; ///< 0x8C
    f32 unk90; ///< 0x90
    f32 unk94; ///< 0x94
    s32 flags; ///< 0x98
    u8 unk9c[8]; ///< 0x9C
    f32 rateFrom; ///< 0xA4
    f32 rateTo; ///< 0xA8
    f32 rateTime; ///< 0xAC
    s32 subFlags; ///< 0xB0
    u8 unkb4[8]; ///< 0xB4
    f32 fadeFrom; ///< 0xBC
    f32 fadeTo; ///< 0xC0
    f32 fadeTime; ///< 0xC4
    s32 drawFlags; ///< 0xC8
    u8 unkcc[8]; ///< 0xCC
    f32 scaleFrom; ///< 0xD4
    f32 scaleTo; ///< 0xD8
    f32 scaleTime; ///< 0xDC
    s32 ctrlFlags; ///< 0xE0
    u8 unke4[8]; ///< 0xE4
    f32 alphaFrom; ///< 0xEC
    f32 alphaTo; ///< 0xF0
    f32 alphaTime; ///< 0xF4
    u8 unkf8[120]; ///< 0xF8
    f32 slideX; ///< 0x170
    f32 unk174; ///< 0x174
    s32 slideState; ///< 0x178
    s32 unk17c; ///< 0x17C
    u8 slideFlags; ///< 0x180
    s8 slideKind; ///< 0x181
    s8 slideMode; ///< 0x182
    s8 slideLoop; ///< 0x183
    u8 fadeFlags; ///< 0x184
    s8 fadeKind; ///< 0x185
    s8 fadeMode; ///< 0x186
    s8 fadeLoop; ///< 0x187
    u8 sceneFlags; ///< 0x188
    s8 sceneKind; ///< 0x189
    s8 sceneMode; ///< 0x18A
    s8 sceneLoop; ///< 0x18B
    u8 listFlags; ///< 0x18C
    s8 listKind; ///< 0x18D
    s8 listMode; ///< 0x18E
    s8 listLoop; ///< 0x18F
    f32 scaleX; ///< 0x190
    f32 scaleY; ///< 0x194
    f32 scaleZ; ///< 0x198
    f32 scaleW; ///< 0x19C
    f32 colorR; ///< 0x1A0
    f32 colorG; ///< 0x1A4
    f32 colorB; ///< 0x1A8
    f32 colorA; ///< 0x1AC
    s32 phaseX; ///< 0x1B0
    s32 phaseY; ///< 0x1B4
    s32 phaseZ; ///< 0x1B8
    s32 phaseW; ///< 0x1BC
    f32 travelX; ///< 0x1C0
    f32 travelY; ///< 0x1C4
    f32 travelZ; ///< 0x1C8
    f32 travelW; ///< 0x1CC
    f32 timerX; ///< 0x1D0
    f32 timerY; ///< 0x1D4
    f32 timerZ; ///< 0x1D8
    f32 timerW; ///< 0x1DC
    f32 limitX; ///< 0x1E0
    f32 limitY; ///< 0x1E4
    f32 limitZ; ///< 0x1E8
    f32 limitW; ///< 0x1EC
    s32 count; ///< 0x1F0
    f32 alphaX; ///< 0x1F4
    f32 alphaY; ///< 0x1F8
    f32 alphaZ; ///< 0x1FC
    f32 alphaW; ///< 0x200
    s32 animState; ///< 0x204
    s32 unk208; ///< 0x208
    s32 subState; ///< 0x20C
    s32 unk210; ///< 0x210
    f32 unk214; ///< 0x214
    f32 unk218; ///< 0x218
    f32 unk21c; ///< 0x21C
    f32 unk220; ///< 0x220
    f32 unk224; ///< 0x224
    f32 unk228; ///< 0x228
    f32 unk22c; ///< 0x22C
    f32 unk230; ///< 0x230
    u8 unk234; ///< 0x234
    u8 unk235; ///< 0x235
    u8 unk236[2]; ///< 0x236
    f32 shiftX; ///< 0x238
    f32 shiftY; ///< 0x23C
    f32 unk240; ///< 0x240
    f32 zoom; ///< 0x244
    f32 radius; ///< 0x248
    f32 angle; ///< 0x24C
} fldMenuPanelAnim;
SIZE_ASSERT(fldMenuPanelAnim, 592);
OFFSET_ASSERT(fldMenuPanelAnim, unk0, 0);
OFFSET_ASSERT(fldMenuPanelAnim, basePos, 12);
OFFSET_ASSERT(fldMenuPanelAnim, unk10, 16);
OFFSET_ASSERT(fldMenuPanelAnim, pSprite, 24);
OFFSET_ASSERT(fldMenuPanelAnim, frame, 32);
OFFSET_ASSERT(fldMenuPanelAnim, unk24, 36);
OFFSET_ASSERT(fldMenuPanelAnim, startX, 44);
OFFSET_ASSERT(fldMenuPanelAnim, startY, 48);
OFFSET_ASSERT(fldMenuPanelAnim, startZ, 52);
OFFSET_ASSERT(fldMenuPanelAnim, unk38, 56);
OFFSET_ASSERT(fldMenuPanelAnim, unk44, 68);
OFFSET_ASSERT(fldMenuPanelAnim, unk48, 72);
OFFSET_ASSERT(fldMenuPanelAnim, unk4c, 76);
OFFSET_ASSERT(fldMenuPanelAnim, unk50, 80);
OFFSET_ASSERT(fldMenuPanelAnim, unk5c, 92);
OFFSET_ASSERT(fldMenuPanelAnim, unk60, 96);
OFFSET_ASSERT(fldMenuPanelAnim, unk64, 100);
OFFSET_ASSERT(fldMenuPanelAnim, unk68, 104);
OFFSET_ASSERT(fldMenuPanelAnim, unk74, 116);
OFFSET_ASSERT(fldMenuPanelAnim, unk78, 120);
OFFSET_ASSERT(fldMenuPanelAnim, unk7c, 124);
OFFSET_ASSERT(fldMenuPanelAnim, unk80, 128);
OFFSET_ASSERT(fldMenuPanelAnim, unk8c, 140);
OFFSET_ASSERT(fldMenuPanelAnim, unk90, 144);
OFFSET_ASSERT(fldMenuPanelAnim, unk94, 148);
OFFSET_ASSERT(fldMenuPanelAnim, flags, 152);
OFFSET_ASSERT(fldMenuPanelAnim, unk9c, 156);
OFFSET_ASSERT(fldMenuPanelAnim, rateFrom, 164);
OFFSET_ASSERT(fldMenuPanelAnim, rateTo, 168);
OFFSET_ASSERT(fldMenuPanelAnim, rateTime, 172);
OFFSET_ASSERT(fldMenuPanelAnim, subFlags, 176);
OFFSET_ASSERT(fldMenuPanelAnim, unkb4, 180);
OFFSET_ASSERT(fldMenuPanelAnim, fadeFrom, 188);
OFFSET_ASSERT(fldMenuPanelAnim, fadeTo, 192);
OFFSET_ASSERT(fldMenuPanelAnim, fadeTime, 196);
OFFSET_ASSERT(fldMenuPanelAnim, drawFlags, 200);
OFFSET_ASSERT(fldMenuPanelAnim, unkcc, 204);
OFFSET_ASSERT(fldMenuPanelAnim, scaleFrom, 212);
OFFSET_ASSERT(fldMenuPanelAnim, scaleTo, 216);
OFFSET_ASSERT(fldMenuPanelAnim, scaleTime, 220);
OFFSET_ASSERT(fldMenuPanelAnim, ctrlFlags, 224);
OFFSET_ASSERT(fldMenuPanelAnim, unke4, 228);
OFFSET_ASSERT(fldMenuPanelAnim, alphaFrom, 236);
OFFSET_ASSERT(fldMenuPanelAnim, alphaTo, 240);
OFFSET_ASSERT(fldMenuPanelAnim, alphaTime, 244);
OFFSET_ASSERT(fldMenuPanelAnim, unkf8, 248);
OFFSET_ASSERT(fldMenuPanelAnim, slideX, 368);
OFFSET_ASSERT(fldMenuPanelAnim, unk174, 372);
OFFSET_ASSERT(fldMenuPanelAnim, slideState, 376);
OFFSET_ASSERT(fldMenuPanelAnim, unk17c, 380);
OFFSET_ASSERT(fldMenuPanelAnim, slideFlags, 384);
OFFSET_ASSERT(fldMenuPanelAnim, slideKind, 385);
OFFSET_ASSERT(fldMenuPanelAnim, slideMode, 386);
OFFSET_ASSERT(fldMenuPanelAnim, slideLoop, 387);
OFFSET_ASSERT(fldMenuPanelAnim, fadeFlags, 388);
OFFSET_ASSERT(fldMenuPanelAnim, fadeKind, 389);
OFFSET_ASSERT(fldMenuPanelAnim, fadeMode, 390);
OFFSET_ASSERT(fldMenuPanelAnim, fadeLoop, 391);
OFFSET_ASSERT(fldMenuPanelAnim, sceneFlags, 392);
OFFSET_ASSERT(fldMenuPanelAnim, sceneKind, 393);
OFFSET_ASSERT(fldMenuPanelAnim, sceneMode, 394);
OFFSET_ASSERT(fldMenuPanelAnim, sceneLoop, 395);
OFFSET_ASSERT(fldMenuPanelAnim, listFlags, 396);
OFFSET_ASSERT(fldMenuPanelAnim, listKind, 397);
OFFSET_ASSERT(fldMenuPanelAnim, listMode, 398);
OFFSET_ASSERT(fldMenuPanelAnim, listLoop, 399);
OFFSET_ASSERT(fldMenuPanelAnim, scaleX, 400);
OFFSET_ASSERT(fldMenuPanelAnim, scaleY, 404);
OFFSET_ASSERT(fldMenuPanelAnim, scaleZ, 408);
OFFSET_ASSERT(fldMenuPanelAnim, scaleW, 412);
OFFSET_ASSERT(fldMenuPanelAnim, colorR, 416);
OFFSET_ASSERT(fldMenuPanelAnim, colorG, 420);
OFFSET_ASSERT(fldMenuPanelAnim, colorB, 424);
OFFSET_ASSERT(fldMenuPanelAnim, colorA, 428);
OFFSET_ASSERT(fldMenuPanelAnim, phaseX, 432);
OFFSET_ASSERT(fldMenuPanelAnim, phaseY, 436);
OFFSET_ASSERT(fldMenuPanelAnim, phaseZ, 440);
OFFSET_ASSERT(fldMenuPanelAnim, phaseW, 444);
OFFSET_ASSERT(fldMenuPanelAnim, travelX, 448);
OFFSET_ASSERT(fldMenuPanelAnim, travelY, 452);
OFFSET_ASSERT(fldMenuPanelAnim, travelZ, 456);
OFFSET_ASSERT(fldMenuPanelAnim, travelW, 460);
OFFSET_ASSERT(fldMenuPanelAnim, timerX, 464);
OFFSET_ASSERT(fldMenuPanelAnim, timerY, 468);
OFFSET_ASSERT(fldMenuPanelAnim, timerZ, 472);
OFFSET_ASSERT(fldMenuPanelAnim, timerW, 476);
OFFSET_ASSERT(fldMenuPanelAnim, limitX, 480);
OFFSET_ASSERT(fldMenuPanelAnim, limitY, 484);
OFFSET_ASSERT(fldMenuPanelAnim, limitZ, 488);
OFFSET_ASSERT(fldMenuPanelAnim, limitW, 492);
OFFSET_ASSERT(fldMenuPanelAnim, count, 496);
OFFSET_ASSERT(fldMenuPanelAnim, alphaX, 500);
OFFSET_ASSERT(fldMenuPanelAnim, alphaY, 504);
OFFSET_ASSERT(fldMenuPanelAnim, alphaZ, 508);
OFFSET_ASSERT(fldMenuPanelAnim, alphaW, 512);
OFFSET_ASSERT(fldMenuPanelAnim, animState, 516);
OFFSET_ASSERT(fldMenuPanelAnim, unk208, 520);
OFFSET_ASSERT(fldMenuPanelAnim, subState, 524);
OFFSET_ASSERT(fldMenuPanelAnim, unk210, 528);
OFFSET_ASSERT(fldMenuPanelAnim, unk214, 532);
OFFSET_ASSERT(fldMenuPanelAnim, unk218, 536);
OFFSET_ASSERT(fldMenuPanelAnim, unk21c, 540);
OFFSET_ASSERT(fldMenuPanelAnim, unk220, 544);
OFFSET_ASSERT(fldMenuPanelAnim, unk224, 548);
OFFSET_ASSERT(fldMenuPanelAnim, unk228, 552);
OFFSET_ASSERT(fldMenuPanelAnim, unk22c, 556);
OFFSET_ASSERT(fldMenuPanelAnim, unk230, 560);
OFFSET_ASSERT(fldMenuPanelAnim, unk234, 564);
OFFSET_ASSERT(fldMenuPanelAnim, unk235, 565);
OFFSET_ASSERT(fldMenuPanelAnim, unk236, 566);
OFFSET_ASSERT(fldMenuPanelAnim, shiftX, 568);
OFFSET_ASSERT(fldMenuPanelAnim, shiftY, 572);
OFFSET_ASSERT(fldMenuPanelAnim, unk240, 576);
OFFSET_ASSERT(fldMenuPanelAnim, zoom, 580);
OFFSET_ASSERT(fldMenuPanelAnim, radius, 584);
OFFSET_ASSERT(fldMenuPanelAnim, angle, 588);

/// Size 0x250.
typedef struct fldMenuPanelState_tag
{
    u8 unk0[8]; ///< 0x0
    s32 unk8; ///< 0x8
    f32 unkc; ///< 0xC
    u8 unk10[8]; ///< 0x10
    s64 unk18; ///< 0x18
    u8 unk20[12]; ///< 0x20
    f32 unk2c; ///< 0x2C
    f32 unk30; ///< 0x30
    f32 unk34; ///< 0x34
    _B6733AC314D88DA0C444A622E59D68DE unk38; ///< 0x38
    u8 unk3c[8]; ///< 0x3C
    f32 unk44; ///< 0x44
    f32 unk48; ///< 0x48
    f32 unk4c; ///< 0x4C
    _B6733AC314D88DA0C444A622E59D68DE unk50; ///< 0x50
    u8 unk54[8]; ///< 0x54
    f32 unk5c; ///< 0x5C
    f32 unk60; ///< 0x60
    f32 unk64; ///< 0x64
    _B6733AC314D88DA0C444A622E59D68DE unk68; ///< 0x68
    u8 unk6c[8]; ///< 0x6C
    f32 unk74; ///< 0x74
    f32 unk78; ///< 0x78
    f32 unk7c; ///< 0x7C
    _B6733AC314D88DA0C444A622E59D68DE unk80; ///< 0x80
    u8 unk84[8]; ///< 0x84
    f32 unk8c; ///< 0x8C
    f32 unk90; ///< 0x90
    f32 unk94; ///< 0x94
    u8 unk98[96]; ///< 0x98
    _055B979D277805594691668546E814ED unkf8; ///< 0xF8
    _7A729F41986D5A20E2F0944D97588777 unk100; ///< 0x100
    _7A729F41986D5A20E2F0944D97588777 unk108; ///< 0x108
    _055B979D277805594691668546E814ED unk110; ///< 0x110
    _7A729F41986D5A20E2F0944D97588777 unk118; ///< 0x118
    _7A729F41986D5A20E2F0944D97588777 unk120; ///< 0x120
    _055B979D277805594691668546E814ED unk128; ///< 0x128
    _7A729F41986D5A20E2F0944D97588777 unk130; ///< 0x130
    _7A729F41986D5A20E2F0944D97588777 unk138; ///< 0x138
    _055B979D277805594691668546E814ED unk140; ///< 0x140
    _7A729F41986D5A20E2F0944D97588777 unk148; ///< 0x148
    _7A729F41986D5A20E2F0944D97588777 unk150; ///< 0x150
    _055B979D277805594691668546E814ED unk158; ///< 0x158
    _7A729F41986D5A20E2F0944D97588777 unk160; ///< 0x160
    _7A729F41986D5A20E2F0944D97588777 unk168; ///< 0x168
    u8 unk170[4]; ///< 0x170
    _C3AD596546F8B2B617B3DDAC6587CCD2 unk174; ///< 0x174
    u8 unk178[4]; ///< 0x178
    s32 unk17c; ///< 0x17C
    u8 unk180[132]; ///< 0x180
    s32 unk204; ///< 0x204
    s32 unk208; ///< 0x208
    s32 unk20c; ///< 0x20C
    s32 unk210; ///< 0x210
    _C3AD596546F8B2B617B3DDAC6587CCD2 unk214; ///< 0x214
    _C3AD596546F8B2B617B3DDAC6587CCD2 unk218; ///< 0x218
    _C3AD596546F8B2B617B3DDAC6587CCD2 unk21c; ///< 0x21C
    _C3AD596546F8B2B617B3DDAC6587CCD2 unk220; ///< 0x220
    _C3AD596546F8B2B617B3DDAC6587CCD2 unk224; ///< 0x224
    _C3AD596546F8B2B617B3DDAC6587CCD2 unk228; ///< 0x228
    _C3AD596546F8B2B617B3DDAC6587CCD2 unk22c; ///< 0x22C
    _C3AD596546F8B2B617B3DDAC6587CCD2 unk230; ///< 0x230
    u8 unk234; ///< 0x234
    u8 unk235; ///< 0x235
    u8 unk236[2]; ///< 0x236
    f32 unk238; ///< 0x238
    f32 unk23c; ///< 0x23C
    _C3AD596546F8B2B617B3DDAC6587CCD2 unk240; ///< 0x240
    f32 unk244; ///< 0x244
    f32 unk248; ///< 0x248
    f32 unk24c; ///< 0x24C
} fldMenuPanelState;
SIZE_ASSERT(fldMenuPanelState, 592);
OFFSET_ASSERT(fldMenuPanelState, unk0, 0);
OFFSET_ASSERT(fldMenuPanelState, unk8, 8);
OFFSET_ASSERT(fldMenuPanelState, unkc, 12);
OFFSET_ASSERT(fldMenuPanelState, unk10, 16);
OFFSET_ASSERT(fldMenuPanelState, unk18, 24);
OFFSET_ASSERT(fldMenuPanelState, unk20, 32);
OFFSET_ASSERT(fldMenuPanelState, unk2c, 44);
OFFSET_ASSERT(fldMenuPanelState, unk30, 48);
OFFSET_ASSERT(fldMenuPanelState, unk34, 52);
OFFSET_ASSERT(fldMenuPanelState, unk38, 56);
OFFSET_ASSERT(fldMenuPanelState, unk3c, 60);
OFFSET_ASSERT(fldMenuPanelState, unk44, 68);
OFFSET_ASSERT(fldMenuPanelState, unk48, 72);
OFFSET_ASSERT(fldMenuPanelState, unk4c, 76);
OFFSET_ASSERT(fldMenuPanelState, unk50, 80);
OFFSET_ASSERT(fldMenuPanelState, unk54, 84);
OFFSET_ASSERT(fldMenuPanelState, unk5c, 92);
OFFSET_ASSERT(fldMenuPanelState, unk60, 96);
OFFSET_ASSERT(fldMenuPanelState, unk64, 100);
OFFSET_ASSERT(fldMenuPanelState, unk68, 104);
OFFSET_ASSERT(fldMenuPanelState, unk6c, 108);
OFFSET_ASSERT(fldMenuPanelState, unk74, 116);
OFFSET_ASSERT(fldMenuPanelState, unk78, 120);
OFFSET_ASSERT(fldMenuPanelState, unk7c, 124);
OFFSET_ASSERT(fldMenuPanelState, unk80, 128);
OFFSET_ASSERT(fldMenuPanelState, unk84, 132);
OFFSET_ASSERT(fldMenuPanelState, unk8c, 140);
OFFSET_ASSERT(fldMenuPanelState, unk90, 144);
OFFSET_ASSERT(fldMenuPanelState, unk94, 148);
OFFSET_ASSERT(fldMenuPanelState, unk98, 152);
OFFSET_ASSERT(fldMenuPanelState, unkf8, 248);
OFFSET_ASSERT(fldMenuPanelState, unk100, 256);
OFFSET_ASSERT(fldMenuPanelState, unk108, 264);
OFFSET_ASSERT(fldMenuPanelState, unk110, 272);
OFFSET_ASSERT(fldMenuPanelState, unk118, 280);
OFFSET_ASSERT(fldMenuPanelState, unk120, 288);
OFFSET_ASSERT(fldMenuPanelState, unk128, 296);
OFFSET_ASSERT(fldMenuPanelState, unk130, 304);
OFFSET_ASSERT(fldMenuPanelState, unk138, 312);
OFFSET_ASSERT(fldMenuPanelState, unk140, 320);
OFFSET_ASSERT(fldMenuPanelState, unk148, 328);
OFFSET_ASSERT(fldMenuPanelState, unk150, 336);
OFFSET_ASSERT(fldMenuPanelState, unk158, 344);
OFFSET_ASSERT(fldMenuPanelState, unk160, 352);
OFFSET_ASSERT(fldMenuPanelState, unk168, 360);
OFFSET_ASSERT(fldMenuPanelState, unk170, 368);
OFFSET_ASSERT(fldMenuPanelState, unk174, 372);
OFFSET_ASSERT(fldMenuPanelState, unk178, 376);
OFFSET_ASSERT(fldMenuPanelState, unk17c, 380);
OFFSET_ASSERT(fldMenuPanelState, unk180, 384);
OFFSET_ASSERT(fldMenuPanelState, unk204, 516);
OFFSET_ASSERT(fldMenuPanelState, unk208, 520);
OFFSET_ASSERT(fldMenuPanelState, unk20c, 524);
OFFSET_ASSERT(fldMenuPanelState, unk210, 528);
OFFSET_ASSERT(fldMenuPanelState, unk214, 532);
OFFSET_ASSERT(fldMenuPanelState, unk218, 536);
OFFSET_ASSERT(fldMenuPanelState, unk21c, 540);
OFFSET_ASSERT(fldMenuPanelState, unk220, 544);
OFFSET_ASSERT(fldMenuPanelState, unk224, 548);
OFFSET_ASSERT(fldMenuPanelState, unk228, 552);
OFFSET_ASSERT(fldMenuPanelState, unk22c, 556);
OFFSET_ASSERT(fldMenuPanelState, unk230, 560);
OFFSET_ASSERT(fldMenuPanelState, unk234, 564);
OFFSET_ASSERT(fldMenuPanelState, unk235, 565);
OFFSET_ASSERT(fldMenuPanelState, unk236, 566);
OFFSET_ASSERT(fldMenuPanelState, unk238, 568);
OFFSET_ASSERT(fldMenuPanelState, unk23c, 572);
OFFSET_ASSERT(fldMenuPanelState, unk240, 576);
OFFSET_ASSERT(fldMenuPanelState, unk244, 580);
OFFSET_ASSERT(fldMenuPanelState, unk248, 584);
OFFSET_ASSERT(fldMenuPanelState, unk24c, 588);

/// Size 0x7DC.
typedef struct fldMenuPopupWork_tag
{
    u8 unk0[2008]; ///< 0x0
    f32 scale; ///< 0x7D8
} fldMenuPopupWork;
SIZE_ASSERT(fldMenuPopupWork, 2012);
OFFSET_ASSERT(fldMenuPopupWork, unk0, 0);
OFFSET_ASSERT(fldMenuPopupWork, scale, 2008);

/// Size 0x2C7C.
typedef struct fldMenuScreenWork_tag
{
    u8 unk0[1]; ///< 0x0
    u8 flags; ///< 0x1
    s16 mode; ///< 0x2
    u8 unk4[7476]; ///< 0x4
    f32 posX; ///< 0x1D38
    f32 posY; ///< 0x1D3C
    f32 sizeX; ///< 0x1D40
    f32 sizeY; ///< 0x1D44
    u8 unk1d48[3384]; ///< 0x1D48
    f32 alpha; ///< 0x2A80
    u8 unk2a84[20]; ///< 0x2A84
    f32 baseX; ///< 0x2A98
    f32 baseY; ///< 0x2A9C
    u8 unk2aa0[472]; ///< 0x2AA0
    f32 timer; ///< 0x2C78
} fldMenuScreenWork;
SIZE_ASSERT(fldMenuScreenWork, 11388);
OFFSET_ASSERT(fldMenuScreenWork, unk0, 0);
OFFSET_ASSERT(fldMenuScreenWork, flags, 1);
OFFSET_ASSERT(fldMenuScreenWork, mode, 2);
OFFSET_ASSERT(fldMenuScreenWork, unk4, 4);
OFFSET_ASSERT(fldMenuScreenWork, posX, 7480);
OFFSET_ASSERT(fldMenuScreenWork, posY, 7484);
OFFSET_ASSERT(fldMenuScreenWork, sizeX, 7488);
OFFSET_ASSERT(fldMenuScreenWork, sizeY, 7492);
OFFSET_ASSERT(fldMenuScreenWork, unk1d48, 7496);
OFFSET_ASSERT(fldMenuScreenWork, alpha, 10880);
OFFSET_ASSERT(fldMenuScreenWork, unk2a84, 10884);
OFFSET_ASSERT(fldMenuScreenWork, baseX, 10904);
OFFSET_ASSERT(fldMenuScreenWork, baseY, 10908);
OFFSET_ASSERT(fldMenuScreenWork, unk2aa0, 10912);
OFFSET_ASSERT(fldMenuScreenWork, timer, 11384);

/// Size 0x7F8.
typedef struct fldMenuScrollWork_tag
{
    u8 unk0[2008]; ///< 0x0
    s64 scaleMax; ///< 0x7D8
    s64 scaleStep; ///< 0x7E0
    s32 index; ///< 0x7E8
    f32 scrollPos; ///< 0x7EC
    u8 initialized; ///< 0x7F0
    u8 pad_7f1[7]; ///< 0x7F1
} fldMenuScrollWork;
SIZE_ASSERT(fldMenuScrollWork, 2040);
OFFSET_ASSERT(fldMenuScrollWork, unk0, 0);
OFFSET_ASSERT(fldMenuScrollWork, scaleMax, 2008);
OFFSET_ASSERT(fldMenuScrollWork, scaleStep, 2016);
OFFSET_ASSERT(fldMenuScrollWork, index, 2024);
OFFSET_ASSERT(fldMenuScrollWork, scrollPos, 2028);
OFFSET_ASSERT(fldMenuScrollWork, initialized, 2032);

/// Size 0x7F1.
typedef struct fldMenuTabWork_tag
{
    u8 unk0[2032]; ///< 0x0
    u8 tabIndex; ///< 0x7F0
} fldMenuTabWork;
SIZE_ASSERT(fldMenuTabWork, 2033);
OFFSET_ASSERT(fldMenuTabWork, unk0, 0);
OFFSET_ASSERT(fldMenuTabWork, tabIndex, 2032);

/// Size 0x20.
typedef struct fldMypalaceImageViewerField_tag
{
    u8 unk0[24]; ///< 0x0
    s64 unk18; ///< 0x18
} fldMypalaceImageViewerField;
SIZE_ASSERT(fldMypalaceImageViewerField, 32);
OFFSET_ASSERT(fldMypalaceImageViewerField, unk0, 0);
OFFSET_ASSERT(fldMypalaceImageViewerField, unk18, 24);

/// Size 0x8.
typedef struct fldMypalaceImageViewerFields_tag
{
    fldMypalaceImageViewerField *unk0; ///< 0x0
} fldMypalaceImageViewerFields;
SIZE_ASSERT(fldMypalaceImageViewerFields, 8);
OFFSET_ASSERT(fldMypalaceImageViewerFields, unk0, 0);

/// Size 0x20.
typedef struct fldMypalaceImageViewerOwnerSlot_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pFn; ///< 0x18
} fldMypalaceImageViewerOwnerSlot;
SIZE_ASSERT(fldMypalaceImageViewerOwnerSlot, 32);
OFFSET_ASSERT(fldMypalaceImageViewerOwnerSlot, unk0, 0);
OFFSET_ASSERT(fldMypalaceImageViewerOwnerSlot, pFn, 24);

/// Size 0x7F8.
typedef struct fldMypalaceSlotView_tag
{
    u8 isActive; ///< 0x0
    u8 unk1[3]; ///< 0x1
    s32 mode; ///< 0x4
    u8 unk8[16]; ///< 0x8
    s32 kind; ///< 0x18
    u8 unk1c[8]; ///< 0x1C
    f32 fadeAlpha; ///< 0x24
    u8 unk28[144]; ///< 0x28
    s64 pTexture; ///< 0xB8
    gfdTexture *pTextureList[18]; ///< 0xC0
    s64 pTexA; ///< 0x150
    s64 pTexB; ///< 0x158
    s64 pTexC; ///< 0x160
    u8 unk168[596]; ///< 0x168
    f32 scaleX; ///< 0x3BC
    u8 unk3c0[8]; ///< 0x3C0
    f32 scaleY; ///< 0x3C8
    u8 unk3cc[360]; ///< 0x3CC
    s32 frameNum; ///< 0x534
    u8 unk538[672]; ///< 0x538
    f32 fadeTime; ///< 0x7D8
    u8 unk7dc[24]; ///< 0x7DC
    f32 timer; ///< 0x7F4
} fldMypalaceSlotView;
SIZE_ASSERT(fldMypalaceSlotView, 2040);
OFFSET_ASSERT(fldMypalaceSlotView, isActive, 0);
OFFSET_ASSERT(fldMypalaceSlotView, unk1, 1);
OFFSET_ASSERT(fldMypalaceSlotView, mode, 4);
OFFSET_ASSERT(fldMypalaceSlotView, unk8, 8);
OFFSET_ASSERT(fldMypalaceSlotView, kind, 24);
OFFSET_ASSERT(fldMypalaceSlotView, unk1c, 28);
OFFSET_ASSERT(fldMypalaceSlotView, fadeAlpha, 36);
OFFSET_ASSERT(fldMypalaceSlotView, unk28, 40);
OFFSET_ASSERT(fldMypalaceSlotView, pTexture, 184);
OFFSET_ASSERT(fldMypalaceSlotView, pTextureList, 192);
OFFSET_ASSERT(fldMypalaceSlotView, pTexA, 336);
OFFSET_ASSERT(fldMypalaceSlotView, pTexB, 344);
OFFSET_ASSERT(fldMypalaceSlotView, pTexC, 352);
OFFSET_ASSERT(fldMypalaceSlotView, unk168, 360);
OFFSET_ASSERT(fldMypalaceSlotView, scaleX, 956);
OFFSET_ASSERT(fldMypalaceSlotView, unk3c0, 960);
OFFSET_ASSERT(fldMypalaceSlotView, scaleY, 968);
OFFSET_ASSERT(fldMypalaceSlotView, unk3cc, 972);
OFFSET_ASSERT(fldMypalaceSlotView, frameNum, 1332);
OFFSET_ASSERT(fldMypalaceSlotView, unk538, 1336);
OFFSET_ASSERT(fldMypalaceSlotView, fadeTime, 2008);
OFFSET_ASSERT(fldMypalaceSlotView, unk7dc, 2012);
OFFSET_ASSERT(fldMypalaceSlotView, timer, 2036);

/// Size 0x50.
typedef struct fldScrollView_tag
{
    u8 unk0[68]; ///< 0x0
    s32 itemNum; ///< 0x44
    f32 scrollPos; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
} fldScrollView;
SIZE_ASSERT(fldScrollView, 80);
OFFSET_ASSERT(fldScrollView, unk0, 0);
OFFSET_ASSERT(fldScrollView, itemNum, 68);
OFFSET_ASSERT(fldScrollView, scrollPos, 72);
OFFSET_ASSERT(fldScrollView, unk4c, 76);

/// Size 0x10.
typedef struct fldSelectColorEntry_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pValueSet; ///< 0x8
} fldSelectColorEntry;
SIZE_ASSERT(fldSelectColorEntry, 16);
OFFSET_ASSERT(fldSelectColorEntry, unk0, 0);
OFFSET_ASSERT(fldSelectColorEntry, pValueSet, 8);

/// Size 0xD8.
typedef struct fldSelectColorMenuArg_tag
{
    u8 unk0[208]; ///< 0x0
    fldSelectColorMenu *pColorMenu; ///< 0xD0
} fldSelectColorMenuArg;
SIZE_ASSERT(fldSelectColorMenuArg, 216);
OFFSET_ASSERT(fldSelectColorMenuArg, unk0, 0);
OFFSET_ASSERT(fldSelectColorMenuArg, pColorMenu, 208);

/// Size 0x40.
typedef struct fldSelectColorMenu_tag
{
    u8 unk0[56]; ///< 0x0
    fldSelectColorEntry *pColorEntry; ///< 0x38
} fldSelectColorMenu;
SIZE_ASSERT(fldSelectColorMenu, 64);
OFFSET_ASSERT(fldSelectColorMenu, unk0, 0);
OFFSET_ASSERT(fldSelectColorMenu, pColorEntry, 56);

/// Size 0x68.
typedef struct fldSpriteDrawer_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pSprite; ///< 0x10
    s64 pCamera; ///< 0x18
    s32 mode; ///< 0x20
    s32 visible; ///< 0x24
    s32 rotSrc; ///< 0x28
    u8 unk2c[8]; ///< 0x2C
    f32 angleA; ///< 0x34
    u8 unk38[4]; ///< 0x38
    s32 rotDst; ///< 0x3C
    u8 unk40[4]; ///< 0x40
    s32 subMode; ///< 0x44
    s32 visibleB; ///< 0x48
    s32 rotSrcB; ///< 0x4C
    u8 unk50[8]; ///< 0x50
    f32 angleB; ///< 0x58
    u8 unk5c[4]; ///< 0x5C
    s32 rotDstB; ///< 0x60
    u8 pad_64[4]; ///< 0x64
} fldSpriteDrawer;
SIZE_ASSERT(fldSpriteDrawer, 104);
OFFSET_ASSERT(fldSpriteDrawer, unk0, 0);
OFFSET_ASSERT(fldSpriteDrawer, pSprite, 16);
OFFSET_ASSERT(fldSpriteDrawer, pCamera, 24);
OFFSET_ASSERT(fldSpriteDrawer, mode, 32);
OFFSET_ASSERT(fldSpriteDrawer, visible, 36);
OFFSET_ASSERT(fldSpriteDrawer, rotSrc, 40);
OFFSET_ASSERT(fldSpriteDrawer, unk2c, 44);
OFFSET_ASSERT(fldSpriteDrawer, angleA, 52);
OFFSET_ASSERT(fldSpriteDrawer, unk38, 56);
OFFSET_ASSERT(fldSpriteDrawer, rotDst, 60);
OFFSET_ASSERT(fldSpriteDrawer, unk40, 64);
OFFSET_ASSERT(fldSpriteDrawer, subMode, 68);
OFFSET_ASSERT(fldSpriteDrawer, visibleB, 72);
OFFSET_ASSERT(fldSpriteDrawer, rotSrcB, 76);
OFFSET_ASSERT(fldSpriteDrawer, unk50, 80);
OFFSET_ASSERT(fldSpriteDrawer, angleB, 88);
OFFSET_ASSERT(fldSpriteDrawer, unk5c, 92);
OFFSET_ASSERT(fldSpriteDrawer, rotDstB, 96);

/// Size 0x24.
typedef struct fldVideoViewerSpin_tag
{
    s32 state; ///< 0x0
    s32 phase; ///< 0x4
    u8 unk8[4]; ///< 0x8
    f32 elapsed; ///< 0xC
    f32 duration; ///< 0x10
    s32 angle; ///< 0x14
    s32 angleSpeed; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s32 frame; ///< 0x20
} fldVideoViewerSpin;
SIZE_ASSERT(fldVideoViewerSpin, 36);
OFFSET_ASSERT(fldVideoViewerSpin, state, 0);
OFFSET_ASSERT(fldVideoViewerSpin, phase, 4);
OFFSET_ASSERT(fldVideoViewerSpin, unk8, 8);
OFFSET_ASSERT(fldVideoViewerSpin, elapsed, 12);
OFFSET_ASSERT(fldVideoViewerSpin, duration, 16);
OFFSET_ASSERT(fldVideoViewerSpin, angle, 20);
OFFSET_ASSERT(fldVideoViewerSpin, angleSpeed, 24);
OFFSET_ASSERT(fldVideoViewerSpin, unk1c, 28);
OFFSET_ASSERT(fldVideoViewerSpin, frame, 32);

/// Size 0x740.
typedef struct fldViewCameraSet_tag
{
    u8 unk0[900]; ///< 0x0
    u8 pad_384[4]; ///< 0x384
    s64 posX; ///< 0x388
    s64 posY; ///< 0x390
    s64 posZ; ///< 0x398
    s64 posW; ///< 0x3A0
    s32 scale; ///< 0x3A8
    u8 pad_3ac[4]; ///< 0x3AC
    s64 focusX; ///< 0x3B0
    s64 focusY; ///< 0x3B8
    s32 focusW; ///< 0x3C0
    s32 focusZ; ///< 0x3C4
    s32 curW; ///< 0x3C8
    u8 unk3cc_[4]; ///< 0x3CC
    s32 unk3c8; ///< 0x3D0
    u8 unk3cc[832]; ///< 0x3D4
    u8 pad_714[4]; ///< 0x714
    s64 prevX; ///< 0x718
    s64 prevY; ///< 0x720
    s32 prevZ; ///< 0x728
    s32 prevW; ///< 0x72C
    s32 unk724; ///< 0x730
    s32 unk728; ///< 0x734
    s32 unk72c; ///< 0x738
    u8 pad_73c[4]; ///< 0x73C
} fldViewCameraSet;
SIZE_ASSERT(fldViewCameraSet, 1856);
OFFSET_ASSERT(fldViewCameraSet, unk0, 0);
OFFSET_ASSERT(fldViewCameraSet, posX, 904);
OFFSET_ASSERT(fldViewCameraSet, posY, 912);
OFFSET_ASSERT(fldViewCameraSet, posZ, 920);
OFFSET_ASSERT(fldViewCameraSet, posW, 928);
OFFSET_ASSERT(fldViewCameraSet, scale, 936);
OFFSET_ASSERT(fldViewCameraSet, focusX, 944);
OFFSET_ASSERT(fldViewCameraSet, focusY, 952);
OFFSET_ASSERT(fldViewCameraSet, focusW, 960);
OFFSET_ASSERT(fldViewCameraSet, focusZ, 964);
OFFSET_ASSERT(fldViewCameraSet, curW, 968);
OFFSET_ASSERT(fldViewCameraSet, unk3cc_, 972);
OFFSET_ASSERT(fldViewCameraSet, unk3c8, 976);
OFFSET_ASSERT(fldViewCameraSet, unk3cc, 980);
OFFSET_ASSERT(fldViewCameraSet, prevX, 1816);
OFFSET_ASSERT(fldViewCameraSet, prevY, 1824);
OFFSET_ASSERT(fldViewCameraSet, prevZ, 1832);
OFFSET_ASSERT(fldViewCameraSet, prevW, 1836);
OFFSET_ASSERT(fldViewCameraSet, unk724, 1840);
OFFSET_ASSERT(fldViewCameraSet, unk728, 1844);
OFFSET_ASSERT(fldViewCameraSet, unk72c, 1848);

/// Size 0xAC.
typedef struct fldViewFadeParam_tag
{
    u8 unk0[136]; ///< 0x0
    s32 fadeMode; ///< 0x88
    s32 fadeTarget; ///< 0x8C
    s32 fadeStart; ///< 0x90
    s32 fadeEnd; ///< 0x94
    s32 fadeStep; ///< 0x98
    s32 fadeCount; ///< 0x9C
    s32 fadeHold; ///< 0xA0
    s32 fadeLast; ///< 0xA4
    s32 fadeNext; ///< 0xA8
} fldViewFadeParam;
SIZE_ASSERT(fldViewFadeParam, 172);
OFFSET_ASSERT(fldViewFadeParam, unk0, 0);
OFFSET_ASSERT(fldViewFadeParam, fadeMode, 136);
OFFSET_ASSERT(fldViewFadeParam, fadeTarget, 140);
OFFSET_ASSERT(fldViewFadeParam, fadeStart, 144);
OFFSET_ASSERT(fldViewFadeParam, fadeEnd, 148);
OFFSET_ASSERT(fldViewFadeParam, fadeStep, 152);
OFFSET_ASSERT(fldViewFadeParam, fadeCount, 156);
OFFSET_ASSERT(fldViewFadeParam, fadeHold, 160);
OFFSET_ASSERT(fldViewFadeParam, fadeLast, 164);
OFFSET_ASSERT(fldViewFadeParam, fadeNext, 168);

/// Size 0x7E0.
typedef struct fldViewMotionTable_tag
{
    u8 unk0[4]; ///< 0x0
    s32 state; ///< 0x4
    s32 prevState; ///< 0x8
    u8 unkc[24]; ///< 0xC
    f32 curTime; ///< 0x24
    u8 unk28[320]; ///< 0x28
    s64 prevA; ///< 0x168
    s64 prevB; ///< 0x170
    s64 prevC; ///< 0x178
    s64 prevD; ///< 0x180
    s64 prevE; ///< 0x188
    s64 prevF; ///< 0x190
    s64 prevG; ///< 0x198
    s64 prevH; ///< 0x1A0
    s64 prevI; ///< 0x1A8
    s64 nextA; ///< 0x1B0
    s64 nextB; ///< 0x1B8
    s64 nextC; ///< 0x1C0
    s64 nextD; ///< 0x1C8
    s64 nextE; ///< 0x1D0
    s64 nextF; ///< 0x1D8
    s64 nextG; ///< 0x1E0
    s64 nextH; ///< 0x1E8
    s64 nextI; ///< 0x1F0
    u8 unk1f8[72]; ///< 0x1F8
    s32 curA; ///< 0x240
    s32 curB; ///< 0x244
    s32 curC; ///< 0x248
    s32 curD; ///< 0x24C
    s32 curE; ///< 0x250
    s32 curF; ///< 0x254
    s32 curG; ///< 0x258
    s32 curH; ///< 0x25C
    s32 curI; ///< 0x260
    s32 nxtA; ///< 0x264
    s32 nxtB; ///< 0x268
    s32 nxtC; ///< 0x26C
    s32 nxtD; ///< 0x270
    s32 nxtE; ///< 0x274
    s32 nxtF; ///< 0x278
    s32 nxtG; ///< 0x27C
    s32 nxtH; ///< 0x280
    s32 nxtI; ///< 0x284
    u8 unk288[36]; ///< 0x288
    s32 bakA; ///< 0x2AC
    s32 bakB; ///< 0x2B0
    s32 bakC; ///< 0x2B4
    s32 bakD; ///< 0x2B8
    s32 bakE; ///< 0x2BC
    s32 bakF; ///< 0x2C0
    s32 bakG; ///< 0x2C4
    s32 bakH; ///< 0x2C8
    s32 bakI; ///< 0x2CC
    s32 liveA; ///< 0x2D0
    s32 liveB; ///< 0x2D4
    s32 liveC; ///< 0x2D8
    s32 liveD; ///< 0x2DC
    s32 liveE; ///< 0x2E0
    s32 liveF; ///< 0x2E4
    s32 liveG; ///< 0x2E8
    s32 liveH; ///< 0x2EC
    s32 liveI; ///< 0x2F0
    u8 unk2f4[36]; ///< 0x2F4
    s32 outA; ///< 0x318
    s32 outB; ///< 0x31C
    s32 outC; ///< 0x320
    s32 outD; ///< 0x324
    s32 outE; ///< 0x328
    s32 outF; ///< 0x32C
    s32 outG; ///< 0x330
    s32 outH; ///< 0x334
    s32 outI; ///< 0x338
    s32 inA; ///< 0x33C
    s32 inB; ///< 0x340
    s32 inC; ///< 0x344
    s32 inD; ///< 0x348
    s32 inE; ///< 0x34C
    s32 inF; ///< 0x350
    s32 inG; ///< 0x354
    s32 inH; ///< 0x358
    s32 inI; ///< 0x35C
    u8 unk360[36]; ///< 0x360
    s32 fadeA; ///< 0x384
    s32 fadeB; ///< 0x388
    s32 fadeC; ///< 0x38C
    s32 fadeD; ///< 0x390
    s32 fadeE; ///< 0x394
    s32 fadeF; ///< 0x398
    s32 fadeG; ///< 0x39C
    s32 fadeH; ///< 0x3A0
    s32 fadeI; ///< 0x3A4
    f32 ratioA; ///< 0x3A8
    f32 ratioB; ///< 0x3AC
    f32 ratioC; ///< 0x3B0
    f32 ratioD; ///< 0x3B4
    f32 ratioE; ///< 0x3B8
    f32 ratioF; ///< 0x3BC
    f32 ratioG; ///< 0x3C0
    f32 ratioH; ///< 0x3C4
    f32 ratioI; ///< 0x3C8
    u8 unk3cc[360]; ///< 0x3CC
    s32 slotIndex; ///< 0x534
    u8 unk538[672]; ///< 0x538
    s32 dirty; ///< 0x7D8
    u8 pad_7dc[4]; ///< 0x7DC
} fldViewMotionTable;
SIZE_ASSERT(fldViewMotionTable, 2016);
OFFSET_ASSERT(fldViewMotionTable, unk0, 0);
OFFSET_ASSERT(fldViewMotionTable, state, 4);
OFFSET_ASSERT(fldViewMotionTable, prevState, 8);
OFFSET_ASSERT(fldViewMotionTable, unkc, 12);
OFFSET_ASSERT(fldViewMotionTable, curTime, 36);
OFFSET_ASSERT(fldViewMotionTable, unk28, 40);
OFFSET_ASSERT(fldViewMotionTable, prevA, 360);
OFFSET_ASSERT(fldViewMotionTable, prevB, 368);
OFFSET_ASSERT(fldViewMotionTable, prevC, 376);
OFFSET_ASSERT(fldViewMotionTable, prevD, 384);
OFFSET_ASSERT(fldViewMotionTable, prevE, 392);
OFFSET_ASSERT(fldViewMotionTable, prevF, 400);
OFFSET_ASSERT(fldViewMotionTable, prevG, 408);
OFFSET_ASSERT(fldViewMotionTable, prevH, 416);
OFFSET_ASSERT(fldViewMotionTable, prevI, 424);
OFFSET_ASSERT(fldViewMotionTable, nextA, 432);
OFFSET_ASSERT(fldViewMotionTable, nextB, 440);
OFFSET_ASSERT(fldViewMotionTable, nextC, 448);
OFFSET_ASSERT(fldViewMotionTable, nextD, 456);
OFFSET_ASSERT(fldViewMotionTable, nextE, 464);
OFFSET_ASSERT(fldViewMotionTable, nextF, 472);
OFFSET_ASSERT(fldViewMotionTable, nextG, 480);
OFFSET_ASSERT(fldViewMotionTable, nextH, 488);
OFFSET_ASSERT(fldViewMotionTable, nextI, 496);
OFFSET_ASSERT(fldViewMotionTable, unk1f8, 504);
OFFSET_ASSERT(fldViewMotionTable, curA, 576);
OFFSET_ASSERT(fldViewMotionTable, curB, 580);
OFFSET_ASSERT(fldViewMotionTable, curC, 584);
OFFSET_ASSERT(fldViewMotionTable, curD, 588);
OFFSET_ASSERT(fldViewMotionTable, curE, 592);
OFFSET_ASSERT(fldViewMotionTable, curF, 596);
OFFSET_ASSERT(fldViewMotionTable, curG, 600);
OFFSET_ASSERT(fldViewMotionTable, curH, 604);
OFFSET_ASSERT(fldViewMotionTable, curI, 608);
OFFSET_ASSERT(fldViewMotionTable, nxtA, 612);
OFFSET_ASSERT(fldViewMotionTable, nxtB, 616);
OFFSET_ASSERT(fldViewMotionTable, nxtC, 620);
OFFSET_ASSERT(fldViewMotionTable, nxtD, 624);
OFFSET_ASSERT(fldViewMotionTable, nxtE, 628);
OFFSET_ASSERT(fldViewMotionTable, nxtF, 632);
OFFSET_ASSERT(fldViewMotionTable, nxtG, 636);
OFFSET_ASSERT(fldViewMotionTable, nxtH, 640);
OFFSET_ASSERT(fldViewMotionTable, nxtI, 644);
OFFSET_ASSERT(fldViewMotionTable, unk288, 648);
OFFSET_ASSERT(fldViewMotionTable, bakA, 684);
OFFSET_ASSERT(fldViewMotionTable, bakB, 688);
OFFSET_ASSERT(fldViewMotionTable, bakC, 692);
OFFSET_ASSERT(fldViewMotionTable, bakD, 696);
OFFSET_ASSERT(fldViewMotionTable, bakE, 700);
OFFSET_ASSERT(fldViewMotionTable, bakF, 704);
OFFSET_ASSERT(fldViewMotionTable, bakG, 708);
OFFSET_ASSERT(fldViewMotionTable, bakH, 712);
OFFSET_ASSERT(fldViewMotionTable, bakI, 716);
OFFSET_ASSERT(fldViewMotionTable, liveA, 720);
OFFSET_ASSERT(fldViewMotionTable, liveB, 724);
OFFSET_ASSERT(fldViewMotionTable, liveC, 728);
OFFSET_ASSERT(fldViewMotionTable, liveD, 732);
OFFSET_ASSERT(fldViewMotionTable, liveE, 736);
OFFSET_ASSERT(fldViewMotionTable, liveF, 740);
OFFSET_ASSERT(fldViewMotionTable, liveG, 744);
OFFSET_ASSERT(fldViewMotionTable, liveH, 748);
OFFSET_ASSERT(fldViewMotionTable, liveI, 752);
OFFSET_ASSERT(fldViewMotionTable, unk2f4, 756);
OFFSET_ASSERT(fldViewMotionTable, outA, 792);
OFFSET_ASSERT(fldViewMotionTable, outB, 796);
OFFSET_ASSERT(fldViewMotionTable, outC, 800);
OFFSET_ASSERT(fldViewMotionTable, outD, 804);
OFFSET_ASSERT(fldViewMotionTable, outE, 808);
OFFSET_ASSERT(fldViewMotionTable, outF, 812);
OFFSET_ASSERT(fldViewMotionTable, outG, 816);
OFFSET_ASSERT(fldViewMotionTable, outH, 820);
OFFSET_ASSERT(fldViewMotionTable, outI, 824);
OFFSET_ASSERT(fldViewMotionTable, inA, 828);
OFFSET_ASSERT(fldViewMotionTable, inB, 832);
OFFSET_ASSERT(fldViewMotionTable, inC, 836);
OFFSET_ASSERT(fldViewMotionTable, inD, 840);
OFFSET_ASSERT(fldViewMotionTable, inE, 844);
OFFSET_ASSERT(fldViewMotionTable, inF, 848);
OFFSET_ASSERT(fldViewMotionTable, inG, 852);
OFFSET_ASSERT(fldViewMotionTable, inH, 856);
OFFSET_ASSERT(fldViewMotionTable, inI, 860);
OFFSET_ASSERT(fldViewMotionTable, unk360, 864);
OFFSET_ASSERT(fldViewMotionTable, fadeA, 900);
OFFSET_ASSERT(fldViewMotionTable, fadeB, 904);
OFFSET_ASSERT(fldViewMotionTable, fadeC, 908);
OFFSET_ASSERT(fldViewMotionTable, fadeD, 912);
OFFSET_ASSERT(fldViewMotionTable, fadeE, 916);
OFFSET_ASSERT(fldViewMotionTable, fadeF, 920);
OFFSET_ASSERT(fldViewMotionTable, fadeG, 924);
OFFSET_ASSERT(fldViewMotionTable, fadeH, 928);
OFFSET_ASSERT(fldViewMotionTable, fadeI, 932);
OFFSET_ASSERT(fldViewMotionTable, ratioA, 936);
OFFSET_ASSERT(fldViewMotionTable, ratioB, 940);
OFFSET_ASSERT(fldViewMotionTable, ratioC, 944);
OFFSET_ASSERT(fldViewMotionTable, ratioD, 948);
OFFSET_ASSERT(fldViewMotionTable, ratioE, 952);
OFFSET_ASSERT(fldViewMotionTable, ratioF, 956);
OFFSET_ASSERT(fldViewMotionTable, ratioG, 960);
OFFSET_ASSERT(fldViewMotionTable, ratioH, 964);
OFFSET_ASSERT(fldViewMotionTable, ratioI, 968);
OFFSET_ASSERT(fldViewMotionTable, unk3cc, 972);
OFFSET_ASSERT(fldViewMotionTable, slotIndex, 1332);
OFFSET_ASSERT(fldViewMotionTable, unk538, 1336);
OFFSET_ASSERT(fldViewMotionTable, dirty, 2008);

/// Size 0x910.
typedef struct fldViewObjectList_tag
{
    u8 unk0[2200]; ///< 0x0
    s64 paramA; ///< 0x898
    s64 paramB; ///< 0x8A0
    s64 paramC; ///< 0x8A8
    s64 paramD; ///< 0x8B0
    s64 paramE; ///< 0x8B8
    s32 paramF; ///< 0x8C0
    u8 pad_8c4[4]; ///< 0x8C4
    s64 paramG; ///< 0x8C8
    s64 paramH; ///< 0x8D0
    s64 paramI; ///< 0x8D8
    s64 paramJ; ///< 0x8E0
    s64 paramK; ///< 0x8E8
    s64 paramL; ///< 0x8F0
    s64 paramM; ///< 0x8F8
    s64 paramN; ///< 0x900
    s32 unk904; ///< 0x908
    u8 pad_90c[4]; ///< 0x90C
} fldViewObjectList;
SIZE_ASSERT(fldViewObjectList, 2320);
OFFSET_ASSERT(fldViewObjectList, unk0, 0);
OFFSET_ASSERT(fldViewObjectList, paramA, 2200);
OFFSET_ASSERT(fldViewObjectList, paramB, 2208);
OFFSET_ASSERT(fldViewObjectList, paramC, 2216);
OFFSET_ASSERT(fldViewObjectList, paramD, 2224);
OFFSET_ASSERT(fldViewObjectList, paramE, 2232);
OFFSET_ASSERT(fldViewObjectList, paramF, 2240);
OFFSET_ASSERT(fldViewObjectList, paramG, 2248);
OFFSET_ASSERT(fldViewObjectList, paramH, 2256);
OFFSET_ASSERT(fldViewObjectList, paramI, 2264);
OFFSET_ASSERT(fldViewObjectList, paramJ, 2272);
OFFSET_ASSERT(fldViewObjectList, paramK, 2280);
OFFSET_ASSERT(fldViewObjectList, paramL, 2288);
OFFSET_ASSERT(fldViewObjectList, paramM, 2296);
OFFSET_ASSERT(fldViewObjectList, paramN, 2304);
OFFSET_ASSERT(fldViewObjectList, unk904, 2312);

/// Size 0x18.
typedef struct fldViewRange_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    s64 boundMin; ///< 0x8
    s64 boundMax; ///< 0x10
} fldViewRange;
SIZE_ASSERT(fldViewRange, 24);
OFFSET_ASSERT(fldViewRange, posX, 0);
OFFSET_ASSERT(fldViewRange, posY, 4);
OFFSET_ASSERT(fldViewRange, boundMin, 8);
OFFSET_ASSERT(fldViewRange, boundMax, 16);

#ifdef __cplusplus
/// Size 0x8.
class gameImageViewer
{
public:
    virtual ~gameImageViewer();
    gameImageViewer(gameImageViewerAllocator *a0);
};
SIZE_ASSERT(gameImageViewer, 8);
#endif

#ifdef __cplusplus
/// Size 0x8.
class gameImageViewerAllocator_tag
{
public:
    virtual ~gameImageViewerAllocator_tag();
};
SIZE_ASSERT(gameImageViewerAllocator, 8);
#endif

/// Size 0x8.
typedef struct gameImageViewerEntry_tag
{
    s64 id; ///< 0x0
} gameImageViewerEntry;
SIZE_ASSERT(gameImageViewerEntry, 8);
OFFSET_ASSERT(gameImageViewerEntry, id, 0);

/// Size 0x8.
typedef struct gameImageViewerReleaser_tag
{
    khImageViewerReleaserItem *pItem; ///< 0x0
} gameImageViewerReleaser;
SIZE_ASSERT(gameImageViewerReleaser, 8);
OFFSET_ASSERT(gameImageViewerReleaser, pItem, 0);

#ifdef __cplusplus
/// Size 0x30.
class gameImageViewerResource
{
public:
    utlAllocator *m_pAllocator; ///< 0x8
    u8 m_isAttached; ///< 0x10
    u8 unk11[3]; ///< 0x11
    u32 m_refCount; ///< 0x14
    u8 unk18[4]; ///< 0x18
    u16 m_entryId; ///< 0x1C
    u8 unk1e[2]; ///< 0x1E
    PAK_FILE *m_pPak; ///< 0x20
    gfdName *m_pTexture; ///< 0x28

    virtual ~gameImageViewerResource();

    static void operator delete(void *p);
};
SIZE_ASSERT(gameImageViewerResource, 48);
OFFSET_ASSERT(gameImageViewerResource, m_pAllocator, 8);
OFFSET_ASSERT(gameImageViewerResource, m_isAttached, 16);
OFFSET_ASSERT(gameImageViewerResource, unk11, 17);
OFFSET_ASSERT(gameImageViewerResource, m_refCount, 20);
OFFSET_ASSERT(gameImageViewerResource, unk18, 24);
OFFSET_ASSERT(gameImageViewerResource, m_entryId, 28);
OFFSET_ASSERT(gameImageViewerResource, unk1e, 30);
OFFSET_ASSERT(gameImageViewerResource, m_pPak, 32);
OFFSET_ASSERT(gameImageViewerResource, m_pTexture, 40);
#endif

/// Size 0x30.
typedef struct khGalleryEntry_tag
{
    u8 unk0[24]; ///< 0x0
    s32 loadState; ///< 0x18
    s16 thumbIdx; ///< 0x1C
    u8 unk1e[2]; ///< 0x1E
    s64 pPakThumb; ///< 0x20
    s64 pTexThumb; ///< 0x28
} khGalleryEntry;
SIZE_ASSERT(khGalleryEntry, 48);
OFFSET_ASSERT(khGalleryEntry, unk0, 0);
OFFSET_ASSERT(khGalleryEntry, loadState, 24);
OFFSET_ASSERT(khGalleryEntry, thumbIdx, 28);
OFFSET_ASSERT(khGalleryEntry, unk1e, 30);
OFFSET_ASSERT(khGalleryEntry, pPakThumb, 32);
OFFSET_ASSERT(khGalleryEntry, pTexThumb, 40);

#ifdef __cplusplus
class khImageViewerObject
{
public:
    // layout unknown: no IDB struct
    ~khImageViewerObject();
};
#endif

/// Size 0x20.
typedef struct khImageViewerObjectItem_tag
{
    u8 unk0[24]; ///< 0x0
    s64 unk18; ///< 0x18
} khImageViewerObjectItem;
SIZE_ASSERT(khImageViewerObjectItem, 32);
OFFSET_ASSERT(khImageViewerObjectItem, unk0, 0);
OFFSET_ASSERT(khImageViewerObjectItem, unk18, 24);

/// Size 0x8.
typedef struct khImageViewerObjectOwner_tag
{
    khImageViewerObjectItem *unk0; ///< 0x0
} khImageViewerObjectOwner;
SIZE_ASSERT(khImageViewerObjectOwner, 8);
OFFSET_ASSERT(khImageViewerObjectOwner, unk0, 0);

/// Size 0x150.
typedef struct khImageViewerObject_tag
{
    s64 pVtbl; ///< 0x0
    khImageViewerObjectOwner *pOwner; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s64 handleA; ///< 0x18
    s64 pSlotA; ///< 0x20
    u8 isLoadedA; ///< 0x28
    u8 unk29[7]; ///< 0x29
    s64 pSlotB; ///< 0x30
    s64 handleB; ///< 0x38
    s64 pSlotC; ///< 0x40
    u8 isLoadedB; ///< 0x48
    u8 unk49[7]; ///< 0x49
    s64 pSlotD; ///< 0x50
    s64 handleC; ///< 0x58
    s64 pSlotE; ///< 0x60
    u8 isLoadedC; ///< 0x68
    u8 unk69[7]; ///< 0x69
    s64 pSlotF; ///< 0x70
    s64 handleD; ///< 0x78
    s64 pSlotG; ///< 0x80
    u8 isLoadedD; ///< 0x88
    u8 unk89[7]; ///< 0x89
    s64 pSlotH; ///< 0x90
    s64 handleE; ///< 0x98
    s64 pSlotI; ///< 0xA0
    u8 isLoadedE; ///< 0xA8
    u8 unka9[7]; ///< 0xA9
    s64 pSlotJ; ///< 0xB0
    s64 handleF; ///< 0xB8
    s64 pSlotK; ///< 0xC0
    u8 isLoadedF; ///< 0xC8
    u8 unkc9[7]; ///< 0xC9
    s64 pSlotL; ///< 0xD0
    s64 handleG; ///< 0xD8
    s64 pSlotM; ///< 0xE0
    u8 isLoadedG; ///< 0xE8
    u8 unke9[7]; ///< 0xE9
    s64 pSlotN; ///< 0xF0
    s64 handleH; ///< 0xF8
    s64 pSlotO; ///< 0x100
    u8 isLoadedH; ///< 0x108
    u8 unk109[7]; ///< 0x109
    s64 pSlotP; ///< 0x110
    s64 handleI; ///< 0x118
    s64 pSlotQ; ///< 0x120
    u8 isLoadedI; ///< 0x128
    u8 unk129[7]; ///< 0x129
    gameImageViewerEntry *pEntry; ///< 0x130
    s64 entryIdx; ///< 0x138
    s32 state; ///< 0x140
    u8 unk144[4]; ///< 0x144
    gameImageViewerReleaser *pReleaser; ///< 0x148
} khImageViewerObject_t;
SIZE_ASSERT(khImageViewerObject_t, 336);
OFFSET_ASSERT(khImageViewerObject_t, pVtbl, 0);
OFFSET_ASSERT(khImageViewerObject_t, pOwner, 8);
OFFSET_ASSERT(khImageViewerObject_t, unk10, 16);
OFFSET_ASSERT(khImageViewerObject_t, handleA, 24);
OFFSET_ASSERT(khImageViewerObject_t, pSlotA, 32);
OFFSET_ASSERT(khImageViewerObject_t, isLoadedA, 40);
OFFSET_ASSERT(khImageViewerObject_t, unk29, 41);
OFFSET_ASSERT(khImageViewerObject_t, pSlotB, 48);
OFFSET_ASSERT(khImageViewerObject_t, handleB, 56);
OFFSET_ASSERT(khImageViewerObject_t, pSlotC, 64);
OFFSET_ASSERT(khImageViewerObject_t, isLoadedB, 72);
OFFSET_ASSERT(khImageViewerObject_t, unk49, 73);
OFFSET_ASSERT(khImageViewerObject_t, pSlotD, 80);
OFFSET_ASSERT(khImageViewerObject_t, handleC, 88);
OFFSET_ASSERT(khImageViewerObject_t, pSlotE, 96);
OFFSET_ASSERT(khImageViewerObject_t, isLoadedC, 104);
OFFSET_ASSERT(khImageViewerObject_t, unk69, 105);
OFFSET_ASSERT(khImageViewerObject_t, pSlotF, 112);
OFFSET_ASSERT(khImageViewerObject_t, handleD, 120);
OFFSET_ASSERT(khImageViewerObject_t, pSlotG, 128);
OFFSET_ASSERT(khImageViewerObject_t, isLoadedD, 136);
OFFSET_ASSERT(khImageViewerObject_t, unk89, 137);
OFFSET_ASSERT(khImageViewerObject_t, pSlotH, 144);
OFFSET_ASSERT(khImageViewerObject_t, handleE, 152);
OFFSET_ASSERT(khImageViewerObject_t, pSlotI, 160);
OFFSET_ASSERT(khImageViewerObject_t, isLoadedE, 168);
OFFSET_ASSERT(khImageViewerObject_t, unka9, 169);
OFFSET_ASSERT(khImageViewerObject_t, pSlotJ, 176);
OFFSET_ASSERT(khImageViewerObject_t, handleF, 184);
OFFSET_ASSERT(khImageViewerObject_t, pSlotK, 192);
OFFSET_ASSERT(khImageViewerObject_t, isLoadedF, 200);
OFFSET_ASSERT(khImageViewerObject_t, unkc9, 201);
OFFSET_ASSERT(khImageViewerObject_t, pSlotL, 208);
OFFSET_ASSERT(khImageViewerObject_t, handleG, 216);
OFFSET_ASSERT(khImageViewerObject_t, pSlotM, 224);
OFFSET_ASSERT(khImageViewerObject_t, isLoadedG, 232);
OFFSET_ASSERT(khImageViewerObject_t, unke9, 233);
OFFSET_ASSERT(khImageViewerObject_t, pSlotN, 240);
OFFSET_ASSERT(khImageViewerObject_t, handleH, 248);
OFFSET_ASSERT(khImageViewerObject_t, pSlotO, 256);
OFFSET_ASSERT(khImageViewerObject_t, isLoadedH, 264);
OFFSET_ASSERT(khImageViewerObject_t, unk109, 265);
OFFSET_ASSERT(khImageViewerObject_t, pSlotP, 272);
OFFSET_ASSERT(khImageViewerObject_t, handleI, 280);
OFFSET_ASSERT(khImageViewerObject_t, pSlotQ, 288);
OFFSET_ASSERT(khImageViewerObject_t, isLoadedI, 296);
OFFSET_ASSERT(khImageViewerObject_t, unk129, 297);
OFFSET_ASSERT(khImageViewerObject_t, pEntry, 304);
OFFSET_ASSERT(khImageViewerObject_t, entryIdx, 312);
OFFSET_ASSERT(khImageViewerObject_t, state, 320);
OFFSET_ASSERT(khImageViewerObject_t, unk144, 324);
OFFSET_ASSERT(khImageViewerObject_t, pReleaser, 328);

/// Size 0x20.
typedef struct khImageViewerReleaserItem_tag
{
    u8 unk0[24]; ///< 0x0
    s64 releaseFn; ///< 0x18
} khImageViewerReleaserItem;
SIZE_ASSERT(khImageViewerReleaserItem, 32);
OFFSET_ASSERT(khImageViewerReleaserItem, unk0, 0);
OFFSET_ASSERT(khImageViewerReleaserItem, releaseFn, 24);

#ifdef __cplusplus
/// Size 0xD8.
class royalMypalaceImageViewer
{
public:
    royalMypalaceImageViewerOwner *m_pOwner; ///< 0x8
    s64 m_pNode; ///< 0x10
    s64 m_pBackup; ///< 0x18
    s32 m_Flags; ///< 0x20
    u8 m_unk24[4]; ///< 0x24
    fldMypalaceImageViewerFields *m_pFields; ///< 0x28
    appMypalaceImageRefs m_ImageRefs; ///< 0x30
    s64 m_pSprite; ///< 0xC0
    s64 m_pFrame; ///< 0xC8
    s64 m_pCursor; ///< 0xD0

    virtual ~royalMypalaceImageViewer();
    virtual s64 GetClassInfo();
};
SIZE_ASSERT(royalMypalaceImageViewer, 216);
OFFSET_ASSERT(royalMypalaceImageViewer, m_pOwner, 8);
OFFSET_ASSERT(royalMypalaceImageViewer, m_pNode, 16);
OFFSET_ASSERT(royalMypalaceImageViewer, m_pBackup, 24);
OFFSET_ASSERT(royalMypalaceImageViewer, m_Flags, 32);
OFFSET_ASSERT(royalMypalaceImageViewer, m_unk24, 36);
OFFSET_ASSERT(royalMypalaceImageViewer, m_pFields, 40);
OFFSET_ASSERT(royalMypalaceImageViewer, m_ImageRefs, 48);
OFFSET_ASSERT(royalMypalaceImageViewer, m_pSprite, 192);
OFFSET_ASSERT(royalMypalaceImageViewer, m_pFrame, 200);
OFFSET_ASSERT(royalMypalaceImageViewer, m_pCursor, 208);
#endif

/// Size 0x8.
typedef struct royalMypalaceImageViewerOwner_tag
{
    fldMypalaceImageViewerOwnerSlot *pSlot; ///< 0x0
} royalMypalaceImageViewerOwner;
SIZE_ASSERT(royalMypalaceImageViewerOwner, 8);
OFFSET_ASSERT(royalMypalaceImageViewerOwner, pSlot, 0);

/// Size 0x7C.
typedef struct subGalleryViewParam_tag
{
    u8 enabled; ///< 0x0
    u8 unk1[3]; ///< 0x1
    s32 colorIndex; ///< 0x4
    u8 unk8[52]; ///< 0x8
    f32 ptAX; ///< 0x3C
    f32 ptAY; ///< 0x40
    f32 ptBX; ///< 0x44
    f32 ptBY; ///< 0x48
    f32 ptCX; ///< 0x4C
    f32 ptCY; ///< 0x50
    f32 ptDX; ///< 0x54
    f32 ptDY; ///< 0x58
    f32 ptEX; ///< 0x5C
    f32 ptEY; ///< 0x60
    f32 ptFX; ///< 0x64
    f32 ptFY; ///< 0x68
    f32 ptGX; ///< 0x6C
    f32 ptGY; ///< 0x70
    f32 ptHX; ///< 0x74
    f32 ptHY; ///< 0x78
} subGalleryViewParam;
SIZE_ASSERT(subGalleryViewParam, 124);
OFFSET_ASSERT(subGalleryViewParam, enabled, 0);
OFFSET_ASSERT(subGalleryViewParam, unk1, 1);
OFFSET_ASSERT(subGalleryViewParam, colorIndex, 4);
OFFSET_ASSERT(subGalleryViewParam, unk8, 8);
OFFSET_ASSERT(subGalleryViewParam, ptAX, 60);
OFFSET_ASSERT(subGalleryViewParam, ptAY, 64);
OFFSET_ASSERT(subGalleryViewParam, ptBX, 68);
OFFSET_ASSERT(subGalleryViewParam, ptBY, 72);
OFFSET_ASSERT(subGalleryViewParam, ptCX, 76);
OFFSET_ASSERT(subGalleryViewParam, ptCY, 80);
OFFSET_ASSERT(subGalleryViewParam, ptDX, 84);
OFFSET_ASSERT(subGalleryViewParam, ptDY, 88);
OFFSET_ASSERT(subGalleryViewParam, ptEX, 92);
OFFSET_ASSERT(subGalleryViewParam, ptEY, 96);
OFFSET_ASSERT(subGalleryViewParam, ptFX, 100);
OFFSET_ASSERT(subGalleryViewParam, ptFY, 104);
OFFSET_ASSERT(subGalleryViewParam, ptGX, 108);
OFFSET_ASSERT(subGalleryViewParam, ptGY, 112);
OFFSET_ASSERT(subGalleryViewParam, ptHX, 116);
OFFSET_ASSERT(subGalleryViewParam, ptHY, 120);

/// Size 0x14.
typedef struct subInfoBoxColor_tag
{
    u8 unk0[16]; ///< 0x0
    s32 alpha; ///< 0x10
} subInfoBoxColor;
SIZE_ASSERT(subInfoBoxColor, 20);
OFFSET_ASSERT(subInfoBoxColor, unk0, 0);
OFFSET_ASSERT(subInfoBoxColor, alpha, 16);

/// Size 0x10.
typedef struct subInfoBoxCount_tag
{
    u8 unk0[12]; ///< 0x0
    s32 count; ///< 0xC
} subInfoBoxCount;
SIZE_ASSERT(subInfoBoxCount, 16);
OFFSET_ASSERT(subInfoBoxCount, unk0, 0);
OFFSET_ASSERT(subInfoBoxCount, count, 12);

/// Size 0x140.
typedef struct subInfoBoxFont_tag
{
    u8 unk0[312]; ///< 0x0
    s32 fontWidth; ///< 0x138
    s32 fontHeight; ///< 0x13C
} subInfoBoxFont;
SIZE_ASSERT(subInfoBoxFont, 320);
OFFSET_ASSERT(subInfoBoxFont, unk0, 0);
OFFSET_ASSERT(subInfoBoxFont, fontWidth, 312);
OFFSET_ASSERT(subInfoBoxFont, fontHeight, 316);

/// Size 0x140.
typedef struct subInfoBoxWork_tag
{
    u8 unk0[4]; ///< 0x0
    s32 state; ///< 0x4
    s32 prevState; ///< 0x8
    s32 dispNum; ///< 0xC
    s32 sprId; ///< 0x10
    u8 unk14[4]; ///< 0x14
    s64 pSprite; ///< 0x18
    s64 pSpriteSub; ///< 0x20
    u8 unk28[72]; ///< 0x28
    f32 posX; ///< 0x70
    f32 posY; ///< 0x74
    f32 labelX; ///< 0x78
    f32 labelY; ///< 0x7C
    f32 gridX; ///< 0x80
    f32 gridY; ///< 0x84
    f32 rowX; ///< 0x88
    f32 rowY; ///< 0x8C
    u8 unk90[36]; ///< 0x90
    f32 glyphAX; ///< 0xB4
    f32 glyphAY; ///< 0xB8
    f32 glyphBX; ///< 0xBC
    f32 glyphBY; ///< 0xC0
    f32 glyphCX; ///< 0xC4
    f32 glyphCY; ///< 0xC8
    f32 glyphDX; ///< 0xCC
    f32 glyphDY; ///< 0xD0
    u8 unkd4[32]; ///< 0xD4
    f32 glyphEX; ///< 0xF4
    f32 glyphEY; ///< 0xF8
    f32 glyphFX; ///< 0xFC
    f32 glyphFY; ///< 0x100
    f32 glyphGX; ///< 0x104
    f32 glyphGY; ///< 0x108
    f32 glyphHX; ///< 0x10C
    f32 glyphHY; ///< 0x110
    u8 unk114[4]; ///< 0x114
    s64 pText; ///< 0x118
    u8 unk120[24]; ///< 0x120
    s32 itemNum; ///< 0x138
    s32 itemIdx; ///< 0x13C
} subInfoBoxWork;
SIZE_ASSERT(subInfoBoxWork, 320);
OFFSET_ASSERT(subInfoBoxWork, unk0, 0);
OFFSET_ASSERT(subInfoBoxWork, state, 4);
OFFSET_ASSERT(subInfoBoxWork, prevState, 8);
OFFSET_ASSERT(subInfoBoxWork, dispNum, 12);
OFFSET_ASSERT(subInfoBoxWork, sprId, 16);
OFFSET_ASSERT(subInfoBoxWork, unk14, 20);
OFFSET_ASSERT(subInfoBoxWork, pSprite, 24);
OFFSET_ASSERT(subInfoBoxWork, pSpriteSub, 32);
OFFSET_ASSERT(subInfoBoxWork, unk28, 40);
OFFSET_ASSERT(subInfoBoxWork, posX, 112);
OFFSET_ASSERT(subInfoBoxWork, posY, 116);
OFFSET_ASSERT(subInfoBoxWork, labelX, 120);
OFFSET_ASSERT(subInfoBoxWork, labelY, 124);
OFFSET_ASSERT(subInfoBoxWork, gridX, 128);
OFFSET_ASSERT(subInfoBoxWork, gridY, 132);
OFFSET_ASSERT(subInfoBoxWork, rowX, 136);
OFFSET_ASSERT(subInfoBoxWork, rowY, 140);
OFFSET_ASSERT(subInfoBoxWork, unk90, 144);
OFFSET_ASSERT(subInfoBoxWork, glyphAX, 180);
OFFSET_ASSERT(subInfoBoxWork, glyphAY, 184);
OFFSET_ASSERT(subInfoBoxWork, glyphBX, 188);
OFFSET_ASSERT(subInfoBoxWork, glyphBY, 192);
OFFSET_ASSERT(subInfoBoxWork, glyphCX, 196);
OFFSET_ASSERT(subInfoBoxWork, glyphCY, 200);
OFFSET_ASSERT(subInfoBoxWork, glyphDX, 204);
OFFSET_ASSERT(subInfoBoxWork, glyphDY, 208);
OFFSET_ASSERT(subInfoBoxWork, unkd4, 212);
OFFSET_ASSERT(subInfoBoxWork, glyphEX, 244);
OFFSET_ASSERT(subInfoBoxWork, glyphEY, 248);
OFFSET_ASSERT(subInfoBoxWork, glyphFX, 252);
OFFSET_ASSERT(subInfoBoxWork, glyphFY, 256);
OFFSET_ASSERT(subInfoBoxWork, glyphGX, 260);
OFFSET_ASSERT(subInfoBoxWork, glyphGY, 264);
OFFSET_ASSERT(subInfoBoxWork, glyphHX, 268);
OFFSET_ASSERT(subInfoBoxWork, glyphHY, 272);
OFFSET_ASSERT(subInfoBoxWork, unk114, 276);
OFFSET_ASSERT(subInfoBoxWork, pText, 280);
OFFSET_ASSERT(subInfoBoxWork, unk120, 288);
OFFSET_ASSERT(subInfoBoxWork, itemNum, 312);
OFFSET_ASSERT(subInfoBoxWork, itemIdx, 316);

#ifdef __cplusplus
extern "C" {
#endif
void fldGallerySetViewerScale(s64 a0);
void fldGalleryCursorInit(fldGalleryCursor *a0, s32 a1);
void fldGalleryViewLayoutUpdate(fldViewLayout *a0, s32 a1);
void fldGalleryTimedValueUpdate(fldTimedValue *pValue, f32 dt);
s64 sprMainInitSpriteScaledRot(sprWork_s *a1, s32 a2, u32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
s64 fldGalleryBackdropDraw(subBackdropWork *a0, sprWork_s *a1);
void fldGalleryViewRangeInit(fldViewRange *pRange);
void fldGalleryThumbnailUpdate(fldGalleryThumbnail *a0, f32 a1);
void fldGalleryFrameInit(fldGalleryFrame *pFrame);
void fldGalleryPairedValueUpdate(fldPairedValue *pValue, f32 dt);
void subGalleryIconInit(fclGalleryIcon *a0, s32 a1);
void fldGalleryLabelInit(fldGalleryLabel *pLabel, s32 textId, char bSub);
void fldGalleryIconInit(fldGalleryIcon *a0);
void fldGalleryPulseUpdate(fldGalleryPulse *a0, f32 a1);
void subGalleryPanelInitMain(fclGalleryPanel *a0);
void subGalleryPanelInitSub(fclGalleryPanel *a0);
void fldGalleryScrollInit(fldGalleryScroll *a0);
void subGalleryScrollInit(fclGalleryScroll *pScroll, f32 targetX, f32 targetY);
void fldGalleryFadeInit(fldGalleryFade *pFade);
f32 *fldGalleryFadeSetRange(fldGalleryFadeRange *pRange, f32 fadeInStart, f32 fadeInEnd, f32 fadeOutStart, f32 fadeOutEnd);
void fldGalleryMotionUpdate(fldMotion *a0, f32 a1);
void fldGalleryTitleResetTween(fldGalleryTitle *pTitle);
s64 fldTweenUpdate(fldTweenState *a0, f32 *a1, f32 a2);
char *fldGalleryTweenSetPreset(fldTweenState *a0, s32 a1);
void fldGalleryBlockSetLayout(s64 a0, s32 a1, subGalleryBlockParam *a2, subGalleryBlockLayout *a3);
s64 fldTweenReset(fldTweenState *a0);
void fldGalleryFlagSet(u8 *pFlag, char bSet);
void fldTweenStart(fldTweenState *pTween, s32 id, f32 rate);
void fldGalleryBlockChange(fldTweenState *a0, u32 a1, s64 a2, s64 a3);
bool fldTweenIsDone(fldTweenTimer *pTimer);
void fldGalleryQuadDraw(s64 result, s32 a1, long double a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
void subGalleryListInit(fclGalleryList *a0, s32 a1);
void fldGalleryViewObjectListInit(fldViewObjectList *a0);
void fldViewCameraCopyCurrent(fldViewCameraSet *a0);
void fldGalleryViewSetMode(fldGalleryViewState *a0, char a1);
void fldGalleryZoomStart(fldGalleryZoom *a0);
void fldGalleryPanStart(fldGalleryPan *a0);
void fldGalleryViewMotionTableReset(fldViewMotionTable *a0);
void fldGalleryInputStepNext(fldGalleryInput *a0);
void fldGalleryInputStepPrev(fldGalleryInput *a0);
void fldGalleryScrollStartDir(fldMenuScrollWork *pWork, char bForward);
void fldGalleryScrollStartToggle(fldMenuCursorWork *pWork);
s32 fldGalleryScrollGetActive(fldMenuTabWork *pWork);
void fldGalleryMessageStart(fldGalleryMessage *a0);
void fldGalleryZoomStepScale(fldMenuPopupWork *pWork);
void fldGallerySlotTableSetPositions(fldGallerySlotPositionTable *a0, f32 a1, f32 a2, f32 a3, f32 a4);
void fldGallerySlotInitImage(fldSlotTable *a0, s32 a1, fldListNode *a2, u32 a3);
void fldGallerySlotSetImage(fldSlotTable *a0, s32 a1, s64 a2, u32 a3, char a4, char a5);
void subSetSlot(void *result, s32 a1, void *a3, u32 a4, char a5);
s32 fldGalleryPickRandomImage(fldViewFadeParam *a0, s64 a1, void *a2, s16 a3);
void fldGallerySlotTableUpdate(fldSlotTable *a0, f32 a1);
s64 shdPolylineOutlineDraw(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, f32 a7);
void shdPolylineOutlineDrawSimple(s64 a1, s64 a2, char a3, f32 a4);
s64 fldGalleryOutlineDraw(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, f32 a8);
s64 fldGalleryOutlineDrawSimple(s64 a1, s64 a2, s64 a3, s64 a4, f64 a5);
void subGalleryDrawFrame(subGalleryViewParam *a0, f32 a1, f32 a2, f32 a3);
s64 subGalleryDrawFrameAt(s64 a1, f64 a2, f64 a3);
void fldGalleryViewResetParam(u8 *pParam);
void shdProjectedPanelDraw(gfdTexture *a1, s32 a2, gfdTexture *a3, gfdTexture *a4, s32 *a5, f32 *a6, gfdTexture *x6_0, f32 *a8, long double a9, f32 a10, long double a11, long double a12, f32 a13, long double a14, long double a15, long double a16, f32 a17, f32 a18, f32 a19, f32 a20, gfdTexture *a21, u8 a22, f32 a23, f32 a24, s32 a25, u8 a26, f32 *a27, f32 a28, f32 a29, f32 a30, f32 a31, f32 a32);
s64 fldMypalaceDrawSlotTextures(fldMypalaceSlotView *a0, s32 a1, long double a2, long double a3, long double a4, long double a5, long double a6, long double a7, long double a8, long double a9);
s64 subViewerSetRectModeA(s64 a1, long double a2, long double a3, long double a4, long double a5, long double a6, long double a7, long double a8, long double a9);
s64 subViewerSetRectModeB(s64 a1, long double a2, long double a3, long double a4, long double a5, long double a6, long double a7, long double a8, long double a9);
s64 fldMypalaceDrawSlotsLast(s64 pView, long double a1, long double a3, long double a4, long double a5, long double a6, long double a7, long double a8, long double a9);
void fldGalleryLoadStateInit(fldGalleryLoadState *a0, s32 a1, f32 a2);
bool fldGalleryLoadQueueIsDone(fldGalleryLoadQueue *pQueue);
void subInfoBoxSetAlpha(subInfoBoxColor *pColor, s32 alpha);
void subInfoBoxSetMode(subInfoBoxMode *pMode, s32 mode);
void subInfoBoxSetLine(s64 a0, s32 a1, s64 a2);
void subInfoBoxSetFont(subInfoBoxFont *pFont, s32 width, s32 height);
void subInfoBoxSetCount(subInfoBoxCount *pCount, s32 count);
void fldGalleryLoadStateSetTexture(s64 a0, s64 a1, s32 a2);
void fldGalleryToggleUpdate(fldToggle *a0, f32 a1);
void subInfoBoxDraw(subInfoBoxWork *a0, f32 a1, f32 a2);
s64 fldImageViewerUpdateCursor(f32 a1, f32 a2);
void fldMatrixInvert4x4(resrcCamInfoMatrix *a0, fldHitResult *a1);
void fldGalleryScrollStateUpdate(fldScrollState *pState, f32 dt);
f32 fldGalleryScrollViewGetOffset(fldScrollView *a0);
void fldIm2DDrawRotatedTexture(gfdTexture *result, gfdCamera *a1, s32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12);
void fldSpriteDrawRotated(fldSpriteDrawer *a0, s32 a1, s32 a2, f32 a3, f32 a4, f32 a5);
f32 fldVideoViewerSpinUpdate(fldVideoViewerSpin *a0, char a1, f32 a2);
void khMypalaceLoadingRequestEnd(void);
s64 fldMypalaceVideoViewerTaskStart(s64 a1);
s64 khMypalaceLoadingTaskUpdate(gfdTask *a0, long double a1) HIDDEN;
s64 khMypalaceLoadingTaskDestroy(gfdTask *a0) HIDDEN;
s32 khMypalaceLoadingSetFlagCheckEnd(s64 a1);
void khMypalaceLoadingDrawCallback(s64 a0, fldSpriteDrawer *a1) HIDDEN;
void khMypalaceGalleryThumbLoadUpdate(khGalleryEntry *a0);
void fldGalleryTextureListUpdate(fldGalleryTextureList *a0);
s64 fldGallerySlotRequestImage(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5);
u32 *subEntryListGet(fldEntryList *a0, u16 a1, u32 **a2);
s64 subEntryArrayPush(fldEntryArray *a0, fldListLocalNode *a1);
s64 subGalleryReset(s64 a1);
s32 subImageViewerIsDone(void);
void fldGameDataSetFlag(s64 a0);
s64 subImageViewerStart(void);
s64 fldGalleryTaskUpdate(gfdTask *a0, f32 a1) HIDDEN;
s64 fldGalleryTaskDestroy(gfdTask *a0) HIDDEN;
void fldGameDataSetWordFlag(void);
s64 subSwitchPush(s64 a1);
s32 subGalleryUpdate(s64 a1);
u32 *subBindingCopy(fldBindingSlots *a0, fldPanelRoadmapBindingSrc *a1);
s64 subImageViewerSetMode(fclImageViewer *a0, u16 a1);
u32 *subSwitchBindingsInit(fclImageViewer *a0);
s64 subImageViewerMouseWorkInit(fclImageViewer *a0);
void subImageViewerSetMouseListDetail(fclImageViewer *a0);
s64 subImageViewerSetMouseListDrag(fclImageViewer *a0);
void fldSelectColorMenuSync(fldSelectColorMenuArg *a0);
s64 subMouseWorkAddBindings(void *a1, s64 a2, s64 a3);
s64 subImageViewerSetSliderBindings(fclImageViewer *a0, s64 a1, s64 a2);
s64 fldImageViewerInitInput(fclImageViewer *a0, s64 a1, s64 a2);
void fldGalleryUpdate(fldImageViewerListWork *a0, f32 a1);
s64 subImageViewerDrawInfoPanel(fclImageViewerPanel *a0);
void subImageViewerWorkInit(fclImageViewerWork *a0);
s64 subImageViewerTaskCreate(void);
s64 fldImageViewerTaskUpdate(gfdTask *a0, long double a1) HIDDEN;
void subImageViewerTaskDestroy(gfdTask *a0) HIDDEN;
s64 fclScript_START_IMAGE_VIEWER(void);
void fldGalleryChangeState(fldImageViewerDrawWork *a0, u16 a1);
s32 fldGalleryCheckStateReady(fldImageViewerInputWork *a0);
void subImageViewerDraw(s64 a0, fclImageViewerDrawState *a1) HIDDEN;
void fldMenuDrawScreenSprite(s64 a0, fldMenuScreenWork *a1) HIDDEN;
void royalMypalaceGalleryUpdate(s64 a0);
u32 *fldRefCountedSetRelease(appMypalaceImageRefs *a0);
void fldMenuDrawPanelAnim(s64 a0, fldMenuPanelAnim *a1);
s64 fldMenuDrawPanelState(fldMenuPanelState *a0);
void fldMyPalaceMedalTaskStart(s32 value, f32 posX, f32 posY);
s64 fldMyPalaceMedalTaskUpdate(gfdTask *a0, f32 a1) HIDDEN;
s64 fldMyPalaceMedalTaskDestroy(gfdTask *a0) HIDDEN;
extern fldImageViewerParam_t fldImageViewerParam HIDDEN;
extern u32 fldPanelAnimColorB[4] HIDDEN;
extern u32 fldPanelAnimColorR[4] HIDDEN;
extern u32 fldPanelAnimScale[4] HIDDEN;
extern u32 subInfoBoxFrameColors[9] HIDDEN;
extern u32 fldImageViewerColorTable[8] HIDDEN;
extern u32 fldGalleryRandomMotionIds[3] HIDDEN;
extern f32 fldGallerySlotTargetXs[9] HIDDEN;
extern f32 fldGallerySlotTargetYs[9] HIDDEN;
extern fldWinTextureInfo fldImageViewerState HIDDEN;
extern fldWinTextureInfo fldImageViewerCursor HIDDEN;
extern s32 subInfoBoxSlotOffsets[7] HIDDEN;
extern f32 subImageViewerFadeA[8] HIDDEN;
extern f32 subImageViewerFadeB[8] HIDDEN;
extern u32 SUB_IMAGE_VIEWER_TAB_ITEM_COUNTS[3] HIDDEN;
extern u32 SUB_IMAGE_VIEWER_TAB_SPR_IDS[3] HIDDEN;
extern s32 SUB_IMAGE_VIEWER_ICON_LAYOUT_INDEXES[3] HIDDEN;
extern u32 SUB_IMAGE_VIEWER_ICON_SPR_IDS[3] HIDDEN;
extern u32 SUB_IMAGE_VIEWER_KEY_ICON_COLORS[3] HIDDEN;
extern fldAwardViewerFloatPair subViewerScale HIDDEN;
extern u32 subGalleryOutlineColors[16] HIDDEN;
extern const char *subImageViewerText;
extern _VmathPoint3 fldGalleryCameraEye HIDDEN;
extern _VmathPoint3 fldGalleryCameraTarget HIDDEN;
extern void(*fldMyPalaceMedalDrawCallback)(s64, void *) HIDDEN;
extern void *khMypalaceLoadingTask HIDDEN;
extern s64 gameBufferPtrData[0] HIDDEN;
extern void *subImageViewerTask HIDDEN;
extern void *subImageViewerDragEntryName HIDDEN;
extern void *subImageViewerDragEntryKeys HIDDEN;
extern void *subImageViewerKeyhelpEntryName HIDDEN;
extern void *subImageViewerKeyhelpEntryKeys HIDDEN;
extern void *subImageViewerMovieDetailEntryName HIDDEN;
extern void *subImageViewerMovieDetailEntryKeys HIDDEN;
extern void *subImageViewerNextEntryName HIDDEN;
extern void *subImageViewerNextEntryKeys HIDDEN;
extern void *subImageViewerPrevEntryName HIDDEN;
extern void *subImageViewerPrevEntryKeys HIDDEN;
extern void *subBindNameEnter HIDDEN;
extern void *subBindNameNone HIDDEN;
extern void *subBindNameBack HIDDEN;
extern void *subBindNameNoneA HIDDEN;
extern void *subBindNameL1 HIDDEN;
extern void *subBindNameNoneB HIDDEN;
extern void *subBindNameR1 HIDDEN;
extern void *subBindNameNoneC HIDDEN;
extern void *subBindNameRu HIDDEN;
extern void *subBindNameNoneD HIDDEN;
extern void *subBindNameZoomRate HIDDEN;
extern void *subBindNameNoneE HIDDEN;
extern void *subBindNameOption HIDDEN;
extern void *subBindNameNoneF HIDDEN;
extern void *subBindNameHideUi HIDDEN;
extern void *subBindNameNoneG HIDDEN;
extern void *subBindNameRd HIDDEN;
extern void *subBindNameNoneH HIDDEN;
#ifdef __cplusplus
}
#endif
