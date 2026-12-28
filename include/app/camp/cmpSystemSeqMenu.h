#pragma once

#include "types.h"
#include "forward.h"
#include "app/camp/cmpSeqBase.h"
#include "app/camp/cmpStateBase.h"
#include "app/camp/cmpUi.h"

/// Size 0x58.
typedef struct cmpCampMainWork_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pParent; ///< 0x18
    u8 unk20[48]; ///< 0x20
    s64 pListMenuView; ///< 0x50
} cmpCampMainWork;
SIZE_ASSERT(cmpCampMainWork, 88);
OFFSET_ASSERT(cmpCampMainWork, unk0, 0);
OFFSET_ASSERT(cmpCampMainWork, pParent, 24);
OFFSET_ASSERT(cmpCampMainWork, unk20, 32);
OFFSET_ASSERT(cmpCampMainWork, pListMenuView, 80);

/// Size 0x318.
typedef struct cmpEquipDetailWork_tag
{
    u8 unk0[12]; ///< 0x0
    s32 state; ///< 0xC
    s32 flags; ///< 0x10
    s32 cursor; ///< 0x14
    s32 scroll; ///< 0x18
    s32 count; ///< 0x1C
    u8 unk20[8]; ///< 0x20
    s64 pItem; ///< 0x28
    s32 itemId; ///< 0x30
    f32 posX; ///< 0x34
    f32 posY; ///< 0x38
    s32 particleParam; ///< 0x3C
    f32 unk40; ///< 0x40
    u8 unk44[160]; ///< 0x44
    s32 unke4; ///< 0xE4
    s32 unke8; ///< 0xE8
    f32 unkec; ///< 0xEC
    f32 unkf0; ///< 0xF0
    f32 unkf4; ///< 0xF4
    s32 pending; ///< 0xF8
    f32 timer; ///< 0xFC
    f32 duration; ///< 0x100
    f32 slideX; ///< 0x104
    u8 unk108[504]; ///< 0x108
    f32 animTime; ///< 0x300
    f32 animDuration; ///< 0x304
    f32 offsetX; ///< 0x308
    f32 offsetY; ///< 0x30C
    f32 velY; ///< 0x310
    u8 pad_314[4]; ///< 0x314
} cmpEquipDetailWork;
SIZE_ASSERT(cmpEquipDetailWork, 792);
OFFSET_ASSERT(cmpEquipDetailWork, unk0, 0);
OFFSET_ASSERT(cmpEquipDetailWork, state, 12);
OFFSET_ASSERT(cmpEquipDetailWork, flags, 16);
OFFSET_ASSERT(cmpEquipDetailWork, cursor, 20);
OFFSET_ASSERT(cmpEquipDetailWork, scroll, 24);
OFFSET_ASSERT(cmpEquipDetailWork, count, 28);
OFFSET_ASSERT(cmpEquipDetailWork, unk20, 32);
OFFSET_ASSERT(cmpEquipDetailWork, pItem, 40);
OFFSET_ASSERT(cmpEquipDetailWork, itemId, 48);
OFFSET_ASSERT(cmpEquipDetailWork, posX, 52);
OFFSET_ASSERT(cmpEquipDetailWork, posY, 56);
OFFSET_ASSERT(cmpEquipDetailWork, particleParam, 60);
OFFSET_ASSERT(cmpEquipDetailWork, unk40, 64);
OFFSET_ASSERT(cmpEquipDetailWork, unk44, 68);
OFFSET_ASSERT(cmpEquipDetailWork, unke4, 228);
OFFSET_ASSERT(cmpEquipDetailWork, unke8, 232);
OFFSET_ASSERT(cmpEquipDetailWork, unkec, 236);
OFFSET_ASSERT(cmpEquipDetailWork, unkf0, 240);
OFFSET_ASSERT(cmpEquipDetailWork, unkf4, 244);
OFFSET_ASSERT(cmpEquipDetailWork, pending, 248);
OFFSET_ASSERT(cmpEquipDetailWork, timer, 252);
OFFSET_ASSERT(cmpEquipDetailWork, duration, 256);
OFFSET_ASSERT(cmpEquipDetailWork, slideX, 260);
OFFSET_ASSERT(cmpEquipDetailWork, unk108, 264);
OFFSET_ASSERT(cmpEquipDetailWork, animTime, 768);
OFFSET_ASSERT(cmpEquipDetailWork, animDuration, 772);
OFFSET_ASSERT(cmpEquipDetailWork, offsetX, 776);
OFFSET_ASSERT(cmpEquipDetailWork, offsetY, 780);
OFFSET_ASSERT(cmpEquipDetailWork, velY, 784);

/// Size 0xF60.
typedef struct cmpFloatItem_tag
{
    u8 unk0[36]; ///< 0x0
    s32 stateFlags; ///< 0x24
    u8 unk28[4]; ///< 0x28
    f32 animTimer; ///< 0x2C
    f32 inDuration; ///< 0x30
    f32 outDuration; ///< 0x34
    u8 unk38[3592]; ///< 0x38
    s16 drawFlags; ///< 0xE40
    s16 drawMode; ///< 0xE42
    u8 unke44[36]; ///< 0xE44
    s64 pMesh; ///< 0xE68
    s64 pNode; ///< 0xE70
    u8 unke78[208]; ///< 0xE78
    f32 animPos; ///< 0xF48
    f32 animLimit; ///< 0xF4C
    f32 animTarget; ///< 0xF50
    f32 velX; ///< 0xF54
    f32 velY; ///< 0xF58
    u8 pad_f5c[4]; ///< 0xF5C
} cmpFloatItem;
SIZE_ASSERT(cmpFloatItem, 3936);
OFFSET_ASSERT(cmpFloatItem, unk0, 0);
OFFSET_ASSERT(cmpFloatItem, stateFlags, 36);
OFFSET_ASSERT(cmpFloatItem, unk28, 40);
OFFSET_ASSERT(cmpFloatItem, animTimer, 44);
OFFSET_ASSERT(cmpFloatItem, inDuration, 48);
OFFSET_ASSERT(cmpFloatItem, outDuration, 52);
OFFSET_ASSERT(cmpFloatItem, unk38, 56);
OFFSET_ASSERT(cmpFloatItem, drawFlags, 3648);
OFFSET_ASSERT(cmpFloatItem, drawMode, 3650);
OFFSET_ASSERT(cmpFloatItem, unke44, 3652);
OFFSET_ASSERT(cmpFloatItem, pMesh, 3688);
OFFSET_ASSERT(cmpFloatItem, pNode, 3696);
OFFSET_ASSERT(cmpFloatItem, unke78, 3704);
OFFSET_ASSERT(cmpFloatItem, animPos, 3912);
OFFSET_ASSERT(cmpFloatItem, animLimit, 3916);
OFFSET_ASSERT(cmpFloatItem, animTarget, 3920);
OFFSET_ASSERT(cmpFloatItem, velX, 3924);
OFFSET_ASSERT(cmpFloatItem, velY, 3928);

/// Size 0x18.
typedef struct cmpListMenuViewHolderRef_tag
{
    u8 unk0[16]; ///< 0x0
    cmpRefCountedObject *pObject; ///< 0x10
} cmpListMenuViewHolderRef;
SIZE_ASSERT(cmpListMenuViewHolderRef, 24);
OFFSET_ASSERT(cmpListMenuViewHolderRef, unk0, 0);
OFFSET_ASSERT(cmpListMenuViewHolderRef, pObject, 16);

/// Size 0x18.
typedef struct cmpListMenuViewHolder_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pResult; ///< 0x10
} cmpListMenuViewHolder;
SIZE_ASSERT(cmpListMenuViewHolder, 24);
OFFSET_ASSERT(cmpListMenuViewHolder, unk0, 0);
OFFSET_ASSERT(cmpListMenuViewHolder, pResult, 16);

/// Size 0x310.
typedef struct cmpListMenuViewInit_tag
{
    u8 unk0[40]; ///< 0x0
    s32 itemCount; ///< 0x28
    u8 unk2c[740]; ///< 0x2C
} cmpListMenuViewInit;
SIZE_ASSERT(cmpListMenuViewInit, 784);
OFFSET_ASSERT(cmpListMenuViewInit, unk0, 0);
OFFSET_ASSERT(cmpListMenuViewInit, itemCount, 40);
OFFSET_ASSERT(cmpListMenuViewInit, unk2c, 44);

/// Size 0x350.
typedef struct cmpListMenuWork_tag
{
    u8 unk0[8]; ///< 0x0
    s32 menuFlags; ///< 0x8
    s32 ownerId; ///< 0xC
    s32 drawFlags; ///< 0x10
    s32 itemOffset; ///< 0x14
    s32 pageOffset; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s32 state; ///< 0x20
    u8 unk24[4]; ///< 0x24
    s64 pItems; ///< 0x28
    s32 itemCount; ///< 0x30
    u8 unk34[8]; ///< 0x34
    cmpParticleParam particleParam; ///< 0x3C
    s32 isReady; ///< 0xF8
    u8 unkfc[4]; ///< 0xFC
    s64 frameTimer; ///< 0x100
    s64 pageTimer; ///< 0x108
    s64 pSelected; ///< 0x110
    s64 pHover; ///< 0x118
    s64 scale; ///< 0x120
    s32 alpha; ///< 0x128
    u8 pad_12c[4]; ///< 0x12C
    s64 fadeTimer; ///< 0x130
    s64 slideTimer; ///< 0x138
    s64 offsetScale; ///< 0x140
    s64 moveScale; ///< 0x148
    s32 isOpen; ///< 0x150
    u8 pad_154[4]; ///< 0x154
    s64 cursorX; ///< 0x158
    s64 cursorY; ///< 0x160
    s64 viewScale; ///< 0x168
    s32 ticks; ///< 0x170
    u8 pad_174[4]; ///< 0x174
    s64 posX; ///< 0x178
    s64 posY; ///< 0x180
    s64 sizeX; ///< 0x188
    s64 sizeY; ///< 0x190
    s64 pAnim; ///< 0x198
    s32 focusIdx; ///< 0x1A0
    u8 pad_1a4[4]; ///< 0x1A4
    s64 pIcon; ///< 0x1A8
    s64 pText; ///< 0x1B0
    s64 pBg; ///< 0x1B8
    s64 colorR; ///< 0x1C0
    s32 colorG; ///< 0x1C8
    u8 pad_1cc[4]; ///< 0x1CC
    s64 colorB; ///< 0x1D0
    s64 colorA; ///< 0x1D8
    s64 pListBox; ///< 0x1E0
    s64 pScroll; ///< 0x1E8
    s32 scrollMax; ///< 0x1F0
    u8 pad_1f4[4]; ///< 0x1F4
    s64 scrollPos; ///< 0x1F8
    s64 pCursor; ///< 0x200
    s64 pPreview; ///< 0x208
    s32 pDetail; ///< 0x210
    u8 pad_214[4]; ///< 0x214
    s64 detailScale; ///< 0x218
    s64 detailX; ///< 0x220
    s64 detailY; ///< 0x228
    s64 pTitle; ///< 0x230
    s32 titleFlag; ///< 0x238
    s32 unk220; ///< 0x23C
    s32 pageNo; ///< 0x240
    u8 pad_244[4]; ///< 0x244
    s64 pageCount; ///< 0x248
    s64 pNext; ///< 0x250
    s64 pPrev; ///< 0x258
    s32 unk240; ///< 0x260
    s32 pageScale; ///< 0x264
    s32 pageWeight; ///< 0x268
    u8 pad_26c[4]; ///< 0x26C
    s64 pCallback; ///< 0x270
    s64 pUserData; ///< 0x278
    s64 pOwner; ///< 0x280
    s32 rowH; ///< 0x288
    s32 rowW; ///< 0x28C
    s32 rowSpacing; ///< 0x290
    u8 pad_294[4]; ///< 0x294
    s64 pRowBuf; ///< 0x298
    s64 pColBuf; ///< 0x2A0
    s64 pIconBuf; ///< 0x2A8
    s32 boxW; ///< 0x2B0
    s32 boxH; ///< 0x2B4
    s32 boxVisible; ///< 0x2B8
    u8 pad_2bc[4]; ///< 0x2BC
    s64 pBoxTex; ///< 0x2C0
    s64 pBoxFrame; ///< 0x2C8
    s64 boxX; ///< 0x2D0
    s32 boxY; ///< 0x2D8
    s32 boxScale; ///< 0x2DC
    s32 boxAlpha; ///< 0x2E0
    u8 pad_2e4[4]; ///< 0x2E4
    s64 pTooltip; ///< 0x2E8
    s64 pHelp; ///< 0x2F0
    s64 pHelpText; ///< 0x2F8
    s32 helpIdx; ///< 0x300
    s32 helpY; ///< 0x304
    s32 helpFlag; ///< 0x308
    u8 pad_30c[4]; ///< 0x30C
    s64 pSound; ///< 0x310
    s64 unk2e4; ///< 0x318
    s64 unk2ec; ///< 0x320
    s32 unk2f4; ///< 0x328
    s32 unk2f8; ///< 0x32C
    s32 unk2fc; ///< 0x330
    f32 unk300; ///< 0x334
    f32 unk304; ///< 0x338
    u8 pad_33c[4]; ///< 0x33C
    s64 unk308; ///< 0x340
    s32 unk310; ///< 0x348
    u8 pad_34c[4]; ///< 0x34C
} cmpListMenuWork;
SIZE_ASSERT(cmpListMenuWork, 848);
OFFSET_ASSERT(cmpListMenuWork, unk0, 0);
OFFSET_ASSERT(cmpListMenuWork, menuFlags, 8);
OFFSET_ASSERT(cmpListMenuWork, ownerId, 12);
OFFSET_ASSERT(cmpListMenuWork, drawFlags, 16);
OFFSET_ASSERT(cmpListMenuWork, itemOffset, 20);
OFFSET_ASSERT(cmpListMenuWork, pageOffset, 24);
OFFSET_ASSERT(cmpListMenuWork, unk1c, 28);
OFFSET_ASSERT(cmpListMenuWork, state, 32);
OFFSET_ASSERT(cmpListMenuWork, unk24, 36);
OFFSET_ASSERT(cmpListMenuWork, pItems, 40);
OFFSET_ASSERT(cmpListMenuWork, itemCount, 48);
OFFSET_ASSERT(cmpListMenuWork, unk34, 52);
OFFSET_ASSERT(cmpListMenuWork, particleParam, 60);
OFFSET_ASSERT(cmpListMenuWork, isReady, 248);
OFFSET_ASSERT(cmpListMenuWork, unkfc, 252);
OFFSET_ASSERT(cmpListMenuWork, frameTimer, 256);
OFFSET_ASSERT(cmpListMenuWork, pageTimer, 264);
OFFSET_ASSERT(cmpListMenuWork, pSelected, 272);
OFFSET_ASSERT(cmpListMenuWork, pHover, 280);
OFFSET_ASSERT(cmpListMenuWork, scale, 288);
OFFSET_ASSERT(cmpListMenuWork, alpha, 296);
OFFSET_ASSERT(cmpListMenuWork, fadeTimer, 304);
OFFSET_ASSERT(cmpListMenuWork, slideTimer, 312);
OFFSET_ASSERT(cmpListMenuWork, offsetScale, 320);
OFFSET_ASSERT(cmpListMenuWork, moveScale, 328);
OFFSET_ASSERT(cmpListMenuWork, isOpen, 336);
OFFSET_ASSERT(cmpListMenuWork, cursorX, 344);
OFFSET_ASSERT(cmpListMenuWork, cursorY, 352);
OFFSET_ASSERT(cmpListMenuWork, viewScale, 360);
OFFSET_ASSERT(cmpListMenuWork, ticks, 368);
OFFSET_ASSERT(cmpListMenuWork, posX, 376);
OFFSET_ASSERT(cmpListMenuWork, posY, 384);
OFFSET_ASSERT(cmpListMenuWork, sizeX, 392);
OFFSET_ASSERT(cmpListMenuWork, sizeY, 400);
OFFSET_ASSERT(cmpListMenuWork, pAnim, 408);
OFFSET_ASSERT(cmpListMenuWork, focusIdx, 416);
OFFSET_ASSERT(cmpListMenuWork, pIcon, 424);
OFFSET_ASSERT(cmpListMenuWork, pText, 432);
OFFSET_ASSERT(cmpListMenuWork, pBg, 440);
OFFSET_ASSERT(cmpListMenuWork, colorR, 448);
OFFSET_ASSERT(cmpListMenuWork, colorG, 456);
OFFSET_ASSERT(cmpListMenuWork, colorB, 464);
OFFSET_ASSERT(cmpListMenuWork, colorA, 472);
OFFSET_ASSERT(cmpListMenuWork, pListBox, 480);
OFFSET_ASSERT(cmpListMenuWork, pScroll, 488);
OFFSET_ASSERT(cmpListMenuWork, scrollMax, 496);
OFFSET_ASSERT(cmpListMenuWork, scrollPos, 504);
OFFSET_ASSERT(cmpListMenuWork, pCursor, 512);
OFFSET_ASSERT(cmpListMenuWork, pPreview, 520);
OFFSET_ASSERT(cmpListMenuWork, pDetail, 528);
OFFSET_ASSERT(cmpListMenuWork, detailScale, 536);
OFFSET_ASSERT(cmpListMenuWork, detailX, 544);
OFFSET_ASSERT(cmpListMenuWork, detailY, 552);
OFFSET_ASSERT(cmpListMenuWork, pTitle, 560);
OFFSET_ASSERT(cmpListMenuWork, titleFlag, 568);
OFFSET_ASSERT(cmpListMenuWork, unk220, 572);
OFFSET_ASSERT(cmpListMenuWork, pageNo, 576);
OFFSET_ASSERT(cmpListMenuWork, pageCount, 584);
OFFSET_ASSERT(cmpListMenuWork, pNext, 592);
OFFSET_ASSERT(cmpListMenuWork, pPrev, 600);
OFFSET_ASSERT(cmpListMenuWork, unk240, 608);
OFFSET_ASSERT(cmpListMenuWork, pageScale, 612);
OFFSET_ASSERT(cmpListMenuWork, pageWeight, 616);
OFFSET_ASSERT(cmpListMenuWork, pCallback, 624);
OFFSET_ASSERT(cmpListMenuWork, pUserData, 632);
OFFSET_ASSERT(cmpListMenuWork, pOwner, 640);
OFFSET_ASSERT(cmpListMenuWork, rowH, 648);
OFFSET_ASSERT(cmpListMenuWork, rowW, 652);
OFFSET_ASSERT(cmpListMenuWork, rowSpacing, 656);
OFFSET_ASSERT(cmpListMenuWork, pRowBuf, 664);
OFFSET_ASSERT(cmpListMenuWork, pColBuf, 672);
OFFSET_ASSERT(cmpListMenuWork, pIconBuf, 680);
OFFSET_ASSERT(cmpListMenuWork, boxW, 688);
OFFSET_ASSERT(cmpListMenuWork, boxH, 692);
OFFSET_ASSERT(cmpListMenuWork, boxVisible, 696);
OFFSET_ASSERT(cmpListMenuWork, pBoxTex, 704);
OFFSET_ASSERT(cmpListMenuWork, pBoxFrame, 712);
OFFSET_ASSERT(cmpListMenuWork, boxX, 720);
OFFSET_ASSERT(cmpListMenuWork, boxY, 728);
OFFSET_ASSERT(cmpListMenuWork, boxScale, 732);
OFFSET_ASSERT(cmpListMenuWork, boxAlpha, 736);
OFFSET_ASSERT(cmpListMenuWork, pTooltip, 744);
OFFSET_ASSERT(cmpListMenuWork, pHelp, 752);
OFFSET_ASSERT(cmpListMenuWork, pHelpText, 760);
OFFSET_ASSERT(cmpListMenuWork, helpIdx, 768);
OFFSET_ASSERT(cmpListMenuWork, helpY, 772);
OFFSET_ASSERT(cmpListMenuWork, helpFlag, 776);
OFFSET_ASSERT(cmpListMenuWork, pSound, 784);
OFFSET_ASSERT(cmpListMenuWork, unk2e4, 792);
OFFSET_ASSERT(cmpListMenuWork, unk2ec, 800);
OFFSET_ASSERT(cmpListMenuWork, unk2f4, 808);
OFFSET_ASSERT(cmpListMenuWork, unk2f8, 812);
OFFSET_ASSERT(cmpListMenuWork, unk2fc, 816);
OFFSET_ASSERT(cmpListMenuWork, unk300, 820);
OFFSET_ASSERT(cmpListMenuWork, unk304, 824);
OFFSET_ASSERT(cmpListMenuWork, unk308, 832);
OFFSET_ASSERT(cmpListMenuWork, unk310, 840);

/// Size 0x11.
typedef struct cmpRefCountedObject_tag
{
    u8 unk0[16]; ///< 0x0
    u8 isShared; ///< 0x10
} cmpRefCountedObject;
SIZE_ASSERT(cmpRefCountedObject, 17);
OFFSET_ASSERT(cmpRefCountedObject, unk0, 0);
OFFSET_ASSERT(cmpRefCountedObject, isShared, 16);

/// Size 0xF80.
typedef struct cmpSeq_tag
{
    u8 state; ///< 0x0
    u8 unk1[23]; ///< 0x1
    s32 menuId; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s32 mode; ///< 0x20
    s32 flags; ///< 0x24
    u8 unk28[8]; ///< 0x28
    f32 duration; ///< 0x30
    s32 frameNum; ///< 0x34
    s16 seqIdx; ///< 0x38
    u8 unk3a[6]; ///< 0x3A
    _cmpSeqBase_t seqBaseA; ///< 0x40
    _cmpSeqBase_t seqBaseB; ///< 0x60
    _cmpSeqBase_t seqBaseC; ///< 0x80
    _cmpStateBase_t stateBase; ///< 0xA0
    s16 frame; ///< 0xB8
    u8 unkba[10]; ///< 0xBA
    s16 maxFrame; ///< 0xC4
    u8 unkc6[2]; ///< 0xC6
    s64 pMsgTask; ///< 0xC8
    f32 posX; ///< 0xD0
    f32 posY; ///< 0xD4
    f32 scaleX; ///< 0xD8
    f32 scaleY; ///< 0xDC
    f32 angle; ///< 0xE0
    f32 alpha; ///< 0xE4
    s32 active; ///< 0xE8
    u8 unkec[12]; ///< 0xEC
    f32 time; ///< 0xF8
    cmpParticleParam particleCount; ///< 0xFC
    cmpParticleParam particleParam; ///< 0x1B8
    u8 pad_274[4]; ///< 0x274
    s64 pivotX; ///< 0x278
    f32 pivotY; ///< 0x280
    f32 pivotZ; ///< 0x284
    f32 speedX; ///< 0x288
    f32 lerpRate; ///< 0x28C
    s32 stateFlags; ///< 0x290
    s16 unk290; ///< 0x294
    s16 stepNum; ///< 0x296
    s16 stepId; ///< 0x298
    s16 unk296; ///< 0x29A
    s16 index; ///< 0x29C
    u8 unk29a[2]; ///< 0x29E
    s32 sizeX; ///< 0x2A0
    u8 pad_2a4[4]; ///< 0x2A4
    s64 boundsA; ///< 0x2A8
    s32 boundsB; ///< 0x2B0
    u8 pad_2b4[4]; ///< 0x2B4
    s64 boundsC; ///< 0x2B8
    s64 unk2b4; ///< 0x2C0
    u8 unk2bc[8]; ///< 0x2C8
    s32 refY; ///< 0x2D0
    f32 scrollTarget; ///< 0x2D4
    f32 field_2d8; ///< 0x2D8
    s32 offsetA; ///< 0x2DC
    s64 viewIdx; ///< 0x2E0
    s64 scrollX; ///< 0x2E8
    s16 scrollY; ///< 0x2F0
    u8 unk2e6[2]; ///< 0x2F2
    s32 curveData; ///< 0x2F4
    f32 unk2ec; ///< 0x2F8
    f32 unk2f0; ///< 0x2FC
    u8 unk2f4[948]; ///< 0x300
    u8 curveBuf[960]; ///< 0x6B4
    u8 sampleBuf[960]; ///< 0xA74
    f32 rotX; ///< 0xE34
    f32 rotY; ///< 0xE38
    f32 rotZ; ///< 0xE3C
    f32 meshWork; ///< 0xE40
    f32 unke38; ///< 0xE44
    f32 pTexture; ///< 0xE48
    u8 unke40[2]; ///< 0xE4C
    s16 unke42; ///< 0xE4E
    u8 unke44[4]; ///< 0xE50
    u8 pad_e54[4]; ///< 0xE54
    s64 pMesh; ///< 0xE58
    s64 pMeshAlt; ///< 0xE60
    s64 pSceneMesh; ///< 0xE68
    s64 pNode; ///< 0xE70
    s64 effectSlot; ///< 0xE78
    s64 unke70; ///< 0xE80
    u8 unke78[192]; ///< 0xE88
    s64 boxSize; ///< 0xF48
    s64 boxPos; ///< 0xF50
    s32 boxIdx; ///< 0xF58
    u8 unkf5c_[12]; ///< 0xF5C
    s32 unkf58; ///< 0xF68
    u8 unkf5c[20]; ///< 0xF6C
} cmpSeq;
SIZE_ASSERT(cmpSeq, 3968);
OFFSET_ASSERT(cmpSeq, state, 0);
OFFSET_ASSERT(cmpSeq, unk1, 1);
OFFSET_ASSERT(cmpSeq, menuId, 24);
OFFSET_ASSERT(cmpSeq, unk1c, 28);
OFFSET_ASSERT(cmpSeq, mode, 32);
OFFSET_ASSERT(cmpSeq, flags, 36);
OFFSET_ASSERT(cmpSeq, unk28, 40);
OFFSET_ASSERT(cmpSeq, duration, 48);
OFFSET_ASSERT(cmpSeq, frameNum, 52);
OFFSET_ASSERT(cmpSeq, seqIdx, 56);
OFFSET_ASSERT(cmpSeq, unk3a, 58);
OFFSET_ASSERT(cmpSeq, seqBaseA, 64);
OFFSET_ASSERT(cmpSeq, seqBaseB, 96);
OFFSET_ASSERT(cmpSeq, seqBaseC, 128);
OFFSET_ASSERT(cmpSeq, stateBase, 160);
OFFSET_ASSERT(cmpSeq, frame, 184);
OFFSET_ASSERT(cmpSeq, unkba, 186);
OFFSET_ASSERT(cmpSeq, maxFrame, 196);
OFFSET_ASSERT(cmpSeq, unkc6, 198);
OFFSET_ASSERT(cmpSeq, pMsgTask, 200);
OFFSET_ASSERT(cmpSeq, posX, 208);
OFFSET_ASSERT(cmpSeq, posY, 212);
OFFSET_ASSERT(cmpSeq, scaleX, 216);
OFFSET_ASSERT(cmpSeq, scaleY, 220);
OFFSET_ASSERT(cmpSeq, angle, 224);
OFFSET_ASSERT(cmpSeq, alpha, 228);
OFFSET_ASSERT(cmpSeq, active, 232);
OFFSET_ASSERT(cmpSeq, unkec, 236);
OFFSET_ASSERT(cmpSeq, time, 248);
OFFSET_ASSERT(cmpSeq, particleCount, 252);
OFFSET_ASSERT(cmpSeq, particleParam, 440);
OFFSET_ASSERT(cmpSeq, pivotX, 632);
OFFSET_ASSERT(cmpSeq, pivotY, 640);
OFFSET_ASSERT(cmpSeq, pivotZ, 644);
OFFSET_ASSERT(cmpSeq, speedX, 648);
OFFSET_ASSERT(cmpSeq, lerpRate, 652);
OFFSET_ASSERT(cmpSeq, stateFlags, 656);
OFFSET_ASSERT(cmpSeq, unk290, 660);
OFFSET_ASSERT(cmpSeq, stepNum, 662);
OFFSET_ASSERT(cmpSeq, stepId, 664);
OFFSET_ASSERT(cmpSeq, unk296, 666);
OFFSET_ASSERT(cmpSeq, index, 668);
OFFSET_ASSERT(cmpSeq, unk29a, 670);
OFFSET_ASSERT(cmpSeq, sizeX, 672);
OFFSET_ASSERT(cmpSeq, boundsA, 680);
OFFSET_ASSERT(cmpSeq, boundsB, 688);
OFFSET_ASSERT(cmpSeq, boundsC, 696);
OFFSET_ASSERT(cmpSeq, unk2b4, 704);
OFFSET_ASSERT(cmpSeq, unk2bc, 712);
OFFSET_ASSERT(cmpSeq, refY, 720);
OFFSET_ASSERT(cmpSeq, scrollTarget, 724);
OFFSET_ASSERT(cmpSeq, field_2d8, 728);
OFFSET_ASSERT(cmpSeq, offsetA, 732);
OFFSET_ASSERT(cmpSeq, viewIdx, 736);
OFFSET_ASSERT(cmpSeq, scrollX, 744);
OFFSET_ASSERT(cmpSeq, scrollY, 752);
OFFSET_ASSERT(cmpSeq, unk2e6, 754);
OFFSET_ASSERT(cmpSeq, curveData, 756);
OFFSET_ASSERT(cmpSeq, unk2ec, 760);
OFFSET_ASSERT(cmpSeq, unk2f0, 764);
OFFSET_ASSERT(cmpSeq, unk2f4, 768);
OFFSET_ASSERT(cmpSeq, curveBuf, 1716);
OFFSET_ASSERT(cmpSeq, sampleBuf, 2676);
OFFSET_ASSERT(cmpSeq, rotX, 3636);
OFFSET_ASSERT(cmpSeq, rotY, 3640);
OFFSET_ASSERT(cmpSeq, rotZ, 3644);
OFFSET_ASSERT(cmpSeq, meshWork, 3648);
OFFSET_ASSERT(cmpSeq, unke38, 3652);
OFFSET_ASSERT(cmpSeq, pTexture, 3656);
OFFSET_ASSERT(cmpSeq, unke40, 3660);
OFFSET_ASSERT(cmpSeq, unke42, 3662);
OFFSET_ASSERT(cmpSeq, unke44, 3664);
OFFSET_ASSERT(cmpSeq, pMesh, 3672);
OFFSET_ASSERT(cmpSeq, pMeshAlt, 3680);
OFFSET_ASSERT(cmpSeq, pSceneMesh, 3688);
OFFSET_ASSERT(cmpSeq, pNode, 3696);
OFFSET_ASSERT(cmpSeq, effectSlot, 3704);
OFFSET_ASSERT(cmpSeq, unke70, 3712);
OFFSET_ASSERT(cmpSeq, unke78, 3720);
OFFSET_ASSERT(cmpSeq, boxSize, 3912);
OFFSET_ASSERT(cmpSeq, boxPos, 3920);
OFFSET_ASSERT(cmpSeq, boxIdx, 3928);
OFFSET_ASSERT(cmpSeq, unkf5c_, 3932);
OFFSET_ASSERT(cmpSeq, unkf58, 3944);
OFFSET_ASSERT(cmpSeq, unkf5c, 3948);

/// Size 0x20.
typedef struct cmpSkillObjectAllocSlot_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pFunc; ///< 0x18
} cmpSkillObjectAllocSlot;
SIZE_ASSERT(cmpSkillObjectAllocSlot, 32);
OFFSET_ASSERT(cmpSkillObjectAllocSlot, unk0, 0);
OFFSET_ASSERT(cmpSkillObjectAllocSlot, pFunc, 24);

/// Size 0x8.
typedef struct cmpSkillObjectAllocator_tag
{
    cmpSkillObjectAllocSlot *pSlot; ///< 0x0
} cmpSkillObjectAllocator;
SIZE_ASSERT(cmpSkillObjectAllocator, 8);
OFFSET_ASSERT(cmpSkillObjectAllocator, pSlot, 0);

/// Size 0xA8.
typedef struct cmpSkillObjectWork_tag
{
    s64 pVtbl; ///< 0x0
    cmpSkillObjectAllocator *pAllocator; ///< 0x8
    s64 pResult; ///< 0x10
    void *pStateA; ///< 0x18
    s64 pRefA; ///< 0x20
    s64 countA; ///< 0x28
    void *pStateB; ///< 0x30
    s64 pRefB; ///< 0x38
    s64 countB; ///< 0x40
    void *pStateC; ///< 0x48
    s64 pRefC; ///< 0x50
    s64 countC; ///< 0x58
    void *pStateD; ///< 0x60
    s64 pRefD; ///< 0x68
    s64 countD; ///< 0x70
    void *pStateE; ///< 0x78
    s64 pRefE; ///< 0x80
    s64 countE; ///< 0x88
    void *pStateF; ///< 0x90
    s64 pRefF; ///< 0x98
    s64 countF; ///< 0xA0
} cmpSkillObjectWork;
SIZE_ASSERT(cmpSkillObjectWork, 168);
OFFSET_ASSERT(cmpSkillObjectWork, pVtbl, 0);
OFFSET_ASSERT(cmpSkillObjectWork, pAllocator, 8);
OFFSET_ASSERT(cmpSkillObjectWork, pResult, 16);
OFFSET_ASSERT(cmpSkillObjectWork, pStateA, 24);
OFFSET_ASSERT(cmpSkillObjectWork, pRefA, 32);
OFFSET_ASSERT(cmpSkillObjectWork, countA, 40);
OFFSET_ASSERT(cmpSkillObjectWork, pStateB, 48);
OFFSET_ASSERT(cmpSkillObjectWork, pRefB, 56);
OFFSET_ASSERT(cmpSkillObjectWork, countB, 64);
OFFSET_ASSERT(cmpSkillObjectWork, pStateC, 72);
OFFSET_ASSERT(cmpSkillObjectWork, pRefC, 80);
OFFSET_ASSERT(cmpSkillObjectWork, countC, 88);
OFFSET_ASSERT(cmpSkillObjectWork, pStateD, 96);
OFFSET_ASSERT(cmpSkillObjectWork, pRefD, 104);
OFFSET_ASSERT(cmpSkillObjectWork, countD, 112);
OFFSET_ASSERT(cmpSkillObjectWork, pStateE, 120);
OFFSET_ASSERT(cmpSkillObjectWork, pRefE, 128);
OFFSET_ASSERT(cmpSkillObjectWork, countE, 136);
OFFSET_ASSERT(cmpSkillObjectWork, pStateF, 144);
OFFSET_ASSERT(cmpSkillObjectWork, pRefF, 152);
OFFSET_ASSERT(cmpSkillObjectWork, countF, 160);

/// Size 0x48.
typedef struct cmpStatusDetailState_tag
{
    u8 unk0[64]; ///< 0x0
    s64 pValues; ///< 0x40
} cmpStatusDetailState;
SIZE_ASSERT(cmpStatusDetailState, 72);
OFFSET_ASSERT(cmpStatusDetailState, unk0, 0);
OFFSET_ASSERT(cmpStatusDetailState, pValues, 64);

/// Size 0xE40.
typedef struct cmpSystemCursorWork_tag
{
    u8 unk0[58]; ///< 0x0
    s16 cursorTable[69]; ///< 0x3A
    s16 scrollDir; ///< 0xC4
    u8 unkc6[50]; ///< 0xC6
    f32 scrollPos; ///< 0xF8
    s32 scrollParam; ///< 0xFC
    s32 unk100; ///< 0x100
    u8 unk104[160]; ///< 0x104
    s32 unk1a4; ///< 0x1A4
    s32 unk1a8; ///< 0x1A8
    f32 unk1ac; ///< 0x1AC
    f32 unk1b0; ///< 0x1B0
    f32 unk1b4; ///< 0x1B4
    u8 unk1b8[188]; ///< 0x1B8
    s32 state; ///< 0x274
    f32 pickX; ///< 0x278
    f32 pickY; ///< 0x27C
    f32 pickW; ///< 0x280
    f32 pickH; ///< 0x284
    f32 pickFrame; ///< 0x288
    s32 ease; ///< 0x28C
    u8 unk290[2980]; ///< 0x290
    f32 offsetX; ///< 0xE34
    f32 offsetY; ///< 0xE38
    f32 offsetZ; ///< 0xE3C
} cmpSystemCursorWork;
SIZE_ASSERT(cmpSystemCursorWork, 3648);
OFFSET_ASSERT(cmpSystemCursorWork, unk0, 0);
OFFSET_ASSERT(cmpSystemCursorWork, cursorTable, 58);
OFFSET_ASSERT(cmpSystemCursorWork, scrollDir, 196);
OFFSET_ASSERT(cmpSystemCursorWork, unkc6, 198);
OFFSET_ASSERT(cmpSystemCursorWork, scrollPos, 248);
OFFSET_ASSERT(cmpSystemCursorWork, scrollParam, 252);
OFFSET_ASSERT(cmpSystemCursorWork, unk100, 256);
OFFSET_ASSERT(cmpSystemCursorWork, unk104, 260);
OFFSET_ASSERT(cmpSystemCursorWork, unk1a4, 420);
OFFSET_ASSERT(cmpSystemCursorWork, unk1a8, 424);
OFFSET_ASSERT(cmpSystemCursorWork, unk1ac, 428);
OFFSET_ASSERT(cmpSystemCursorWork, unk1b0, 432);
OFFSET_ASSERT(cmpSystemCursorWork, unk1b4, 436);
OFFSET_ASSERT(cmpSystemCursorWork, unk1b8, 440);
OFFSET_ASSERT(cmpSystemCursorWork, state, 628);
OFFSET_ASSERT(cmpSystemCursorWork, pickX, 632);
OFFSET_ASSERT(cmpSystemCursorWork, pickY, 636);
OFFSET_ASSERT(cmpSystemCursorWork, pickW, 640);
OFFSET_ASSERT(cmpSystemCursorWork, pickH, 644);
OFFSET_ASSERT(cmpSystemCursorWork, pickFrame, 648);
OFFSET_ASSERT(cmpSystemCursorWork, ease, 652);
OFFSET_ASSERT(cmpSystemCursorWork, unk290, 656);
OFFSET_ASSERT(cmpSystemCursorWork, offsetX, 3636);
OFFSET_ASSERT(cmpSystemCursorWork, offsetY, 3640);
OFFSET_ASSERT(cmpSystemCursorWork, offsetZ, 3644);

/// Size 0x48.
typedef struct cmpSystemSeqArgs_tag
{
    u8 unk0[64]; ///< 0x0
    s64 pHost; ///< 0x40
} cmpSystemSeqArgs;
SIZE_ASSERT(cmpSystemSeqArgs, 72);
OFFSET_ASSERT(cmpSystemSeqArgs, unk0, 0);
OFFSET_ASSERT(cmpSystemSeqArgs, pHost, 64);

/// Size 0x50.
typedef struct cmpSystemSeqFlagPair_tag
{
    u8 unk0[72]; ///< 0x0
    u8 *pFlag; ///< 0x48
} cmpSystemSeqFlagPair;
SIZE_ASSERT(cmpSystemSeqFlagPair, 80);
OFFSET_ASSERT(cmpSystemSeqFlagPair, unk0, 0);
OFFSET_ASSERT(cmpSystemSeqFlagPair, pFlag, 72);

/// Size 0x50.
typedef struct cmpSystemSeqFlagSource_tag
{
    u8 unk0[72]; ///< 0x0
    u8 *pFlag; ///< 0x48
} cmpSystemSeqFlagSource;
SIZE_ASSERT(cmpSystemSeqFlagSource, 80);
OFFSET_ASSERT(cmpSystemSeqFlagSource, unk0, 0);
OFFSET_ASSERT(cmpSystemSeqFlagSource, pFlag, 72);

/// Size 0xE68.
typedef struct cmpSystemSeqMeshSet_tag
{
    u8 unk0[3648]; ///< 0x0
    u16 flags; ///< 0xE40
    u8 unke42[14]; ///< 0xE42
    s64 pMeshA; ///< 0xE50
    s64 pMeshB; ///< 0xE58
    s64 pMeshC; ///< 0xE60
} cmpSystemSeqMeshSet;
SIZE_ASSERT(cmpSystemSeqMeshSet, 3688);
OFFSET_ASSERT(cmpSystemSeqMeshSet, unk0, 0);
OFFSET_ASSERT(cmpSystemSeqMeshSet, flags, 3648);
OFFSET_ASSERT(cmpSystemSeqMeshSet, unke42, 3650);
OFFSET_ASSERT(cmpSystemSeqMeshSet, pMeshA, 3664);
OFFSET_ASSERT(cmpSystemSeqMeshSet, pMeshB, 3672);
OFFSET_ASSERT(cmpSystemSeqMeshSet, pMeshC, 3680);

/// Size 0x20.
typedef struct cmpSystemSeqOnceState_tag
{
    u8 unk0[28]; ///< 0x0
    s32 isDone; ///< 0x1C
} cmpSystemSeqOnceState;
SIZE_ASSERT(cmpSystemSeqOnceState, 32);
OFFSET_ASSERT(cmpSystemSeqOnceState, unk0, 0);
OFFSET_ASSERT(cmpSystemSeqOnceState, isDone, 28);

/// Size 0x18.
typedef struct cmpSystemSeqRefCopy_tag
{
    f32 slotPos; ///< 0x0
    u8 unk4[12]; ///< 0x4
    cmpSystemSeqRefNode *pNode; ///< 0x10
} cmpSystemSeqRefCopy;
SIZE_ASSERT(cmpSystemSeqRefCopy, 24);
OFFSET_ASSERT(cmpSystemSeqRefCopy, slotPos, 0);
OFFSET_ASSERT(cmpSystemSeqRefCopy, unk4, 4);
OFFSET_ASSERT(cmpSystemSeqRefCopy, pNode, 16);

/// Size 0x18.
typedef struct cmpSystemSeqRefHolder_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pRef; ///< 0x10
} cmpSystemSeqRefHolder;
SIZE_ASSERT(cmpSystemSeqRefHolder, 24);
OFFSET_ASSERT(cmpSystemSeqRefHolder, unk0, 0);
OFFSET_ASSERT(cmpSystemSeqRefHolder, pRef, 16);

/// Size 0x11.
typedef struct cmpSystemSeqRefNode_tag
{
    u8 unk0[16]; ///< 0x0
    u8 hasNext; ///< 0x10
} cmpSystemSeqRefNode;
SIZE_ASSERT(cmpSystemSeqRefNode, 17);
OFFSET_ASSERT(cmpSystemSeqRefNode, unk0, 0);
OFFSET_ASSERT(cmpSystemSeqRefNode, hasNext, 16);

/// Size 0x20.
typedef struct cmpSystemSeqStoryAllocSlot_tag
{
    u8 unk0[24]; ///< 0x0
    s64 allocFunc; ///< 0x18
} cmpSystemSeqStoryAllocSlot;
SIZE_ASSERT(cmpSystemSeqStoryAllocSlot, 32);
OFFSET_ASSERT(cmpSystemSeqStoryAllocSlot, unk0, 0);
OFFSET_ASSERT(cmpSystemSeqStoryAllocSlot, allocFunc, 24);

/// Size 0x8.
typedef struct cmpSystemSeqStoryAllocator_tag
{
    cmpSystemSeqStoryAllocSlot *pSlot; ///< 0x0
} cmpSystemSeqStoryAllocator;
SIZE_ASSERT(cmpSystemSeqStoryAllocator, 8);
OFFSET_ASSERT(cmpSystemSeqStoryAllocator, pSlot, 0);

/// Size 0x28.
typedef struct cmpSystemSeqStoryObject_tag
{
    s64 pDesc; ///< 0x0
    cmpSystemSeqStoryAllocator *pAllocator; ///< 0x8
    s64 pRefA; ///< 0x10
    s64 pRefB; ///< 0x18
    s64 pRefC; ///< 0x20
} cmpSystemSeqStoryObject;
SIZE_ASSERT(cmpSystemSeqStoryObject, 40);
OFFSET_ASSERT(cmpSystemSeqStoryObject, pDesc, 0);
OFFSET_ASSERT(cmpSystemSeqStoryObject, pAllocator, 8);
OFFSET_ASSERT(cmpSystemSeqStoryObject, pRefA, 16);
OFFSET_ASSERT(cmpSystemSeqStoryObject, pRefB, 24);
OFFSET_ASSERT(cmpSystemSeqStoryObject, pRefC, 32);

/// Size 0xE42.
typedef struct cmpSystemSeqSubState_tag
{
    u8 unk0[3648]; ///< 0x0
    s16 flags; ///< 0xE40
} cmpSystemSeqSubState;
SIZE_ASSERT(cmpSystemSeqSubState, 3650);
OFFSET_ASSERT(cmpSystemSeqSubState, unk0, 0);
OFFSET_ASSERT(cmpSystemSeqSubState, flags, 3648);

#ifdef __cplusplus
extern "C" {
#endif
void cmpSystemSeqStoryInit(cmpSystemSeqStoryObject *a0, s64 a1);
u32 *cmpListMenuViewCreate(s64 *a0, cmpListMenuViewInit *a1);
u32 *cmpListMenuViewRelease(cmpListMenuViewHolder *pHolder);
s64 cmpListMenuViewGetRef(cmpListMenuViewHolderRef *a0, u64 *pResult);
s64 cmpListMenuGetTaskStatePtr(s64 base);
s64 cmpSystemSeqStartStoryProc(gfdTask *a1);
s64 cmpListMenuTaskUpdate(gfdTask *a1) HIDDEN;
s64 cmpSystemSeqStoryFinish(gfdTask *a0) HIDDEN;
u32 cmpSystemSeqGetFlagBit0(cmpSystemSeqFlagSource *pSource);
u32 cmpSystemSeqGetFlagBit1(cmpSystemSeqFlagPair *pPair);
s32 cmpSystemSeqHasFlaggedSlot(void);
s64 cmpListMenuItemsInit(cmpListMenuWork *a0);
s64 cmpListMenuSetState(cmpListMenuWork *a0, s32 a1);
s32 cmpListMenuStartOpen(cmpListMenuWork *pWork);
s64 cmpListMenuSetIndex(cmpListMenuWork *a0, s32 a1, u32 a2);
s32 cmpListMenuIsEnabled(void);
void cmpFreeBuffer28(cmpListMenuWork *pWork);
s64 cmpListMenuSelectItemPlay(cmpListMenuWork *a0);
s64 cmpListMenuCheckSelectDone(void);
s64 cmpListMenuSelectItemApply(cmpListMenuWork *a0);
u32 *cmpSystemSeqStoryTaskDestroy(cmpSystemSeqStoryObject *pObject);
s64 cmpSystemSeqStoryTaskFree(cmpSystemSeqStoryObject *a0);
s64 cmpSystemSeqStoryGetTypeInfo(void);
void cmpEquipDetailDraw(s64 a0, cmpEquipDetailWork *a1) HIDDEN;
s32 cmpListMenuUpdate(u32 *a0, u8 *a1, u32 *a2, cmpCampMainWork *a3);
void cmpSkillObjectInit(cmpSkillObjectWork *a0, s64 a1);
f32 *cmpSystemSeqGetSlotPosition(f32 *pResult, u32 slot, s32 *pState);
sprWork_s *cmpRootSystemMenuInit(cmpRootMenuHost *a0, s32 *a1);
u32 *cmpSystemSeqDetachRef(cmpSystemSeqRefHolder *pHolder);
s64 cmpSystemSeqRetainArgRef(cmpSystemSeqRefCopy *a0, u64 *pResult);
sprWork_s *cmpSystemSeqInit(cmpSeq *a0, s32 a1, cmpSystemSeqArgs *a2);
s64 cmpSeqSetState(cmpSeq *a0, s32 a1);
s64 cmpSystemSetCursorIndex(cmpSystemCursorWork *a0, s32 a1, s16 a2);
s32 cmpSystemSeqSetStateOnce(cmpSystemSeqOnceState *pState);
bool cmpSystemSeqWaitMeshesPrepared(cmpSystemSeqMeshSet *pMeshSet);
s32 cmpSystemSeqPollSubState(cmpSystemSeqSubState *pState);
void cmpFloatItemUpdate(cmpFloatItem *a0);
#ifdef __cplusplus
void cmpStatusTabUpdate(cmpPersonaMouseWork *a1);
#else
void cmpStatusTabUpdate(void *a1);
#endif
#ifdef __cplusplus
bool cmpPersonaMouseWorkIsFinished(cmpPersonaMouseWork *a1);
#else
bool cmpPersonaMouseWorkIsFinished(void *a1);
#endif
#ifdef __cplusplus
void cmpStatusDetailUpdate(cmpPersonaMouseWork *a1, cmpStatusDetailState *a2);
#else
void cmpStatusDetailUpdate(void *a1, cmpStatusDetailState *a2);
#endif
extern f32 cmpListMenuParamTable[8] HIDDEN;
extern u32 CMP_LINEUP_POSES[96] HIDDEN;
extern u16 cmpSeqSetupTable[136] HIDDEN;
extern u8 CMP_MESH_SLOT_MAP[8] HIDDEN;
extern s16 cmpStatusShortTableA[6] HIDDEN;
extern s16 cmpStatusShortTableB[6] HIDDEN;
extern const char *cmpSystemSeqStoryTypeName;
extern s64 cmpSystemSeqStoryDesc[2];
extern const char *cmpEquipNameTable[11] HIDDEN;
extern const char *cmpStoryTitleTable[11] HIDDEN;
extern f32 cmpEquipDetailQuadUv[8] HIDDEN;
extern f32 cmpEquipDetailRectColorA[8] HIDDEN;
extern f32 cmpEquipDetailRectColorB[8] HIDDEN;
extern s64 cmpSkillObjectVtblInfo[2];
extern f32 cmpSystemCurveKeys[40] HIDDEN;
extern f32 cmpCurvePoints[20] HIDDEN;
extern void *cmpSystemSeqStoryTypeInfo HIDDEN;
#ifdef __cplusplus
}
#endif
