#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/camp/cmpDrawBuffers.h"
#include "app/camp/cmpMisc.h"
#include "app/camp/cmpSeqBase.h"
#include "app/camp/cmpUi.h"

/// Size 0x2A28.
struct _cmp_root_draw_type
{
    u8 unk0[20]; ///< 0x0
    s32 cellIdx; ///< 0x14
    u8 unk18[4]; ///< 0x18
    s32 mode; ///< 0x1C
    _cmpSeqBase_t seqMainBase; ///< 0x20
    u8 seqMain; ///< 0x40
    u8 unk41[31]; ///< 0x41
    u8 seqSide; ///< 0x60
    u8 unk61[31]; ///< 0x61
    u8 seqBack; ///< 0x80
    u8 unk81[31]; ///< 0x81
    _cmpSeqBase_t seqFrontBase; ///< 0xA0
    u8 seqFront; ///< 0xC0
    u8 unkc1[31]; ///< 0xC1
    _cmpSeqBase_t seqBackBase; ///< 0xE0
    _cmpSeqBase_t seqSideBase; ///< 0x100
    s32 sprIds[11]; ///< 0x120
    s32 cellRow; ///< 0x14C
    u8 unk150[160]; ///< 0x150
    f32 cellScale[19]; ///< 0x1F0
    f32 angle; ///< 0x23C
    u8 unk240[532]; ///< 0x240
    s32 frameIdx; ///< 0x454
    s64 sizeXY; ///< 0x458
    s64 offsetXY; ///< 0x460
    f32 scaleX; ///< 0x468
    f32 scaleY; ///< 0x46C
    u8 unk470[128]; ///< 0x470
    s64 pTexture; ///< 0x4F0
    u8 unk4f8[20]; ///< 0x4F8
    s32 animIdx; ///< 0x50C
    s64 posXY; ///< 0x510
    s32 posX; ///< 0x518
    f32 screenX; ///< 0x51C
    f32 field_520; ///< 0x520
    s32 screenW; ///< 0x524
    s64 shadowXY; ///< 0x528
    s32 shadowZ; ///< 0x530
    f32 shadowColorR; ///< 0x534
    f32 field_538; ///< 0x538
    f32 shadowColorB; ///< 0x53C
    f32 field_540; ///< 0x540
    f32 shadowScaleY; ///< 0x544
    f32 field_548; ///< 0x548
    cmpParticleParam particleParam; ///< 0x54C
    u8 unk608[8]; ///< 0x608
    s64 pAnimMain; ///< 0x610
    s64 pAnimSub; ///< 0x618
    s64 pAnimIcon; ///< 0x620
    s64 pAnimList; ///< 0x628
    s64 pAnimBack; ///< 0x630
    s64 pAnimFront; ///< 0x638
    s64 pAnimSide; ///< 0x640
    s64 pAnimFoot; ///< 0x648
    s64 pAnimBar; ///< 0x650
    u8 unk658[8]; ///< 0x658
    s64 pShuffle; ///< 0x660
    u8 unk668[16]; ///< 0x668
    u8 isCaptured; ///< 0x678
    u8 unk679[7]; ///< 0x679
    s64 pCaptureTex; ///< 0x680
    u8 unk688[8600]; ///< 0x688
    s64 unk2820; ///< 0x2820
    u8 unk2828[184]; ///< 0x2828
    s64 unk28e0; ///< 0x28E0
    u8 unk28e8[184]; ///< 0x28E8
    s64 unk29a0; ///< 0x29A0
    u8 unk29a8[56]; ///< 0x29A8
    s64 unk29e0; ///< 0x29E0
    u8 unk29e8[56]; ///< 0x29E8
    s64 unk2a20; ///< 0x2A20
};
SIZE_ASSERT(_cmp_root_draw_type, 10792);
OFFSET_ASSERT(_cmp_root_draw_type, unk0, 0);
OFFSET_ASSERT(_cmp_root_draw_type, cellIdx, 20);
OFFSET_ASSERT(_cmp_root_draw_type, unk18, 24);
OFFSET_ASSERT(_cmp_root_draw_type, mode, 28);
OFFSET_ASSERT(_cmp_root_draw_type, seqMainBase, 32);
OFFSET_ASSERT(_cmp_root_draw_type, seqMain, 64);
OFFSET_ASSERT(_cmp_root_draw_type, unk41, 65);
OFFSET_ASSERT(_cmp_root_draw_type, seqSide, 96);
OFFSET_ASSERT(_cmp_root_draw_type, unk61, 97);
OFFSET_ASSERT(_cmp_root_draw_type, seqBack, 128);
OFFSET_ASSERT(_cmp_root_draw_type, unk81, 129);
OFFSET_ASSERT(_cmp_root_draw_type, seqFrontBase, 160);
OFFSET_ASSERT(_cmp_root_draw_type, seqFront, 192);
OFFSET_ASSERT(_cmp_root_draw_type, unkc1, 193);
OFFSET_ASSERT(_cmp_root_draw_type, seqBackBase, 224);
OFFSET_ASSERT(_cmp_root_draw_type, seqSideBase, 256);
OFFSET_ASSERT(_cmp_root_draw_type, sprIds, 288);
OFFSET_ASSERT(_cmp_root_draw_type, cellRow, 332);
OFFSET_ASSERT(_cmp_root_draw_type, unk150, 336);
OFFSET_ASSERT(_cmp_root_draw_type, cellScale, 496);
OFFSET_ASSERT(_cmp_root_draw_type, angle, 572);
OFFSET_ASSERT(_cmp_root_draw_type, unk240, 576);
OFFSET_ASSERT(_cmp_root_draw_type, frameIdx, 1108);
OFFSET_ASSERT(_cmp_root_draw_type, sizeXY, 1112);
OFFSET_ASSERT(_cmp_root_draw_type, offsetXY, 1120);
OFFSET_ASSERT(_cmp_root_draw_type, scaleX, 1128);
OFFSET_ASSERT(_cmp_root_draw_type, scaleY, 1132);
OFFSET_ASSERT(_cmp_root_draw_type, unk470, 1136);
OFFSET_ASSERT(_cmp_root_draw_type, pTexture, 1264);
OFFSET_ASSERT(_cmp_root_draw_type, unk4f8, 1272);
OFFSET_ASSERT(_cmp_root_draw_type, animIdx, 1292);
OFFSET_ASSERT(_cmp_root_draw_type, posXY, 1296);
OFFSET_ASSERT(_cmp_root_draw_type, posX, 1304);
OFFSET_ASSERT(_cmp_root_draw_type, screenX, 1308);
OFFSET_ASSERT(_cmp_root_draw_type, field_520, 1312);
OFFSET_ASSERT(_cmp_root_draw_type, screenW, 1316);
OFFSET_ASSERT(_cmp_root_draw_type, shadowXY, 1320);
OFFSET_ASSERT(_cmp_root_draw_type, shadowZ, 1328);
OFFSET_ASSERT(_cmp_root_draw_type, shadowColorR, 1332);
OFFSET_ASSERT(_cmp_root_draw_type, field_538, 1336);
OFFSET_ASSERT(_cmp_root_draw_type, shadowColorB, 1340);
OFFSET_ASSERT(_cmp_root_draw_type, field_540, 1344);
OFFSET_ASSERT(_cmp_root_draw_type, shadowScaleY, 1348);
OFFSET_ASSERT(_cmp_root_draw_type, field_548, 1352);
OFFSET_ASSERT(_cmp_root_draw_type, particleParam, 1356);
OFFSET_ASSERT(_cmp_root_draw_type, unk608, 1544);
OFFSET_ASSERT(_cmp_root_draw_type, pAnimMain, 1552);
OFFSET_ASSERT(_cmp_root_draw_type, pAnimSub, 1560);
OFFSET_ASSERT(_cmp_root_draw_type, pAnimIcon, 1568);
OFFSET_ASSERT(_cmp_root_draw_type, pAnimList, 1576);
OFFSET_ASSERT(_cmp_root_draw_type, pAnimBack, 1584);
OFFSET_ASSERT(_cmp_root_draw_type, pAnimFront, 1592);
OFFSET_ASSERT(_cmp_root_draw_type, pAnimSide, 1600);
OFFSET_ASSERT(_cmp_root_draw_type, pAnimFoot, 1608);
OFFSET_ASSERT(_cmp_root_draw_type, pAnimBar, 1616);
OFFSET_ASSERT(_cmp_root_draw_type, unk658, 1624);
OFFSET_ASSERT(_cmp_root_draw_type, pShuffle, 1632);
OFFSET_ASSERT(_cmp_root_draw_type, unk668, 1640);
OFFSET_ASSERT(_cmp_root_draw_type, isCaptured, 1656);
OFFSET_ASSERT(_cmp_root_draw_type, unk679, 1657);
OFFSET_ASSERT(_cmp_root_draw_type, pCaptureTex, 1664);
OFFSET_ASSERT(_cmp_root_draw_type, unk688, 1672);
OFFSET_ASSERT(_cmp_root_draw_type, unk2820, 10272);
OFFSET_ASSERT(_cmp_root_draw_type, unk2828, 10280);
OFFSET_ASSERT(_cmp_root_draw_type, unk28e0, 10464);
OFFSET_ASSERT(_cmp_root_draw_type, unk28e8, 10472);
OFFSET_ASSERT(_cmp_root_draw_type, unk29a0, 10656);
OFFSET_ASSERT(_cmp_root_draw_type, unk29a8, 10664);
OFFSET_ASSERT(_cmp_root_draw_type, unk29e0, 10720);
OFFSET_ASSERT(_cmp_root_draw_type, unk29e8, 10728);
OFFSET_ASSERT(_cmp_root_draw_type, unk2a20, 10784);

/// Size 0x18.
typedef struct cmpRootAllocBlock_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pAllocFn; ///< 0x10
} cmpRootAllocBlock;
SIZE_ASSERT(cmpRootAllocBlock, 24);
OFFSET_ASSERT(cmpRootAllocBlock, unk0, 0);
OFFSET_ASSERT(cmpRootAllocBlock, pAllocFn, 16);

/// Size 0x8.
typedef struct cmpRootAllocator_tag
{
    cmpRootAllocBlock *pBlock; ///< 0x0
} cmpRootAllocator;
SIZE_ASSERT(cmpRootAllocator, 8);
OFFSET_ASSERT(cmpRootAllocator, pBlock, 0);

/// Size 0x240.
typedef struct cmpRootCursorMoveWork_tag
{
    u8 flags[4]; ///< 0x0
    s32 waitFrames; ///< 0x4
    s32 phase; ///< 0x8
    s32 selIdx; ///< 0xC
    u8 unk10[4]; ///< 0x10
    s32 dataIdx; ///< 0x14
    s32 state; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    cmpMiscTextureRef texRef; ///< 0x20
    u8 unk130[8]; ///< 0x130
    s64 pTarget; ///< 0x138
    s32 count; ///< 0x140
    s32 posX; ///< 0x144
    s32 posY; ///< 0x148
    f32 speed; ///< 0x14C
    s32 dstX; ///< 0x150
    s32 dstY; ///< 0x154
    f32 moveTime; ///< 0x158
    s32 lerpMode; ///< 0x15C
    s32 lerpStep; ///< 0x160
    s32 lerpNum; ///< 0x164
    s32 curNum; ///< 0x168
    s32 prevNum; ///< 0x16C
    s32 totalNum; ///< 0x170
    cmpParticleParam particle; ///< 0x174
    s64 scale; ///< 0x230
    u8 mesId; ///< 0x238
    u8 pad_239[7]; ///< 0x239
} cmpRootCursorMoveWork;
SIZE_ASSERT(cmpRootCursorMoveWork, 576);
OFFSET_ASSERT(cmpRootCursorMoveWork, flags, 0);
OFFSET_ASSERT(cmpRootCursorMoveWork, waitFrames, 4);
OFFSET_ASSERT(cmpRootCursorMoveWork, phase, 8);
OFFSET_ASSERT(cmpRootCursorMoveWork, selIdx, 12);
OFFSET_ASSERT(cmpRootCursorMoveWork, unk10, 16);
OFFSET_ASSERT(cmpRootCursorMoveWork, dataIdx, 20);
OFFSET_ASSERT(cmpRootCursorMoveWork, state, 24);
OFFSET_ASSERT(cmpRootCursorMoveWork, unk1c, 28);
OFFSET_ASSERT(cmpRootCursorMoveWork, texRef, 32);
OFFSET_ASSERT(cmpRootCursorMoveWork, unk130, 304);
OFFSET_ASSERT(cmpRootCursorMoveWork, pTarget, 312);
OFFSET_ASSERT(cmpRootCursorMoveWork, count, 320);
OFFSET_ASSERT(cmpRootCursorMoveWork, posX, 324);
OFFSET_ASSERT(cmpRootCursorMoveWork, posY, 328);
OFFSET_ASSERT(cmpRootCursorMoveWork, speed, 332);
OFFSET_ASSERT(cmpRootCursorMoveWork, dstX, 336);
OFFSET_ASSERT(cmpRootCursorMoveWork, dstY, 340);
OFFSET_ASSERT(cmpRootCursorMoveWork, moveTime, 344);
OFFSET_ASSERT(cmpRootCursorMoveWork, lerpMode, 348);
OFFSET_ASSERT(cmpRootCursorMoveWork, lerpStep, 352);
OFFSET_ASSERT(cmpRootCursorMoveWork, lerpNum, 356);
OFFSET_ASSERT(cmpRootCursorMoveWork, curNum, 360);
OFFSET_ASSERT(cmpRootCursorMoveWork, prevNum, 364);
OFFSET_ASSERT(cmpRootCursorMoveWork, totalNum, 368);
OFFSET_ASSERT(cmpRootCursorMoveWork, particle, 372);
OFFSET_ASSERT(cmpRootCursorMoveWork, scale, 560);
OFFSET_ASSERT(cmpRootCursorMoveWork, mesId, 568);

/// Size 0x14C.
typedef struct cmpRootCursorRing_tag
{
    u8 unk0[20]; ///< 0x0
    s32 cursorIndex; ///< 0x14
    u8 unk18[264]; ///< 0x18
    u32 ringList[10]; ///< 0x120
    s32 ringCount; ///< 0x148
} cmpRootCursorRing;
SIZE_ASSERT(cmpRootCursorRing, 332);
OFFSET_ASSERT(cmpRootCursorRing, unk0, 0);
OFFSET_ASSERT(cmpRootCursorRing, cursorIndex, 20);
OFFSET_ASSERT(cmpRootCursorRing, unk18, 24);
OFFSET_ASSERT(cmpRootCursorRing, ringList, 288);
OFFSET_ASSERT(cmpRootCursorRing, ringCount, 328);

/// Size 0x3F0.
typedef struct cmpRootCursorView_tag
{
    u8 unk0[4]; ///< 0x0
    s32 mode; ///< 0x4
    u8 unk8[512]; ///< 0x8
    f32 scrollPos; ///< 0x208
    f32 scrollMax; ///< 0x20C
    s16 page; ///< 0x210
    u8 unk212[2]; ///< 0x212
    f32 offsetX; ///< 0x214
    f32 offsetY; ///< 0x218
    u8 unk21c[16]; ///< 0x21C
    f32 angle; ///< 0x22C
    u8 unk230[16]; ///< 0x230
    f32 startX; ///< 0x240
    f32 startY; ///< 0x244
    u8 unk248[16]; ///< 0x248
    f32 endX; ///< 0x258
    f32 endY; ///< 0x25C
    u8 unk260[16]; ///< 0x260
    f32 ctrlX; ///< 0x270
    f32 ctrlY; ///< 0x274
    u8 unk278[16]; ///< 0x278
    f32 lenX; ///< 0x288
    f32 lenY; ///< 0x28C
    u8 unk290[16]; ///< 0x290
    f32 nrmX; ///< 0x2A0
    f32 nrmY; ///< 0x2A4
    u8 unk2a8[16]; ///< 0x2A8
    f32 binX; ///< 0x2B8
    f32 binY; ///< 0x2BC
    u8 unk2c0[16]; ///< 0x2C0
    f32 tanX; ///< 0x2D0
    f32 tanY; ///< 0x2D4
    u8 unk2d8[16]; ///< 0x2D8
    f32 upX; ///< 0x2E8
    f32 upY; ///< 0x2EC
    u8 unk2f0[24]; ///< 0x2F0
    f32 outX; ///< 0x308
    f32 outY; ///< 0x30C
    u8 unk310[24]; ///< 0x310
    f32 dstX; ///< 0x328
    f32 dstY; ///< 0x32C
    u8 unk330[24]; ///< 0x330
    f32 ptX; ///< 0x348
    f32 ptY; ///< 0x34C
    u8 unk350[24]; ///< 0x350
    f32 hitX; ///< 0x368
    f32 hitY; ///< 0x36C
    u8 unk370[24]; ///< 0x370
    f32 mvX; ///< 0x388
    f32 mvY; ///< 0x38C
    u8 unk390[24]; ///< 0x390
    f32 camX; ///< 0x3A8
    f32 camY; ///< 0x3AC
    u8 unk3b0[24]; ///< 0x3B0
    f32 mtxX; ///< 0x3C8
    f32 mtxY; ///< 0x3CC
    u8 unk3d0[24]; ///< 0x3D0
    f32 bboxX; ///< 0x3E8
    f32 bboxY; ///< 0x3EC
} cmpRootCursorView;
SIZE_ASSERT(cmpRootCursorView, 1008);
OFFSET_ASSERT(cmpRootCursorView, unk0, 0);
OFFSET_ASSERT(cmpRootCursorView, mode, 4);
OFFSET_ASSERT(cmpRootCursorView, unk8, 8);
OFFSET_ASSERT(cmpRootCursorView, scrollPos, 520);
OFFSET_ASSERT(cmpRootCursorView, scrollMax, 524);
OFFSET_ASSERT(cmpRootCursorView, page, 528);
OFFSET_ASSERT(cmpRootCursorView, unk212, 530);
OFFSET_ASSERT(cmpRootCursorView, offsetX, 532);
OFFSET_ASSERT(cmpRootCursorView, offsetY, 536);
OFFSET_ASSERT(cmpRootCursorView, unk21c, 540);
OFFSET_ASSERT(cmpRootCursorView, angle, 556);
OFFSET_ASSERT(cmpRootCursorView, unk230, 560);
OFFSET_ASSERT(cmpRootCursorView, startX, 576);
OFFSET_ASSERT(cmpRootCursorView, startY, 580);
OFFSET_ASSERT(cmpRootCursorView, unk248, 584);
OFFSET_ASSERT(cmpRootCursorView, endX, 600);
OFFSET_ASSERT(cmpRootCursorView, endY, 604);
OFFSET_ASSERT(cmpRootCursorView, unk260, 608);
OFFSET_ASSERT(cmpRootCursorView, ctrlX, 624);
OFFSET_ASSERT(cmpRootCursorView, ctrlY, 628);
OFFSET_ASSERT(cmpRootCursorView, unk278, 632);
OFFSET_ASSERT(cmpRootCursorView, lenX, 648);
OFFSET_ASSERT(cmpRootCursorView, lenY, 652);
OFFSET_ASSERT(cmpRootCursorView, unk290, 656);
OFFSET_ASSERT(cmpRootCursorView, nrmX, 672);
OFFSET_ASSERT(cmpRootCursorView, nrmY, 676);
OFFSET_ASSERT(cmpRootCursorView, unk2a8, 680);
OFFSET_ASSERT(cmpRootCursorView, binX, 696);
OFFSET_ASSERT(cmpRootCursorView, binY, 700);
OFFSET_ASSERT(cmpRootCursorView, unk2c0, 704);
OFFSET_ASSERT(cmpRootCursorView, tanX, 720);
OFFSET_ASSERT(cmpRootCursorView, tanY, 724);
OFFSET_ASSERT(cmpRootCursorView, unk2d8, 728);
OFFSET_ASSERT(cmpRootCursorView, upX, 744);
OFFSET_ASSERT(cmpRootCursorView, upY, 748);
OFFSET_ASSERT(cmpRootCursorView, unk2f0, 752);
OFFSET_ASSERT(cmpRootCursorView, outX, 776);
OFFSET_ASSERT(cmpRootCursorView, outY, 780);
OFFSET_ASSERT(cmpRootCursorView, unk310, 784);
OFFSET_ASSERT(cmpRootCursorView, dstX, 808);
OFFSET_ASSERT(cmpRootCursorView, dstY, 812);
OFFSET_ASSERT(cmpRootCursorView, unk330, 816);
OFFSET_ASSERT(cmpRootCursorView, ptX, 840);
OFFSET_ASSERT(cmpRootCursorView, ptY, 844);
OFFSET_ASSERT(cmpRootCursorView, unk350, 848);
OFFSET_ASSERT(cmpRootCursorView, hitX, 872);
OFFSET_ASSERT(cmpRootCursorView, hitY, 876);
OFFSET_ASSERT(cmpRootCursorView, unk370, 880);
OFFSET_ASSERT(cmpRootCursorView, mvX, 904);
OFFSET_ASSERT(cmpRootCursorView, mvY, 908);
OFFSET_ASSERT(cmpRootCursorView, unk390, 912);
OFFSET_ASSERT(cmpRootCursorView, camX, 936);
OFFSET_ASSERT(cmpRootCursorView, camY, 940);
OFFSET_ASSERT(cmpRootCursorView, unk3b0, 944);
OFFSET_ASSERT(cmpRootCursorView, mtxX, 968);
OFFSET_ASSERT(cmpRootCursorView, mtxY, 972);
OFFSET_ASSERT(cmpRootCursorView, unk3d0, 976);
OFFSET_ASSERT(cmpRootCursorView, bboxX, 1000);
OFFSET_ASSERT(cmpRootCursorView, bboxY, 1004);

/// Size 0x54C.
typedef struct cmpRootCursorWork_tag
{
    u8 unk0[1264]; ///< 0x0
    s32 index; ///< 0x4F0
    s32 prevIndex; ///< 0x4F4
    u8 unk4f8[24]; ///< 0x4F8
    s32 posNum; ///< 0x510
    s32 posNumPrev; ///< 0x514
    f32 posX; ///< 0x518
    s32 slot; ///< 0x51C
    s32 slotPrev; ///< 0x520
    f32 posY; ///< 0x524
    s32 rowNum; ///< 0x528
    s32 rowNumPrev; ///< 0x52C
    s32 colNum; ///< 0x530
    s32 pageNum; ///< 0x534
    s32 pageNumPrev; ///< 0x538
    s32 dir; ///< 0x53C
    s32 itemNum; ///< 0x540
    s32 itemNumPrev; ///< 0x544
    s32 state; ///< 0x548
} cmpRootCursorWork;
SIZE_ASSERT(cmpRootCursorWork, 1356);
OFFSET_ASSERT(cmpRootCursorWork, unk0, 0);
OFFSET_ASSERT(cmpRootCursorWork, index, 1264);
OFFSET_ASSERT(cmpRootCursorWork, prevIndex, 1268);
OFFSET_ASSERT(cmpRootCursorWork, unk4f8, 1272);
OFFSET_ASSERT(cmpRootCursorWork, posNum, 1296);
OFFSET_ASSERT(cmpRootCursorWork, posNumPrev, 1300);
OFFSET_ASSERT(cmpRootCursorWork, posX, 1304);
OFFSET_ASSERT(cmpRootCursorWork, slot, 1308);
OFFSET_ASSERT(cmpRootCursorWork, slotPrev, 1312);
OFFSET_ASSERT(cmpRootCursorWork, posY, 1316);
OFFSET_ASSERT(cmpRootCursorWork, rowNum, 1320);
OFFSET_ASSERT(cmpRootCursorWork, rowNumPrev, 1324);
OFFSET_ASSERT(cmpRootCursorWork, colNum, 1328);
OFFSET_ASSERT(cmpRootCursorWork, pageNum, 1332);
OFFSET_ASSERT(cmpRootCursorWork, pageNumPrev, 1336);
OFFSET_ASSERT(cmpRootCursorWork, dir, 1340);
OFFSET_ASSERT(cmpRootCursorWork, itemNum, 1344);
OFFSET_ASSERT(cmpRootCursorWork, itemNumPrev, 1348);
OFFSET_ASSERT(cmpRootCursorWork, state, 1352);

/// Size 0x50.
typedef struct cmpRootDoneState_tag
{
    u8 unk0[72]; ///< 0x0
    u8 *pFlags; ///< 0x48
} cmpRootDoneState;
SIZE_ASSERT(cmpRootDoneState, 80);
OFFSET_ASSERT(cmpRootDoneState, unk0, 0);
OFFSET_ASSERT(cmpRootDoneState, pFlags, 72);

/// Size 0x411.
typedef struct cmpRootEndState_tag
{
    u8 unk0[1040]; ///< 0x0
    u8 endFlag; ///< 0x410
} cmpRootEndState;
SIZE_ASSERT(cmpRootEndState, 1041);
OFFSET_ASSERT(cmpRootEndState, unk0, 0);
OFFSET_ASSERT(cmpRootEndState, endFlag, 1040);

/// Size 0xE8.
typedef struct cmpRootInitState_tag
{
    s64 pSkillObj; ///< 0x0
    utlRefCounted2 *pSkillRes; ///< 0x8
    s64 pCtx; ///< 0x10
    s64 pItemObj; ///< 0x18
    s64 pItemRes; ///< 0x20
    u8 unk28[8]; ///< 0x28
    s64 pMenuObj; ///< 0x30
    s64 pMenuRes; ///< 0x38
    u8 unk40[8]; ///< 0x40
    s64 pPageObj; ///< 0x48
    s64 pPageRes; ///< 0x50
    u8 unk58[8]; ///< 0x58
    s64 pSlotObj; ///< 0x60
    s64 pSlotRes; ///< 0x68
    u8 unk70[8]; ///< 0x70
    s64 pRowObj; ///< 0x78
    s64 pRowRes; ///< 0x80
    u8 unk88[8]; ///< 0x88
    s64 pTailObj; ///< 0x90
    s64 pTailRes; ///< 0x98
    u8 unka0[8]; ///< 0xA0
    s64 pPanelObj; ///< 0xA8
    s64 pPanelRes; ///< 0xB0
    u8 unkb8[8]; ///< 0xB8
    s64 pSeqObj; ///< 0xC0
    s64 pSeqRes; ///< 0xC8
    u8 unkd0[8]; ///< 0xD0
    s64 pRootObj; ///< 0xD8
    s64 pRootRes; ///< 0xE0
} cmpRootInitState;
SIZE_ASSERT(cmpRootInitState, 232);
OFFSET_ASSERT(cmpRootInitState, pSkillObj, 0);
OFFSET_ASSERT(cmpRootInitState, pSkillRes, 8);
OFFSET_ASSERT(cmpRootInitState, pCtx, 16);
OFFSET_ASSERT(cmpRootInitState, pItemObj, 24);
OFFSET_ASSERT(cmpRootInitState, pItemRes, 32);
OFFSET_ASSERT(cmpRootInitState, unk28, 40);
OFFSET_ASSERT(cmpRootInitState, pMenuObj, 48);
OFFSET_ASSERT(cmpRootInitState, pMenuRes, 56);
OFFSET_ASSERT(cmpRootInitState, unk40, 64);
OFFSET_ASSERT(cmpRootInitState, pPageObj, 72);
OFFSET_ASSERT(cmpRootInitState, pPageRes, 80);
OFFSET_ASSERT(cmpRootInitState, unk58, 88);
OFFSET_ASSERT(cmpRootInitState, pSlotObj, 96);
OFFSET_ASSERT(cmpRootInitState, pSlotRes, 104);
OFFSET_ASSERT(cmpRootInitState, unk70, 112);
OFFSET_ASSERT(cmpRootInitState, pRowObj, 120);
OFFSET_ASSERT(cmpRootInitState, pRowRes, 128);
OFFSET_ASSERT(cmpRootInitState, unk88, 136);
OFFSET_ASSERT(cmpRootInitState, pTailObj, 144);
OFFSET_ASSERT(cmpRootInitState, pTailRes, 152);
OFFSET_ASSERT(cmpRootInitState, unka0, 160);
OFFSET_ASSERT(cmpRootInitState, pPanelObj, 168);
OFFSET_ASSERT(cmpRootInitState, pPanelRes, 176);
OFFSET_ASSERT(cmpRootInitState, unkb8, 184);
OFFSET_ASSERT(cmpRootInitState, pSeqObj, 192);
OFFSET_ASSERT(cmpRootInitState, pSeqRes, 200);
OFFSET_ASSERT(cmpRootInitState, unkd0, 208);
OFFSET_ASSERT(cmpRootInitState, pRootObj, 216);
OFFSET_ASSERT(cmpRootInitState, pRootRes, 224);

/// Size 0x9.
typedef struct cmpRootInputWork_tag
{
    u8 btnUp; ///< 0x0
    u8 btnDown; ///< 0x1
    u8 btnLeft; ///< 0x2
    u8 btnRight; ///< 0x3
    u8 btnOk; ///< 0x4
    u8 btnCancel; ///< 0x5
    u8 btnMenu; ///< 0x6
    u8 btnSub; ///< 0x7
    u8 btnExtra; ///< 0x8
} cmpRootInputWork;
SIZE_ASSERT(cmpRootInputWork, 9);
OFFSET_ASSERT(cmpRootInputWork, btnUp, 0);
OFFSET_ASSERT(cmpRootInputWork, btnDown, 1);
OFFSET_ASSERT(cmpRootInputWork, btnLeft, 2);
OFFSET_ASSERT(cmpRootInputWork, btnRight, 3);
OFFSET_ASSERT(cmpRootInputWork, btnOk, 4);
OFFSET_ASSERT(cmpRootInputWork, btnCancel, 5);
OFFSET_ASSERT(cmpRootInputWork, btnMenu, 6);
OFFSET_ASSERT(cmpRootInputWork, btnSub, 7);
OFFSET_ASSERT(cmpRootInputWork, btnExtra, 8);

/// Size 0x140.
typedef struct cmpRootItemList_tag
{
    u8 unk0[272]; ///< 0x0
    s32 itemList[10]; ///< 0x110
    s32 itemCount; ///< 0x138
    u8 unk13c[4]; ///< 0x13C
} cmpRootItemList;
SIZE_ASSERT(cmpRootItemList, 320);
OFFSET_ASSERT(cmpRootItemList, unk0, 0);
OFFSET_ASSERT(cmpRootItemList, itemList, 272);
OFFSET_ASSERT(cmpRootItemList, itemCount, 312);
OFFSET_ASSERT(cmpRootItemList, unk13c, 316);

/// Size 0x18.
typedef struct cmpRootMenuHolder_tag
{
    u8 unk0[16]; ///< 0x0
    cmpRootMenuObject *pMenu; ///< 0x10
} cmpRootMenuHolder;
SIZE_ASSERT(cmpRootMenuHolder, 24);
OFFSET_ASSERT(cmpRootMenuHolder, unk0, 0);
OFFSET_ASSERT(cmpRootMenuHolder, pMenu, 16);

/// Size 0x18.
typedef struct cmpRootMenuHost_tag
{
    u8 unk0[8]; ///< 0x0
    cmpRootAllocator *pAllocator; ///< 0x8
    utlRefObject *pMenu; ///< 0x10
} cmpRootMenuHost;
SIZE_ASSERT(cmpRootMenuHost, 24);
OFFSET_ASSERT(cmpRootMenuHost, unk0, 0);
OFFSET_ASSERT(cmpRootMenuHost, pAllocator, 8);
OFFSET_ASSERT(cmpRootMenuHost, pMenu, 16);

/// Size 0x11.
typedef struct cmpRootMenuObject_tag
{
    u8 unk0[16]; ///< 0x0
    u8 refCounted; ///< 0x10
} cmpRootMenuObject;
SIZE_ASSERT(cmpRootMenuObject, 17);
OFFSET_ASSERT(cmpRootMenuObject, unk0, 0);
OFFSET_ASSERT(cmpRootMenuObject, refCounted, 16);

/// Size 0x108.
typedef struct cmpRootObject_tag
{
    s64 pGameData; ///< 0x0
    cmpRootOwner *pOwner; ///< 0x8
    utlRefCounted2 *pRes; ///< 0x10
    void *pAnim; ///< 0x18
    s64 animState; ///< 0x20
    s64 animIdx; ///< 0x28
    void *pCursor; ///< 0x30
    s64 cursorState; ///< 0x38
    s64 cursorIdx; ///< 0x40
    void *pPanel; ///< 0x48
    s64 panelState; ///< 0x50
    s64 panelIdx; ///< 0x58
    void *pFrame; ///< 0x60
    s64 frameState; ///< 0x68
    s64 frameIdx; ///< 0x70
    void *pLabel; ///< 0x78
    s64 labelState; ///< 0x80
    s64 labelIdx; ///< 0x88
    void *pIcon; ///< 0x90
    s64 iconState; ///< 0x98
    s64 iconIdx; ///< 0xA0
    void *pMenu; ///< 0xA8
    s64 menuState; ///< 0xB0
    s64 menuIdx; ///< 0xB8
    void *pText; ///< 0xC0
    s64 textState; ///< 0xC8
    s64 textIdx; ///< 0xD0
    void *pBtn; ///< 0xD8
    s64 btnState; ///< 0xE0
    s64 btnIdx; ///< 0xE8
    void *pFocus; ///< 0xF0
    s64 focusState; ///< 0xF8
    s64 focusIdx; ///< 0x100
} cmpRootObject;
SIZE_ASSERT(cmpRootObject, 264);
OFFSET_ASSERT(cmpRootObject, pGameData, 0);
OFFSET_ASSERT(cmpRootObject, pOwner, 8);
OFFSET_ASSERT(cmpRootObject, pRes, 16);
OFFSET_ASSERT(cmpRootObject, pAnim, 24);
OFFSET_ASSERT(cmpRootObject, animState, 32);
OFFSET_ASSERT(cmpRootObject, animIdx, 40);
OFFSET_ASSERT(cmpRootObject, pCursor, 48);
OFFSET_ASSERT(cmpRootObject, cursorState, 56);
OFFSET_ASSERT(cmpRootObject, cursorIdx, 64);
OFFSET_ASSERT(cmpRootObject, pPanel, 72);
OFFSET_ASSERT(cmpRootObject, panelState, 80);
OFFSET_ASSERT(cmpRootObject, panelIdx, 88);
OFFSET_ASSERT(cmpRootObject, pFrame, 96);
OFFSET_ASSERT(cmpRootObject, frameState, 104);
OFFSET_ASSERT(cmpRootObject, frameIdx, 112);
OFFSET_ASSERT(cmpRootObject, pLabel, 120);
OFFSET_ASSERT(cmpRootObject, labelState, 128);
OFFSET_ASSERT(cmpRootObject, labelIdx, 136);
OFFSET_ASSERT(cmpRootObject, pIcon, 144);
OFFSET_ASSERT(cmpRootObject, iconState, 152);
OFFSET_ASSERT(cmpRootObject, iconIdx, 160);
OFFSET_ASSERT(cmpRootObject, pMenu, 168);
OFFSET_ASSERT(cmpRootObject, menuState, 176);
OFFSET_ASSERT(cmpRootObject, menuIdx, 184);
OFFSET_ASSERT(cmpRootObject, pText, 192);
OFFSET_ASSERT(cmpRootObject, textState, 200);
OFFSET_ASSERT(cmpRootObject, textIdx, 208);
OFFSET_ASSERT(cmpRootObject, pBtn, 216);
OFFSET_ASSERT(cmpRootObject, btnState, 224);
OFFSET_ASSERT(cmpRootObject, btnIdx, 232);
OFFSET_ASSERT(cmpRootObject, pFocus, 240);
OFFSET_ASSERT(cmpRootObject, focusState, 248);
OFFSET_ASSERT(cmpRootObject, focusIdx, 256);

/// Size 0x20.
typedef struct cmpRootOwnerEntry_tag
{
    u8 unk0[24]; ///< 0x0
    s64 fnProcess; ///< 0x18
} cmpRootOwnerEntry;
SIZE_ASSERT(cmpRootOwnerEntry, 32);
OFFSET_ASSERT(cmpRootOwnerEntry, unk0, 0);
OFFSET_ASSERT(cmpRootOwnerEntry, fnProcess, 24);

/// Size 0x8.
typedef struct cmpRootOwner_tag
{
    cmpRootOwnerEntry *pEntry; ///< 0x0
} cmpRootOwner;
SIZE_ASSERT(cmpRootOwner, 8);
OFFSET_ASSERT(cmpRootOwner, pEntry, 0);

/// Size 0x618.
typedef struct cmpRootPageWork_tag
{
    u8 unk0[1536]; ///< 0x0
    s64 pAnimFade; ///< 0x600
    s64 pAnimSlide; ///< 0x608
    s64 pAnimMain; ///< 0x610
} cmpRootPageWork;
SIZE_ASSERT(cmpRootPageWork, 1560);
OFFSET_ASSERT(cmpRootPageWork, unk0, 0);
OFFSET_ASSERT(cmpRootPageWork, pAnimFade, 1536);
OFFSET_ASSERT(cmpRootPageWork, pAnimSlide, 1544);
OFFSET_ASSERT(cmpRootPageWork, pAnimMain, 1552);

/// Size 0x18.
typedef struct cmpRootPanelRef_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pRes; ///< 0x10
} cmpRootPanelRef;
SIZE_ASSERT(cmpRootPanelRef, 24);
OFFSET_ASSERT(cmpRootPanelRef, unk0, 0);
OFFSET_ASSERT(cmpRootPanelRef, pRes, 16);

/// Size 0x688.
typedef struct cmpRootPanelWork_tag
{
    u8 unk0[1552]; ///< 0x0
    s64 pHandleTop; ///< 0x610
    s64 pHandleMid; ///< 0x618
    s64 pHandleLow; ///< 0x620
    s64 pHandleLeft; ///< 0x628
    s64 pHandleRight; ///< 0x630
    s64 pHandleHead; ///< 0x638
    s64 pHandleTail; ///< 0x640
    s64 pHandleIcon; ///< 0x648
    s64 pHandleText; ///< 0x650
    u8 unk658[8]; ///< 0x658
    s64 pHandleSub; ///< 0x660
    u8 unk668[8]; ///< 0x668
    s64 pHandleSide; ///< 0x670
    u8 unk678[8]; ///< 0x678
    s64 pHandleFoot; ///< 0x680
} cmpRootPanelWork;
SIZE_ASSERT(cmpRootPanelWork, 1672);
OFFSET_ASSERT(cmpRootPanelWork, unk0, 0);
OFFSET_ASSERT(cmpRootPanelWork, pHandleTop, 1552);
OFFSET_ASSERT(cmpRootPanelWork, pHandleMid, 1560);
OFFSET_ASSERT(cmpRootPanelWork, pHandleLow, 1568);
OFFSET_ASSERT(cmpRootPanelWork, pHandleLeft, 1576);
OFFSET_ASSERT(cmpRootPanelWork, pHandleRight, 1584);
OFFSET_ASSERT(cmpRootPanelWork, pHandleHead, 1592);
OFFSET_ASSERT(cmpRootPanelWork, pHandleTail, 1600);
OFFSET_ASSERT(cmpRootPanelWork, pHandleIcon, 1608);
OFFSET_ASSERT(cmpRootPanelWork, pHandleText, 1616);
OFFSET_ASSERT(cmpRootPanelWork, unk658, 1624);
OFFSET_ASSERT(cmpRootPanelWork, pHandleSub, 1632);
OFFSET_ASSERT(cmpRootPanelWork, unk668, 1640);
OFFSET_ASSERT(cmpRootPanelWork, pHandleSide, 1648);
OFFSET_ASSERT(cmpRootPanelWork, unk678, 1656);
OFFSET_ASSERT(cmpRootPanelWork, pHandleFoot, 1664);

/// Size 0x20.
typedef struct cmpRootQuadWork_tag
{
    f32 progress; ///< 0x0
    f32 timer; ///< 0x4
    _C3AD596546F8B2B617B3DDAC6587CCD2 curX; ///< 0x8
    _C3AD596546F8B2B617B3DDAC6587CCD2 curY; ///< 0xC
    _C3AD596546F8B2B617B3DDAC6587CCD2 fromX; ///< 0x10
    _C3AD596546F8B2B617B3DDAC6587CCD2 fromY; ///< 0x14
    _C3AD596546F8B2B617B3DDAC6587CCD2 toX; ///< 0x18
    _C3AD596546F8B2B617B3DDAC6587CCD2 toY; ///< 0x1C
} cmpRootQuadWork;
SIZE_ASSERT(cmpRootQuadWork, 32);
OFFSET_ASSERT(cmpRootQuadWork, progress, 0);
OFFSET_ASSERT(cmpRootQuadWork, timer, 4);
OFFSET_ASSERT(cmpRootQuadWork, curX, 8);
OFFSET_ASSERT(cmpRootQuadWork, curY, 12);
OFFSET_ASSERT(cmpRootQuadWork, fromX, 16);
OFFSET_ASSERT(cmpRootQuadWork, fromY, 20);
OFFSET_ASSERT(cmpRootQuadWork, toX, 24);
OFFSET_ASSERT(cmpRootQuadWork, toY, 28);

/// Size 0x50.
typedef struct cmpRootReadyState_tag
{
    u8 unk0[72]; ///< 0x0
    u8 *pFlags; ///< 0x48
} cmpRootReadyState;
SIZE_ASSERT(cmpRootReadyState, 80);
OFFSET_ASSERT(cmpRootReadyState, unk0, 0);
OFFSET_ASSERT(cmpRootReadyState, pFlags, 72);

/// Size 0x10.
typedef struct cmpRootRectWork_tag
{
    f32 posX; ///< 0x0
    f32 angle; ///< 0x4
    f32 width; ///< 0x8
    f32 height; ///< 0xC
} cmpRootRectWork;
SIZE_ASSERT(cmpRootRectWork, 16);
OFFSET_ASSERT(cmpRootRectWork, posX, 0);
OFFSET_ASSERT(cmpRootRectWork, angle, 4);
OFFSET_ASSERT(cmpRootRectWork, width, 8);
OFFSET_ASSERT(cmpRootRectWork, height, 12);

/// Size 0x58.
typedef struct cmpRootSeqHost_tag
{
    u8 unk0[80]; ///< 0x0
    s64 pMenus; ///< 0x50
} cmpRootSeqHost;
SIZE_ASSERT(cmpRootSeqHost, 88);
OFFSET_ASSERT(cmpRootSeqHost, unk0, 0);
OFFSET_ASSERT(cmpRootSeqHost, pMenus, 80);

/// Size 0x694.
typedef struct cmpRootSeqWork_tag
{
    u8 unk0[20]; ///< 0x0
    s32 seqIdx; ///< 0x14
    u8 unk18[264]; ///< 0x18
    s32 seqIdxList[10]; ///< 0x120
    s32 itemNum; ///< 0x148
    u8 unk14c[708]; ///< 0x14C
    u8 isReady; ///< 0x410
    u8 unk411[223]; ///< 0x411
    s32 prevIdx; ///< 0x4F0
    u8 unk4f4[412]; ///< 0x4F4
    s32 timer; ///< 0x690
} cmpRootSeqWork;
SIZE_ASSERT(cmpRootSeqWork, 1684);
OFFSET_ASSERT(cmpRootSeqWork, unk0, 0);
OFFSET_ASSERT(cmpRootSeqWork, seqIdx, 20);
OFFSET_ASSERT(cmpRootSeqWork, unk18, 24);
OFFSET_ASSERT(cmpRootSeqWork, seqIdxList, 288);
OFFSET_ASSERT(cmpRootSeqWork, itemNum, 328);
OFFSET_ASSERT(cmpRootSeqWork, unk14c, 332);
OFFSET_ASSERT(cmpRootSeqWork, isReady, 1040);
OFFSET_ASSERT(cmpRootSeqWork, unk411, 1041);
OFFSET_ASSERT(cmpRootSeqWork, prevIdx, 1264);
OFFSET_ASSERT(cmpRootSeqWork, unk4f4, 1268);
OFFSET_ASSERT(cmpRootSeqWork, timer, 1680);

/// Size 0xC.
typedef struct cmpRootSlotStates_tag
{
    u8 iconMenu; ///< 0x0
    u8 iconBg; ///< 0x1
    u8 iconItem; ///< 0x2
    u8 iconCursor; ///< 0x3
    u8 iconSide; ///< 0x4
    u8 iconTab; ///< 0x5
    u8 iconRow; ///< 0x6
    u8 iconPage; ///< 0x7
    u8 iconJob; ///< 0x8
    u8 iconData; ///< 0x9
    u8 iconState; ///< 0xA
    u8 selectedId; ///< 0xB
} cmpRootSlotStates;
SIZE_ASSERT(cmpRootSlotStates, 12);
OFFSET_ASSERT(cmpRootSlotStates, iconMenu, 0);
OFFSET_ASSERT(cmpRootSlotStates, iconBg, 1);
OFFSET_ASSERT(cmpRootSlotStates, iconItem, 2);
OFFSET_ASSERT(cmpRootSlotStates, iconCursor, 3);
OFFSET_ASSERT(cmpRootSlotStates, iconSide, 4);
OFFSET_ASSERT(cmpRootSlotStates, iconTab, 5);
OFFSET_ASSERT(cmpRootSlotStates, iconRow, 6);
OFFSET_ASSERT(cmpRootSlotStates, iconPage, 7);
OFFSET_ASSERT(cmpRootSlotStates, iconJob, 8);
OFFSET_ASSERT(cmpRootSlotStates, iconData, 9);
OFFSET_ASSERT(cmpRootSlotStates, iconState, 10);
OFFSET_ASSERT(cmpRootSlotStates, selectedId, 11);

/// Size 0x680.
typedef struct cmpRootStatusHost_tag
{
    u8 unk0[1648]; ///< 0x0
    fldPersonaStatusPanelView *pPanel; ///< 0x670
    u8 isPending; ///< 0x678
    u8 pad_679[7]; ///< 0x679
} cmpRootStatusHost;
SIZE_ASSERT(cmpRootStatusHost, 1664);
OFFSET_ASSERT(cmpRootStatusHost, unk0, 0);
OFFSET_ASSERT(cmpRootStatusHost, pPanel, 1648);
OFFSET_ASSERT(cmpRootStatusHost, isPending, 1656);

/// Size 0x20.
typedef struct cmpRootTaskAllocSlot_tag
{
    u8 unk0[24]; ///< 0x0
    s64 fnRun; ///< 0x18
} cmpRootTaskAllocSlot;
SIZE_ASSERT(cmpRootTaskAllocSlot, 32);
OFFSET_ASSERT(cmpRootTaskAllocSlot, unk0, 0);
OFFSET_ASSERT(cmpRootTaskAllocSlot, fnRun, 24);

/// Size 0x8.
typedef struct cmpRootTaskAllocator_tag
{
    cmpRootTaskAllocSlot *pVtable; ///< 0x0
} cmpRootTaskAllocator;
SIZE_ASSERT(cmpRootTaskAllocator, 8);
OFFSET_ASSERT(cmpRootTaskAllocator, pVtable, 0);

/// Size 0x18.
typedef struct cmpRootTaskWork_tag
{
    s64 pVtable; ///< 0x0
    cmpRootTaskAllocator *pAllocator; ///< 0x8
    utlRefCounted2 *pRef; ///< 0x10
} cmpRootTaskWork;
SIZE_ASSERT(cmpRootTaskWork, 24);
OFFSET_ASSERT(cmpRootTaskWork, pVtable, 0);
OFFSET_ASSERT(cmpRootTaskWork, pAllocator, 8);
OFFSET_ASSERT(cmpRootTaskWork, pRef, 16);

/// Size 0x468.
typedef struct cmpRootView_tag
{
    u8 unk0[28]; ///< 0x0
    s32 mode; ///< 0x1C
    u8 seqFlags; ///< 0x20
    u8 unk21[3]; ///< 0x21
    f32 unk24; ///< 0x24
    f32 unk28; ///< 0x28
    f32 unk2c; ///< 0x2C
    s32 unk30; ///< 0x30
    u8 unk34[1068]; ///< 0x34
    f32 posX; ///< 0x460
    f32 posY; ///< 0x464
} cmpRootView;
SIZE_ASSERT(cmpRootView, 1128);
OFFSET_ASSERT(cmpRootView, unk0, 0);
OFFSET_ASSERT(cmpRootView, mode, 28);
OFFSET_ASSERT(cmpRootView, seqFlags, 32);
OFFSET_ASSERT(cmpRootView, unk21, 33);
OFFSET_ASSERT(cmpRootView, unk24, 36);
OFFSET_ASSERT(cmpRootView, unk28, 40);
OFFSET_ASSERT(cmpRootView, unk2c, 44);
OFFSET_ASSERT(cmpRootView, unk30, 48);
OFFSET_ASSERT(cmpRootView, unk34, 52);
OFFSET_ASSERT(cmpRootView, posX, 1120);
OFFSET_ASSERT(cmpRootView, posY, 1124);

/// Size 0x80.
typedef struct cmpTransformBlock_tag
{
    f32 mXx; ///< 0x0
    f32 mXy; ///< 0x4
    f32 mXz; ///< 0x8
    f32 mXw; ///< 0xC
    f32 mYx; ///< 0x10
    f32 mYy; ///< 0x14
    f32 mYz; ///< 0x18
    f32 mYw; ///< 0x1C
    f32 mZx; ///< 0x20
    f32 mZy; ///< 0x24
    f32 mZz; ///< 0x28
    f32 mZw; ///< 0x2C
    f32 mWx; ///< 0x30
    f32 mWy; ///< 0x34
    f32 mWz; ///< 0x38
    f32 mWw; ///< 0x3C
    f32 nXx; ///< 0x40
    f32 nXy; ///< 0x44
    f32 nXz; ///< 0x48
    f32 nXw; ///< 0x4C
    f32 nYx; ///< 0x50
    f32 nYy; ///< 0x54
    f32 nYz; ///< 0x58
    f32 nYw; ///< 0x5C
    f32 nZx; ///< 0x60
    f32 nZy; ///< 0x64
    f32 nZz; ///< 0x68
    f32 nZw; ///< 0x6C
    f32 nWx; ///< 0x70
    f32 nWy; ///< 0x74
    f32 nWz; ///< 0x78
    f32 nWw; ///< 0x7C
} cmpTransformBlock;
SIZE_ASSERT(cmpTransformBlock, 128);
OFFSET_ASSERT(cmpTransformBlock, mXx, 0);
OFFSET_ASSERT(cmpTransformBlock, mXy, 4);
OFFSET_ASSERT(cmpTransformBlock, mXz, 8);
OFFSET_ASSERT(cmpTransformBlock, mXw, 12);
OFFSET_ASSERT(cmpTransformBlock, mYx, 16);
OFFSET_ASSERT(cmpTransformBlock, mYy, 20);
OFFSET_ASSERT(cmpTransformBlock, mYz, 24);
OFFSET_ASSERT(cmpTransformBlock, mYw, 28);
OFFSET_ASSERT(cmpTransformBlock, mZx, 32);
OFFSET_ASSERT(cmpTransformBlock, mZy, 36);
OFFSET_ASSERT(cmpTransformBlock, mZz, 40);
OFFSET_ASSERT(cmpTransformBlock, mZw, 44);
OFFSET_ASSERT(cmpTransformBlock, mWx, 48);
OFFSET_ASSERT(cmpTransformBlock, mWy, 52);
OFFSET_ASSERT(cmpTransformBlock, mWz, 56);
OFFSET_ASSERT(cmpTransformBlock, mWw, 60);
OFFSET_ASSERT(cmpTransformBlock, nXx, 64);
OFFSET_ASSERT(cmpTransformBlock, nXy, 68);
OFFSET_ASSERT(cmpTransformBlock, nXz, 72);
OFFSET_ASSERT(cmpTransformBlock, nXw, 76);
OFFSET_ASSERT(cmpTransformBlock, nYx, 80);
OFFSET_ASSERT(cmpTransformBlock, nYy, 84);
OFFSET_ASSERT(cmpTransformBlock, nYz, 88);
OFFSET_ASSERT(cmpTransformBlock, nYw, 92);
OFFSET_ASSERT(cmpTransformBlock, nZx, 96);
OFFSET_ASSERT(cmpTransformBlock, nZy, 100);
OFFSET_ASSERT(cmpTransformBlock, nZz, 104);
OFFSET_ASSERT(cmpTransformBlock, nZw, 108);
OFFSET_ASSERT(cmpTransformBlock, nWx, 112);
OFFSET_ASSERT(cmpTransformBlock, nWy, 116);
OFFSET_ASSERT(cmpTransformBlock, nWz, 120);
OFFSET_ASSERT(cmpTransformBlock, nWw, 124);

/// Size 0x688.
typedef struct cmpRootWork_tag
{
    u8 unk0[20]; ///< 0x0
    s32 cellIndex; ///< 0x14
    s32 prevIndex; ///< 0x18
    s32 state; ///< 0x1C
    u8 unk20[128]; ///< 0x20
    u8 introSeq; ///< 0xA0
    u8 unka1[3]; ///< 0xA1
    f32 timer; ///< 0xA4
    u8 unka8[56]; ///< 0xA8
    u8 fadeSeq; ///< 0xE0
    u8 unke1[31]; ///< 0xE1
    u8 slideSeq; ///< 0x100
    u8 unk101[31]; ///< 0x101
    s32 cellSeqList[10]; ///< 0x120
    s32 selIndex; ///< 0x148
    s32 tableIndex; ///< 0x14C
    cmpRootRectWork rectWork; ///< 0x150
    u8 unk160[144]; ///< 0x160
    f32 cellPosList[10]; ///< 0x1F0
    f32 animTime; ///< 0x218
    f32 animLen; ///< 0x21C
    s16 active; ///< 0x220
    u8 unk222[2]; ///< 0x222
    f32 posX; ///< 0x224
    f32 posY; ///< 0x228
    f32 offX; ///< 0x22C
    f32 offY; ///< 0x230
    f32 offZ; ///< 0x234
    f32 offAux; ///< 0x238
    f32 spinRate; ///< 0x23C
    u8 unk240[16]; ///< 0x240
    _C3AD596546F8B2B617B3DDAC6587CCD2 mixA; ///< 0x250
    _C3AD596546F8B2B617B3DDAC6587CCD2 mixB; ///< 0x254
    f32 weightA; ///< 0x258
    f32 weightB; ///< 0x25C
    _C3AD596546F8B2B617B3DDAC6587CCD2 srcA; ///< 0x260
    _C3AD596546F8B2B617B3DDAC6587CCD2 srcB; ///< 0x264
    _C3AD596546F8B2B617B3DDAC6587CCD2 mixC; ///< 0x268
    _C3AD596546F8B2B617B3DDAC6587CCD2 mixD; ///< 0x26C
    f32 weightC; ///< 0x270
    f32 weightD; ///< 0x274
    _C3AD596546F8B2B617B3DDAC6587CCD2 srcC; ///< 0x278
    _C3AD596546F8B2B617B3DDAC6587CCD2 srcD; ///< 0x27C
    _C3AD596546F8B2B617B3DDAC6587CCD2 mixE; ///< 0x280
    _C3AD596546F8B2B617B3DDAC6587CCD2 mixF; ///< 0x284
    f32 weightE; ///< 0x288
    f32 weightF; ///< 0x28C
    _C3AD596546F8B2B617B3DDAC6587CCD2 srcE; ///< 0x290
    _C3AD596546F8B2B617B3DDAC6587CCD2 srcF; ///< 0x294
    _C3AD596546F8B2B617B3DDAC6587CCD2 mixG; ///< 0x298
    _C3AD596546F8B2B617B3DDAC6587CCD2 mixH; ///< 0x29C
    f32 weightG; ///< 0x2A0
    f32 weightH; ///< 0x2A4
    _C3AD596546F8B2B617B3DDAC6587CCD2 srcG; ///< 0x2A8
    _C3AD596546F8B2B617B3DDAC6587CCD2 srcH; ///< 0x2AC
    _C3AD596546F8B2B617B3DDAC6587CCD2 mixI; ///< 0x2B0
    _C3AD596546F8B2B617B3DDAC6587CCD2 mixJ; ///< 0x2B4
    f32 weightI; ///< 0x2B8
    f32 weightJ; ///< 0x2BC
    _C3AD596546F8B2B617B3DDAC6587CCD2 srcI; ///< 0x2C0
    _C3AD596546F8B2B617B3DDAC6587CCD2 srcJ; ///< 0x2C4
    _C3AD596546F8B2B617B3DDAC6587CCD2 mixK; ///< 0x2C8
    _C3AD596546F8B2B617B3DDAC6587CCD2 mixL; ///< 0x2CC
    f32 weightK; ///< 0x2D0
    f32 weightL; ///< 0x2D4
    _C3AD596546F8B2B617B3DDAC6587CCD2 srcK; ///< 0x2D8
    _C3AD596546F8B2B617B3DDAC6587CCD2 srcL; ///< 0x2DC
    _C3AD596546F8B2B617B3DDAC6587CCD2 mixM; ///< 0x2E0
    _C3AD596546F8B2B617B3DDAC6587CCD2 mixN; ///< 0x2E4
    f32 weightM; ///< 0x2E8
    f32 weightN; ///< 0x2EC
    _C3AD596546F8B2B617B3DDAC6587CCD2 srcM; ///< 0x2F0
    _C3AD596546F8B2B617B3DDAC6587CCD2 srcN; ///< 0x2F4
    _C3AD596546F8B2B617B3DDAC6587CCD2 mixO; ///< 0x2F8
    _C3AD596546F8B2B617B3DDAC6587CCD2 mixP; ///< 0x2FC
    f32 weightO; ///< 0x300
    f32 weightP; ///< 0x304
    _C3AD596546F8B2B617B3DDAC6587CCD2 srcO; ///< 0x308
    _C3AD596546F8B2B617B3DDAC6587CCD2 srcP; ///< 0x30C
    cmpRootQuadWork quadWork; ///< 0x310
    u8 unk330[228]; ///< 0x330
    f32 iconX; ///< 0x414
    f32 iconY; ///< 0x418
    u8 unk41c[4]; ///< 0x41C
    f32 iconScale; ///< 0x420
    u8 unk424[76]; ///< 0x424
    cmpTransformBlock transformBlock; ///< 0x470
    u8 unk4f0[8]; ///< 0x4F0
    s32 cursorX; ///< 0x4F8
    s32 cursorY; ///< 0x4FC
    u8 unk500[16]; ///< 0x500
    f32 slotA; ///< 0x510
    u8 unk514[8]; ///< 0x514
    f32 slotB; ///< 0x51C
    u8 unk520[8]; ///< 0x520
    f32 slotC; ///< 0x528
    u8 unk52c[8]; ///< 0x52C
    f32 slotD; ///< 0x534
    u8 unk538[8]; ///< 0x538
    f32 slotE; ///< 0x540
    u8 unk544[8]; ///< 0x544
    cmpDrawQuadParamSet drawParam; ///< 0x54C
    u8 unk5e4[124]; ///< 0x5E4
    s64 pTaskState; ///< 0x660
    s64 pSprWork; ///< 0x668
    u8 unk670[8]; ///< 0x670
    u8 enabled; ///< 0x678
    u8 unk679[7]; ///< 0x679
    s64 pTexture; ///< 0x680
} cmpRootWork;
SIZE_ASSERT(cmpRootWork, 1672);
OFFSET_ASSERT(cmpRootWork, unk0, 0);
OFFSET_ASSERT(cmpRootWork, cellIndex, 20);
OFFSET_ASSERT(cmpRootWork, prevIndex, 24);
OFFSET_ASSERT(cmpRootWork, state, 28);
OFFSET_ASSERT(cmpRootWork, unk20, 32);
OFFSET_ASSERT(cmpRootWork, introSeq, 160);
OFFSET_ASSERT(cmpRootWork, unka1, 161);
OFFSET_ASSERT(cmpRootWork, timer, 164);
OFFSET_ASSERT(cmpRootWork, unka8, 168);
OFFSET_ASSERT(cmpRootWork, fadeSeq, 224);
OFFSET_ASSERT(cmpRootWork, unke1, 225);
OFFSET_ASSERT(cmpRootWork, slideSeq, 256);
OFFSET_ASSERT(cmpRootWork, unk101, 257);
OFFSET_ASSERT(cmpRootWork, cellSeqList, 288);
OFFSET_ASSERT(cmpRootWork, selIndex, 328);
OFFSET_ASSERT(cmpRootWork, tableIndex, 332);
OFFSET_ASSERT(cmpRootWork, rectWork, 336);
OFFSET_ASSERT(cmpRootWork, unk160, 352);
OFFSET_ASSERT(cmpRootWork, cellPosList, 496);
OFFSET_ASSERT(cmpRootWork, animTime, 536);
OFFSET_ASSERT(cmpRootWork, animLen, 540);
OFFSET_ASSERT(cmpRootWork, active, 544);
OFFSET_ASSERT(cmpRootWork, unk222, 546);
OFFSET_ASSERT(cmpRootWork, posX, 548);
OFFSET_ASSERT(cmpRootWork, posY, 552);
OFFSET_ASSERT(cmpRootWork, offX, 556);
OFFSET_ASSERT(cmpRootWork, offY, 560);
OFFSET_ASSERT(cmpRootWork, offZ, 564);
OFFSET_ASSERT(cmpRootWork, offAux, 568);
OFFSET_ASSERT(cmpRootWork, spinRate, 572);
OFFSET_ASSERT(cmpRootWork, unk240, 576);
OFFSET_ASSERT(cmpRootWork, mixA, 592);
OFFSET_ASSERT(cmpRootWork, mixB, 596);
OFFSET_ASSERT(cmpRootWork, weightA, 600);
OFFSET_ASSERT(cmpRootWork, weightB, 604);
OFFSET_ASSERT(cmpRootWork, srcA, 608);
OFFSET_ASSERT(cmpRootWork, srcB, 612);
OFFSET_ASSERT(cmpRootWork, mixC, 616);
OFFSET_ASSERT(cmpRootWork, mixD, 620);
OFFSET_ASSERT(cmpRootWork, weightC, 624);
OFFSET_ASSERT(cmpRootWork, weightD, 628);
OFFSET_ASSERT(cmpRootWork, srcC, 632);
OFFSET_ASSERT(cmpRootWork, srcD, 636);
OFFSET_ASSERT(cmpRootWork, mixE, 640);
OFFSET_ASSERT(cmpRootWork, mixF, 644);
OFFSET_ASSERT(cmpRootWork, weightE, 648);
OFFSET_ASSERT(cmpRootWork, weightF, 652);
OFFSET_ASSERT(cmpRootWork, srcE, 656);
OFFSET_ASSERT(cmpRootWork, srcF, 660);
OFFSET_ASSERT(cmpRootWork, mixG, 664);
OFFSET_ASSERT(cmpRootWork, mixH, 668);
OFFSET_ASSERT(cmpRootWork, weightG, 672);
OFFSET_ASSERT(cmpRootWork, weightH, 676);
OFFSET_ASSERT(cmpRootWork, srcG, 680);
OFFSET_ASSERT(cmpRootWork, srcH, 684);
OFFSET_ASSERT(cmpRootWork, mixI, 688);
OFFSET_ASSERT(cmpRootWork, mixJ, 692);
OFFSET_ASSERT(cmpRootWork, weightI, 696);
OFFSET_ASSERT(cmpRootWork, weightJ, 700);
OFFSET_ASSERT(cmpRootWork, srcI, 704);
OFFSET_ASSERT(cmpRootWork, srcJ, 708);
OFFSET_ASSERT(cmpRootWork, mixK, 712);
OFFSET_ASSERT(cmpRootWork, mixL, 716);
OFFSET_ASSERT(cmpRootWork, weightK, 720);
OFFSET_ASSERT(cmpRootWork, weightL, 724);
OFFSET_ASSERT(cmpRootWork, srcK, 728);
OFFSET_ASSERT(cmpRootWork, srcL, 732);
OFFSET_ASSERT(cmpRootWork, mixM, 736);
OFFSET_ASSERT(cmpRootWork, mixN, 740);
OFFSET_ASSERT(cmpRootWork, weightM, 744);
OFFSET_ASSERT(cmpRootWork, weightN, 748);
OFFSET_ASSERT(cmpRootWork, srcM, 752);
OFFSET_ASSERT(cmpRootWork, srcN, 756);
OFFSET_ASSERT(cmpRootWork, mixO, 760);
OFFSET_ASSERT(cmpRootWork, mixP, 764);
OFFSET_ASSERT(cmpRootWork, weightO, 768);
OFFSET_ASSERT(cmpRootWork, weightP, 772);
OFFSET_ASSERT(cmpRootWork, srcO, 776);
OFFSET_ASSERT(cmpRootWork, srcP, 780);
OFFSET_ASSERT(cmpRootWork, quadWork, 784);
OFFSET_ASSERT(cmpRootWork, unk330, 816);
OFFSET_ASSERT(cmpRootWork, iconX, 1044);
OFFSET_ASSERT(cmpRootWork, iconY, 1048);
OFFSET_ASSERT(cmpRootWork, unk41c, 1052);
OFFSET_ASSERT(cmpRootWork, iconScale, 1056);
OFFSET_ASSERT(cmpRootWork, unk424, 1060);
OFFSET_ASSERT(cmpRootWork, transformBlock, 1136);
OFFSET_ASSERT(cmpRootWork, unk4f0, 1264);
OFFSET_ASSERT(cmpRootWork, cursorX, 1272);
OFFSET_ASSERT(cmpRootWork, cursorY, 1276);
OFFSET_ASSERT(cmpRootWork, unk500, 1280);
OFFSET_ASSERT(cmpRootWork, slotA, 1296);
OFFSET_ASSERT(cmpRootWork, unk514, 1300);
OFFSET_ASSERT(cmpRootWork, slotB, 1308);
OFFSET_ASSERT(cmpRootWork, unk520, 1312);
OFFSET_ASSERT(cmpRootWork, slotC, 1320);
OFFSET_ASSERT(cmpRootWork, unk52c, 1324);
OFFSET_ASSERT(cmpRootWork, slotD, 1332);
OFFSET_ASSERT(cmpRootWork, unk538, 1336);
OFFSET_ASSERT(cmpRootWork, slotE, 1344);
OFFSET_ASSERT(cmpRootWork, unk544, 1348);
OFFSET_ASSERT(cmpRootWork, drawParam, 1356);
OFFSET_ASSERT(cmpRootWork, unk5e4, 1508);
OFFSET_ASSERT(cmpRootWork, pTaskState, 1632);
OFFSET_ASSERT(cmpRootWork, pSprWork, 1640);
OFFSET_ASSERT(cmpRootWork, unk670, 1648);
OFFSET_ASSERT(cmpRootWork, enabled, 1656);
OFFSET_ASSERT(cmpRootWork, unk679, 1657);
OFFSET_ASSERT(cmpRootWork, pTexture, 1664);

/// Size 0x658.
typedef struct cmpRoot_tag
{
    u8 unk0[1108]; ///< 0x0
    f32 timer; ///< 0x454
    f32 timerLimit; ///< 0x458
    f32 timerTarget; ///< 0x45C
    f32 vecXFloat; ///< 0x460
    f32 vecZ; ///< 0x464
    s32 vecX; ///< 0x468
    s32 vecY; ///< 0x46C
    u8 unk470[128]; ///< 0x470
    s32 lastMode; ///< 0x4F0
    s32 mode; ///< 0x4F4
    f32 scaleX; ///< 0x4F8
    f32 scaleY; ///< 0x4FC
    u8 unk500[16]; ///< 0x500
    f32 blendA; ///< 0x510
    f32 blendAFrom; ///< 0x514
    f32 blendATo; ///< 0x518
    f32 blendB; ///< 0x51C
    f32 blendBFrom; ///< 0x520
    f32 blendBTo; ///< 0x524
    f32 blendC; ///< 0x528
    f32 blendCFrom; ///< 0x52C
    f32 blendCTo; ///< 0x530
    f32 blendD; ///< 0x534
    f32 blendDFrom; ///< 0x538
    f32 blendDTo; ///< 0x53C
    f32 blendE; ///< 0x540
    f32 blendEFrom; ///< 0x544
    f32 blendETo; ///< 0x548
    s32 particleParam; ///< 0x54C
    f32 unk550; ///< 0x550
    u8 unk554[160]; ///< 0x554
    s32 unk5f4; ///< 0x5F4
    s32 unk5f8; ///< 0x5F8
    f32 unk5fc; ///< 0x5FC
    f32 unk600; ///< 0x600
    f32 unk604; ///< 0x604
    u8 unk608[8]; ///< 0x608
    s64 pAnimSlotA; ///< 0x610
    s64 pAnimSlotB; ///< 0x618
    s64 pAnimSlotC; ///< 0x620
    s64 pAnimSlotD; ///< 0x628
    s64 pAnimSlotE; ///< 0x630
    s64 pAnimSlotF; ///< 0x638
    s64 pAnimSlotG; ///< 0x640
    s64 pAnimSlotH; ///< 0x648
    s64 pAnimSlotI; ///< 0x650
} cmpRoot;
SIZE_ASSERT(cmpRoot, 1624);
OFFSET_ASSERT(cmpRoot, unk0, 0);
OFFSET_ASSERT(cmpRoot, timer, 1108);
OFFSET_ASSERT(cmpRoot, timerLimit, 1112);
OFFSET_ASSERT(cmpRoot, timerTarget, 1116);
OFFSET_ASSERT(cmpRoot, vecXFloat, 1120);
OFFSET_ASSERT(cmpRoot, vecZ, 1124);
OFFSET_ASSERT(cmpRoot, vecX, 1128);
OFFSET_ASSERT(cmpRoot, vecY, 1132);
OFFSET_ASSERT(cmpRoot, unk470, 1136);
OFFSET_ASSERT(cmpRoot, lastMode, 1264);
OFFSET_ASSERT(cmpRoot, mode, 1268);
OFFSET_ASSERT(cmpRoot, scaleX, 1272);
OFFSET_ASSERT(cmpRoot, scaleY, 1276);
OFFSET_ASSERT(cmpRoot, unk500, 1280);
OFFSET_ASSERT(cmpRoot, blendA, 1296);
OFFSET_ASSERT(cmpRoot, blendAFrom, 1300);
OFFSET_ASSERT(cmpRoot, blendATo, 1304);
OFFSET_ASSERT(cmpRoot, blendB, 1308);
OFFSET_ASSERT(cmpRoot, blendBFrom, 1312);
OFFSET_ASSERT(cmpRoot, blendBTo, 1316);
OFFSET_ASSERT(cmpRoot, blendC, 1320);
OFFSET_ASSERT(cmpRoot, blendCFrom, 1324);
OFFSET_ASSERT(cmpRoot, blendCTo, 1328);
OFFSET_ASSERT(cmpRoot, blendD, 1332);
OFFSET_ASSERT(cmpRoot, blendDFrom, 1336);
OFFSET_ASSERT(cmpRoot, blendDTo, 1340);
OFFSET_ASSERT(cmpRoot, blendE, 1344);
OFFSET_ASSERT(cmpRoot, blendEFrom, 1348);
OFFSET_ASSERT(cmpRoot, blendETo, 1352);
OFFSET_ASSERT(cmpRoot, particleParam, 1356);
OFFSET_ASSERT(cmpRoot, unk550, 1360);
OFFSET_ASSERT(cmpRoot, unk554, 1364);
OFFSET_ASSERT(cmpRoot, unk5f4, 1524);
OFFSET_ASSERT(cmpRoot, unk5f8, 1528);
OFFSET_ASSERT(cmpRoot, unk5fc, 1532);
OFFSET_ASSERT(cmpRoot, unk600, 1536);
OFFSET_ASSERT(cmpRoot, unk604, 1540);
OFFSET_ASSERT(cmpRoot, unk608, 1544);
OFFSET_ASSERT(cmpRoot, pAnimSlotA, 1552);
OFFSET_ASSERT(cmpRoot, pAnimSlotB, 1560);
OFFSET_ASSERT(cmpRoot, pAnimSlotC, 1568);
OFFSET_ASSERT(cmpRoot, pAnimSlotD, 1576);
OFFSET_ASSERT(cmpRoot, pAnimSlotE, 1584);
OFFSET_ASSERT(cmpRoot, pAnimSlotF, 1592);
OFFSET_ASSERT(cmpRoot, pAnimSlotG, 1600);
OFFSET_ASSERT(cmpRoot, pAnimSlotH, 1608);
OFFSET_ASSERT(cmpRoot, pAnimSlotI, 1616);

/// Size 0x164.
typedef struct cmpSkillDetailWork_tag
{
    u8 unk0[8]; ///< 0x0
    cmpDrawQuadParamSet quadParam; ///< 0x8
    u8 unka0[156]; ///< 0xA0
    f32 posX; ///< 0x13C
    u8 unk140[8]; ///< 0x140
    f32 posY; ///< 0x148
    u8 unk14c[8]; ///< 0x14C
    f32 width; ///< 0x154
    u8 unk158[8]; ///< 0x158
    f32 height; ///< 0x160
} cmpSkillDetailWork;
SIZE_ASSERT(cmpSkillDetailWork, 356);
OFFSET_ASSERT(cmpSkillDetailWork, unk0, 0);
OFFSET_ASSERT(cmpSkillDetailWork, quadParam, 8);
OFFSET_ASSERT(cmpSkillDetailWork, unka0, 160);
OFFSET_ASSERT(cmpSkillDetailWork, posX, 316);
OFFSET_ASSERT(cmpSkillDetailWork, unk140, 320);
OFFSET_ASSERT(cmpSkillDetailWork, posY, 328);
OFFSET_ASSERT(cmpSkillDetailWork, unk14c, 332);
OFFSET_ASSERT(cmpSkillDetailWork, width, 340);
OFFSET_ASSERT(cmpSkillDetailWork, unk158, 344);
OFFSET_ASSERT(cmpSkillDetailWork, height, 352);

/// Size 0x240.
typedef struct cmpSkillPageWork_tag
{
    u8 unk0[12]; ///< 0x0
    s32 mode; ///< 0xC
    u8 unk10[4]; ///< 0x10
    s32 subMode; ///< 0x14
    s32 phase; ///< 0x18
    u8 unk1c[268]; ///< 0x1C
    s64 pTexture; ///< 0x128
    f32 timer; ///< 0x130
    u8 unk134[16]; ///< 0x134
    f32 blendCur; ///< 0x144
    f32 blendFrom; ///< 0x148
    f32 blendTo; ///< 0x14C
    f32 fadeCur; ///< 0x150
    f32 fadeFrom; ///< 0x154
    f32 fadeTo; ///< 0x158
    f32 scaleCur; ///< 0x15C
    f32 scaleFrom; ///< 0x160
    f32 scaleTo; ///< 0x164
    f32 moveCur; ///< 0x168
    f32 moveFrom; ///< 0x16C
    f32 moveTo; ///< 0x170
    s32 particleId; ///< 0x174
    s32 unk178; ///< 0x178
    u8 unk17c[160]; ///< 0x17C
    s32 unk21c; ///< 0x21C
    s32 unk220; ///< 0x220
    f32 unk224; ///< 0x224
    f32 unk228; ///< 0x228
    f32 unk22c; ///< 0x22C
    f32 detailScale; ///< 0x230
    f32 detailAlpha; ///< 0x234
    u8 textAlpha; ///< 0x238
    u8 pad_239[7]; ///< 0x239
} cmpSkillPageWork;
SIZE_ASSERT(cmpSkillPageWork, 576);
OFFSET_ASSERT(cmpSkillPageWork, unk0, 0);
OFFSET_ASSERT(cmpSkillPageWork, mode, 12);
OFFSET_ASSERT(cmpSkillPageWork, unk10, 16);
OFFSET_ASSERT(cmpSkillPageWork, subMode, 20);
OFFSET_ASSERT(cmpSkillPageWork, phase, 24);
OFFSET_ASSERT(cmpSkillPageWork, unk1c, 28);
OFFSET_ASSERT(cmpSkillPageWork, pTexture, 296);
OFFSET_ASSERT(cmpSkillPageWork, timer, 304);
OFFSET_ASSERT(cmpSkillPageWork, unk134, 308);
OFFSET_ASSERT(cmpSkillPageWork, blendCur, 324);
OFFSET_ASSERT(cmpSkillPageWork, blendFrom, 328);
OFFSET_ASSERT(cmpSkillPageWork, blendTo, 332);
OFFSET_ASSERT(cmpSkillPageWork, fadeCur, 336);
OFFSET_ASSERT(cmpSkillPageWork, fadeFrom, 340);
OFFSET_ASSERT(cmpSkillPageWork, fadeTo, 344);
OFFSET_ASSERT(cmpSkillPageWork, scaleCur, 348);
OFFSET_ASSERT(cmpSkillPageWork, scaleFrom, 352);
OFFSET_ASSERT(cmpSkillPageWork, scaleTo, 356);
OFFSET_ASSERT(cmpSkillPageWork, moveCur, 360);
OFFSET_ASSERT(cmpSkillPageWork, moveFrom, 364);
OFFSET_ASSERT(cmpSkillPageWork, moveTo, 368);
OFFSET_ASSERT(cmpSkillPageWork, particleId, 372);
OFFSET_ASSERT(cmpSkillPageWork, unk178, 376);
OFFSET_ASSERT(cmpSkillPageWork, unk17c, 380);
OFFSET_ASSERT(cmpSkillPageWork, unk21c, 540);
OFFSET_ASSERT(cmpSkillPageWork, unk220, 544);
OFFSET_ASSERT(cmpSkillPageWork, unk224, 548);
OFFSET_ASSERT(cmpSkillPageWork, unk228, 552);
OFFSET_ASSERT(cmpSkillPageWork, unk22c, 556);
OFFSET_ASSERT(cmpSkillPageWork, detailScale, 560);
OFFSET_ASSERT(cmpSkillPageWork, detailAlpha, 564);
OFFSET_ASSERT(cmpSkillPageWork, textAlpha, 568);

#ifdef __cplusplus
class gameRootInitState
{
public:
    // layout unknown: no IDB struct
    ~gameRootInitState();
};
#endif

#ifdef __cplusplus
extern "C" {
#endif
u32 *cmpRootReturnTitleMenuInit(cmpRootMenuHost *a0);
s64 cmpCursorMoveToIndex(s64 a0, u32 a1, u32 a2, cmpRootCursorMoveWork *a3);
s64 cmpCursorMoveToIndexNoAnim(cmpRootCursorMoveWork *a0, s64 a1);
s64 cmpRootTaskCreate(gfdTask *a1);
s64 cmpRootTaskUpdate(gfdTask *a1);
s64 cmpMiscMessageTaskDestroy(gfdTask *a0);
s64 cmpRootIsReady(cmpRootReadyState *a0);
s64 cmpRootIsDone(cmpRootDoneState *a0);
s64 cmpRootCursorMoveWorkInit(cmpRootCursorMoveWork *a0);
s64 cmpRootWorkSetState(cmpRootCursorMoveWork *a0, s32 a1);
s32 cmpRootWorkTryAcquire(cmpRootCursorMoveWork *a0);
s32 cmpRootNoopTrue(void);
void cmpMiscMessageRelease(cmpRootCursorMoveWork *a0);
void cmpSkillPageDraw(s64 a0, cmpSkillPageWork *a1);
void cmpSkillDetailDraw(cmpSkillDetailWork *a0, u8 a1, u32 a2, f32 a3);
u32 *cmpRootTaskWorkRelease(cmpRootTaskWork *a0);
s64 cmpRootTaskWorkDelete(cmpRootTaskWork *a0);
s32 cmpRootCursorMoveUpdate(u64 a0, u64 a1, cmpRootCursorMoveWork *a2, gfdTask *a3);
s32 cmpRootGetEventState(void);
void cmpRootObjectConstruct(cmpRootObject *a0, s64 a1);
u32 *cmpRootTopMenuInit(cmpRootMenuHost *a0, cmpRootItemList *a1);
s64 cmpRootMenuGetRef(cmpRootMenuHolder *a0, u64 *a1);
void cmpInitCampRoot(void *a1, s64 a2);
void cmpRootUpdate(cmpRoot *a0, long double a1);
sprWork_s *cmpRootDrawSprites(cmpRootView *a0);
char cmpCampRootDraw(_cmp_root_draw_type *cmpRootDraw);
void cmpRootDrawIcons(cmpRootSlotStates *a0, f32 a1);
s64 cmpRootDraw(cmpRootWork *a0, void *a1);
char cmpChgActionCampRoot(_cmp_root_draw_type *a0, char Action);
void cmpRootDrawMenuIcon(sprWork_s *a0, s32 a1, s32 a2, u8 a3, u8 a4, u8 a5, f32 a6, f32 a7, long double a8, f32 a9, f32 a10);
s64 cmpRootDrawPageStamps(cmpRootPageWork *a0, u32 a1, u8 a2, long double a3, long double a4, long double a5, long double a6);
s64 cmpChgCursorDrawSet(void *a1, s64 a2);
char cmpPadSyncCampRoot(_cmp_root_draw_type *a0);
s32 cmpRootGetEndFlag(cmpRootEndState *a0);
s32 cmpRootCursorStep(cmpRootCursorRing *a0, s32 a1);
void cmpRootPanelFree(cmpRootPanelWork *a0, cmpRootPanelRef *a1);
void cmpRootStatusShow(cmpRootStatusHost *a0, char a1, char a2);
bool cmpRootStatusPoll(cmpRootStatusHost *a0);
void cmpChgCursorCampRoot(cmpRootCursorWork *a0, s64 a1);
u32 *cmpRootObjectInit(cmpRootObject *a0);
s64 cmpRootObjectDestroy(cmpRootObject *a0);
void cmpCampRootDrawCursor(cmpRootCursorView *a0, cmpRootInputWork *a1, u8 a2);
s64 cmpSkillDrawNumber(sprWork_s *a0, u8 a1, f32 a2, f32 a3, f32 a4, f32 a5);
void cmpRootGridDraw(s32 a0, u8 a1, s16 a2, cmpTransformBlock *a3, f32 a4);
void cmpRootAnimSetup(utlListWork_s **a0, s16 a1, s16 *a2, s16 *a3, f32 *a4);
void cmpRootPanelAnimStepSet(utlListWork_s **a0, s16 a1, s16 *a2, s16 *a3, f32 *a4);
u32 *cmpRootInitStateRelease(cmpRootInitState *a0);
s64 cmpRootInitStateDelete(cmpRootInitState *a0);
u32 *cmpGoToPalaceInit(cmpRootMenuHost *a0);
s32 cmpRootSequence(s32 *a0, u8 *a1, cmpRootSeqWork *a2, cmpRootSeqHost *a3, long double a4);
extern s16 cmpRootSprIds[10] HIDDEN;
extern f32 curVecData[2][2][2][4][2] HIDDEN;
extern u16 CMP_ROOT_VEC_INDEX_TABLE[10] HIDDEN;
extern s32 CMP_ROOT_PAIR_TABLE[0] HIDDEN;
extern s16 cmpRootCursorOffsets[10] HIDDEN;
extern f32 cmpSkillScaleTable[9] HIDDEN;
extern s64 cmpRootTaskTable[2];
extern s64 cmpRootDataTable[2];
extern s64 cmpStaticPair[2];
extern const char *cmpRootSprNames[10] HIDDEN;
extern s64 *cmpSkillObjTable[1] HIDDEN;
extern void *s_CmpRootReturnTitleEntry0Name HIDDEN;
extern void *s_CmpRootReturnTitleEntry0Target HIDDEN;
extern void *s_CmpRootReturnTitleEntry1Name HIDDEN;
extern void *s_CmpRootReturnTitleEntry1Target HIDDEN;
extern void *cmpGoToPalaceYesName HIDDEN;
extern void *cmpGoToPalaceNoName HIDDEN;
extern void *cmpGoToPalaceNoText HIDDEN;
extern void *cmpGoToPalaceTail HIDDEN;
#ifdef __cplusplus
}
#endif
