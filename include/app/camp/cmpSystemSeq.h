#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/camp/cmpDrawBuffers.h"
#include "app/camp/cmpMisc.h"
#include "app/camp/cmpSeqBase.h"
#include "app/camp/cmpUi.h"
#include "target/ps3/src/device/gfdDevicePostEffect.h"

/// Size 0x11.
typedef struct cmpButtonBindingList_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} cmpButtonBindingList;
SIZE_ASSERT(cmpButtonBindingList, 17);
OFFSET_ASSERT(cmpButtonBindingList, unk0, 0);
OFFSET_ASSERT(cmpButtonBindingList, unk10, 16);

/// Size 0x18.
typedef struct cmpButtonInputNode_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pfnRead; ///< 0x10
} cmpButtonInputNode;
SIZE_ASSERT(cmpButtonInputNode, 24);
OFFSET_ASSERT(cmpButtonInputNode, unk0, 0);
OFFSET_ASSERT(cmpButtonInputNode, pfnRead, 16);

/// Size 0x8.
typedef struct cmpButtonInputSource_tag
{
    cmpButtonInputNode *pNode; ///< 0x0
} cmpButtonInputSource;
SIZE_ASSERT(cmpButtonInputSource, 8);
OFFSET_ASSERT(cmpButtonInputSource, pNode, 0);

/// Size 0x50.
typedef struct cmpCampFlagSource_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pFlags; ///< 0x48
} cmpCampFlagSource;
SIZE_ASSERT(cmpCampFlagSource, 80);
OFFSET_ASSERT(cmpCampFlagSource, unk0, 0);
OFFSET_ASSERT(cmpCampFlagSource, pFlags, 72);

/// Size 0x40.
typedef struct cmpCampTaskCache_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pTask; ///< 0x38
} cmpCampTaskCache;
SIZE_ASSERT(cmpCampTaskCache, 64);
OFFSET_ASSERT(cmpCampTaskCache, unk0, 0);
OFFSET_ASSERT(cmpCampTaskCache, pTask, 56);

/// Size 0x30.
typedef struct cmpCampTaskOwner_tag
{
    s64 pVtable; ///< 0x0
    u8 unk8[32]; ///< 0x8
    s64 pTask; ///< 0x28
} cmpCampTaskOwner;
SIZE_ASSERT(cmpCampTaskOwner, 48);
OFFSET_ASSERT(cmpCampTaskOwner, pVtable, 0);
OFFSET_ASSERT(cmpCampTaskOwner, unk8, 8);
OFFSET_ASSERT(cmpCampTaskOwner, pTask, 40);

/// Size 0x1F0.
typedef struct cmpDrawItem_tag
{
    u8 flags; ///< 0x0
    u8 unk1[3]; ///< 0x1
    s16 tableIndex; ///< 0x4
    u8 unk6[2]; ///< 0x6
    s16 slotIndex; ///< 0x8
    u8 unka[2]; ///< 0xA
    s16 slotAnimTable[182]; ///< 0xC
    f32 posX; ///< 0x178
    f32 posY; ///< 0x17C
    u8 unk180[80]; ///< 0x180
    f32 frameTime; ///< 0x1D0
    f32 frameDuration; ///< 0x1D4
    f32 originX; ///< 0x1D8
    f32 originY; ///< 0x1DC
    f32 angleOffset; ///< 0x1E0
    f32 angleSpeed; ///< 0x1E4
    f32 blend; ///< 0x1E8
    s32 state; ///< 0x1EC
} cmpDrawItem;
SIZE_ASSERT(cmpDrawItem, 496);
OFFSET_ASSERT(cmpDrawItem, flags, 0);
OFFSET_ASSERT(cmpDrawItem, unk1, 1);
OFFSET_ASSERT(cmpDrawItem, tableIndex, 4);
OFFSET_ASSERT(cmpDrawItem, unk6, 6);
OFFSET_ASSERT(cmpDrawItem, slotIndex, 8);
OFFSET_ASSERT(cmpDrawItem, unka, 10);
OFFSET_ASSERT(cmpDrawItem, slotAnimTable, 12);
OFFSET_ASSERT(cmpDrawItem, posX, 376);
OFFSET_ASSERT(cmpDrawItem, posY, 380);
OFFSET_ASSERT(cmpDrawItem, unk180, 384);
OFFSET_ASSERT(cmpDrawItem, frameTime, 464);
OFFSET_ASSERT(cmpDrawItem, frameDuration, 468);
OFFSET_ASSERT(cmpDrawItem, originX, 472);
OFFSET_ASSERT(cmpDrawItem, originY, 476);
OFFSET_ASSERT(cmpDrawItem, angleOffset, 480);
OFFSET_ASSERT(cmpDrawItem, angleSpeed, 484);
OFFSET_ASSERT(cmpDrawItem, blend, 488);
OFFSET_ASSERT(cmpDrawItem, state, 492);

/// Size 0x1BC.
typedef struct cmpDrawRects_tag
{
    u8 flags; ///< 0x0
    u8 unk1[15]; ///< 0x1
    f32 rectX; ///< 0x10
    f32 rectY; ///< 0x14
    u8 unk18[16]; ///< 0x18
    f32 barLeft; ///< 0x28
    u8 unk2c[8]; ///< 0x2C
    f32 barTop; ///< 0x34
    f32 innerTop; ///< 0x38
    u8 unk3c[24]; ///< 0x3C
    f32 barRight; ///< 0x54
    f32 barBottom; ///< 0x58
    u8 unk5c[12]; ///< 0x5C
    f32 cardX; ///< 0x68
    f32 cardY; ///< 0x6C
    u8 unk70[16]; ///< 0x70
    f32 frameLeft; ///< 0x80
    u8 unk84[8]; ///< 0x84
    f32 frameTop; ///< 0x8C
    f32 frameMid; ///< 0x90
    u8 unk94[24]; ///< 0x94
    f32 frameRight; ///< 0xAC
    f32 frameBottom; ///< 0xB0
    u8 unkb4[12]; ///< 0xB4
    f32 bandX; ///< 0xC0
    f32 bandY; ///< 0xC4
    u8 unkc8[16]; ///< 0xC8
    f32 pieLeft; ///< 0xD8
    u8 unkdc[8]; ///< 0xDC
    f32 pieTop; ///< 0xE4
    f32 pieMid; ///< 0xE8
    u8 unkec[24]; ///< 0xEC
    f32 pieRight; ///< 0x104
    f32 pieBottom; ///< 0x108
    u8 unk10c[12]; ///< 0x10C
    f32 iconX; ///< 0x118
    f32 iconY; ///< 0x11C
    u8 unk120[16]; ///< 0x120
    f32 gaugeLeft; ///< 0x130
    u8 unk134[8]; ///< 0x134
    f32 gaugeTop; ///< 0x13C
    f32 gaugeMid; ///< 0x140
    u8 unk144[24]; ///< 0x144
    f32 gaugeRight; ///< 0x15C
    f32 gaugeBottom; ///< 0x160
    u8 unk164[12]; ///< 0x164
    f32 labelX; ///< 0x170
    f32 labelY; ///< 0x174
    u8 unk178[16]; ///< 0x178
    f32 wideLeft; ///< 0x188
    u8 unk18c[8]; ///< 0x18C
    f32 wideTop; ///< 0x194
    f32 wideMid; ///< 0x198
    u8 unk19c[24]; ///< 0x19C
    f32 wideRight; ///< 0x1B4
    f32 wideBottom; ///< 0x1B8
} cmpDrawRects;
SIZE_ASSERT(cmpDrawRects, 444);
OFFSET_ASSERT(cmpDrawRects, flags, 0);
OFFSET_ASSERT(cmpDrawRects, unk1, 1);
OFFSET_ASSERT(cmpDrawRects, rectX, 16);
OFFSET_ASSERT(cmpDrawRects, rectY, 20);
OFFSET_ASSERT(cmpDrawRects, unk18, 24);
OFFSET_ASSERT(cmpDrawRects, barLeft, 40);
OFFSET_ASSERT(cmpDrawRects, unk2c, 44);
OFFSET_ASSERT(cmpDrawRects, barTop, 52);
OFFSET_ASSERT(cmpDrawRects, innerTop, 56);
OFFSET_ASSERT(cmpDrawRects, unk3c, 60);
OFFSET_ASSERT(cmpDrawRects, barRight, 84);
OFFSET_ASSERT(cmpDrawRects, barBottom, 88);
OFFSET_ASSERT(cmpDrawRects, unk5c, 92);
OFFSET_ASSERT(cmpDrawRects, cardX, 104);
OFFSET_ASSERT(cmpDrawRects, cardY, 108);
OFFSET_ASSERT(cmpDrawRects, unk70, 112);
OFFSET_ASSERT(cmpDrawRects, frameLeft, 128);
OFFSET_ASSERT(cmpDrawRects, unk84, 132);
OFFSET_ASSERT(cmpDrawRects, frameTop, 140);
OFFSET_ASSERT(cmpDrawRects, frameMid, 144);
OFFSET_ASSERT(cmpDrawRects, unk94, 148);
OFFSET_ASSERT(cmpDrawRects, frameRight, 172);
OFFSET_ASSERT(cmpDrawRects, frameBottom, 176);
OFFSET_ASSERT(cmpDrawRects, unkb4, 180);
OFFSET_ASSERT(cmpDrawRects, bandX, 192);
OFFSET_ASSERT(cmpDrawRects, bandY, 196);
OFFSET_ASSERT(cmpDrawRects, unkc8, 200);
OFFSET_ASSERT(cmpDrawRects, pieLeft, 216);
OFFSET_ASSERT(cmpDrawRects, unkdc, 220);
OFFSET_ASSERT(cmpDrawRects, pieTop, 228);
OFFSET_ASSERT(cmpDrawRects, pieMid, 232);
OFFSET_ASSERT(cmpDrawRects, unkec, 236);
OFFSET_ASSERT(cmpDrawRects, pieRight, 260);
OFFSET_ASSERT(cmpDrawRects, pieBottom, 264);
OFFSET_ASSERT(cmpDrawRects, unk10c, 268);
OFFSET_ASSERT(cmpDrawRects, iconX, 280);
OFFSET_ASSERT(cmpDrawRects, iconY, 284);
OFFSET_ASSERT(cmpDrawRects, unk120, 288);
OFFSET_ASSERT(cmpDrawRects, gaugeLeft, 304);
OFFSET_ASSERT(cmpDrawRects, unk134, 308);
OFFSET_ASSERT(cmpDrawRects, gaugeTop, 316);
OFFSET_ASSERT(cmpDrawRects, gaugeMid, 320);
OFFSET_ASSERT(cmpDrawRects, unk144, 324);
OFFSET_ASSERT(cmpDrawRects, gaugeRight, 348);
OFFSET_ASSERT(cmpDrawRects, gaugeBottom, 352);
OFFSET_ASSERT(cmpDrawRects, unk164, 356);
OFFSET_ASSERT(cmpDrawRects, labelX, 368);
OFFSET_ASSERT(cmpDrawRects, labelY, 372);
OFFSET_ASSERT(cmpDrawRects, unk178, 376);
OFFSET_ASSERT(cmpDrawRects, wideLeft, 392);
OFFSET_ASSERT(cmpDrawRects, unk18c, 396);
OFFSET_ASSERT(cmpDrawRects, wideTop, 404);
OFFSET_ASSERT(cmpDrawRects, wideMid, 408);
OFFSET_ASSERT(cmpDrawRects, unk19c, 412);
OFFSET_ASSERT(cmpDrawRects, wideRight, 436);
OFFSET_ASSERT(cmpDrawRects, wideBottom, 440);

/// Size 0x160.
typedef struct cmpLineupSlotWork_tag
{
    s32 slotIdx; ///< 0x0
    u8 unk4[28]; ///< 0x4
    s16 lineNo; ///< 0x20
    s16 lineCount; ///< 0x22
    u8 unk24[28]; ///< 0x24
    s16 particleType; ///< 0x40
    u8 unk42[2]; ///< 0x42
    s16 unk44; ///< 0x44
    u8 unk46[90]; ///< 0x46
    s16 lineupEntryIds[12]; ///< 0xA0
    f32 scaleX; ///< 0xB8
    f32 scaleY; ///< 0xBC
    f32 scaleZ; ///< 0xC0
    f32 blendAlpha; ///< 0xC4
    f32 blendScale; ///< 0xC8
    s32 zoom; ///< 0xCC
    s32 flags; ///< 0xD0
    s32 blendFrom; ///< 0xD4
    s32 blendTo; ///< 0xD8
    s32 blendNow; ///< 0xDC
    f32 offsetY; ///< 0xE0
    u8 unke4[116]; ///< 0xE4
    s16 unk158; ///< 0x158
    u8 unk15a[6]; ///< 0x15A
} cmpLineupSlotWork;
SIZE_ASSERT(cmpLineupSlotWork, 352);
OFFSET_ASSERT(cmpLineupSlotWork, slotIdx, 0);
OFFSET_ASSERT(cmpLineupSlotWork, unk4, 4);
OFFSET_ASSERT(cmpLineupSlotWork, lineNo, 32);
OFFSET_ASSERT(cmpLineupSlotWork, lineCount, 34);
OFFSET_ASSERT(cmpLineupSlotWork, unk24, 36);
OFFSET_ASSERT(cmpLineupSlotWork, particleType, 64);
OFFSET_ASSERT(cmpLineupSlotWork, unk42, 66);
OFFSET_ASSERT(cmpLineupSlotWork, unk44, 68);
OFFSET_ASSERT(cmpLineupSlotWork, unk46, 70);
OFFSET_ASSERT(cmpLineupSlotWork, lineupEntryIds, 160);
OFFSET_ASSERT(cmpLineupSlotWork, scaleX, 184);
OFFSET_ASSERT(cmpLineupSlotWork, scaleY, 188);
OFFSET_ASSERT(cmpLineupSlotWork, scaleZ, 192);
OFFSET_ASSERT(cmpLineupSlotWork, blendAlpha, 196);
OFFSET_ASSERT(cmpLineupSlotWork, blendScale, 200);
OFFSET_ASSERT(cmpLineupSlotWork, zoom, 204);
OFFSET_ASSERT(cmpLineupSlotWork, flags, 208);
OFFSET_ASSERT(cmpLineupSlotWork, blendFrom, 212);
OFFSET_ASSERT(cmpLineupSlotWork, blendTo, 216);
OFFSET_ASSERT(cmpLineupSlotWork, blendNow, 220);
OFFSET_ASSERT(cmpLineupSlotWork, offsetY, 224);
OFFSET_ASSERT(cmpLineupSlotWork, unke4, 228);
OFFSET_ASSERT(cmpLineupSlotWork, unk158, 344);
OFFSET_ASSERT(cmpLineupSlotWork, unk15a, 346);

/// Size 0x278.
typedef struct cmpLineupSlot_tag
{
    s32 unk0; ///< 0x0
    u8 unk4[28]; ///< 0x4
    s16 cursorIndex; ///< 0x20
    s16 unk22; ///< 0x22
    u8 unk24[124]; ///< 0x24
    s16 scaleIndices[6]; ///< 0xA0
    s16 slotCount; ///< 0xAC
    u8 unkae[10]; ///< 0xAE
    f32 unkb8; ///< 0xB8
    f32 unkbc; ///< 0xBC
    f32 unkc0; ///< 0xC0
    f32 unkc4; ///< 0xC4
    f32 unkc8; ///< 0xC8
    s32 unkcc; ///< 0xCC
    u8 flags[4]; ///< 0xD0
    f32 posX; ///< 0xD4
    f32 posY; ///< 0xD8
    f32 offX; ///< 0xDC
    f32 offY; ///< 0xE0
    s32 mode; ///< 0xE4
    u8 unke8[184]; ///< 0xE8
    cmpDrawQuadParamSet slotQuad; ///< 0x1A0
    u8 unk238[36]; ///< 0x238
    f32 timer; ///< 0x25C
    f32 timerRate; ///< 0x260
    f32 dispX; ///< 0x264
    f32 dispY; ///< 0x268
    f32 dispSize; ///< 0x26C
    f32 prevX; ///< 0x270
    f32 prevY; ///< 0x274
} cmpLineupSlot;
SIZE_ASSERT(cmpLineupSlot, 632);
OFFSET_ASSERT(cmpLineupSlot, unk0, 0);
OFFSET_ASSERT(cmpLineupSlot, unk4, 4);
OFFSET_ASSERT(cmpLineupSlot, cursorIndex, 32);
OFFSET_ASSERT(cmpLineupSlot, unk22, 34);
OFFSET_ASSERT(cmpLineupSlot, unk24, 36);
OFFSET_ASSERT(cmpLineupSlot, scaleIndices, 160);
OFFSET_ASSERT(cmpLineupSlot, slotCount, 172);
OFFSET_ASSERT(cmpLineupSlot, unkae, 174);
OFFSET_ASSERT(cmpLineupSlot, unkb8, 184);
OFFSET_ASSERT(cmpLineupSlot, unkbc, 188);
OFFSET_ASSERT(cmpLineupSlot, unkc0, 192);
OFFSET_ASSERT(cmpLineupSlot, unkc4, 196);
OFFSET_ASSERT(cmpLineupSlot, unkc8, 200);
OFFSET_ASSERT(cmpLineupSlot, unkcc, 204);
OFFSET_ASSERT(cmpLineupSlot, flags, 208);
OFFSET_ASSERT(cmpLineupSlot, posX, 212);
OFFSET_ASSERT(cmpLineupSlot, posY, 216);
OFFSET_ASSERT(cmpLineupSlot, offX, 220);
OFFSET_ASSERT(cmpLineupSlot, offY, 224);
OFFSET_ASSERT(cmpLineupSlot, mode, 228);
OFFSET_ASSERT(cmpLineupSlot, unke8, 232);
OFFSET_ASSERT(cmpLineupSlot, slotQuad, 416);
OFFSET_ASSERT(cmpLineupSlot, unk238, 568);
OFFSET_ASSERT(cmpLineupSlot, timer, 604);
OFFSET_ASSERT(cmpLineupSlot, timerRate, 608);
OFFSET_ASSERT(cmpLineupSlot, dispX, 612);
OFFSET_ASSERT(cmpLineupSlot, dispY, 616);
OFFSET_ASSERT(cmpLineupSlot, dispSize, 620);
OFFSET_ASSERT(cmpLineupSlot, prevX, 624);
OFFSET_ASSERT(cmpLineupSlot, prevY, 628);

/// Size 0x8.
typedef struct cmpListBlock_tag
{
    sub_83BB0C_ret_t_0_t *pWork; ///< 0x0
} cmpListBlock;
SIZE_ASSERT(cmpListBlock, 8);
OFFSET_ASSERT(cmpListBlock, pWork, 0);

/// Size 0x7C0.
typedef struct cmpListBufferWork_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pBufHead; ///< 0x28
    s64 pBufMid; ///< 0x30
    s64 pBufTail; ///< 0x38
    s64 pBufAux; ///< 0x40
    s64 pBufSave; ///< 0x48
    s32 bufCount; ///< 0x50
    s32 bufPos; ///< 0x54
    s32 bufFlags; ///< 0x58
    s32 bufMode; ///< 0x5C
    s32 bufState; ///< 0x60
    u8 unk64[1884]; ///< 0x64
} cmpListBufferWork;
SIZE_ASSERT(cmpListBufferWork, 1984);
OFFSET_ASSERT(cmpListBufferWork, unk0, 0);
OFFSET_ASSERT(cmpListBufferWork, pBufHead, 40);
OFFSET_ASSERT(cmpListBufferWork, pBufMid, 48);
OFFSET_ASSERT(cmpListBufferWork, pBufTail, 56);
OFFSET_ASSERT(cmpListBufferWork, pBufAux, 64);
OFFSET_ASSERT(cmpListBufferWork, pBufSave, 72);
OFFSET_ASSERT(cmpListBufferWork, bufCount, 80);
OFFSET_ASSERT(cmpListBufferWork, bufPos, 84);
OFFSET_ASSERT(cmpListBufferWork, bufFlags, 88);
OFFSET_ASSERT(cmpListBufferWork, bufMode, 92);
OFFSET_ASSERT(cmpListBufferWork, bufState, 96);
OFFSET_ASSERT(cmpListBufferWork, unk64, 100);

/// Size 0x8.
typedef struct cmpListMenuTaskWork_tag
{
    u8 flags; ///< 0x0
    u8 unk1[3]; ///< 0x1
    s32 menuState; ///< 0x4
} cmpListMenuTaskWork;
SIZE_ASSERT(cmpListMenuTaskWork, 8);
OFFSET_ASSERT(cmpListMenuTaskWork, flags, 0);
OFFSET_ASSERT(cmpListMenuTaskWork, unk1, 1);
OFFSET_ASSERT(cmpListMenuTaskWork, menuState, 4);

/// Size 0x18.
typedef struct cmpMainMenuChildRef_tag
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
} cmpMainMenuChildRef;
SIZE_ASSERT(cmpMainMenuChildRef, 24);
OFFSET_ASSERT(cmpMainMenuChildRef, unk0, 0);
OFFSET_ASSERT(cmpMainMenuChildRef, unk10, 16);

/// Size 0x8.
typedef struct cmpMainMenuChildRefs_tag
{
    cmpMainMenuChildRef *unk0; ///< 0x0
} cmpMainMenuChildRefs;
SIZE_ASSERT(cmpMainMenuChildRefs, 8);
OFFSET_ASSERT(cmpMainMenuChildRefs, unk0, 0);

/// Size 0x38.
typedef struct cmpMainMenuRefs_tag
{
    u8 unk0[8]; ///< 0x0
    cmpMainMenuChildRefs *pChildRefs; ///< 0x8
    s64 pCounted; ///< 0x10
    u8 unk18[8]; ///< 0x18
    cmpSelectList *pSelectList; ///< 0x20
    s64 pTask; ///< 0x28
    s32 mode; ///< 0x30
    u8 pad_34[4]; ///< 0x34
} cmpMainMenuRefs;
SIZE_ASSERT(cmpMainMenuRefs, 56);
OFFSET_ASSERT(cmpMainMenuRefs, unk0, 0);
OFFSET_ASSERT(cmpMainMenuRefs, pChildRefs, 8);
OFFSET_ASSERT(cmpMainMenuRefs, pCounted, 16);
OFFSET_ASSERT(cmpMainMenuRefs, unk18, 24);
OFFSET_ASSERT(cmpMainMenuRefs, pSelectList, 32);
OFFSET_ASSERT(cmpMainMenuRefs, pTask, 40);
OFFSET_ASSERT(cmpMainMenuRefs, mode, 48);

/// Size 0x330.
typedef struct cmpMainPanelWork_tag
{
    s16 flags; ///< 0x0
    u8 unk2[2]; ///< 0x2
    s16 state; ///< 0x4
    u8 unk6[1]; ///< 0x6
    u8 mode; ///< 0x7
    s16 active; ///< 0x8
    u8 unka[14]; ///< 0xA
    _cmpSeqBase_t enterSeq; ///< 0x18
    _cmpSeqBase_t dispSeq; ///< 0x38
    _cmpSeqBase_t focusSeq; ///< 0x58
    _cmpSeqBase_t fadeSeq; ///< 0x78
    _cmpSeqBase_t waitSeq; ///< 0x98
    _cmpSeqBase_t inputSeq; ///< 0xB8
    u8 unkd8[24]; ///< 0xD8
    s64 pTexture; ///< 0xF0
    u8 unkf8[552]; ///< 0xF8
    s64 speed; ///< 0x320
    s32 timer; ///< 0x328
    u8 pad_32c[4]; ///< 0x32C
} cmpMainPanelWork;
SIZE_ASSERT(cmpMainPanelWork, 816);
OFFSET_ASSERT(cmpMainPanelWork, flags, 0);
OFFSET_ASSERT(cmpMainPanelWork, unk2, 2);
OFFSET_ASSERT(cmpMainPanelWork, state, 4);
OFFSET_ASSERT(cmpMainPanelWork, unk6, 6);
OFFSET_ASSERT(cmpMainPanelWork, mode, 7);
OFFSET_ASSERT(cmpMainPanelWork, active, 8);
OFFSET_ASSERT(cmpMainPanelWork, unka, 10);
OFFSET_ASSERT(cmpMainPanelWork, enterSeq, 24);
OFFSET_ASSERT(cmpMainPanelWork, dispSeq, 56);
OFFSET_ASSERT(cmpMainPanelWork, focusSeq, 88);
OFFSET_ASSERT(cmpMainPanelWork, fadeSeq, 120);
OFFSET_ASSERT(cmpMainPanelWork, waitSeq, 152);
OFFSET_ASSERT(cmpMainPanelWork, inputSeq, 184);
OFFSET_ASSERT(cmpMainPanelWork, unkd8, 216);
OFFSET_ASSERT(cmpMainPanelWork, pTexture, 240);
OFFSET_ASSERT(cmpMainPanelWork, unkf8, 248);
OFFSET_ASSERT(cmpMainPanelWork, speed, 800);
OFFSET_ASSERT(cmpMainPanelWork, timer, 808);

/// Size 0x48.
typedef struct cmpMainRefs_tag
{
    u8 unk0[8]; ///< 0x0
    cmpButtonInputSource *pInputSource; ///< 0x8
    u8 unk10[24]; ///< 0x10
    s64 pTask; ///< 0x28
    u8 unk30[8]; ///< 0x30
    s64 pCounted; ///< 0x38
    cmpButtonBindingList *pBindings; ///< 0x40
} cmpMainRefs;
SIZE_ASSERT(cmpMainRefs, 72);
OFFSET_ASSERT(cmpMainRefs, unk0, 0);
OFFSET_ASSERT(cmpMainRefs, pInputSource, 8);
OFFSET_ASSERT(cmpMainRefs, unk10, 16);
OFFSET_ASSERT(cmpMainRefs, pTask, 40);
OFFSET_ASSERT(cmpMainRefs, unk30, 48);
OFFSET_ASSERT(cmpMainRefs, pCounted, 56);
OFFSET_ASSERT(cmpMainRefs, pBindings, 64);

/// Size 0x398.
typedef struct cmpMemberListWork_tag
{
    u8 unk0[12]; ///< 0x0
    s32 listIdx; ///< 0xC
    u8 unk10[88]; ///< 0x10
    cmpListMenuTaskWork rowStates; ///< 0x68
    u8 unk70[8]; ///< 0x70
    f32 baseX; ///< 0x78
    f32 baseY; ///< 0x7C
    u8 unk80[16]; ///< 0x80
    f32 offX; ///< 0x90
    u8 unk94[8]; ///< 0x94
    f32 offY; ///< 0x9C
    f32 offZ; ///< 0xA0
    u8 unka4[24]; ///< 0xA4
    f32 velX; ///< 0xBC
    f32 velY; ///< 0xC0
    u8 unkc4[12]; ///< 0xC4
    f32 homeX; ///< 0xD0
    f32 homeY; ///< 0xD4
    u8 unkd8[16]; ///< 0xD8
    f32 posX; ///< 0xE8
    u8 unkec[8]; ///< 0xEC
    f32 posY; ///< 0xF4
    f32 posZ; ///< 0xF8
    u8 unkfc[24]; ///< 0xFC
    f32 accX; ///< 0x114
    f32 accY; ///< 0x118
    u8 unk11c[12]; ///< 0x11C
    f32 lineX; ///< 0x128
    f32 lineY; ///< 0x12C
    u8 unk130[16]; ///< 0x130
    f32 tgtX; ///< 0x140
    u8 unk144[8]; ///< 0x144
    f32 tgtY; ///< 0x14C
    f32 tgtZ; ///< 0x150
    u8 unk154[24]; ///< 0x154
    f32 tgtVelX; ///< 0x16C
    f32 tgtVelY; ///< 0x170
    u8 unk174[12]; ///< 0x174
    f32 rowX; ///< 0x180
    f32 rowY; ///< 0x184
    u8 unk188[16]; ///< 0x188
    f32 cellX; ///< 0x198
    u8 unk19c[8]; ///< 0x19C
    f32 cellY; ///< 0x1A4
    f32 cellZ; ///< 0x1A8
    u8 unk1ac[24]; ///< 0x1AC
    f32 cellVelX; ///< 0x1C4
    f32 cellVelY; ///< 0x1C8
    u8 unk1cc[12]; ///< 0x1CC
    f32 colX; ///< 0x1D8
    f32 colY; ///< 0x1DC
    u8 unk1e0[16]; ///< 0x1E0
    f32 boxX; ///< 0x1F0
    u8 unk1f4[8]; ///< 0x1F4
    f32 boxY; ///< 0x1FC
    f32 boxZ; ///< 0x200
    u8 unk204[24]; ///< 0x204
    f32 boxVelX; ///< 0x21C
    f32 boxVelY; ///< 0x220
    u8 unk224[160]; ///< 0x224
    f32 clipX; ///< 0x2C4
    f32 clipY; ///< 0x2C8
    cmpDrawQuadParamSet memberQuad; ///< 0x2CC
    u8 unk364[48]; ///< 0x364
    f32 fade; ///< 0x394
} cmpMemberListWork;
SIZE_ASSERT(cmpMemberListWork, 920);
OFFSET_ASSERT(cmpMemberListWork, unk0, 0);
OFFSET_ASSERT(cmpMemberListWork, listIdx, 12);
OFFSET_ASSERT(cmpMemberListWork, unk10, 16);
OFFSET_ASSERT(cmpMemberListWork, rowStates, 104);
OFFSET_ASSERT(cmpMemberListWork, unk70, 112);
OFFSET_ASSERT(cmpMemberListWork, baseX, 120);
OFFSET_ASSERT(cmpMemberListWork, baseY, 124);
OFFSET_ASSERT(cmpMemberListWork, unk80, 128);
OFFSET_ASSERT(cmpMemberListWork, offX, 144);
OFFSET_ASSERT(cmpMemberListWork, unk94, 148);
OFFSET_ASSERT(cmpMemberListWork, offY, 156);
OFFSET_ASSERT(cmpMemberListWork, offZ, 160);
OFFSET_ASSERT(cmpMemberListWork, unka4, 164);
OFFSET_ASSERT(cmpMemberListWork, velX, 188);
OFFSET_ASSERT(cmpMemberListWork, velY, 192);
OFFSET_ASSERT(cmpMemberListWork, unkc4, 196);
OFFSET_ASSERT(cmpMemberListWork, homeX, 208);
OFFSET_ASSERT(cmpMemberListWork, homeY, 212);
OFFSET_ASSERT(cmpMemberListWork, unkd8, 216);
OFFSET_ASSERT(cmpMemberListWork, posX, 232);
OFFSET_ASSERT(cmpMemberListWork, unkec, 236);
OFFSET_ASSERT(cmpMemberListWork, posY, 244);
OFFSET_ASSERT(cmpMemberListWork, posZ, 248);
OFFSET_ASSERT(cmpMemberListWork, unkfc, 252);
OFFSET_ASSERT(cmpMemberListWork, accX, 276);
OFFSET_ASSERT(cmpMemberListWork, accY, 280);
OFFSET_ASSERT(cmpMemberListWork, unk11c, 284);
OFFSET_ASSERT(cmpMemberListWork, lineX, 296);
OFFSET_ASSERT(cmpMemberListWork, lineY, 300);
OFFSET_ASSERT(cmpMemberListWork, unk130, 304);
OFFSET_ASSERT(cmpMemberListWork, tgtX, 320);
OFFSET_ASSERT(cmpMemberListWork, unk144, 324);
OFFSET_ASSERT(cmpMemberListWork, tgtY, 332);
OFFSET_ASSERT(cmpMemberListWork, tgtZ, 336);
OFFSET_ASSERT(cmpMemberListWork, unk154, 340);
OFFSET_ASSERT(cmpMemberListWork, tgtVelX, 364);
OFFSET_ASSERT(cmpMemberListWork, tgtVelY, 368);
OFFSET_ASSERT(cmpMemberListWork, unk174, 372);
OFFSET_ASSERT(cmpMemberListWork, rowX, 384);
OFFSET_ASSERT(cmpMemberListWork, rowY, 388);
OFFSET_ASSERT(cmpMemberListWork, unk188, 392);
OFFSET_ASSERT(cmpMemberListWork, cellX, 408);
OFFSET_ASSERT(cmpMemberListWork, unk19c, 412);
OFFSET_ASSERT(cmpMemberListWork, cellY, 420);
OFFSET_ASSERT(cmpMemberListWork, cellZ, 424);
OFFSET_ASSERT(cmpMemberListWork, unk1ac, 428);
OFFSET_ASSERT(cmpMemberListWork, cellVelX, 452);
OFFSET_ASSERT(cmpMemberListWork, cellVelY, 456);
OFFSET_ASSERT(cmpMemberListWork, unk1cc, 460);
OFFSET_ASSERT(cmpMemberListWork, colX, 472);
OFFSET_ASSERT(cmpMemberListWork, colY, 476);
OFFSET_ASSERT(cmpMemberListWork, unk1e0, 480);
OFFSET_ASSERT(cmpMemberListWork, boxX, 496);
OFFSET_ASSERT(cmpMemberListWork, unk1f4, 500);
OFFSET_ASSERT(cmpMemberListWork, boxY, 508);
OFFSET_ASSERT(cmpMemberListWork, boxZ, 512);
OFFSET_ASSERT(cmpMemberListWork, unk204, 516);
OFFSET_ASSERT(cmpMemberListWork, boxVelX, 540);
OFFSET_ASSERT(cmpMemberListWork, boxVelY, 544);
OFFSET_ASSERT(cmpMemberListWork, unk224, 548);
OFFSET_ASSERT(cmpMemberListWork, clipX, 708);
OFFSET_ASSERT(cmpMemberListWork, clipY, 712);
OFFSET_ASSERT(cmpMemberListWork, memberQuad, 716);
OFFSET_ASSERT(cmpMemberListWork, unk364, 868);
OFFSET_ASSERT(cmpMemberListWork, fade, 916);

/// Size 0x50.
typedef struct cmpMenuCtrl_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pFlags; ///< 0x48
} cmpMenuCtrl;
SIZE_ASSERT(cmpMenuCtrl, 80);
OFFSET_ASSERT(cmpMenuCtrl, unk0, 0);
OFFSET_ASSERT(cmpMenuCtrl, pFlags, 72);

/// Size 0x740.
typedef struct cmpMenuDrawParamWork_tag
{
    u8 unk0[4]; ///< 0x0
    s32 mode; ///< 0x4
    u8 unk8[12]; ///< 0x8
    s32 curIdx; ///< 0x14
    s32 reqId; ///< 0x18
    s32 field_1c; ///< 0x1C
    s32 itemNum; ///< 0x20
    s32 itemStart; ///< 0x24
    s32 curSlot; ///< 0x28
    u8 pad_2c[4]; ///< 0x2C
    s64 auxIdx; ///< 0x30
    s32 pEntryBuf; ///< 0x38
    u8 pad_3c[4]; ///< 0x3C
    cmpTutorialEntryKind3 *pTutFirst; ///< 0x40
    cmpTutorialEntryKind2 *pTutSecond; ///< 0x48
    cmpTutorialEntryKind1 *pTutThird; ///< 0x50
    cmpTutorialEntryKind4 *pTutFourth; ///< 0x58
    s64 slotIds; ///< 0x60
    s32 curPage; ///< 0x68
    s32 pageCount; ///< 0x6C
    s32 pageTotal; ///< 0x70
    s32 unk6c; ///< 0x74
    s32 flags; ///< 0x78
    u8 unk74[4]; ///< 0x7C
    s32 dispDelay; ///< 0x80
    u8 pad_84[4]; ///< 0x84
    s64 valLo; ///< 0x88
    s32 prevLo; ///< 0x90
    s32 valHi; ///< 0x94
    s32 rowId; ///< 0x98
    s32 modeSave; ///< 0x9C
    s32 altA; ///< 0xA0
    s32 altB; ///< 0xA4
    s32 altC; ///< 0xA8
    s32 pickA; ///< 0xAC
    s32 pickB; ///< 0xB0
    s32 pickC; ///< 0xB4
    s32 pickD; ///< 0xB8
    s32 pickE; ///< 0xBC
    s32 pickF; ///< 0xC0
    s32 unkb8; ///< 0xC4
    s32 unkbc; ///< 0xC8
    s32 unkc0; ///< 0xCC
    u8 unkc4[12]; ///< 0xD0
    s32 wideScale; ///< 0xDC
    s64 wideVal; ///< 0xE0
    s32 wideLo; ///< 0xE8
    s32 wideHi; ///< 0xEC
    s32 rectX; ///< 0xF0
    s32 rectY; ///< 0xF4
    s32 rectW; ///< 0xF8
    s32 rectWOld; ///< 0xFC
    s32 ofsX; ///< 0x100
    s32 ofsY; ///< 0x104
    s32 ofsZ; ///< 0x108
    s32 ofsYOld; ///< 0x10C
    s32 ofsZOld; ///< 0x110
    s32 vecA; ///< 0x114
    s32 vecB; ///< 0x118
    s32 unk110; ///< 0x11C
    s32 unk114; ///< 0x120
    s32 unk118; ///< 0x124
    u8 unk11c[12]; ///< 0x128
    s32 longScale; ///< 0x134
    s64 longLo; ///< 0x138
    s32 longHi; ///< 0x140
    s32 unk138; ///< 0x144
    s32 srcA; ///< 0x148
    s32 srcB; ///< 0x14C
    s32 slotA; ///< 0x150
    s32 slotB; ///< 0x154
    s32 srcC; ///< 0x158
    s32 slotC; ///< 0x15C
    s32 slotD; ///< 0x160
    s32 slotCOld; ///< 0x164
    s32 slotDOld; ///< 0x168
    s32 srcD; ///< 0x16C
    s32 srcE; ///< 0x170
    s32 unk168; ///< 0x174
    s32 unk16c; ///< 0x178
    s32 unk170; ///< 0x17C
    u8 unk174[12]; ///< 0x180
    s32 wideBScale; ///< 0x18C
    s64 wideB; ///< 0x190
    s32 wideBHi; ///< 0x198
    s32 unk190; ///< 0x19C
    s32 srcF; ///< 0x1A0
    s32 srcG; ///< 0x1A4
    s32 lvlA; ///< 0x1A8
    s32 lvlAOld; ///< 0x1AC
    s32 srcH; ///< 0x1B0
    s32 lvlB; ///< 0x1B4
    s32 lvlC; ///< 0x1B8
    s32 lvlBOld; ///< 0x1BC
    s32 lvlCOld; ///< 0x1C0
    s32 srcI; ///< 0x1C4
    s32 srcJ; ///< 0x1C8
    s32 unk1c0; ///< 0x1CC
    s32 unk1c4; ///< 0x1D0
    s32 unk1c8; ///< 0x1D4
    u8 unk1cc[12]; ///< 0x1D8
    s32 wideCScale; ///< 0x1E4
    s64 wideC; ///< 0x1E8
    s32 wideCHi; ///< 0x1F0
    s32 unk1e8; ///< 0x1F4
    s32 srcK; ///< 0x1F8
    s32 srcL; ///< 0x1FC
    s32 lvlD; ///< 0x200
    s32 lvlDOld; ///< 0x204
    s32 srcM; ///< 0x208
    s32 lvlE; ///< 0x20C
    s32 lvlF; ///< 0x210
    s32 lvlEOld; ///< 0x214
    s32 lvlFOld; ///< 0x218
    s32 srcN; ///< 0x21C
    s32 srcO; ///< 0x220
    s32 unk218; ///< 0x224
    s32 unk21c; ///< 0x228
    s32 unk220; ///< 0x22C
    u8 unk224[12]; ///< 0x230
    s32 flagScale; ///< 0x23C
    s64 flagBits; ///< 0x240
    s32 itemCopy; ///< 0x248
    u8 unk240[2]; ///< 0x24C
    u8 unk242; ///< 0x24E
    u8 unk243[1]; ///< 0x24F
    s16 idleFrames; ///< 0x250
    u8 unk246[2]; ///< 0x252
    s32 unk248; ///< 0x254
    s32 unk24c; ///< 0x258
    u8 pad_25c[4]; ///< 0x25C
    s64 posX; ///< 0x260
    f32 posZ; ///< 0x268
    f32 posW; ///< 0x26C
    f32 sclX; ///< 0x270
    f32 sclY; ///< 0x274
    f32 sclZ; ///< 0x278
    f32 rotX; ///< 0x27C
    f32 rotY; ///< 0x280
    f32 rotZ; ///< 0x284
    f32 alpha; ///< 0x288
    f32 timeLen; ///< 0x28C
    f32 sclXEnd; ///< 0x290
    f32 sclYEnd; ///< 0x294
    f32 sclZEnd; ///< 0x298
    f32 rotXEnd; ///< 0x29C
    f32 rotYEnd; ///< 0x2A0
    f32 rotZEnd; ///< 0x2A4
    f32 alphaEnd; ///< 0x2A8
    f32 timeLenBase; ///< 0x2AC
    f32 sclXCur; ///< 0x2B0
    f32 sclYCur; ///< 0x2B4
    f32 sclZCur; ///< 0x2B8
    f32 rotXCur; ///< 0x2BC
    f32 rotYCur; ///< 0x2C0
    f32 rotZCur; ///< 0x2C4
    f32 alphaCur; ///< 0x2C8
    f32 timeCur; ///< 0x2CC
    f32 unk2c0; ///< 0x2D0
    f32 unk2c4; ///< 0x2D4
    f32 particle; ///< 0x2D8
    u8 pad_2dc[4]; ///< 0x2DC
    s64 unk2cc; ///< 0x2E0
    u8 unk2d4[176]; ///< 0x2E8
    s32 state; ///< 0x398
    u8 unk39c[4]; ///< 0x39C
    s64 extHeadA; ///< 0x3A0
    s64 extHeadB; ///< 0x3A8
    u8 unk3b0[4]; ///< 0x3B0
    u8 pad_3b4[4]; ///< 0x3B4
    s64 extA; ///< 0x3B8
    s64 extB; ///< 0x3C0
    s64 extC; ///< 0x3C8
    s64 extD; ///< 0x3D0
    s64 extE; ///< 0x3D8
    s32 extF; ///< 0x3E0
    u8 pad_3e4[4]; ///< 0x3E4
    s64 extG; ///< 0x3E8
    s64 extH; ///< 0x3F0
    s64 extI; ///< 0x3F8
    s64 extJ; ///< 0x400
    s32 extK; ///< 0x408
    u8 pad_40c[4]; ///< 0x40C
    s64 extL; ///< 0x410
    s64 extM; ///< 0x418
    s64 extN; ///< 0x420
    s32 extO; ///< 0x428
    u8 pad_42c[4]; ///< 0x42C
    s64 extP; ///< 0x430
    s64 extQ; ///< 0x438
    s64 extR; ///< 0x440
    s64 extS; ///< 0x448
    s32 extT; ///< 0x450
    u8 pad_454[4]; ///< 0x454
    s64 extU; ///< 0x458
    s64 extV; ///< 0x460
    s64 extW; ///< 0x468
    s64 extX; ///< 0x470
    s32 extY; ///< 0x478
    u8 pad_47c[4]; ///< 0x47C
    s64 extZ; ///< 0x480
    s64 extAA; ///< 0x488
    s64 extAB; ///< 0x490
    s64 extAC; ///< 0x498
    s32 extAD; ///< 0x4A0
    u8 pad_4a4[4]; ///< 0x4A4
    s64 extAE; ///< 0x4A8
    s64 extAF; ///< 0x4B0
    s64 extAG; ///< 0x4B8
    s64 extAH; ///< 0x4C0
    s32 extAI; ///< 0x4C8
    u8 pad_4cc[4]; ///< 0x4CC
    s64 extAJ; ///< 0x4D0
    s64 extAK; ///< 0x4D8
    s64 extAL; ///< 0x4E0
    s64 extAM; ///< 0x4E8
    s64 drawPosY; ///< 0x4F0
    s32 drawPosZ; ///< 0x4F8
    u8 pad_4fc[4]; ///< 0x4FC
    s64 drawScale; ///< 0x500
    s64 drawAlpha; ///< 0x508
    s64 drawTimer; ///< 0x510
    s64 drawCount; ///< 0x518
    s32 drawFlags; ///< 0x520
    u8 pad_524[4]; ///< 0x524
    s64 drawScale2; ///< 0x528
    s64 drawOffsetX; ///< 0x530
    s64 drawOffsetW; ///< 0x538
    s64 drawAnchor; ///< 0x540
    s32 drawWeight; ///< 0x548
    u8 pad_54c[4]; ///< 0x54C
    s64 drawSize; ///< 0x550
    s64 drawDelay; ///< 0x558
    s64 drawStep; ///< 0x560
    s32 drawIndex; ///< 0x568
    u8 pad_56c[4]; ///< 0x56C
    s64 drawRect; ///< 0x570
    s64 pieceList; ///< 0x578
    s64 unk53c; ///< 0x580
    s64 unk544; ///< 0x588
    s32 unk54c; ///< 0x590
    s32 unk550; ///< 0x594
    s32 unk554; ///< 0x598
    u8 pad_59c[4]; ///< 0x59C
    s64 unk558; ///< 0x5A0
    s64 unk560; ///< 0x5A8
    s64 unk568; ///< 0x5B0
    s32 unk570; ///< 0x5B8
    s32 unk574; ///< 0x5BC
    s32 unk578; ///< 0x5C0
    u8 unk57c[300]; ///< 0x5C4
    gfdTexture *pTexture; ///< 0x6F0
    f32 effectState; ///< 0x6F8
    u8 unk6fc[60]; ///< 0x6FC
    s64 unk6f0; ///< 0x738
} cmpMenuDrawParamWork;
SIZE_ASSERT(cmpMenuDrawParamWork, 1856);
OFFSET_ASSERT(cmpMenuDrawParamWork, unk0, 0);
OFFSET_ASSERT(cmpMenuDrawParamWork, mode, 4);
OFFSET_ASSERT(cmpMenuDrawParamWork, unk8, 8);
OFFSET_ASSERT(cmpMenuDrawParamWork, curIdx, 20);
OFFSET_ASSERT(cmpMenuDrawParamWork, reqId, 24);
OFFSET_ASSERT(cmpMenuDrawParamWork, field_1c, 28);
OFFSET_ASSERT(cmpMenuDrawParamWork, itemNum, 32);
OFFSET_ASSERT(cmpMenuDrawParamWork, itemStart, 36);
OFFSET_ASSERT(cmpMenuDrawParamWork, curSlot, 40);
OFFSET_ASSERT(cmpMenuDrawParamWork, auxIdx, 48);
OFFSET_ASSERT(cmpMenuDrawParamWork, pEntryBuf, 56);
OFFSET_ASSERT(cmpMenuDrawParamWork, pTutFirst, 64);
OFFSET_ASSERT(cmpMenuDrawParamWork, pTutSecond, 72);
OFFSET_ASSERT(cmpMenuDrawParamWork, pTutThird, 80);
OFFSET_ASSERT(cmpMenuDrawParamWork, pTutFourth, 88);
OFFSET_ASSERT(cmpMenuDrawParamWork, slotIds, 96);
OFFSET_ASSERT(cmpMenuDrawParamWork, curPage, 104);
OFFSET_ASSERT(cmpMenuDrawParamWork, pageCount, 108);
OFFSET_ASSERT(cmpMenuDrawParamWork, pageTotal, 112);
OFFSET_ASSERT(cmpMenuDrawParamWork, unk6c, 116);
OFFSET_ASSERT(cmpMenuDrawParamWork, flags, 120);
OFFSET_ASSERT(cmpMenuDrawParamWork, unk74, 124);
OFFSET_ASSERT(cmpMenuDrawParamWork, dispDelay, 128);
OFFSET_ASSERT(cmpMenuDrawParamWork, valLo, 136);
OFFSET_ASSERT(cmpMenuDrawParamWork, prevLo, 144);
OFFSET_ASSERT(cmpMenuDrawParamWork, valHi, 148);
OFFSET_ASSERT(cmpMenuDrawParamWork, rowId, 152);
OFFSET_ASSERT(cmpMenuDrawParamWork, modeSave, 156);
OFFSET_ASSERT(cmpMenuDrawParamWork, altA, 160);
OFFSET_ASSERT(cmpMenuDrawParamWork, altB, 164);
OFFSET_ASSERT(cmpMenuDrawParamWork, altC, 168);
OFFSET_ASSERT(cmpMenuDrawParamWork, pickA, 172);
OFFSET_ASSERT(cmpMenuDrawParamWork, pickB, 176);
OFFSET_ASSERT(cmpMenuDrawParamWork, pickC, 180);
OFFSET_ASSERT(cmpMenuDrawParamWork, pickD, 184);
OFFSET_ASSERT(cmpMenuDrawParamWork, pickE, 188);
OFFSET_ASSERT(cmpMenuDrawParamWork, pickF, 192);
OFFSET_ASSERT(cmpMenuDrawParamWork, unkb8, 196);
OFFSET_ASSERT(cmpMenuDrawParamWork, unkbc, 200);
OFFSET_ASSERT(cmpMenuDrawParamWork, unkc0, 204);
OFFSET_ASSERT(cmpMenuDrawParamWork, unkc4, 208);
OFFSET_ASSERT(cmpMenuDrawParamWork, wideScale, 220);
OFFSET_ASSERT(cmpMenuDrawParamWork, wideVal, 224);
OFFSET_ASSERT(cmpMenuDrawParamWork, wideLo, 232);
OFFSET_ASSERT(cmpMenuDrawParamWork, wideHi, 236);
OFFSET_ASSERT(cmpMenuDrawParamWork, rectX, 240);
OFFSET_ASSERT(cmpMenuDrawParamWork, rectY, 244);
OFFSET_ASSERT(cmpMenuDrawParamWork, rectW, 248);
OFFSET_ASSERT(cmpMenuDrawParamWork, rectWOld, 252);
OFFSET_ASSERT(cmpMenuDrawParamWork, ofsX, 256);
OFFSET_ASSERT(cmpMenuDrawParamWork, ofsY, 260);
OFFSET_ASSERT(cmpMenuDrawParamWork, ofsZ, 264);
OFFSET_ASSERT(cmpMenuDrawParamWork, ofsYOld, 268);
OFFSET_ASSERT(cmpMenuDrawParamWork, ofsZOld, 272);
OFFSET_ASSERT(cmpMenuDrawParamWork, vecA, 276);
OFFSET_ASSERT(cmpMenuDrawParamWork, vecB, 280);
OFFSET_ASSERT(cmpMenuDrawParamWork, unk110, 284);
OFFSET_ASSERT(cmpMenuDrawParamWork, unk114, 288);
OFFSET_ASSERT(cmpMenuDrawParamWork, unk118, 292);
OFFSET_ASSERT(cmpMenuDrawParamWork, unk11c, 296);
OFFSET_ASSERT(cmpMenuDrawParamWork, longScale, 308);
OFFSET_ASSERT(cmpMenuDrawParamWork, longLo, 312);
OFFSET_ASSERT(cmpMenuDrawParamWork, longHi, 320);
OFFSET_ASSERT(cmpMenuDrawParamWork, unk138, 324);
OFFSET_ASSERT(cmpMenuDrawParamWork, srcA, 328);
OFFSET_ASSERT(cmpMenuDrawParamWork, srcB, 332);
OFFSET_ASSERT(cmpMenuDrawParamWork, slotA, 336);
OFFSET_ASSERT(cmpMenuDrawParamWork, slotB, 340);
OFFSET_ASSERT(cmpMenuDrawParamWork, srcC, 344);
OFFSET_ASSERT(cmpMenuDrawParamWork, slotC, 348);
OFFSET_ASSERT(cmpMenuDrawParamWork, slotD, 352);
OFFSET_ASSERT(cmpMenuDrawParamWork, slotCOld, 356);
OFFSET_ASSERT(cmpMenuDrawParamWork, slotDOld, 360);
OFFSET_ASSERT(cmpMenuDrawParamWork, srcD, 364);
OFFSET_ASSERT(cmpMenuDrawParamWork, srcE, 368);
OFFSET_ASSERT(cmpMenuDrawParamWork, unk168, 372);
OFFSET_ASSERT(cmpMenuDrawParamWork, unk16c, 376);
OFFSET_ASSERT(cmpMenuDrawParamWork, unk170, 380);
OFFSET_ASSERT(cmpMenuDrawParamWork, unk174, 384);
OFFSET_ASSERT(cmpMenuDrawParamWork, wideBScale, 396);
OFFSET_ASSERT(cmpMenuDrawParamWork, wideB, 400);
OFFSET_ASSERT(cmpMenuDrawParamWork, wideBHi, 408);
OFFSET_ASSERT(cmpMenuDrawParamWork, unk190, 412);
OFFSET_ASSERT(cmpMenuDrawParamWork, srcF, 416);
OFFSET_ASSERT(cmpMenuDrawParamWork, srcG, 420);
OFFSET_ASSERT(cmpMenuDrawParamWork, lvlA, 424);
OFFSET_ASSERT(cmpMenuDrawParamWork, lvlAOld, 428);
OFFSET_ASSERT(cmpMenuDrawParamWork, srcH, 432);
OFFSET_ASSERT(cmpMenuDrawParamWork, lvlB, 436);
OFFSET_ASSERT(cmpMenuDrawParamWork, lvlC, 440);
OFFSET_ASSERT(cmpMenuDrawParamWork, lvlBOld, 444);
OFFSET_ASSERT(cmpMenuDrawParamWork, lvlCOld, 448);
OFFSET_ASSERT(cmpMenuDrawParamWork, srcI, 452);
OFFSET_ASSERT(cmpMenuDrawParamWork, srcJ, 456);
OFFSET_ASSERT(cmpMenuDrawParamWork, unk1c0, 460);
OFFSET_ASSERT(cmpMenuDrawParamWork, unk1c4, 464);
OFFSET_ASSERT(cmpMenuDrawParamWork, unk1c8, 468);
OFFSET_ASSERT(cmpMenuDrawParamWork, unk1cc, 472);
OFFSET_ASSERT(cmpMenuDrawParamWork, wideCScale, 484);
OFFSET_ASSERT(cmpMenuDrawParamWork, wideC, 488);
OFFSET_ASSERT(cmpMenuDrawParamWork, wideCHi, 496);
OFFSET_ASSERT(cmpMenuDrawParamWork, unk1e8, 500);
OFFSET_ASSERT(cmpMenuDrawParamWork, srcK, 504);
OFFSET_ASSERT(cmpMenuDrawParamWork, srcL, 508);
OFFSET_ASSERT(cmpMenuDrawParamWork, lvlD, 512);
OFFSET_ASSERT(cmpMenuDrawParamWork, lvlDOld, 516);
OFFSET_ASSERT(cmpMenuDrawParamWork, srcM, 520);
OFFSET_ASSERT(cmpMenuDrawParamWork, lvlE, 524);
OFFSET_ASSERT(cmpMenuDrawParamWork, lvlF, 528);
OFFSET_ASSERT(cmpMenuDrawParamWork, lvlEOld, 532);
OFFSET_ASSERT(cmpMenuDrawParamWork, lvlFOld, 536);
OFFSET_ASSERT(cmpMenuDrawParamWork, srcN, 540);
OFFSET_ASSERT(cmpMenuDrawParamWork, srcO, 544);
OFFSET_ASSERT(cmpMenuDrawParamWork, unk218, 548);
OFFSET_ASSERT(cmpMenuDrawParamWork, unk21c, 552);
OFFSET_ASSERT(cmpMenuDrawParamWork, unk220, 556);
OFFSET_ASSERT(cmpMenuDrawParamWork, unk224, 560);
OFFSET_ASSERT(cmpMenuDrawParamWork, flagScale, 572);
OFFSET_ASSERT(cmpMenuDrawParamWork, flagBits, 576);
OFFSET_ASSERT(cmpMenuDrawParamWork, itemCopy, 584);
OFFSET_ASSERT(cmpMenuDrawParamWork, unk240, 588);
OFFSET_ASSERT(cmpMenuDrawParamWork, unk242, 590);
OFFSET_ASSERT(cmpMenuDrawParamWork, unk243, 591);
OFFSET_ASSERT(cmpMenuDrawParamWork, idleFrames, 592);
OFFSET_ASSERT(cmpMenuDrawParamWork, unk246, 594);
OFFSET_ASSERT(cmpMenuDrawParamWork, unk248, 596);
OFFSET_ASSERT(cmpMenuDrawParamWork, unk24c, 600);
OFFSET_ASSERT(cmpMenuDrawParamWork, posX, 608);
OFFSET_ASSERT(cmpMenuDrawParamWork, posZ, 616);
OFFSET_ASSERT(cmpMenuDrawParamWork, posW, 620);
OFFSET_ASSERT(cmpMenuDrawParamWork, sclX, 624);
OFFSET_ASSERT(cmpMenuDrawParamWork, sclY, 628);
OFFSET_ASSERT(cmpMenuDrawParamWork, sclZ, 632);
OFFSET_ASSERT(cmpMenuDrawParamWork, rotX, 636);
OFFSET_ASSERT(cmpMenuDrawParamWork, rotY, 640);
OFFSET_ASSERT(cmpMenuDrawParamWork, rotZ, 644);
OFFSET_ASSERT(cmpMenuDrawParamWork, alpha, 648);
OFFSET_ASSERT(cmpMenuDrawParamWork, timeLen, 652);
OFFSET_ASSERT(cmpMenuDrawParamWork, sclXEnd, 656);
OFFSET_ASSERT(cmpMenuDrawParamWork, sclYEnd, 660);
OFFSET_ASSERT(cmpMenuDrawParamWork, sclZEnd, 664);
OFFSET_ASSERT(cmpMenuDrawParamWork, rotXEnd, 668);
OFFSET_ASSERT(cmpMenuDrawParamWork, rotYEnd, 672);
OFFSET_ASSERT(cmpMenuDrawParamWork, rotZEnd, 676);
OFFSET_ASSERT(cmpMenuDrawParamWork, alphaEnd, 680);
OFFSET_ASSERT(cmpMenuDrawParamWork, timeLenBase, 684);
OFFSET_ASSERT(cmpMenuDrawParamWork, sclXCur, 688);
OFFSET_ASSERT(cmpMenuDrawParamWork, sclYCur, 692);
OFFSET_ASSERT(cmpMenuDrawParamWork, sclZCur, 696);
OFFSET_ASSERT(cmpMenuDrawParamWork, rotXCur, 700);
OFFSET_ASSERT(cmpMenuDrawParamWork, rotYCur, 704);
OFFSET_ASSERT(cmpMenuDrawParamWork, rotZCur, 708);
OFFSET_ASSERT(cmpMenuDrawParamWork, alphaCur, 712);
OFFSET_ASSERT(cmpMenuDrawParamWork, timeCur, 716);
OFFSET_ASSERT(cmpMenuDrawParamWork, unk2c0, 720);
OFFSET_ASSERT(cmpMenuDrawParamWork, unk2c4, 724);
OFFSET_ASSERT(cmpMenuDrawParamWork, particle, 728);
OFFSET_ASSERT(cmpMenuDrawParamWork, unk2cc, 736);
OFFSET_ASSERT(cmpMenuDrawParamWork, unk2d4, 744);
OFFSET_ASSERT(cmpMenuDrawParamWork, state, 920);
OFFSET_ASSERT(cmpMenuDrawParamWork, unk39c, 924);
OFFSET_ASSERT(cmpMenuDrawParamWork, extHeadA, 928);
OFFSET_ASSERT(cmpMenuDrawParamWork, extHeadB, 936);
OFFSET_ASSERT(cmpMenuDrawParamWork, unk3b0, 944);
OFFSET_ASSERT(cmpMenuDrawParamWork, extA, 952);
OFFSET_ASSERT(cmpMenuDrawParamWork, extB, 960);
OFFSET_ASSERT(cmpMenuDrawParamWork, extC, 968);
OFFSET_ASSERT(cmpMenuDrawParamWork, extD, 976);
OFFSET_ASSERT(cmpMenuDrawParamWork, extE, 984);
OFFSET_ASSERT(cmpMenuDrawParamWork, extF, 992);
OFFSET_ASSERT(cmpMenuDrawParamWork, extG, 1000);
OFFSET_ASSERT(cmpMenuDrawParamWork, extH, 1008);
OFFSET_ASSERT(cmpMenuDrawParamWork, extI, 1016);
OFFSET_ASSERT(cmpMenuDrawParamWork, extJ, 1024);
OFFSET_ASSERT(cmpMenuDrawParamWork, extK, 1032);
OFFSET_ASSERT(cmpMenuDrawParamWork, extL, 1040);
OFFSET_ASSERT(cmpMenuDrawParamWork, extM, 1048);
OFFSET_ASSERT(cmpMenuDrawParamWork, extN, 1056);
OFFSET_ASSERT(cmpMenuDrawParamWork, extO, 1064);
OFFSET_ASSERT(cmpMenuDrawParamWork, extP, 1072);
OFFSET_ASSERT(cmpMenuDrawParamWork, extQ, 1080);
OFFSET_ASSERT(cmpMenuDrawParamWork, extR, 1088);
OFFSET_ASSERT(cmpMenuDrawParamWork, extS, 1096);
OFFSET_ASSERT(cmpMenuDrawParamWork, extT, 1104);
OFFSET_ASSERT(cmpMenuDrawParamWork, extU, 1112);
OFFSET_ASSERT(cmpMenuDrawParamWork, extV, 1120);
OFFSET_ASSERT(cmpMenuDrawParamWork, extW, 1128);
OFFSET_ASSERT(cmpMenuDrawParamWork, extX, 1136);
OFFSET_ASSERT(cmpMenuDrawParamWork, extY, 1144);
OFFSET_ASSERT(cmpMenuDrawParamWork, extZ, 1152);
OFFSET_ASSERT(cmpMenuDrawParamWork, extAA, 1160);
OFFSET_ASSERT(cmpMenuDrawParamWork, extAB, 1168);
OFFSET_ASSERT(cmpMenuDrawParamWork, extAC, 1176);
OFFSET_ASSERT(cmpMenuDrawParamWork, extAD, 1184);
OFFSET_ASSERT(cmpMenuDrawParamWork, extAE, 1192);
OFFSET_ASSERT(cmpMenuDrawParamWork, extAF, 1200);
OFFSET_ASSERT(cmpMenuDrawParamWork, extAG, 1208);
OFFSET_ASSERT(cmpMenuDrawParamWork, extAH, 1216);
OFFSET_ASSERT(cmpMenuDrawParamWork, extAI, 1224);
OFFSET_ASSERT(cmpMenuDrawParamWork, extAJ, 1232);
OFFSET_ASSERT(cmpMenuDrawParamWork, extAK, 1240);
OFFSET_ASSERT(cmpMenuDrawParamWork, extAL, 1248);
OFFSET_ASSERT(cmpMenuDrawParamWork, extAM, 1256);
OFFSET_ASSERT(cmpMenuDrawParamWork, drawPosY, 1264);
OFFSET_ASSERT(cmpMenuDrawParamWork, drawPosZ, 1272);
OFFSET_ASSERT(cmpMenuDrawParamWork, drawScale, 1280);
OFFSET_ASSERT(cmpMenuDrawParamWork, drawAlpha, 1288);
OFFSET_ASSERT(cmpMenuDrawParamWork, drawTimer, 1296);
OFFSET_ASSERT(cmpMenuDrawParamWork, drawCount, 1304);
OFFSET_ASSERT(cmpMenuDrawParamWork, drawFlags, 1312);
OFFSET_ASSERT(cmpMenuDrawParamWork, drawScale2, 1320);
OFFSET_ASSERT(cmpMenuDrawParamWork, drawOffsetX, 1328);
OFFSET_ASSERT(cmpMenuDrawParamWork, drawOffsetW, 1336);
OFFSET_ASSERT(cmpMenuDrawParamWork, drawAnchor, 1344);
OFFSET_ASSERT(cmpMenuDrawParamWork, drawWeight, 1352);
OFFSET_ASSERT(cmpMenuDrawParamWork, drawSize, 1360);
OFFSET_ASSERT(cmpMenuDrawParamWork, drawDelay, 1368);
OFFSET_ASSERT(cmpMenuDrawParamWork, drawStep, 1376);
OFFSET_ASSERT(cmpMenuDrawParamWork, drawIndex, 1384);
OFFSET_ASSERT(cmpMenuDrawParamWork, drawRect, 1392);
OFFSET_ASSERT(cmpMenuDrawParamWork, pieceList, 1400);
OFFSET_ASSERT(cmpMenuDrawParamWork, unk53c, 1408);
OFFSET_ASSERT(cmpMenuDrawParamWork, unk544, 1416);
OFFSET_ASSERT(cmpMenuDrawParamWork, unk54c, 1424);
OFFSET_ASSERT(cmpMenuDrawParamWork, unk550, 1428);
OFFSET_ASSERT(cmpMenuDrawParamWork, unk554, 1432);
OFFSET_ASSERT(cmpMenuDrawParamWork, unk558, 1440);
OFFSET_ASSERT(cmpMenuDrawParamWork, unk560, 1448);
OFFSET_ASSERT(cmpMenuDrawParamWork, unk568, 1456);
OFFSET_ASSERT(cmpMenuDrawParamWork, unk570, 1464);
OFFSET_ASSERT(cmpMenuDrawParamWork, unk574, 1468);
OFFSET_ASSERT(cmpMenuDrawParamWork, unk578, 1472);
OFFSET_ASSERT(cmpMenuDrawParamWork, unk57c, 1476);
OFFSET_ASSERT(cmpMenuDrawParamWork, pTexture, 1776);
OFFSET_ASSERT(cmpMenuDrawParamWork, effectState, 1784);
OFFSET_ASSERT(cmpMenuDrawParamWork, unk6fc, 1788);
OFFSET_ASSERT(cmpMenuDrawParamWork, unk6f0, 1848);

/// Size 0x8.
typedef struct cmpPartyDirScaleYPair_tag
{
    f32 scaleY; ///< 0x0
    u8 unk4[4]; ///< 0x4
} cmpPartyDirScaleYPair;
SIZE_ASSERT(cmpPartyDirScaleYPair, 8);
OFFSET_ASSERT(cmpPartyDirScaleYPair, scaleY, 0);
OFFSET_ASSERT(cmpPartyDirScaleYPair, unk4, 4);

/// Size 0x6F8.
typedef struct cmpPartyMenuState_tag
{
    u8 unk0[4]; ///< 0x0
    s32 isActive; ///< 0x4
    u8 unk8[16]; ///< 0x8
    s32 step; ///< 0x18
    s32 animFlags; ///< 0x1C
    s32 mode; ///< 0x20
    s32 prevMode; ///< 0x24
    s32 pageIdx; ///< 0x28
    s32 prevPageIdx; ///< 0x2C
    u8 unk30[4]; ///< 0x30
    s32 cursor; ///< 0x34
    u8 unk38[64]; ///< 0x38
    u8 flags; ///< 0x78
    u8 unk79[443]; ///< 0x79
    f32 fadeRate; ///< 0x234
    f32 fadeTarget; ///< 0x238
    f32 timer; ///< 0x23C
    s8 memberIdx; ///< 0x240
    s8 memberSel; ///< 0x241
    u8 isReady; ///< 0x242
    u8 unk243[1]; ///< 0x243
    s16 subState; ///< 0x244
    u8 unk246[6]; ///< 0x246
    s32 listPage; ///< 0x24C
    f32 elapsed; ///< 0x250
    f32 duration; ///< 0x254
    f32 posX; ///< 0x258
    f32 posY; ///< 0x25C
    f32 alpha; ///< 0x260
    f32 alphaFrom; ///< 0x264
    f32 alphaTo; ///< 0x268
    f32 barX; ///< 0x26C
    f32 xBlend; ///< 0x270
    f32 blendStartY; ///< 0x274
    f32 cellX; ///< 0x278
    f32 yBlend; ///< 0x27C
    f32 blendEndY; ///< 0x280
    f32 rowX; ///< 0x284
    f32 rowY; ///< 0x288
    f32 barFrom; ///< 0x28C
    f32 startX; ///< 0x290
    f32 startY; ///< 0x294
    f32 cellFromX; ///< 0x298
    f32 endX; ///< 0x29C
    f32 endY; ///< 0x2A0
    f32 rowFromX; ///< 0x2A4
    f32 rowFromY; ///< 0x2A8
    f32 barTo; ///< 0x2AC
    f32 xBlendFrom; ///< 0x2B0
    f32 targetStartY; ///< 0x2B4
    f32 cellToX; ///< 0x2B8
    f32 yBlendFrom; ///< 0x2BC
    f32 targetEndY; ///< 0x2C0
    f32 rowToX; ///< 0x2C4
    f32 rowToY; ///< 0x2C8
    f32 slideLeftX; ///< 0x2CC
    f32 slideRightX; ///< 0x2D0
    f32 orbitX; ///< 0x2D4
    f32 orbitY; ///< 0x2D8
    s32 particle; ///< 0x2DC
    s32 unk2e0; ///< 0x2E0
    u8 unk2e4[160]; ///< 0x2E4
    s32 unk384; ///< 0x384
    s32 unk388; ///< 0x388
    f32 unk38c; ///< 0x38C
    f32 unk390; ///< 0x390
    f32 unk394; ///< 0x394
    s32 pending; ///< 0x398
    f32 waitElapsed; ///< 0x39C
    f32 waitDuration; ///< 0x3A0
    f32 waitOffset; ///< 0x3A4
    u8 unk3a8[468]; ///< 0x3A8
    u8 drawFlags; ///< 0x57C
    u8 unk57d[3]; ///< 0x57D
    u8 blendTable[12]; ///< 0x580
    f32 drawX; ///< 0x58C
    f32 drawY; ///< 0x590
    u8 unk594[16]; ///< 0x594
    f32 drawScale; ///< 0x5A4
    f32 drawShiftX; ///< 0x5A8
    f32 drawShiftY; ///< 0x5AC
    u8 subFlags; ///< 0x5B0
    u8 unk5b1[15]; ///< 0x5B1
    f32 subX; ///< 0x5C0
    f32 subY; ///< 0x5C4
    u8 unk5c8[16]; ///< 0x5C8
    f32 subScale; ///< 0x5D8
    f32 subShiftX; ///< 0x5DC
    f32 subShiftY; ///< 0x5E0
    u8 altFlags; ///< 0x5E4
    u8 unk5e5[15]; ///< 0x5E5
    f32 altX; ///< 0x5F4
    f32 altY; ///< 0x5F8
    u8 unk5fc[16]; ///< 0x5FC
    f32 altScale; ///< 0x60C
    f32 altShiftX; ///< 0x610
    f32 altShiftY; ///< 0x614
    u8 selFlags; ///< 0x618
    u8 unk619[15]; ///< 0x619
    f32 selX; ///< 0x628
    f32 selY; ///< 0x62C
    u8 unk630[16]; ///< 0x630
    f32 selScale; ///< 0x640
    f32 selShiftX; ///< 0x644
    f32 selShiftY; ///< 0x648
    u8 hiFlags; ///< 0x64C
    u8 unk64d[15]; ///< 0x64D
    f32 hiX; ///< 0x65C
    f32 hiY; ///< 0x660
    u8 unk664[16]; ///< 0x664
    f32 hiScale; ///< 0x674
    f32 hiShiftX; ///< 0x678
    f32 hiShiftY; ///< 0x67C
    u8 lowFlags; ///< 0x680
    u8 unk681[15]; ///< 0x681
    f32 lowX; ///< 0x690
    f32 lowY; ///< 0x694
    u8 unk698[16]; ///< 0x698
    f32 lowScale; ///< 0x6A8
    f32 lowShiftX; ///< 0x6AC
    f32 lowShiftY; ///< 0x6B0
    u8 tailFlags; ///< 0x6B4
    u8 unk6b5[15]; ///< 0x6B5
    f32 tailX; ///< 0x6C4
    f32 tailY; ///< 0x6C8
    u8 unk6cc[16]; ///< 0x6CC
    f32 tailScale; ///< 0x6DC
    f32 tailShiftX; ///< 0x6E0
    f32 tailShiftY; ///< 0x6E4
    f32 scrollPos; ///< 0x6E8
    u8 unk6ec[4]; ///< 0x6EC
    s64 texId; ///< 0x6F0
} cmpPartyMenuState;
SIZE_ASSERT(cmpPartyMenuState, 1784);
OFFSET_ASSERT(cmpPartyMenuState, unk0, 0);
OFFSET_ASSERT(cmpPartyMenuState, isActive, 4);
OFFSET_ASSERT(cmpPartyMenuState, unk8, 8);
OFFSET_ASSERT(cmpPartyMenuState, step, 24);
OFFSET_ASSERT(cmpPartyMenuState, animFlags, 28);
OFFSET_ASSERT(cmpPartyMenuState, mode, 32);
OFFSET_ASSERT(cmpPartyMenuState, prevMode, 36);
OFFSET_ASSERT(cmpPartyMenuState, pageIdx, 40);
OFFSET_ASSERT(cmpPartyMenuState, prevPageIdx, 44);
OFFSET_ASSERT(cmpPartyMenuState, unk30, 48);
OFFSET_ASSERT(cmpPartyMenuState, cursor, 52);
OFFSET_ASSERT(cmpPartyMenuState, unk38, 56);
OFFSET_ASSERT(cmpPartyMenuState, flags, 120);
OFFSET_ASSERT(cmpPartyMenuState, unk79, 121);
OFFSET_ASSERT(cmpPartyMenuState, fadeRate, 564);
OFFSET_ASSERT(cmpPartyMenuState, fadeTarget, 568);
OFFSET_ASSERT(cmpPartyMenuState, timer, 572);
OFFSET_ASSERT(cmpPartyMenuState, memberIdx, 576);
OFFSET_ASSERT(cmpPartyMenuState, memberSel, 577);
OFFSET_ASSERT(cmpPartyMenuState, isReady, 578);
OFFSET_ASSERT(cmpPartyMenuState, unk243, 579);
OFFSET_ASSERT(cmpPartyMenuState, subState, 580);
OFFSET_ASSERT(cmpPartyMenuState, unk246, 582);
OFFSET_ASSERT(cmpPartyMenuState, listPage, 588);
OFFSET_ASSERT(cmpPartyMenuState, elapsed, 592);
OFFSET_ASSERT(cmpPartyMenuState, duration, 596);
OFFSET_ASSERT(cmpPartyMenuState, posX, 600);
OFFSET_ASSERT(cmpPartyMenuState, posY, 604);
OFFSET_ASSERT(cmpPartyMenuState, alpha, 608);
OFFSET_ASSERT(cmpPartyMenuState, alphaFrom, 612);
OFFSET_ASSERT(cmpPartyMenuState, alphaTo, 616);
OFFSET_ASSERT(cmpPartyMenuState, barX, 620);
OFFSET_ASSERT(cmpPartyMenuState, xBlend, 624);
OFFSET_ASSERT(cmpPartyMenuState, blendStartY, 628);
OFFSET_ASSERT(cmpPartyMenuState, cellX, 632);
OFFSET_ASSERT(cmpPartyMenuState, yBlend, 636);
OFFSET_ASSERT(cmpPartyMenuState, blendEndY, 640);
OFFSET_ASSERT(cmpPartyMenuState, rowX, 644);
OFFSET_ASSERT(cmpPartyMenuState, rowY, 648);
OFFSET_ASSERT(cmpPartyMenuState, barFrom, 652);
OFFSET_ASSERT(cmpPartyMenuState, startX, 656);
OFFSET_ASSERT(cmpPartyMenuState, startY, 660);
OFFSET_ASSERT(cmpPartyMenuState, cellFromX, 664);
OFFSET_ASSERT(cmpPartyMenuState, endX, 668);
OFFSET_ASSERT(cmpPartyMenuState, endY, 672);
OFFSET_ASSERT(cmpPartyMenuState, rowFromX, 676);
OFFSET_ASSERT(cmpPartyMenuState, rowFromY, 680);
OFFSET_ASSERT(cmpPartyMenuState, barTo, 684);
OFFSET_ASSERT(cmpPartyMenuState, xBlendFrom, 688);
OFFSET_ASSERT(cmpPartyMenuState, targetStartY, 692);
OFFSET_ASSERT(cmpPartyMenuState, cellToX, 696);
OFFSET_ASSERT(cmpPartyMenuState, yBlendFrom, 700);
OFFSET_ASSERT(cmpPartyMenuState, targetEndY, 704);
OFFSET_ASSERT(cmpPartyMenuState, rowToX, 708);
OFFSET_ASSERT(cmpPartyMenuState, rowToY, 712);
OFFSET_ASSERT(cmpPartyMenuState, slideLeftX, 716);
OFFSET_ASSERT(cmpPartyMenuState, slideRightX, 720);
OFFSET_ASSERT(cmpPartyMenuState, orbitX, 724);
OFFSET_ASSERT(cmpPartyMenuState, orbitY, 728);
OFFSET_ASSERT(cmpPartyMenuState, particle, 732);
OFFSET_ASSERT(cmpPartyMenuState, unk2e0, 736);
OFFSET_ASSERT(cmpPartyMenuState, unk2e4, 740);
OFFSET_ASSERT(cmpPartyMenuState, unk384, 900);
OFFSET_ASSERT(cmpPartyMenuState, unk388, 904);
OFFSET_ASSERT(cmpPartyMenuState, unk38c, 908);
OFFSET_ASSERT(cmpPartyMenuState, unk390, 912);
OFFSET_ASSERT(cmpPartyMenuState, unk394, 916);
OFFSET_ASSERT(cmpPartyMenuState, pending, 920);
OFFSET_ASSERT(cmpPartyMenuState, waitElapsed, 924);
OFFSET_ASSERT(cmpPartyMenuState, waitDuration, 928);
OFFSET_ASSERT(cmpPartyMenuState, waitOffset, 932);
OFFSET_ASSERT(cmpPartyMenuState, unk3a8, 936);
OFFSET_ASSERT(cmpPartyMenuState, drawFlags, 1404);
OFFSET_ASSERT(cmpPartyMenuState, unk57d, 1405);
OFFSET_ASSERT(cmpPartyMenuState, blendTable, 1408);
OFFSET_ASSERT(cmpPartyMenuState, drawX, 1420);
OFFSET_ASSERT(cmpPartyMenuState, drawY, 1424);
OFFSET_ASSERT(cmpPartyMenuState, unk594, 1428);
OFFSET_ASSERT(cmpPartyMenuState, drawScale, 1444);
OFFSET_ASSERT(cmpPartyMenuState, drawShiftX, 1448);
OFFSET_ASSERT(cmpPartyMenuState, drawShiftY, 1452);
OFFSET_ASSERT(cmpPartyMenuState, subFlags, 1456);
OFFSET_ASSERT(cmpPartyMenuState, unk5b1, 1457);
OFFSET_ASSERT(cmpPartyMenuState, subX, 1472);
OFFSET_ASSERT(cmpPartyMenuState, subY, 1476);
OFFSET_ASSERT(cmpPartyMenuState, unk5c8, 1480);
OFFSET_ASSERT(cmpPartyMenuState, subScale, 1496);
OFFSET_ASSERT(cmpPartyMenuState, subShiftX, 1500);
OFFSET_ASSERT(cmpPartyMenuState, subShiftY, 1504);
OFFSET_ASSERT(cmpPartyMenuState, altFlags, 1508);
OFFSET_ASSERT(cmpPartyMenuState, unk5e5, 1509);
OFFSET_ASSERT(cmpPartyMenuState, altX, 1524);
OFFSET_ASSERT(cmpPartyMenuState, altY, 1528);
OFFSET_ASSERT(cmpPartyMenuState, unk5fc, 1532);
OFFSET_ASSERT(cmpPartyMenuState, altScale, 1548);
OFFSET_ASSERT(cmpPartyMenuState, altShiftX, 1552);
OFFSET_ASSERT(cmpPartyMenuState, altShiftY, 1556);
OFFSET_ASSERT(cmpPartyMenuState, selFlags, 1560);
OFFSET_ASSERT(cmpPartyMenuState, unk619, 1561);
OFFSET_ASSERT(cmpPartyMenuState, selX, 1576);
OFFSET_ASSERT(cmpPartyMenuState, selY, 1580);
OFFSET_ASSERT(cmpPartyMenuState, unk630, 1584);
OFFSET_ASSERT(cmpPartyMenuState, selScale, 1600);
OFFSET_ASSERT(cmpPartyMenuState, selShiftX, 1604);
OFFSET_ASSERT(cmpPartyMenuState, selShiftY, 1608);
OFFSET_ASSERT(cmpPartyMenuState, hiFlags, 1612);
OFFSET_ASSERT(cmpPartyMenuState, unk64d, 1613);
OFFSET_ASSERT(cmpPartyMenuState, hiX, 1628);
OFFSET_ASSERT(cmpPartyMenuState, hiY, 1632);
OFFSET_ASSERT(cmpPartyMenuState, unk664, 1636);
OFFSET_ASSERT(cmpPartyMenuState, hiScale, 1652);
OFFSET_ASSERT(cmpPartyMenuState, hiShiftX, 1656);
OFFSET_ASSERT(cmpPartyMenuState, hiShiftY, 1660);
OFFSET_ASSERT(cmpPartyMenuState, lowFlags, 1664);
OFFSET_ASSERT(cmpPartyMenuState, unk681, 1665);
OFFSET_ASSERT(cmpPartyMenuState, lowX, 1680);
OFFSET_ASSERT(cmpPartyMenuState, lowY, 1684);
OFFSET_ASSERT(cmpPartyMenuState, unk698, 1688);
OFFSET_ASSERT(cmpPartyMenuState, lowScale, 1704);
OFFSET_ASSERT(cmpPartyMenuState, lowShiftX, 1708);
OFFSET_ASSERT(cmpPartyMenuState, lowShiftY, 1712);
OFFSET_ASSERT(cmpPartyMenuState, tailFlags, 1716);
OFFSET_ASSERT(cmpPartyMenuState, unk6b5, 1717);
OFFSET_ASSERT(cmpPartyMenuState, tailX, 1732);
OFFSET_ASSERT(cmpPartyMenuState, tailY, 1736);
OFFSET_ASSERT(cmpPartyMenuState, unk6cc, 1740);
OFFSET_ASSERT(cmpPartyMenuState, tailScale, 1756);
OFFSET_ASSERT(cmpPartyMenuState, tailShiftX, 1760);
OFFSET_ASSERT(cmpPartyMenuState, tailShiftY, 1764);
OFFSET_ASSERT(cmpPartyMenuState, scrollPos, 1768);
OFFSET_ASSERT(cmpPartyMenuState, unk6ec, 1772);
OFFSET_ASSERT(cmpPartyMenuState, texId, 1776);

/// Size 0x11.
typedef struct cmpSelectList_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} cmpSelectList;
SIZE_ASSERT(cmpSelectList, 17);
OFFSET_ASSERT(cmpSelectList, unk0, 0);
OFFSET_ASSERT(cmpSelectList, unk10, 16);

/// Size 0x17A8.
typedef struct cmpStatusSkillPageState_tag
{
    _98941AE0DA0456EEDF8DECB24F052F31 flags; ///< 0x0
    u8 unk2[2]; ///< 0x2
    s16 pageIndex; ///< 0x4
    u8 unk6[2]; ///< 0x6
    s16 cursor; ///< 0x8
    s16 pageNum; ///< 0xA
    s16 rectIdx[5]; ///< 0xC
    s16 count; ///< 0x16
    _cmpSeqBase_t seqBase; ///< 0x18
    u8 seqA; ///< 0x38
    u8 unk39[3]; ///< 0x39
    f32 seqATime; ///< 0x3C
    u8 unk40[24]; ///< 0x40
    u8 seqB; ///< 0x58
    u8 unk59[3]; ///< 0x59
    f32 seqBTime; ///< 0x5C
    u8 unk60[24]; ///< 0x60
    u8 seqC; ///< 0x78
    u8 unk79[3]; ///< 0x79
    f32 seqCTime; ///< 0x7C
    u8 unk80[24]; ///< 0x80
    u8 seqD; ///< 0x98
    u8 unk99[3]; ///< 0x99
    f32 seqDTime; ///< 0x9C
    u8 unka0[24]; ///< 0xA0
    u8 seqE; ///< 0xB8
    u8 unkb9[47]; ///< 0xB9
    s64 texture; ///< 0xE8
    s64 maskTexture; ///< 0xF0
    u8 unkf8[8]; ///< 0xF8
    u8 dofOn; ///< 0x100
    u8 unk101[3]; ///< 0x101
    gfdDeviceDofSetParams dofParams; ///< 0x104
    u8 unk11c[12]; ///< 0x11C
    f32 lerpStart; ///< 0x128
    f32 lerpFrom; ///< 0x12C
    f32 lerpTo; ///< 0x130
    u8 unk134[12]; ///< 0x134
    f32 xStart; ///< 0x140
    f32 yStart; ///< 0x144
    f32 yEnd; ///< 0x148
    u8 unk14c[12]; ///< 0x14C
    f32 offsetX; ///< 0x158
    f32 offsetY; ///< 0x15C
    f32 offsetZ; ///< 0x160
    f32 alphaA; ///< 0x164
    f32 scaleX; ///< 0x168
    f32 scaleY; ///< 0x16C
    f32 scaleZ; ///< 0x170
    f32 scaleW; ///< 0x174
    _C3AD596546F8B2B617B3DDAC6587CCD2 colorR; ///< 0x178
    _C3AD596546F8B2B617B3DDAC6587CCD2 colorG; ///< 0x17C
    f32 tweenAFrom; ///< 0x180
    f32 tweenATo; ///< 0x184
    f32 tweenAX; ///< 0x188
    f32 tweenAY; ///< 0x18C
    f32 tweenBFrom; ///< 0x190
    f32 tweenBTo; ///< 0x194
    f32 tweenBX; ///< 0x198
    f32 tweenBY; ///< 0x19C
    f32 tweenCFrom; ///< 0x1A0
    f32 tweenCTo; ///< 0x1A4
    f32 tweenCX; ///< 0x1A8
    f32 tweenCY; ///< 0x1AC
    f32 tweenDFrom; ///< 0x1B0
    f32 tweenDTo; ///< 0x1B4
    f32 tweenDX; ///< 0x1B8
    f32 tweenDY; ///< 0x1BC
    f32 tweenEFrom; ///< 0x1C0
    f32 tweenETo; ///< 0x1C4
    f32 tweenEX; ///< 0x1C8
    f32 tweenEY; ///< 0x1CC
    u8 unk1d0[28]; ///< 0x1D0
    cmpParticleParam particle; ///< 0x1EC
    _7A729F41986D5A20E2F0944D97588777 pos; ///< 0x2A8
    f32 offsetA; ///< 0x2B0
    f32 offsetB; ///< 0x2B4
    f32 offsetC; ///< 0x2B8
    _C3AD596546F8B2B617B3DDAC6587CCD2 offsetD; ///< 0x2BC
    f32 progress; ///< 0x2C0
    f32 progressMax; ///< 0x2C4
    _C3AD596546F8B2B617B3DDAC6587CCD2 mixX; ///< 0x2C8
    _C3AD596546F8B2B617B3DDAC6587CCD2 mixY; ///< 0x2CC
    _C3AD596546F8B2B617B3DDAC6587CCD2 fromX; ///< 0x2D0
    _C3AD596546F8B2B617B3DDAC6587CCD2 fromY; ///< 0x2D4
    _C3AD596546F8B2B617B3DDAC6587CCD2 toX; ///< 0x2D8
    _C3AD596546F8B2B617B3DDAC6587CCD2 toY; ///< 0x2DC
    f32 fade; ///< 0x2E0
    f32 fadeMax; ///< 0x2E4
    _C3AD596546F8B2B617B3DDAC6587CCD2 rotA; ///< 0x2E8
    _C3AD596546F8B2B617B3DDAC6587CCD2 rotB; ///< 0x2EC
    _C3AD596546F8B2B617B3DDAC6587CCD2 rotC; ///< 0x2F0
    f32 timer; ///< 0x2F4
    f32 timeLimit; ///< 0x2F8
    _C3AD596546F8B2B617B3DDAC6587CCD2 speed; ///< 0x2FC
    f32 driftX; ///< 0x300
    f32 driftY; ///< 0x304
    f32 driftZ; ///< 0x308
    f32 rangeFrom; ///< 0x30C
    f32 rangeTo; ///< 0x310
    f32 weightA; ///< 0x314
    f32 weightB; ///< 0x318
    u8 unk31c[4]; ///< 0x31C
    f32 animTime; ///< 0x320
    f32 animStart; ///< 0x324
    f32 animDuration; ///< 0x328
    cmpMiscParamBlock paramBlock; ///< 0x32C
    u8 unk3fc[4516]; ///< 0x3FC
    s64 unk15a0; ///< 0x15A0
    u8 unk15a8[504]; ///< 0x15A8
    s64 unk17a0; ///< 0x17A0
} cmpStatusSkillPageState;
SIZE_ASSERT(cmpStatusSkillPageState, 6056);
OFFSET_ASSERT(cmpStatusSkillPageState, flags, 0);
OFFSET_ASSERT(cmpStatusSkillPageState, unk2, 2);
OFFSET_ASSERT(cmpStatusSkillPageState, pageIndex, 4);
OFFSET_ASSERT(cmpStatusSkillPageState, unk6, 6);
OFFSET_ASSERT(cmpStatusSkillPageState, cursor, 8);
OFFSET_ASSERT(cmpStatusSkillPageState, pageNum, 10);
OFFSET_ASSERT(cmpStatusSkillPageState, rectIdx, 12);
OFFSET_ASSERT(cmpStatusSkillPageState, count, 22);
OFFSET_ASSERT(cmpStatusSkillPageState, seqBase, 24);
OFFSET_ASSERT(cmpStatusSkillPageState, seqA, 56);
OFFSET_ASSERT(cmpStatusSkillPageState, unk39, 57);
OFFSET_ASSERT(cmpStatusSkillPageState, seqATime, 60);
OFFSET_ASSERT(cmpStatusSkillPageState, unk40, 64);
OFFSET_ASSERT(cmpStatusSkillPageState, seqB, 88);
OFFSET_ASSERT(cmpStatusSkillPageState, unk59, 89);
OFFSET_ASSERT(cmpStatusSkillPageState, seqBTime, 92);
OFFSET_ASSERT(cmpStatusSkillPageState, unk60, 96);
OFFSET_ASSERT(cmpStatusSkillPageState, seqC, 120);
OFFSET_ASSERT(cmpStatusSkillPageState, unk79, 121);
OFFSET_ASSERT(cmpStatusSkillPageState, seqCTime, 124);
OFFSET_ASSERT(cmpStatusSkillPageState, unk80, 128);
OFFSET_ASSERT(cmpStatusSkillPageState, seqD, 152);
OFFSET_ASSERT(cmpStatusSkillPageState, unk99, 153);
OFFSET_ASSERT(cmpStatusSkillPageState, seqDTime, 156);
OFFSET_ASSERT(cmpStatusSkillPageState, unka0, 160);
OFFSET_ASSERT(cmpStatusSkillPageState, seqE, 184);
OFFSET_ASSERT(cmpStatusSkillPageState, unkb9, 185);
OFFSET_ASSERT(cmpStatusSkillPageState, texture, 232);
OFFSET_ASSERT(cmpStatusSkillPageState, maskTexture, 240);
OFFSET_ASSERT(cmpStatusSkillPageState, unkf8, 248);
OFFSET_ASSERT(cmpStatusSkillPageState, dofOn, 256);
OFFSET_ASSERT(cmpStatusSkillPageState, unk101, 257);
OFFSET_ASSERT(cmpStatusSkillPageState, dofParams, 260);
OFFSET_ASSERT(cmpStatusSkillPageState, unk11c, 284);
OFFSET_ASSERT(cmpStatusSkillPageState, lerpStart, 296);
OFFSET_ASSERT(cmpStatusSkillPageState, lerpFrom, 300);
OFFSET_ASSERT(cmpStatusSkillPageState, lerpTo, 304);
OFFSET_ASSERT(cmpStatusSkillPageState, unk134, 308);
OFFSET_ASSERT(cmpStatusSkillPageState, xStart, 320);
OFFSET_ASSERT(cmpStatusSkillPageState, yStart, 324);
OFFSET_ASSERT(cmpStatusSkillPageState, yEnd, 328);
OFFSET_ASSERT(cmpStatusSkillPageState, unk14c, 332);
OFFSET_ASSERT(cmpStatusSkillPageState, offsetX, 344);
OFFSET_ASSERT(cmpStatusSkillPageState, offsetY, 348);
OFFSET_ASSERT(cmpStatusSkillPageState, offsetZ, 352);
OFFSET_ASSERT(cmpStatusSkillPageState, alphaA, 356);
OFFSET_ASSERT(cmpStatusSkillPageState, scaleX, 360);
OFFSET_ASSERT(cmpStatusSkillPageState, scaleY, 364);
OFFSET_ASSERT(cmpStatusSkillPageState, scaleZ, 368);
OFFSET_ASSERT(cmpStatusSkillPageState, scaleW, 372);
OFFSET_ASSERT(cmpStatusSkillPageState, colorR, 376);
OFFSET_ASSERT(cmpStatusSkillPageState, colorG, 380);
OFFSET_ASSERT(cmpStatusSkillPageState, tweenAFrom, 384);
OFFSET_ASSERT(cmpStatusSkillPageState, tweenATo, 388);
OFFSET_ASSERT(cmpStatusSkillPageState, tweenAX, 392);
OFFSET_ASSERT(cmpStatusSkillPageState, tweenAY, 396);
OFFSET_ASSERT(cmpStatusSkillPageState, tweenBFrom, 400);
OFFSET_ASSERT(cmpStatusSkillPageState, tweenBTo, 404);
OFFSET_ASSERT(cmpStatusSkillPageState, tweenBX, 408);
OFFSET_ASSERT(cmpStatusSkillPageState, tweenBY, 412);
OFFSET_ASSERT(cmpStatusSkillPageState, tweenCFrom, 416);
OFFSET_ASSERT(cmpStatusSkillPageState, tweenCTo, 420);
OFFSET_ASSERT(cmpStatusSkillPageState, tweenCX, 424);
OFFSET_ASSERT(cmpStatusSkillPageState, tweenCY, 428);
OFFSET_ASSERT(cmpStatusSkillPageState, tweenDFrom, 432);
OFFSET_ASSERT(cmpStatusSkillPageState, tweenDTo, 436);
OFFSET_ASSERT(cmpStatusSkillPageState, tweenDX, 440);
OFFSET_ASSERT(cmpStatusSkillPageState, tweenDY, 444);
OFFSET_ASSERT(cmpStatusSkillPageState, tweenEFrom, 448);
OFFSET_ASSERT(cmpStatusSkillPageState, tweenETo, 452);
OFFSET_ASSERT(cmpStatusSkillPageState, tweenEX, 456);
OFFSET_ASSERT(cmpStatusSkillPageState, tweenEY, 460);
OFFSET_ASSERT(cmpStatusSkillPageState, unk1d0, 464);
OFFSET_ASSERT(cmpStatusSkillPageState, particle, 492);
OFFSET_ASSERT(cmpStatusSkillPageState, pos, 680);
OFFSET_ASSERT(cmpStatusSkillPageState, offsetA, 688);
OFFSET_ASSERT(cmpStatusSkillPageState, offsetB, 692);
OFFSET_ASSERT(cmpStatusSkillPageState, offsetC, 696);
OFFSET_ASSERT(cmpStatusSkillPageState, offsetD, 700);
OFFSET_ASSERT(cmpStatusSkillPageState, progress, 704);
OFFSET_ASSERT(cmpStatusSkillPageState, progressMax, 708);
OFFSET_ASSERT(cmpStatusSkillPageState, mixX, 712);
OFFSET_ASSERT(cmpStatusSkillPageState, mixY, 716);
OFFSET_ASSERT(cmpStatusSkillPageState, fromX, 720);
OFFSET_ASSERT(cmpStatusSkillPageState, fromY, 724);
OFFSET_ASSERT(cmpStatusSkillPageState, toX, 728);
OFFSET_ASSERT(cmpStatusSkillPageState, toY, 732);
OFFSET_ASSERT(cmpStatusSkillPageState, fade, 736);
OFFSET_ASSERT(cmpStatusSkillPageState, fadeMax, 740);
OFFSET_ASSERT(cmpStatusSkillPageState, rotA, 744);
OFFSET_ASSERT(cmpStatusSkillPageState, rotB, 748);
OFFSET_ASSERT(cmpStatusSkillPageState, rotC, 752);
OFFSET_ASSERT(cmpStatusSkillPageState, timer, 756);
OFFSET_ASSERT(cmpStatusSkillPageState, timeLimit, 760);
OFFSET_ASSERT(cmpStatusSkillPageState, speed, 764);
OFFSET_ASSERT(cmpStatusSkillPageState, driftX, 768);
OFFSET_ASSERT(cmpStatusSkillPageState, driftY, 772);
OFFSET_ASSERT(cmpStatusSkillPageState, driftZ, 776);
OFFSET_ASSERT(cmpStatusSkillPageState, rangeFrom, 780);
OFFSET_ASSERT(cmpStatusSkillPageState, rangeTo, 784);
OFFSET_ASSERT(cmpStatusSkillPageState, weightA, 788);
OFFSET_ASSERT(cmpStatusSkillPageState, weightB, 792);
OFFSET_ASSERT(cmpStatusSkillPageState, unk31c, 796);
OFFSET_ASSERT(cmpStatusSkillPageState, animTime, 800);
OFFSET_ASSERT(cmpStatusSkillPageState, animStart, 804);
OFFSET_ASSERT(cmpStatusSkillPageState, animDuration, 808);
OFFSET_ASSERT(cmpStatusSkillPageState, paramBlock, 812);
OFFSET_ASSERT(cmpStatusSkillPageState, unk3fc, 1020);
OFFSET_ASSERT(cmpStatusSkillPageState, unk15a0, 5536);
OFFSET_ASSERT(cmpStatusSkillPageState, unk15a8, 5544);
OFFSET_ASSERT(cmpStatusSkillPageState, unk17a0, 6048);

/// Size 0x10.
typedef struct cmpSystemMenuChildSlot_tag
{
    u8 unk0[8]; ///< 0x0
    s64 callback; ///< 0x8
} cmpSystemMenuChildSlot;
SIZE_ASSERT(cmpSystemMenuChildSlot, 16);
OFFSET_ASSERT(cmpSystemMenuChildSlot, unk0, 0);
OFFSET_ASSERT(cmpSystemMenuChildSlot, callback, 8);

/// Size 0x8.
typedef struct cmpSystemMenuChild_tag
{
    cmpSystemMenuChildSlot *pSlot; ///< 0x0
} cmpSystemMenuChild;
SIZE_ASSERT(cmpSystemMenuChild, 8);
OFFSET_ASSERT(cmpSystemMenuChild, pSlot, 0);

/// Size 0x40.
typedef struct cmpSystemMenuLink_tag
{
    cmpSystemMenuOwner *pOwner; ///< 0x0
    s64 unk10; ///< 0x8
    s64 unk18; ///< 0x10
    s64 unk20; ///< 0x18
    cmpSystemMenuChild *unk28; ///< 0x20
    u8 unk30[8]; ///< 0x28
    s64 unk38; ///< 0x30
    s64 unk40; ///< 0x38
} cmpSystemMenuLink;
SIZE_ASSERT(cmpSystemMenuLink, 64);
OFFSET_ASSERT(cmpSystemMenuLink, pOwner, 0);
OFFSET_ASSERT(cmpSystemMenuLink, unk10, 8);
OFFSET_ASSERT(cmpSystemMenuLink, unk18, 16);
OFFSET_ASSERT(cmpSystemMenuLink, unk20, 24);
OFFSET_ASSERT(cmpSystemMenuLink, unk28, 32);
OFFSET_ASSERT(cmpSystemMenuLink, unk30, 40);
OFFSET_ASSERT(cmpSystemMenuLink, unk38, 48);
OFFSET_ASSERT(cmpSystemMenuLink, unk40, 56);

/// Size 0x20.
typedef struct cmpSystemMenuOwnerSlot_tag
{
    u8 unk0[24]; ///< 0x0
    s64 callback; ///< 0x18
} cmpSystemMenuOwnerSlot;
SIZE_ASSERT(cmpSystemMenuOwnerSlot, 32);
OFFSET_ASSERT(cmpSystemMenuOwnerSlot, unk0, 0);
OFFSET_ASSERT(cmpSystemMenuOwnerSlot, callback, 24);

/// Size 0x8.
typedef struct cmpSystemMenuOwner_tag
{
    cmpSystemMenuOwnerSlot *pSlot; ///< 0x0
} cmpSystemMenuOwner;
SIZE_ASSERT(cmpSystemMenuOwner, 8);
OFFSET_ASSERT(cmpSystemMenuOwner, pSlot, 0);

/// Size 0x48.
typedef struct cmpSystemMenuTaskBase_tag
{
    s64 vtbl; ///< 0x0
    cmpSystemMenuOwner *unk8; ///< 0x8
    s64 pRef; ///< 0x10
    s64 pTarget; ///< 0x18
    s64 pSource; ///< 0x20
    cmpSystemMenuChild *pChild; ///< 0x28
    u8 unk30[8]; ///< 0x30
    s64 pOwnerRef; ///< 0x38
    s64 pEvent; ///< 0x40
} cmpSystemMenuTaskBase;
SIZE_ASSERT(cmpSystemMenuTaskBase, 72);
OFFSET_ASSERT(cmpSystemMenuTaskBase, vtbl, 0);
OFFSET_ASSERT(cmpSystemMenuTaskBase, unk8, 8);
OFFSET_ASSERT(cmpSystemMenuTaskBase, pRef, 16);
OFFSET_ASSERT(cmpSystemMenuTaskBase, pTarget, 24);
OFFSET_ASSERT(cmpSystemMenuTaskBase, pSource, 32);
OFFSET_ASSERT(cmpSystemMenuTaskBase, pChild, 40);
OFFSET_ASSERT(cmpSystemMenuTaskBase, unk30, 48);
OFFSET_ASSERT(cmpSystemMenuTaskBase, pOwnerRef, 56);
OFFSET_ASSERT(cmpSystemMenuTaskBase, pEvent, 64);

#ifdef __cplusplus
/// Size 0x48.
class cmpSystemMenuTask_tag
{
public:
    cmpSystemMenuLink fields; ///< 0x8

    virtual ~cmpSystemMenuTask_tag();
};
SIZE_ASSERT(cmpSystemMenuTask, 72);
OFFSET_ASSERT(cmpSystemMenuTask, fields, 8);
#endif

/// Size 0x18.
typedef struct cmpSystemSeqAllocRefSlot_tag
{
    u8 unk0[16]; ///< 0x0
    s64 callback; ///< 0x10
} cmpSystemSeqAllocRefSlot;
SIZE_ASSERT(cmpSystemSeqAllocRefSlot, 24);
OFFSET_ASSERT(cmpSystemSeqAllocRefSlot, unk0, 0);
OFFSET_ASSERT(cmpSystemSeqAllocRefSlot, callback, 16);

/// Size 0x8.
typedef struct cmpSystemSeqAllocRef_tag
{
    cmpSystemSeqAllocRefSlot *pSlot; ///< 0x0
} cmpSystemSeqAllocRef;
SIZE_ASSERT(cmpSystemSeqAllocRef, 8);
OFFSET_ASSERT(cmpSystemSeqAllocRef, pSlot, 0);

/// Size 0x40.
typedef struct cmpSystemSeqInputSet_tag
{
    s64 pVtbl; ///< 0x0
    cmpSystemSeqAllocRef *pAllocRef; ///< 0x8
    s64 pRefObject; ///< 0x10
    s64 pItemsRef; ///< 0x18
    cmpSystemSeqMouseWorkRef *pMouseWork; ///< 0x20
    cmpSystemSeqSelectRef *pSelectRef; ///< 0x28
    cmpSystemSeqSelectListRef *pSelectListRef; ///< 0x30
    s64 state; ///< 0x38
} cmpSystemSeqInputSet;
SIZE_ASSERT(cmpSystemSeqInputSet, 64);
OFFSET_ASSERT(cmpSystemSeqInputSet, pVtbl, 0);
OFFSET_ASSERT(cmpSystemSeqInputSet, pAllocRef, 8);
OFFSET_ASSERT(cmpSystemSeqInputSet, pRefObject, 16);
OFFSET_ASSERT(cmpSystemSeqInputSet, pItemsRef, 24);
OFFSET_ASSERT(cmpSystemSeqInputSet, pMouseWork, 32);
OFFSET_ASSERT(cmpSystemSeqInputSet, pSelectRef, 40);
OFFSET_ASSERT(cmpSystemSeqInputSet, pSelectListRef, 48);
OFFSET_ASSERT(cmpSystemSeqInputSet, state, 56);

/// Size 0x20.
typedef struct cmpSystemSeqMouseListData_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 pItem; ///< 0x10
    s64 unk18; ///< 0x18
} cmpSystemSeqMouseListData_t;
SIZE_ASSERT(cmpSystemSeqMouseListData_t, 32);
OFFSET_ASSERT(cmpSystemSeqMouseListData_t, unk0, 0);
OFFSET_ASSERT(cmpSystemSeqMouseListData_t, unk8, 8);
OFFSET_ASSERT(cmpSystemSeqMouseListData_t, pItem, 16);
OFFSET_ASSERT(cmpSystemSeqMouseListData_t, unk18, 24);

/// Size 0x11.
typedef struct cmpSystemSeqMouseWorkRef_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} cmpSystemSeqMouseWorkRef;
SIZE_ASSERT(cmpSystemSeqMouseWorkRef, 17);
OFFSET_ASSERT(cmpSystemSeqMouseWorkRef, unk0, 0);
OFFSET_ASSERT(cmpSystemSeqMouseWorkRef, unk10, 16);

/// Size 0x11.
typedef struct cmpSystemSeqSelectListRef_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} cmpSystemSeqSelectListRef;
SIZE_ASSERT(cmpSystemSeqSelectListRef, 17);
OFFSET_ASSERT(cmpSystemSeqSelectListRef, unk0, 0);
OFFSET_ASSERT(cmpSystemSeqSelectListRef, unk10, 16);

/// Size 0x11.
typedef struct cmpSystemSeqSelectRef_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} cmpSystemSeqSelectRef;
SIZE_ASSERT(cmpSystemSeqSelectRef, 17);
OFFSET_ASSERT(cmpSystemSeqSelectRef, unk0, 0);
OFFSET_ASSERT(cmpSystemSeqSelectRef, unk10, 16);

/// Size 0x50.
typedef struct cmpSystemSeqStartArg_tag
{
    u8 unk0[72]; ///< 0x0
    cmpTutorialStartArg *pTutorialArg; ///< 0x48
} cmpSystemSeqStartArg;
SIZE_ASSERT(cmpSystemSeqStartArg, 80);
OFFSET_ASSERT(cmpSystemSeqStartArg, unk0, 0);
OFFSET_ASSERT(cmpSystemSeqStartArg, pTutorialArg, 72);

/// Size 0x10.
typedef struct cmpSystemSeqTutorialChildSlot_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pChild; ///< 0x8
} cmpSystemSeqTutorialChildSlot;
SIZE_ASSERT(cmpSystemSeqTutorialChildSlot, 16);
OFFSET_ASSERT(cmpSystemSeqTutorialChildSlot, unk0, 0);
OFFSET_ASSERT(cmpSystemSeqTutorialChildSlot, pChild, 8);

/// Size 0x8.
typedef struct cmpSystemSeqTutorialChild_tag
{
    cmpSystemSeqTutorialChildSlot *pSlot; ///< 0x0
} cmpSystemSeqTutorialChild;
SIZE_ASSERT(cmpSystemSeqTutorialChild, 8);
OFFSET_ASSERT(cmpSystemSeqTutorialChild, pSlot, 0);

/// Size 0x38.
typedef struct cmpSystemSeqTutorialLink_tag
{
    cmpSystemSeqTutorialOwner *pOwner; ///< 0x0
    s64 unk10; ///< 0x8
    s64 unk18; ///< 0x10
    s64 unk20; ///< 0x18
    s64 unk28; ///< 0x20
    s64 unk30; ///< 0x28
    cmpSystemSeqTutorialChild *unk38; ///< 0x30
} cmpSystemSeqTutorialLink;
SIZE_ASSERT(cmpSystemSeqTutorialLink, 56);
OFFSET_ASSERT(cmpSystemSeqTutorialLink, pOwner, 0);
OFFSET_ASSERT(cmpSystemSeqTutorialLink, unk10, 8);
OFFSET_ASSERT(cmpSystemSeqTutorialLink, unk18, 16);
OFFSET_ASSERT(cmpSystemSeqTutorialLink, unk20, 24);
OFFSET_ASSERT(cmpSystemSeqTutorialLink, unk28, 32);
OFFSET_ASSERT(cmpSystemSeqTutorialLink, unk30, 40);
OFFSET_ASSERT(cmpSystemSeqTutorialLink, unk38, 48);

/// Size 0x20.
typedef struct cmpSystemSeqTutorialOwnerSlot_tag
{
    u8 unk0[24]; ///< 0x0
    s64 taskFunc; ///< 0x18
} cmpSystemSeqTutorialOwnerSlot;
SIZE_ASSERT(cmpSystemSeqTutorialOwnerSlot, 32);
OFFSET_ASSERT(cmpSystemSeqTutorialOwnerSlot, unk0, 0);
OFFSET_ASSERT(cmpSystemSeqTutorialOwnerSlot, taskFunc, 24);

/// Size 0x8.
typedef struct cmpSystemSeqTutorialOwner_tag
{
    cmpSystemSeqTutorialOwnerSlot *pSlot; ///< 0x0
} cmpSystemSeqTutorialOwner;
SIZE_ASSERT(cmpSystemSeqTutorialOwner, 8);
OFFSET_ASSERT(cmpSystemSeqTutorialOwner, pSlot, 0);

/// Size 0x40.
typedef struct cmpSystemSeqTutorialTaskBase_tag
{
    s64 pDesc; ///< 0x0
    cmpSystemSeqTutorialOwner *unk8; ///< 0x8
    s64 pRefA; ///< 0x10
    s64 pRefB; ///< 0x18
    s64 pRefC; ///< 0x20
    s64 pRefD; ///< 0x28
    s64 pRefE; ///< 0x30
    cmpSystemSeqTutorialChild *pChild; ///< 0x38
} cmpSystemSeqTutorialTaskBase;
SIZE_ASSERT(cmpSystemSeqTutorialTaskBase, 64);
OFFSET_ASSERT(cmpSystemSeqTutorialTaskBase, pDesc, 0);
OFFSET_ASSERT(cmpSystemSeqTutorialTaskBase, unk8, 8);
OFFSET_ASSERT(cmpSystemSeqTutorialTaskBase, pRefA, 16);
OFFSET_ASSERT(cmpSystemSeqTutorialTaskBase, pRefB, 24);
OFFSET_ASSERT(cmpSystemSeqTutorialTaskBase, pRefC, 32);
OFFSET_ASSERT(cmpSystemSeqTutorialTaskBase, pRefD, 40);
OFFSET_ASSERT(cmpSystemSeqTutorialTaskBase, pRefE, 48);
OFFSET_ASSERT(cmpSystemSeqTutorialTaskBase, pChild, 56);

#ifdef __cplusplus
/// Size 0x40.
class cmpSystemSeqTutorialTask_tag
{
public:
    cmpSystemSeqTutorialLink fields; ///< 0x8

    virtual ~cmpSystemSeqTutorialTask_tag();
};
SIZE_ASSERT(cmpSystemSeqTutorialTask, 64);
OFFSET_ASSERT(cmpSystemSeqTutorialTask, fields, 8);
#endif

/// Size 0x78.
typedef struct cmpSystemSequenceRefs_tag
{
    u8 unk0[64]; ///< 0x0
    s64 pRefCopy; ///< 0x40
    u8 unk48[40]; ///< 0x48
    s64 pRefHolder; ///< 0x70
} cmpSystemSequenceRefs;
SIZE_ASSERT(cmpSystemSequenceRefs, 120);
OFFSET_ASSERT(cmpSystemSequenceRefs, unk0, 0);
OFFSET_ASSERT(cmpSystemSequenceRefs, pRefCopy, 64);
OFFSET_ASSERT(cmpSystemSequenceRefs, unk48, 72);
OFFSET_ASSERT(cmpSystemSequenceRefs, pRefHolder, 112);

/// Size 0xF68.
typedef struct cmpSystemSequenceWork_tag
{
    f32 field_0; ///< 0x0
    gfdCommonVec2 exitVec; ///< 0x4
    u16 exitCounter; ///< 0xC
    u8 unke[10]; ///< 0xE
    s32 seqState; ///< 0x18
    u8 unk1c[28]; ///< 0x1C
    s16 index; ///< 0x38
    u8 unk3a[126]; ///< 0x3A
    s16 seqCmd[6]; ///< 0xB8
    s16 num; ///< 0xC4
    u8 unkc6[3738]; ///< 0xC6
    s64 pTask; ///< 0xF60
} cmpSystemSequenceWork;
SIZE_ASSERT(cmpSystemSequenceWork, 3944);
OFFSET_ASSERT(cmpSystemSequenceWork, field_0, 0);
OFFSET_ASSERT(cmpSystemSequenceWork, exitVec, 4);
OFFSET_ASSERT(cmpSystemSequenceWork, exitCounter, 12);
OFFSET_ASSERT(cmpSystemSequenceWork, unke, 14);
OFFSET_ASSERT(cmpSystemSequenceWork, seqState, 24);
OFFSET_ASSERT(cmpSystemSequenceWork, unk1c, 28);
OFFSET_ASSERT(cmpSystemSequenceWork, index, 56);
OFFSET_ASSERT(cmpSystemSequenceWork, unk3a, 58);
OFFSET_ASSERT(cmpSystemSequenceWork, seqCmd, 184);
OFFSET_ASSERT(cmpSystemSequenceWork, num, 196);
OFFSET_ASSERT(cmpSystemSequenceWork, unkc6, 198);
OFFSET_ASSERT(cmpSystemSequenceWork, pTask, 3936);

/// Size 0x30.
typedef struct cmpTaskBlock_tag
{
    u8 unk0[20]; ///< 0x0
    s8 isDone; ///< 0x14
    u8 unk15[19]; ///< 0x15
    s64 pData; ///< 0x28
} cmpTaskBlock;
SIZE_ASSERT(cmpTaskBlock, 48);
OFFSET_ASSERT(cmpTaskBlock, unk0, 0);
OFFSET_ASSERT(cmpTaskBlock, isDone, 20);
OFFSET_ASSERT(cmpTaskBlock, unk15, 21);
OFFSET_ASSERT(cmpTaskBlock, pData, 40);

/// Size 0x8.
typedef struct cmpTextBlock_tag
{
    sub_83BB14_ret_t_0_t *pSlider; ///< 0x0
} cmpTextBlock;
SIZE_ASSERT(cmpTextBlock, 8);
OFFSET_ASSERT(cmpTextBlock, pSlider, 0);

/// Size 0x4.
typedef struct cmpTutorialEntryKind1_tag
{
    s16 kind; ///< 0x0
    s16 itemId; ///< 0x2
} cmpTutorialEntryKind1;
SIZE_ASSERT(cmpTutorialEntryKind1, 4);
OFFSET_ASSERT(cmpTutorialEntryKind1, kind, 0);
OFFSET_ASSERT(cmpTutorialEntryKind1, itemId, 2);

/// Size 0x4.
typedef struct cmpTutorialEntryKind2_tag
{
    s16 kind; ///< 0x0
    s16 itemId; ///< 0x2
} cmpTutorialEntryKind2;
SIZE_ASSERT(cmpTutorialEntryKind2, 4);
OFFSET_ASSERT(cmpTutorialEntryKind2, kind, 0);
OFFSET_ASSERT(cmpTutorialEntryKind2, itemId, 2);

/// Size 0x4.
typedef struct cmpTutorialEntryKind3_tag
{
    s16 kind; ///< 0x0
    s16 itemId; ///< 0x2
} cmpTutorialEntryKind3;
SIZE_ASSERT(cmpTutorialEntryKind3, 4);
OFFSET_ASSERT(cmpTutorialEntryKind3, kind, 0);
OFFSET_ASSERT(cmpTutorialEntryKind3, itemId, 2);

/// Size 0x4.
typedef struct cmpTutorialEntryKind4_tag
{
    u8 unk0[2]; ///< 0x0
    s16 itemId; ///< 0x2
} cmpTutorialEntryKind4;
SIZE_ASSERT(cmpTutorialEntryKind4, 4);
OFFSET_ASSERT(cmpTutorialEntryKind4, unk0, 0);
OFFSET_ASSERT(cmpTutorialEntryKind4, itemId, 2);

/// Size 0x6.
typedef struct cmpTutorialStartArg_tag
{
    u8 unk0[4]; ///< 0x0
    s16 mode; ///< 0x4
} cmpTutorialStartArg;
SIZE_ASSERT(cmpTutorialStartArg, 6);
OFFSET_ASSERT(cmpTutorialStartArg, unk0, 0);
OFFSET_ASSERT(cmpTutorialStartArg, mode, 4);

/// Size 0x8.
struct sub_83BAFC_ret_t
{
    sub_83BAFC_ret_t_0_t *pDrawBlock; ///< 0x0
};
SIZE_ASSERT(sub_83BAFC_ret_t, 8);
OFFSET_ASSERT(sub_83BAFC_ret_t, pDrawBlock, 0);

/// Size 0x11.
struct sub_83BAFC_ret_t_0_t
{
    u8 unk0[16]; ///< 0x0
    u8 visible; ///< 0x10
};
SIZE_ASSERT(sub_83BAFC_ret_t_0_t, 17);
OFFSET_ASSERT(sub_83BAFC_ret_t_0_t, unk0, 0);
OFFSET_ASSERT(sub_83BAFC_ret_t_0_t, visible, 16);

/// Size 0x11.
struct sub_83BB0C_ret_t_0_t
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
};
SIZE_ASSERT(sub_83BB0C_ret_t_0_t, 17);
OFFSET_ASSERT(sub_83BB0C_ret_t_0_t, unk0, 0);
OFFSET_ASSERT(sub_83BB0C_ret_t_0_t, unk10, 16);

/// Size 0x11.
struct sub_83BB14_ret_t_0_t
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
};
SIZE_ASSERT(sub_83BB14_ret_t_0_t, 17);
OFFSET_ASSERT(sub_83BB14_ret_t_0_t, unk0, 0);
OFFSET_ASSERT(sub_83BB14_ret_t_0_t, unk10, 16);

#ifdef __cplusplus
extern "C" {
#endif
s64 cmpSystemSeqDrawLineStrip(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5);
void cmpDrawLineupSlot(cmpLineupSlotWork *a0, s64 a1, s64 a2, char a3, f32 a4, f32 a5);
void cmpDrawSlotGlow(cmpLineupSlot *a0, u8 a1, char a2, f32 a3, f32 a4, long double a5);
s64 cmpSystemSeqReleaseMeshAsync(gfdTask *a1) HIDDEN;
s64 cmpSystemSequence(u32 *a0, u8 *a1, cmpSystemSequenceWork *a2, cmpSystemSequenceRefs *a3, long double a4);
s64 cmpSystemSeqStartTutorialDefault(void);
gfdTask *configWrap(gfdTask *proc);
s64 cmpCampMenuDispatch(cmpCampMenu *pMenu);
bool cmpTaskWorkIsEnabled(cmpTaskWork *pWork);
s64 cmpMemoryCardStart(void);
char cmpCalendarCheckEnd(gfdTask *proc);
s64 cmpMemoryCardStop(void);
s64 cmpDrawQueue(gfdTask *a1);
void cmpMessageDraw(void *a1) HIDDEN;
u32 *cmpSystemMenuTaskDestroy(cmpSystemMenuTaskBase *pTask);
#ifdef __cplusplus
u32 *cmpSystemMenuTaskFree(cmpSystemMenuTask *a1);
#else
u32 *cmpSystemMenuTaskFree(void *a1);
#endif
s64 cmpMainMenuMouseWorkSetState(cmpMainMenuRefs *a0, s32 a1);
s64 cmpSelectSetup(cmpMainMenuRefs *a0);
gfdTask *cmpCampTaskGet(cmpCampTaskOwner *pOwner);
u32 *cmpButtonBindingInit(cmpMainRefs *a0);
s64 cmpSystemMenuStart(gfdTask *a0, u64 a1);
s64 cmpMainTaskUpdate(gfdTask *a1, long double a2) HIDDEN;
void **cmpDofTaskFree(gfdTask *a0) HIDDEN;
gfdTask *cmpSystemTaskNotify(void);
void TestDrawTextCallBack(cmpMainPanelWork *a0, u8 a1);
gfdTask *cmpMainTaskGet(void);
s64 cmpStatusSkillPageDraw(s64 a0, cmpStatusSkillPageState *a1) HIDDEN;
s64 cmpCampMenuEnter(void) HIDDEN;
s64 cmpSystemSeqStartTutorialFromArg(cmpSystemSeqStartArg *a0);
s64 cmpCampConfigTask(gfdTask *a1);
s64 cmpCampMenuRefresh(cmpCampMenu *pMenu);
bool cmpTaskWorkIsActive(cmpTaskWork *pWork);
s64 cmpMemoryCardStartAlt(void);
s64 cmpMemoryCardWaitFade(gfdTask *a1);
s64 cmpMemoryCardStopAlt(void);
bool cmpMemoryCardIsDone(gfdTask *pTask);
void cmpDrawItemRender(cmpDrawItem *a0, u8 a1, f32 a2, f32 a3, long double a4);
u32 *cmpSystemSeqTutorialTaskDestroy(cmpSystemSeqTutorialTaskBase *pTask);
#ifdef __cplusplus
u32 *cmpSystemSeqTutorialTaskFree(cmpSystemSeqTutorialTask *a1);
#else
u32 *cmpSystemSeqTutorialTaskFree(void *a1);
#endif
void cmpSystemSeqInitMouseWork(cmpSystemSeqInputSet *a0);
s64 cmpSystemSeqInitInput(cmpSystemSeqInputSet *a0);
s64 cmpSystemSeqSetSelectItems(cmpSystemSeqInputSet *a0, s64 a1, s64 a2);
s64 cmpSystemSeqSetSelectList(cmpSystemSeqInputSet *a0, s64 a1, s64 a2, s64 a3);
s64 cmpSystemSeqInitPadNav(cmpSystemSeqInputSet *a0);
sub_83BAFC_ret_t *cmpTaskGetDrawBlock(s64 a1);
s64 cmpTaskGetInputBlock(s64 base);
cmpListBlock *cmpTaskGetListBlock(s64 base);
cmpTextBlock *cmpTaskGetTextBlock(s64 a1);
gfdTask *cmpCampTaskResolve(cmpCampTaskCache *pCache);
void cmpTaskReleaseBlock(cmpTaskBlock *a0, s64 a1);
s64 cmpSystemSeqSetTutorialList(cmpSystemSeqInputSet *a0, s64 a1);
s64 cmpSystemSeqSetListMode(cmpSystemSeqInputSet *a0, s64 a1);
s64 cmpSystemSeqStartTutorial(gfdTask *a1, u32 a2);
s64 cmpCursorUpdate(gfdTask *a1, f32 a2) HIDDEN;
s64 cmpListTaskFree(gfdTask *a0) HIDDEN;
s64 cmpMenuIsBusy(cmpMenuCtrl *a0);
s64 cmpGetArgFlag(cmpCampFlagSource *a0);
s64 *cmpTutorialListInit(cmpMenuDrawParamWork *a0);
s64 cmpCaptureSetState(cmpMenuDrawParamWork *a0, s32 a1);
s32 cmpCaptureScreen(cmpMenuDrawParamWork *pWork);
void cmpSetSlotPair(s64 a0, s32 a1, s32 a2);
s64 cmpListPageChangeEffect(cmpMenuDrawParamWork *a0, s32 a1, s32 a2);
bool cmpIsCampOpen(cmpMenuDrawParamWork *a0);
void cmpListWorkFree(cmpMenuDrawParamWork *pWork);
void cmpFreeBuffer28AndReset(cmpListBufferWork *pWork);
s64 cmpRunCampEntry(cmpMenuDrawParamWork *a0);
s64 cmpCampCloseMenu(void);
s64 cmpCampOpenMenu(void);
s64 cmpButtonListHeadGet(void);
void cmpPartyMenuDraw(s64 a0, cmpPartyMenuState *a1) HIDDEN;
void cmpDrawCampRects(cmpDrawRects *a0, s64 a1, u8 a2);
void cmpPartyMemberListDraw(cmpMemberListWork *a1, u8 a2, s32 a3, s32 a4, char a5);
s64 cmpDrawSkillIcon(s64 a1, s64 a2);
s32 cmpSystemMenuUpdate(u32 *a0, u8 *a1, cmpMenuDrawParamWork *a2);
extern cmpItemSprLayoutEntry cmpFrameLayoutTable HIDDEN;
extern f32 CMP_SLOT_SCALES[6] HIDDEN;
extern u32 cmpSystemSeqBgAnimTable[5] HIDDEN;
extern f32 cmpStatusFloatTable[10] HIDDEN;
extern u32 cmpStatusIdTable[5] HIDDEN;
extern f32 CMP_SYSTEM_SEQ_NAV_TIMES[8] HIDDEN;
extern f32 cmpSkillIconOffset[10] HIDDEN;
extern s16 cmpSkillIconSlot[6] HIDDEN;
extern void(*cmpSystemSequenceFuncTable[18])(void) HIDDEN;
extern const char *cmpSystemTaskName;
extern s64 cmpSystemMenuVtbl[2];
extern f32 cmpDrawVecTableA[40] HIDDEN;
extern f32 cmpDrawVecTableB[40] HIDDEN;
extern const char *cmpCursorLabel;
extern s64 cmpSystemSeqTutorialDesc[2];
extern cmpSystemSeqMouseListData_t cmpSystemSeqMouseListData HIDDEN;
extern const char *cmpNoTutorialTextTable[11] HIDDEN;
extern ordinal_16113 cmpPartyDirOriginX HIDDEN;
extern f32 cmpPartyDirScaleX HIDDEN;
extern cmpPartyDirScaleYPair cmpPartyDirScaleY HIDDEN;
extern f32 cmpPartyQuadUv[8] HIDDEN;
extern gfdTask *cmpMainTask HIDDEN;
extern void *cmpButtonListHead HIDDEN;
extern void *cmpButtonSwitchCancelEntry HIDDEN;
extern void *cmpButtonSwitchCancelHandler HIDDEN;
extern void *cmpButtonSwitchOkEntry HIDDEN;
extern void *cmpButtonSwitchOkHandler HIDDEN;
extern void *cmpButtonSwitchUpEntry HIDDEN;
extern void *cmpButtonSwitchUpHandler HIDDEN;
extern void *cmpButtonSwitchDownEntry HIDDEN;
extern void *cmpButtonSwitchDownHandler HIDDEN;
extern void *cmpButtonSwitchMenuEntry HIDDEN;
extern void *cmpButtonSwitchMenuHandler HIDDEN;
extern void *cmpSystemSeqUpName HIDDEN;
extern void *cmpSystemSeqUpIcon HIDDEN;
extern void *cmpSystemSeqDownName HIDDEN;
extern void *cmpSystemSeqDownIcon HIDDEN;
extern void *cmpSystemSeqR1Name HIDDEN;
extern void *cmpSystemSeqR1Icon HIDDEN;
extern void *cmpSystemSeqL1Name HIDDEN;
extern void *cmpSystemSeqL1Icon HIDDEN;
extern void *cmpSystemSeqAltUpName HIDDEN;
extern void *cmpSystemSeqAltUpIcon HIDDEN;
extern void *cmpSystemSeqAltDownName HIDDEN;
extern void *cmpSystemSeqAltDownIcon HIDDEN;
#ifdef __cplusplus
}
#endif
