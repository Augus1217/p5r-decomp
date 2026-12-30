#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/camp/cmpDrawBuffers.h"
#include "app/camp/cmpUi.h"
#include "app/field/fldMission_3.h"

/// Size 0x78.
typedef struct fldDngCounterHudState_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pMainWork; ///< 0x8
    s32 state; ///< 0x10
    s32 num; ///< 0x14
    s64 pSprite; ///< 0x18
    s32 frame; ///< 0x20
    u8 unk24[12]; ///< 0x24
    s32 value; ///< 0x30
    s32 mode; ///< 0x34
    s32 prevValue; ///< 0x38
    u8 unk3c[6]; ///< 0x3C
    u8 isHidden; ///< 0x42
    u8 isLeadZero; ///< 0x43
    u8 isCenter; ///< 0x44
    u8 unk45[15]; ///< 0x45
    s32 colorIdx; ///< 0x54
    u8 unk58[12]; ///< 0x58
    f32 scaleY; ///< 0x64
    u8 unk68[8]; ///< 0x68
    s32 animIdx; ///< 0x70
    s32 animPrev; ///< 0x74
} fldDngCounterHudState;
SIZE_ASSERT(fldDngCounterHudState, 120);
OFFSET_ASSERT(fldDngCounterHudState, unk0, 0);
OFFSET_ASSERT(fldDngCounterHudState, pMainWork, 8);
OFFSET_ASSERT(fldDngCounterHudState, state, 16);
OFFSET_ASSERT(fldDngCounterHudState, num, 20);
OFFSET_ASSERT(fldDngCounterHudState, pSprite, 24);
OFFSET_ASSERT(fldDngCounterHudState, frame, 32);
OFFSET_ASSERT(fldDngCounterHudState, unk24, 36);
OFFSET_ASSERT(fldDngCounterHudState, value, 48);
OFFSET_ASSERT(fldDngCounterHudState, mode, 52);
OFFSET_ASSERT(fldDngCounterHudState, prevValue, 56);
OFFSET_ASSERT(fldDngCounterHudState, unk3c, 60);
OFFSET_ASSERT(fldDngCounterHudState, isHidden, 66);
OFFSET_ASSERT(fldDngCounterHudState, isLeadZero, 67);
OFFSET_ASSERT(fldDngCounterHudState, isCenter, 68);
OFFSET_ASSERT(fldDngCounterHudState, unk45, 69);
OFFSET_ASSERT(fldDngCounterHudState, colorIdx, 84);
OFFSET_ASSERT(fldDngCounterHudState, unk58, 88);
OFFSET_ASSERT(fldDngCounterHudState, scaleY, 100);
OFFSET_ASSERT(fldDngCounterHudState, unk68, 104);
OFFSET_ASSERT(fldDngCounterHudState, animIdx, 112);
OFFSET_ASSERT(fldDngCounterHudState, animPrev, 116);

/// Size 0x18.
typedef struct fldEdgeMarker_tag
{
    s16 flags; ///< 0x0
    u8 unk2[2]; ///< 0x2
    f32 time; ///< 0x4
    f32 duration; ///< 0x8
    f32 angle; ///< 0xC
    f32 blendFrom; ///< 0x10
    f32 blendTo; ///< 0x14
} fldEdgeMarker;
SIZE_ASSERT(fldEdgeMarker, 24);
OFFSET_ASSERT(fldEdgeMarker, flags, 0);
OFFSET_ASSERT(fldEdgeMarker, unk2, 2);
OFFSET_ASSERT(fldEdgeMarker, time, 4);
OFFSET_ASSERT(fldEdgeMarker, duration, 8);
OFFSET_ASSERT(fldEdgeMarker, angle, 12);
OFFSET_ASSERT(fldEdgeMarker, blendFrom, 16);
OFFSET_ASSERT(fldEdgeMarker, blendTo, 20);

/// Size 0x8.
typedef struct fldEdgePos_tag
{
    f32 posX; ///< 0x0
    s32 posY; ///< 0x4
} fldEdgePos;
SIZE_ASSERT(fldEdgePos, 8);
OFFSET_ASSERT(fldEdgePos, posX, 0);
OFFSET_ASSERT(fldEdgePos, posY, 4);

/// Size 0xA8.
typedef struct fldEdgeTargetWork_tag
{
    u8 flags; ///< 0x0
    u8 unk1[3]; ///< 0x1
    f32 frameStep; ///< 0x4
    f32 colorA; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s64 pOwner; ///< 0x10
    u8 unk18[8]; ///< 0x18
    s16 stateBits; ///< 0x20
    u8 unk22[14]; ///< 0x22
    s32 posX; ///< 0x30
    s32 posY; ///< 0x34
    s32 posZ; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
    f32 phase; ///< 0x40
    f32 timer; ///< 0x44
    f32 blendAlpha; ///< 0x48
    f32 blendScale; ///< 0x4C
    f32 blendOffset; ///< 0x50
    f32 sizeX; ///< 0x54
    f32 angle; ///< 0x58
    f32 rangeDeg; ///< 0x5C
    f32 fadeScale; ///< 0x60
    f32 fade; ///< 0x64
    f32 brightness; ///< 0x68
    f32 frameCount; ///< 0x6C
    f32 subTimer; ///< 0x70
    f32 pulseScale; ///< 0x74
    s32 waveSeed; ///< 0x78
    f32 pulseTime; ///< 0x7C
    f32 pulseLen; ///< 0x80
    f32 blend; ///< 0x84
    f32 randOffset; ///< 0x88
    f32 jitter; ///< 0x8C
    f32 alpha; ///< 0x90
    u8 unk94[12]; ///< 0x94
    f32 phaseOffset; ///< 0xA0
    u8 pad_a4[4]; ///< 0xA4
} fldEdgeTargetWork;
SIZE_ASSERT(fldEdgeTargetWork, 168);
OFFSET_ASSERT(fldEdgeTargetWork, flags, 0);
OFFSET_ASSERT(fldEdgeTargetWork, unk1, 1);
OFFSET_ASSERT(fldEdgeTargetWork, frameStep, 4);
OFFSET_ASSERT(fldEdgeTargetWork, colorA, 8);
OFFSET_ASSERT(fldEdgeTargetWork, unkc, 12);
OFFSET_ASSERT(fldEdgeTargetWork, pOwner, 16);
OFFSET_ASSERT(fldEdgeTargetWork, unk18, 24);
OFFSET_ASSERT(fldEdgeTargetWork, stateBits, 32);
OFFSET_ASSERT(fldEdgeTargetWork, unk22, 34);
OFFSET_ASSERT(fldEdgeTargetWork, posX, 48);
OFFSET_ASSERT(fldEdgeTargetWork, posY, 52);
OFFSET_ASSERT(fldEdgeTargetWork, posZ, 56);
OFFSET_ASSERT(fldEdgeTargetWork, unk3c, 60);
OFFSET_ASSERT(fldEdgeTargetWork, phase, 64);
OFFSET_ASSERT(fldEdgeTargetWork, timer, 68);
OFFSET_ASSERT(fldEdgeTargetWork, blendAlpha, 72);
OFFSET_ASSERT(fldEdgeTargetWork, blendScale, 76);
OFFSET_ASSERT(fldEdgeTargetWork, blendOffset, 80);
OFFSET_ASSERT(fldEdgeTargetWork, sizeX, 84);
OFFSET_ASSERT(fldEdgeTargetWork, angle, 88);
OFFSET_ASSERT(fldEdgeTargetWork, rangeDeg, 92);
OFFSET_ASSERT(fldEdgeTargetWork, fadeScale, 96);
OFFSET_ASSERT(fldEdgeTargetWork, fade, 100);
OFFSET_ASSERT(fldEdgeTargetWork, brightness, 104);
OFFSET_ASSERT(fldEdgeTargetWork, frameCount, 108);
OFFSET_ASSERT(fldEdgeTargetWork, subTimer, 112);
OFFSET_ASSERT(fldEdgeTargetWork, pulseScale, 116);
OFFSET_ASSERT(fldEdgeTargetWork, waveSeed, 120);
OFFSET_ASSERT(fldEdgeTargetWork, pulseTime, 124);
OFFSET_ASSERT(fldEdgeTargetWork, pulseLen, 128);
OFFSET_ASSERT(fldEdgeTargetWork, blend, 132);
OFFSET_ASSERT(fldEdgeTargetWork, randOffset, 136);
OFFSET_ASSERT(fldEdgeTargetWork, jitter, 140);
OFFSET_ASSERT(fldEdgeTargetWork, alpha, 144);
OFFSET_ASSERT(fldEdgeTargetWork, unk94, 148);
OFFSET_ASSERT(fldEdgeTargetWork, phaseOffset, 160);

/// Size 0x74.
typedef struct fldEdgeTarget_tag
{
    s16 state; ///< 0x0
    u8 unk2[14]; ///< 0x2
    s32 posX; ///< 0x10
    s32 posY; ///< 0x14
    s32 posZ; ///< 0x18
    u8 unk1c[28]; ///< 0x1C
    f32 heading; ///< 0x38
    u8 unk3c[32]; ///< 0x3C
    s32 blinkState; ///< 0x5C
    f32 blinkTime; ///< 0x60
    s32 blinkCount; ///< 0x64
    f32 randOffset; ///< 0x68
    f32 jitter; ///< 0x6C
    s32 scale; ///< 0x70
} fldEdgeTarget;
SIZE_ASSERT(fldEdgeTarget, 116);
OFFSET_ASSERT(fldEdgeTarget, state, 0);
OFFSET_ASSERT(fldEdgeTarget, unk2, 2);
OFFSET_ASSERT(fldEdgeTarget, posX, 16);
OFFSET_ASSERT(fldEdgeTarget, posY, 20);
OFFSET_ASSERT(fldEdgeTarget, posZ, 24);
OFFSET_ASSERT(fldEdgeTarget, unk1c, 28);
OFFSET_ASSERT(fldEdgeTarget, heading, 56);
OFFSET_ASSERT(fldEdgeTarget, unk3c, 60);
OFFSET_ASSERT(fldEdgeTarget, blinkState, 92);
OFFSET_ASSERT(fldEdgeTarget, blinkTime, 96);
OFFSET_ASSERT(fldEdgeTarget, blinkCount, 100);
OFFSET_ASSERT(fldEdgeTarget, randOffset, 104);
OFFSET_ASSERT(fldEdgeTarget, jitter, 108);
OFFSET_ASSERT(fldEdgeTarget, scale, 112);

/// Size 0x8.
typedef struct fldMenuEntryTable_tag
{
    fldMenuEntry *unk0; ///< 0x0
} fldMenuEntryTable;
SIZE_ASSERT(fldMenuEntryTable, 8);
OFFSET_ASSERT(fldMenuEntryTable, unk0, 0);

/// Size 0x18.
typedef struct fldMenuEntry_tag
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
} fldMenuEntry;
SIZE_ASSERT(fldMenuEntry, 24);
OFFSET_ASSERT(fldMenuEntry, unk0, 0);
OFFSET_ASSERT(fldMenuEntry, unk10, 16);

/// Size 0x60.
typedef struct fldMenu_tag
{
    u8 unk0[8]; ///< 0x0
    fldMenuEntryTable *pAllocator; ///< 0x8
    s64 unk10; ///< 0x10
    s64 unk18; ///< 0x18
    u8 unk20[8]; ///< 0x20
    s64 unk28; ///< 0x28
    utlRefCounted2 *pSceneRef; ///< 0x30
    utlRefCounted2 *pMainRef; ///< 0x38
    utlRefCounted2 *pSubRef; ///< 0x40
    utlRefCounted2 *pToolWindow; ///< 0x48
    utlRefCounted2 *pHandle; ///< 0x50
    utlRefCounted2 *pSelect; ///< 0x58
} fldMenu_t;
SIZE_ASSERT(fldMenu_t, 96);
OFFSET_ASSERT(fldMenu_t, unk0, 0);
OFFSET_ASSERT(fldMenu_t, pAllocator, 8);
OFFSET_ASSERT(fldMenu_t, unk10, 16);
OFFSET_ASSERT(fldMenu_t, unk18, 24);
OFFSET_ASSERT(fldMenu_t, unk20, 32);
OFFSET_ASSERT(fldMenu_t, unk28, 40);
OFFSET_ASSERT(fldMenu_t, pSceneRef, 48);
OFFSET_ASSERT(fldMenu_t, pMainRef, 56);
OFFSET_ASSERT(fldMenu_t, pSubRef, 64);
OFFSET_ASSERT(fldMenu_t, pToolWindow, 72);
OFFSET_ASSERT(fldMenu_t, pHandle, 80);
OFFSET_ASSERT(fldMenu_t, pSelect, 88);

/// Size 0x50.
typedef struct fldPanelCoin_tag
{
    u8 unk0[72]; ///< 0x0
    fldPanelVisibleState *pVisibleState; ///< 0x48
} fldPanelCoin;
SIZE_ASSERT(fldPanelCoin, 80);
OFFSET_ASSERT(fldPanelCoin, unk0, 0);
OFFSET_ASSERT(fldPanelCoin, pVisibleState, 72);

/// Size 0x68.
typedef struct fldPanelEnableState_tag
{
    u8 unk0[16]; ///< 0x0
    s32 state; ///< 0x10
    u8 unk14[44]; ///< 0x14
    u8 isEnabled; ///< 0x40
    u8 unk41[3]; ///< 0x41
    u8 isVisible; ///< 0x44
    u8 unk45[15]; ///< 0x45
    s32 alpha; ///< 0x54
    u8 unk58[12]; ///< 0x58
    s32 scale; ///< 0x64
} fldPanelEnableState;
SIZE_ASSERT(fldPanelEnableState, 104);
OFFSET_ASSERT(fldPanelEnableState, unk0, 0);
OFFSET_ASSERT(fldPanelEnableState, state, 16);
OFFSET_ASSERT(fldPanelEnableState, unk14, 20);
OFFSET_ASSERT(fldPanelEnableState, isEnabled, 64);
OFFSET_ASSERT(fldPanelEnableState, unk41, 65);
OFFSET_ASSERT(fldPanelEnableState, isVisible, 68);
OFFSET_ASSERT(fldPanelEnableState, unk45, 69);
OFFSET_ASSERT(fldPanelEnableState, alpha, 84);
OFFSET_ASSERT(fldPanelEnableState, unk58, 88);
OFFSET_ASSERT(fldPanelEnableState, scale, 100);

/// Size 0x50.
typedef struct fldPanelEnable_tag
{
    u8 unk0[72]; ///< 0x0
    fldPanelEnableState *pState; ///< 0x48
} fldPanelEnable;
SIZE_ASSERT(fldPanelEnable, 80);
OFFSET_ASSERT(fldPanelEnable, unk0, 0);
OFFSET_ASSERT(fldPanelEnable, pState, 72);

/// Size 0xF0.
typedef struct fldPanelRender_tag
{
    u8 unk0[4]; ///< 0x0
    u8 flags; ///< 0x4
    u8 subFlags; ///< 0x5
    u8 unk6[2]; ///< 0x6
    f32 scrollPos; ///< 0x8
    s32 selIdx; ///< 0xC
    s32 selIdxPrev; ///< 0x10
    s32 rowIdx; ///< 0x14
    s32 selIdxNext; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    f32 fade; ///< 0x20
    u8 unk24[4]; ///< 0x24
    f32 baseScale; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    f32 weight; ///< 0x30
    u8 unk34[4]; ///< 0x34
    f32 scale; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
    f32 ratio; ///< 0x40
    u8 unk44[16]; ///< 0x44
    f32 scaleMul; ///< 0x54
    u8 unk58[16]; ///< 0x58
    f32 posX; ///< 0x68
    f32 posY; ///< 0x6C
    u8 unk70[92]; ///< 0x70
    f32 rate; ///< 0xCC
    s64 pSpr; ///< 0xD0
    s64 pSprMain; ///< 0xD8
    u8 unke0[8]; ///< 0xE0
    s64 pRectColor; ///< 0xE8
} fldPanelRender;
SIZE_ASSERT(fldPanelRender, 240);
OFFSET_ASSERT(fldPanelRender, unk0, 0);
OFFSET_ASSERT(fldPanelRender, flags, 4);
OFFSET_ASSERT(fldPanelRender, subFlags, 5);
OFFSET_ASSERT(fldPanelRender, unk6, 6);
OFFSET_ASSERT(fldPanelRender, scrollPos, 8);
OFFSET_ASSERT(fldPanelRender, selIdx, 12);
OFFSET_ASSERT(fldPanelRender, selIdxPrev, 16);
OFFSET_ASSERT(fldPanelRender, rowIdx, 20);
OFFSET_ASSERT(fldPanelRender, selIdxNext, 24);
OFFSET_ASSERT(fldPanelRender, unk1c, 28);
OFFSET_ASSERT(fldPanelRender, fade, 32);
OFFSET_ASSERT(fldPanelRender, unk24, 36);
OFFSET_ASSERT(fldPanelRender, baseScale, 40);
OFFSET_ASSERT(fldPanelRender, unk2c, 44);
OFFSET_ASSERT(fldPanelRender, weight, 48);
OFFSET_ASSERT(fldPanelRender, unk34, 52);
OFFSET_ASSERT(fldPanelRender, scale, 56);
OFFSET_ASSERT(fldPanelRender, unk3c, 60);
OFFSET_ASSERT(fldPanelRender, ratio, 64);
OFFSET_ASSERT(fldPanelRender, unk44, 68);
OFFSET_ASSERT(fldPanelRender, scaleMul, 84);
OFFSET_ASSERT(fldPanelRender, unk58, 88);
OFFSET_ASSERT(fldPanelRender, posX, 104);
OFFSET_ASSERT(fldPanelRender, posY, 108);
OFFSET_ASSERT(fldPanelRender, unk70, 112);
OFFSET_ASSERT(fldPanelRender, rate, 204);
OFFSET_ASSERT(fldPanelRender, pSpr, 208);
OFFSET_ASSERT(fldPanelRender, pSprMain, 216);
OFFSET_ASSERT(fldPanelRender, unke0, 224);
OFFSET_ASSERT(fldPanelRender, pRectColor, 232);

/// Size 0x68.
typedef struct fldPanelToolWinRectSet_tag
{
    f32 maxVal; ///< 0x0
    u8 unk4[4]; ///< 0x4
    f32 curVal; ///< 0x8
    u8 unkc[4]; ///< 0xC
    f32 speed; ///< 0x10
    u8 unk14[4]; ///< 0x14
    f32 altMax; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    f32 altCur; ///< 0x20
    u8 unk24[4]; ///< 0x24
    f32 altSpeed; ///< 0x28
    u8 unk2c[44]; ///< 0x2C
    f32 lastVal; ///< 0x58
    u8 unk5c[4]; ///< 0x5C
    s32 lastMode; ///< 0x60
    u8 unk64[4]; ///< 0x64
} fldPanelToolWinRectSet;
SIZE_ASSERT(fldPanelToolWinRectSet, 104);
OFFSET_ASSERT(fldPanelToolWinRectSet, maxVal, 0);
OFFSET_ASSERT(fldPanelToolWinRectSet, unk4, 4);
OFFSET_ASSERT(fldPanelToolWinRectSet, curVal, 8);
OFFSET_ASSERT(fldPanelToolWinRectSet, unkc, 12);
OFFSET_ASSERT(fldPanelToolWinRectSet, speed, 16);
OFFSET_ASSERT(fldPanelToolWinRectSet, unk14, 20);
OFFSET_ASSERT(fldPanelToolWinRectSet, altMax, 24);
OFFSET_ASSERT(fldPanelToolWinRectSet, unk1c, 28);
OFFSET_ASSERT(fldPanelToolWinRectSet, altCur, 32);
OFFSET_ASSERT(fldPanelToolWinRectSet, unk24, 36);
OFFSET_ASSERT(fldPanelToolWinRectSet, altSpeed, 40);
OFFSET_ASSERT(fldPanelToolWinRectSet, unk2c, 44);
OFFSET_ASSERT(fldPanelToolWinRectSet, lastVal, 88);
OFFSET_ASSERT(fldPanelToolWinRectSet, unk5c, 92);
OFFSET_ASSERT(fldPanelToolWinRectSet, lastMode, 96);
OFFSET_ASSERT(fldPanelToolWinRectSet, unk64, 100);

/// Size 0x1130.
typedef struct fldPanelToolWinDrawParam_tag
{
    s32 partIdx; ///< 0x0
    u8 flags; ///< 0x4
    u8 unk5[43]; ///< 0x5
    s64 pSprite; ///< 0x30
    s64 pRectColor; ///< 0x38
    u8 unk40[16]; ///< 0x40
    s64 pItemList; ///< 0x50
    u8 unk58[12]; ///< 0x58
    u8 isActive; ///< 0x64
    u8 unk65[3]; ///< 0x65
    f32 posX; ///< 0x68
    f32 posY; ///< 0x6C
    f32 alpha; ///< 0x70
    f32 alphaMul; ///< 0x74
    u8 unk78[12]; ///< 0x78
    s32 state; ///< 0x84
    f32 offsetX; ///< 0x88
    f32 offsetY; ///< 0x8C
    f32 quadX0; ///< 0x90
    f32 quadY0; ///< 0x94
    f32 quadX1; ///< 0x98
    f32 quadY1; ///< 0x9C
    cmpDrawQuadOffset quadOffset2; ///< 0xA0
    cmpDrawQuadOffset quadOffset3; ///< 0xA8
    u8 toggle; ///< 0xB0
    u8 isOff; ///< 0xB1
    u8 prevToggle; ///< 0xB2
    u8 unkb3[1]; ///< 0xB3
    s32 scrollPos; ///< 0xB4
    u8 unkb8[8]; ///< 0xB8
    s32 subMode; ///< 0xC0
    s32 itemNum; ///< 0xC4
    s32 rowNum; ///< 0xC8
    u8 unkcc[4]; ///< 0xCC
    s16 curPage; ///< 0xD0
    u8 unkd2[2]; ///< 0xD2
    _C3AD596546F8B2B617B3DDAC6587CCD2 cursorRow; ///< 0xD4
    s32 cursorCol; ///< 0xD8
    s16 field_dc; ///< 0xDC
    u8 unkde[250]; ///< 0xDE
    cmpParticleParam particleParam; ///< 0x1D8
    u8 unk294[68]; ///< 0x294
    u8 itemActiveFlags[20]; ///< 0x2D8
    f32 frames; ///< 0x2EC
    u8 unk2f0[8]; ///< 0x2F0
    s32 prevX; ///< 0x2F8
    s32 prevY; ///< 0x2FC
    u8 isOpen; ///< 0x300
    u8 isLocked; ///< 0x301
    u8 unk302[10]; ///< 0x302
    f32 fadeInTimer; ///< 0x30C
    f32 fadeOutTimer; ///< 0x310
    f32 scaleX; ///< 0x314
    u8 unk318[4]; ///< 0x318
    f32 scaleY; ///< 0x31C
    u8 unk320[4]; ///< 0x320
    f32 scale; ///< 0x324
    f32 timer; ///< 0x328
    f32 animTime; ///< 0x32C
    u8 unk330[68]; ///< 0x330
    f32 animLen; ///< 0x374
    u8 unk378[68]; ///< 0x378
    f32 animLen2; ///< 0x3BC
    u8 unk3c0[20]; ///< 0x3C0
    f32 blendX; ///< 0x3D4
    f32 blendY; ///< 0x3D8
    u8 unk3dc[40]; ///< 0x3DC
    f32 posBlendX; ///< 0x404
    f32 posBlendY; ///< 0x408
    u8 unk40c[40]; ///< 0x40C
    _C3AD596546F8B2B617B3DDAC6587CCD2 angle; ///< 0x434
    u8 unk438[20]; ///< 0x438
    _C3AD596546F8B2B617B3DDAC6587CCD2 angleBase; ///< 0x44C
    u8 unk450[20]; ///< 0x450
    f32 angleSpan; ///< 0x464
    u8 unk468[44]; ///< 0x468
    f32 progress; ///< 0x494
    f32 rateTable[5]; ///< 0x498
    f32 progTime; ///< 0x4AC
    u8 unk4b0[20]; ///< 0x4B0
    s32 curIdx; ///< 0x4C4
    s32 drawMode; ///< 0x4C8
    u8 unk4cc[16]; ///< 0x4CC
    u8 isDirty; ///< 0x4DC
    u8 unk4dd[79]; ///< 0x4DD
    f32 fadeAlpha; ///< 0x52C
    u8 unk530[76]; ///< 0x530
    f32 elemAlphas[9]; ///< 0x57C
    u8 hasFocus; ///< 0x5A0
    u8 isEnabled; ///< 0x5A1
    u8 unk5a2[10]; ///< 0x5A2
    fldPanelToolWinRectSet rectSet; ///< 0x5AC
    u8 unk614[44]; ///< 0x614
    fldMissionAcceFade acceFade; ///< 0x640
    u8 unk678[20]; ///< 0x678
    f32 rotation; ///< 0x68C
    u8 unk690[20]; ///< 0x690
    f32 shadeR; ///< 0x6A4
    f32 shadeG; ///< 0x6A8
    f32 shadeB; ///< 0x6AC
    u8 unk6b0[196]; ///< 0x6B0
    f32 tintR; ///< 0x774
    f32 tintG; ///< 0x778
    f32 tintB; ///< 0x77C
    u8 unk780[40]; ///< 0x780
    s64 unk7a8; ///< 0x7A8
    u8 unk7b0[148]; ///< 0x7B0
    f32 frameScaleX; ///< 0x844
    f32 frameAlpha; ///< 0x848
    f32 frameScaleY; ///< 0x84C
    u8 unk850[200]; ///< 0x850
    f32 hudAlpha; ///< 0x918
    u8 unk91c[200]; ///< 0x91C
    f32 pieceScaleX; ///< 0x9E4
    f32 pieceAlpha; ///< 0x9E8
    f32 pieceScaleY; ///< 0x9EC
    u8 unk9f0[196]; ///< 0x9F0
    f32 iconScaleX; ///< 0xAB4
    f32 iconAlpha; ///< 0xAB8
    f32 iconScaleY; ///< 0xABC
    u8 unkac0[196]; ///< 0xAC0
    f32 textScaleX; ///< 0xB84
    f32 textAlpha; ///< 0xB88
    f32 textScaleY; ///< 0xB8C
    u8 unkb90[196]; ///< 0xB90
    f32 borderScaleX; ///< 0xC54
    f32 borderAlpha; ///< 0xC58
    f32 borderScaleY; ///< 0xC5C
    u8 unkc60[196]; ///< 0xC60
    f32 cursorScaleX; ///< 0xD24
    f32 cursorAlpha; ///< 0xD28
    f32 cursorScaleY; ///< 0xD2C
    u8 unkd30[196]; ///< 0xD30
    f32 arrowScaleX; ///< 0xDF4
    f32 arrowAlpha; ///< 0xDF8
    f32 arrowScaleY; ///< 0xDFC
    u8 unke00[232]; ///< 0xE00
    f32 labelX; ///< 0xEE8
    u8 unkeec[140]; ///< 0xEEC
    f32 labelOffsetX; ///< 0xF78
    u8 unkf7c[100]; ///< 0xF7C
    s32 zoomInState; ///< 0xFE0
    u8 unkfe4[36]; ///< 0xFE4
    f32 zoomIn; ///< 0x1008
    u8 unk100c[100]; ///< 0x100C
    s32 zoomOutState; ///< 0x1070
    u8 unk1074[36]; ///< 0x1074
    f32 zoomOut; ///< 0x1098
    u8 unk109c[140]; ///< 0x109C
    f32 zoomMove; ///< 0x1128
    u8 unk112c[4]; ///< 0x112C
} fldPanelToolWinDrawParam;
SIZE_ASSERT(fldPanelToolWinDrawParam, 4400);
OFFSET_ASSERT(fldPanelToolWinDrawParam, partIdx, 0);
OFFSET_ASSERT(fldPanelToolWinDrawParam, flags, 4);
OFFSET_ASSERT(fldPanelToolWinDrawParam, unk5, 5);
OFFSET_ASSERT(fldPanelToolWinDrawParam, pSprite, 48);
OFFSET_ASSERT(fldPanelToolWinDrawParam, pRectColor, 56);
OFFSET_ASSERT(fldPanelToolWinDrawParam, unk40, 64);
OFFSET_ASSERT(fldPanelToolWinDrawParam, pItemList, 80);
OFFSET_ASSERT(fldPanelToolWinDrawParam, unk58, 88);
OFFSET_ASSERT(fldPanelToolWinDrawParam, isActive, 100);
OFFSET_ASSERT(fldPanelToolWinDrawParam, unk65, 101);
OFFSET_ASSERT(fldPanelToolWinDrawParam, posX, 104);
OFFSET_ASSERT(fldPanelToolWinDrawParam, posY, 108);
OFFSET_ASSERT(fldPanelToolWinDrawParam, alpha, 112);
OFFSET_ASSERT(fldPanelToolWinDrawParam, alphaMul, 116);
OFFSET_ASSERT(fldPanelToolWinDrawParam, unk78, 120);
OFFSET_ASSERT(fldPanelToolWinDrawParam, state, 132);
OFFSET_ASSERT(fldPanelToolWinDrawParam, offsetX, 136);
OFFSET_ASSERT(fldPanelToolWinDrawParam, offsetY, 140);
OFFSET_ASSERT(fldPanelToolWinDrawParam, quadX0, 144);
OFFSET_ASSERT(fldPanelToolWinDrawParam, quadY0, 148);
OFFSET_ASSERT(fldPanelToolWinDrawParam, quadX1, 152);
OFFSET_ASSERT(fldPanelToolWinDrawParam, quadY1, 156);
OFFSET_ASSERT(fldPanelToolWinDrawParam, quadOffset2, 160);
OFFSET_ASSERT(fldPanelToolWinDrawParam, quadOffset3, 168);
OFFSET_ASSERT(fldPanelToolWinDrawParam, toggle, 176);
OFFSET_ASSERT(fldPanelToolWinDrawParam, isOff, 177);
OFFSET_ASSERT(fldPanelToolWinDrawParam, prevToggle, 178);
OFFSET_ASSERT(fldPanelToolWinDrawParam, unkb3, 179);
OFFSET_ASSERT(fldPanelToolWinDrawParam, scrollPos, 180);
OFFSET_ASSERT(fldPanelToolWinDrawParam, unkb8, 184);
OFFSET_ASSERT(fldPanelToolWinDrawParam, subMode, 192);
OFFSET_ASSERT(fldPanelToolWinDrawParam, itemNum, 196);
OFFSET_ASSERT(fldPanelToolWinDrawParam, rowNum, 200);
OFFSET_ASSERT(fldPanelToolWinDrawParam, unkcc, 204);
OFFSET_ASSERT(fldPanelToolWinDrawParam, curPage, 208);
OFFSET_ASSERT(fldPanelToolWinDrawParam, unkd2, 210);
OFFSET_ASSERT(fldPanelToolWinDrawParam, cursorRow, 212);
OFFSET_ASSERT(fldPanelToolWinDrawParam, cursorCol, 216);
OFFSET_ASSERT(fldPanelToolWinDrawParam, field_dc, 220);
OFFSET_ASSERT(fldPanelToolWinDrawParam, unkde, 222);
OFFSET_ASSERT(fldPanelToolWinDrawParam, particleParam, 472);
OFFSET_ASSERT(fldPanelToolWinDrawParam, unk294, 660);
OFFSET_ASSERT(fldPanelToolWinDrawParam, itemActiveFlags, 728);
OFFSET_ASSERT(fldPanelToolWinDrawParam, frames, 748);
OFFSET_ASSERT(fldPanelToolWinDrawParam, unk2f0, 752);
OFFSET_ASSERT(fldPanelToolWinDrawParam, prevX, 760);
OFFSET_ASSERT(fldPanelToolWinDrawParam, prevY, 764);
OFFSET_ASSERT(fldPanelToolWinDrawParam, isOpen, 768);
OFFSET_ASSERT(fldPanelToolWinDrawParam, isLocked, 769);
OFFSET_ASSERT(fldPanelToolWinDrawParam, unk302, 770);
OFFSET_ASSERT(fldPanelToolWinDrawParam, fadeInTimer, 780);
OFFSET_ASSERT(fldPanelToolWinDrawParam, fadeOutTimer, 784);
OFFSET_ASSERT(fldPanelToolWinDrawParam, scaleX, 788);
OFFSET_ASSERT(fldPanelToolWinDrawParam, unk318, 792);
OFFSET_ASSERT(fldPanelToolWinDrawParam, scaleY, 796);
OFFSET_ASSERT(fldPanelToolWinDrawParam, unk320, 800);
OFFSET_ASSERT(fldPanelToolWinDrawParam, scale, 804);
OFFSET_ASSERT(fldPanelToolWinDrawParam, timer, 808);
OFFSET_ASSERT(fldPanelToolWinDrawParam, animTime, 812);
OFFSET_ASSERT(fldPanelToolWinDrawParam, unk330, 816);
OFFSET_ASSERT(fldPanelToolWinDrawParam, animLen, 884);
OFFSET_ASSERT(fldPanelToolWinDrawParam, unk378, 888);
OFFSET_ASSERT(fldPanelToolWinDrawParam, animLen2, 956);
OFFSET_ASSERT(fldPanelToolWinDrawParam, unk3c0, 960);
OFFSET_ASSERT(fldPanelToolWinDrawParam, blendX, 980);
OFFSET_ASSERT(fldPanelToolWinDrawParam, blendY, 984);
OFFSET_ASSERT(fldPanelToolWinDrawParam, unk3dc, 988);
OFFSET_ASSERT(fldPanelToolWinDrawParam, posBlendX, 1028);
OFFSET_ASSERT(fldPanelToolWinDrawParam, posBlendY, 1032);
OFFSET_ASSERT(fldPanelToolWinDrawParam, unk40c, 1036);
OFFSET_ASSERT(fldPanelToolWinDrawParam, angle, 1076);
OFFSET_ASSERT(fldPanelToolWinDrawParam, unk438, 1080);
OFFSET_ASSERT(fldPanelToolWinDrawParam, angleBase, 1100);
OFFSET_ASSERT(fldPanelToolWinDrawParam, unk450, 1104);
OFFSET_ASSERT(fldPanelToolWinDrawParam, angleSpan, 1124);
OFFSET_ASSERT(fldPanelToolWinDrawParam, unk468, 1128);
OFFSET_ASSERT(fldPanelToolWinDrawParam, progress, 1172);
OFFSET_ASSERT(fldPanelToolWinDrawParam, rateTable, 1176);
OFFSET_ASSERT(fldPanelToolWinDrawParam, progTime, 1196);
OFFSET_ASSERT(fldPanelToolWinDrawParam, unk4b0, 1200);
OFFSET_ASSERT(fldPanelToolWinDrawParam, curIdx, 1220);
OFFSET_ASSERT(fldPanelToolWinDrawParam, drawMode, 1224);
OFFSET_ASSERT(fldPanelToolWinDrawParam, unk4cc, 1228);
OFFSET_ASSERT(fldPanelToolWinDrawParam, isDirty, 1244);
OFFSET_ASSERT(fldPanelToolWinDrawParam, unk4dd, 1245);
OFFSET_ASSERT(fldPanelToolWinDrawParam, fadeAlpha, 1324);
OFFSET_ASSERT(fldPanelToolWinDrawParam, unk530, 1328);
OFFSET_ASSERT(fldPanelToolWinDrawParam, elemAlphas, 1404);
OFFSET_ASSERT(fldPanelToolWinDrawParam, hasFocus, 1440);
OFFSET_ASSERT(fldPanelToolWinDrawParam, isEnabled, 1441);
OFFSET_ASSERT(fldPanelToolWinDrawParam, unk5a2, 1442);
OFFSET_ASSERT(fldPanelToolWinDrawParam, rectSet, 1452);
OFFSET_ASSERT(fldPanelToolWinDrawParam, unk614, 1556);
OFFSET_ASSERT(fldPanelToolWinDrawParam, acceFade, 1600);
OFFSET_ASSERT(fldPanelToolWinDrawParam, unk678, 1656);
OFFSET_ASSERT(fldPanelToolWinDrawParam, rotation, 1676);
OFFSET_ASSERT(fldPanelToolWinDrawParam, unk690, 1680);
OFFSET_ASSERT(fldPanelToolWinDrawParam, shadeR, 1700);
OFFSET_ASSERT(fldPanelToolWinDrawParam, shadeG, 1704);
OFFSET_ASSERT(fldPanelToolWinDrawParam, shadeB, 1708);
OFFSET_ASSERT(fldPanelToolWinDrawParam, unk6b0, 1712);
OFFSET_ASSERT(fldPanelToolWinDrawParam, tintR, 1908);
OFFSET_ASSERT(fldPanelToolWinDrawParam, tintG, 1912);
OFFSET_ASSERT(fldPanelToolWinDrawParam, tintB, 1916);
OFFSET_ASSERT(fldPanelToolWinDrawParam, unk780, 1920);
OFFSET_ASSERT(fldPanelToolWinDrawParam, unk7a8, 1960);
OFFSET_ASSERT(fldPanelToolWinDrawParam, unk7b0, 1968);
OFFSET_ASSERT(fldPanelToolWinDrawParam, frameScaleX, 2116);
OFFSET_ASSERT(fldPanelToolWinDrawParam, frameAlpha, 2120);
OFFSET_ASSERT(fldPanelToolWinDrawParam, frameScaleY, 2124);
OFFSET_ASSERT(fldPanelToolWinDrawParam, unk850, 2128);
OFFSET_ASSERT(fldPanelToolWinDrawParam, hudAlpha, 2328);
OFFSET_ASSERT(fldPanelToolWinDrawParam, unk91c, 2332);
OFFSET_ASSERT(fldPanelToolWinDrawParam, pieceScaleX, 2532);
OFFSET_ASSERT(fldPanelToolWinDrawParam, pieceAlpha, 2536);
OFFSET_ASSERT(fldPanelToolWinDrawParam, pieceScaleY, 2540);
OFFSET_ASSERT(fldPanelToolWinDrawParam, unk9f0, 2544);
OFFSET_ASSERT(fldPanelToolWinDrawParam, iconScaleX, 2740);
OFFSET_ASSERT(fldPanelToolWinDrawParam, iconAlpha, 2744);
OFFSET_ASSERT(fldPanelToolWinDrawParam, iconScaleY, 2748);
OFFSET_ASSERT(fldPanelToolWinDrawParam, unkac0, 2752);
OFFSET_ASSERT(fldPanelToolWinDrawParam, textScaleX, 2948);
OFFSET_ASSERT(fldPanelToolWinDrawParam, textAlpha, 2952);
OFFSET_ASSERT(fldPanelToolWinDrawParam, textScaleY, 2956);
OFFSET_ASSERT(fldPanelToolWinDrawParam, unkb90, 2960);
OFFSET_ASSERT(fldPanelToolWinDrawParam, borderScaleX, 3156);
OFFSET_ASSERT(fldPanelToolWinDrawParam, borderAlpha, 3160);
OFFSET_ASSERT(fldPanelToolWinDrawParam, borderScaleY, 3164);
OFFSET_ASSERT(fldPanelToolWinDrawParam, unkc60, 3168);
OFFSET_ASSERT(fldPanelToolWinDrawParam, cursorScaleX, 3364);
OFFSET_ASSERT(fldPanelToolWinDrawParam, cursorAlpha, 3368);
OFFSET_ASSERT(fldPanelToolWinDrawParam, cursorScaleY, 3372);
OFFSET_ASSERT(fldPanelToolWinDrawParam, unkd30, 3376);
OFFSET_ASSERT(fldPanelToolWinDrawParam, arrowScaleX, 3572);
OFFSET_ASSERT(fldPanelToolWinDrawParam, arrowAlpha, 3576);
OFFSET_ASSERT(fldPanelToolWinDrawParam, arrowScaleY, 3580);
OFFSET_ASSERT(fldPanelToolWinDrawParam, unke00, 3584);
OFFSET_ASSERT(fldPanelToolWinDrawParam, labelX, 3816);
OFFSET_ASSERT(fldPanelToolWinDrawParam, unkeec, 3820);
OFFSET_ASSERT(fldPanelToolWinDrawParam, labelOffsetX, 3960);
OFFSET_ASSERT(fldPanelToolWinDrawParam, unkf7c, 3964);
OFFSET_ASSERT(fldPanelToolWinDrawParam, zoomInState, 4064);
OFFSET_ASSERT(fldPanelToolWinDrawParam, unkfe4, 4068);
OFFSET_ASSERT(fldPanelToolWinDrawParam, zoomIn, 4104);
OFFSET_ASSERT(fldPanelToolWinDrawParam, unk100c, 4108);
OFFSET_ASSERT(fldPanelToolWinDrawParam, zoomOutState, 4208);
OFFSET_ASSERT(fldPanelToolWinDrawParam, unk1074, 4212);
OFFSET_ASSERT(fldPanelToolWinDrawParam, zoomOut, 4248);
OFFSET_ASSERT(fldPanelToolWinDrawParam, unk109c, 4252);
OFFSET_ASSERT(fldPanelToolWinDrawParam, zoomMove, 4392);
OFFSET_ASSERT(fldPanelToolWinDrawParam, unk112c, 4396);

/// Size 0x50.
typedef struct fldPanelToolWinHeader_tag
{
    s64 pVtbl; ///< 0x0
    s64 pInputSource; ///< 0x8
    u8 unk10[56]; ///< 0x10
    s64 pRefCounted; ///< 0x48
} fldPanelToolWinHeader;
SIZE_ASSERT(fldPanelToolWinHeader, 80);
OFFSET_ASSERT(fldPanelToolWinHeader, pVtbl, 0);
OFFSET_ASSERT(fldPanelToolWinHeader, pInputSource, 8);
OFFSET_ASSERT(fldPanelToolWinHeader, unk10, 16);
OFFSET_ASSERT(fldPanelToolWinHeader, pRefCounted, 72);

/// Size 0x1B50.
typedef struct fldPanelToolWinMain_tag
{
    u8 unk0[4]; ///< 0x0
    s32 flags; ///< 0x4
    u8 unk8[40]; ///< 0x8
    sprWork_s *pSprite; ///< 0x30
    plgHandle_t *pPlgHandle; ///< 0x38
    void *pWork; ///< 0x40
    s32 lastIdx; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
    void *pItemList; ///< 0x50
    s64 pOwner; ///< 0x58
    s32 focusIdx; ///< 0x60
    u8 unk64[1]; ///< 0x64
    u8 isActive; ///< 0x65
    u8 unk66[30]; ///< 0x66
    s32 state; ///< 0x84
    u8 unk88[40]; ///< 0x88
    u8 toggle; ///< 0xB0
    u8 isOff; ///< 0xB1
    u8 prevToggle; ///< 0xB2
    u8 unkb3[1]; ///< 0xB3
    s32 flag; ///< 0xB4
    s32 prevFlag; ///< 0xB8
    u8 unkbc[4]; ///< 0xBC
    s32 subMode; ///< 0xC0
    s32 itemNum; ///< 0xC4
    u8 unkc8[8]; ///< 0xC8
    s16 curPage; ///< 0xD0
    u8 unkd2[2]; ///< 0xD2
    s32 cursorRow; ///< 0xD4
    s32 cursorCol; ///< 0xD8
    u8 isReady; ///< 0xDC
    u8 unkdd[551]; ///< 0xDD
    s32 selectedIdx; ///< 0x304
    s32 prevSelectedIdx; ///< 0x308
    s32 actionState; ///< 0x30C
    u8 unk310[8]; ///< 0x310
    s64 ratioX; ///< 0x318
    s64 ratioY; ///< 0x320
    s64 unk324; ///< 0x328
    u8 unk330[3248]; ///< 0x330
    fldMissionAcceTween tweenA; ///< 0xFE0
    fldMissionAcceTween tweenB; ///< 0x1070
    fldMissionAcceTween tweenC; ///< 0x1100
    u8 unk1190[2480]; ///< 0x1190
    void *pExtra; ///< 0x1B40
    u32 msgSetId; ///< 0x1B48
    s32 unk1b48; ///< 0x1B4C
} fldPanelToolWinMain;
SIZE_ASSERT(fldPanelToolWinMain, 6992);
OFFSET_ASSERT(fldPanelToolWinMain, unk0, 0);
OFFSET_ASSERT(fldPanelToolWinMain, flags, 4);
OFFSET_ASSERT(fldPanelToolWinMain, unk8, 8);
OFFSET_ASSERT(fldPanelToolWinMain, pSprite, 48);
OFFSET_ASSERT(fldPanelToolWinMain, pPlgHandle, 56);
OFFSET_ASSERT(fldPanelToolWinMain, pWork, 64);
OFFSET_ASSERT(fldPanelToolWinMain, lastIdx, 72);
OFFSET_ASSERT(fldPanelToolWinMain, unk4c, 76);
OFFSET_ASSERT(fldPanelToolWinMain, pItemList, 80);
OFFSET_ASSERT(fldPanelToolWinMain, pOwner, 88);
OFFSET_ASSERT(fldPanelToolWinMain, focusIdx, 96);
OFFSET_ASSERT(fldPanelToolWinMain, unk64, 100);
OFFSET_ASSERT(fldPanelToolWinMain, isActive, 101);
OFFSET_ASSERT(fldPanelToolWinMain, unk66, 102);
OFFSET_ASSERT(fldPanelToolWinMain, state, 132);
OFFSET_ASSERT(fldPanelToolWinMain, unk88, 136);
OFFSET_ASSERT(fldPanelToolWinMain, toggle, 176);
OFFSET_ASSERT(fldPanelToolWinMain, isOff, 177);
OFFSET_ASSERT(fldPanelToolWinMain, prevToggle, 178);
OFFSET_ASSERT(fldPanelToolWinMain, unkb3, 179);
OFFSET_ASSERT(fldPanelToolWinMain, flag, 180);
OFFSET_ASSERT(fldPanelToolWinMain, prevFlag, 184);
OFFSET_ASSERT(fldPanelToolWinMain, unkbc, 188);
OFFSET_ASSERT(fldPanelToolWinMain, subMode, 192);
OFFSET_ASSERT(fldPanelToolWinMain, itemNum, 196);
OFFSET_ASSERT(fldPanelToolWinMain, unkc8, 200);
OFFSET_ASSERT(fldPanelToolWinMain, curPage, 208);
OFFSET_ASSERT(fldPanelToolWinMain, unkd2, 210);
OFFSET_ASSERT(fldPanelToolWinMain, cursorRow, 212);
OFFSET_ASSERT(fldPanelToolWinMain, cursorCol, 216);
OFFSET_ASSERT(fldPanelToolWinMain, isReady, 220);
OFFSET_ASSERT(fldPanelToolWinMain, unkdd, 221);
OFFSET_ASSERT(fldPanelToolWinMain, selectedIdx, 772);
OFFSET_ASSERT(fldPanelToolWinMain, prevSelectedIdx, 776);
OFFSET_ASSERT(fldPanelToolWinMain, actionState, 780);
OFFSET_ASSERT(fldPanelToolWinMain, unk310, 784);
OFFSET_ASSERT(fldPanelToolWinMain, ratioX, 792);
OFFSET_ASSERT(fldPanelToolWinMain, ratioY, 800);
OFFSET_ASSERT(fldPanelToolWinMain, unk324, 808);
OFFSET_ASSERT(fldPanelToolWinMain, unk330, 816);
OFFSET_ASSERT(fldPanelToolWinMain, tweenA, 4064);
OFFSET_ASSERT(fldPanelToolWinMain, tweenB, 4208);
OFFSET_ASSERT(fldPanelToolWinMain, tweenC, 4352);
OFFSET_ASSERT(fldPanelToolWinMain, unk1190, 4496);
OFFSET_ASSERT(fldPanelToolWinMain, pExtra, 6976);
OFFSET_ASSERT(fldPanelToolWinMain, msgSetId, 6984);
OFFSET_ASSERT(fldPanelToolWinMain, unk1b48, 6988);

/// Size 0x68.
typedef struct fldPanelVisibleState_tag
{
    u8 unk0[16]; ///< 0x0
    s32 state; ///< 0x10
    u8 unk14[44]; ///< 0x14
    u8 isShown; ///< 0x40
    u8 unk41[3]; ///< 0x41
    u8 isActive; ///< 0x44
    u8 unk45[15]; ///< 0x45
    s32 alpha; ///< 0x54
    u8 unk58[12]; ///< 0x58
    s32 scale; ///< 0x64
} fldPanelVisibleState;
SIZE_ASSERT(fldPanelVisibleState, 104);
OFFSET_ASSERT(fldPanelVisibleState, unk0, 0);
OFFSET_ASSERT(fldPanelVisibleState, state, 16);
OFFSET_ASSERT(fldPanelVisibleState, unk14, 20);
OFFSET_ASSERT(fldPanelVisibleState, isShown, 64);
OFFSET_ASSERT(fldPanelVisibleState, unk41, 65);
OFFSET_ASSERT(fldPanelVisibleState, isActive, 68);
OFFSET_ASSERT(fldPanelVisibleState, unk45, 69);
OFFSET_ASSERT(fldPanelVisibleState, alpha, 84);
OFFSET_ASSERT(fldPanelVisibleState, unk58, 88);
OFFSET_ASSERT(fldPanelVisibleState, scale, 100);

#ifdef __cplusplus
/// Size 0x60.
class fldPanelWire
{
public:
    fldPanelWireVtbl *m_pVtbl; ///< 0x8
    s64 m_unk10; ///< 0x10
    s64 m_unk18; ///< 0x18
    u8 m_unk20[8]; ///< 0x20
    fldPanelWireFieldList *m_unk28; ///< 0x28
    s64 m_unk30; ///< 0x30
    s64 m_unk38; ///< 0x38
    s64 m_unk40; ///< 0x40
    s64 m_unk48; ///< 0x48
    s64 m_unk50; ///< 0x50
    s64 m_unk58; ///< 0x58

    virtual u32 *dtor();
    virtual u32 *PanelWireDelete();
    virtual s64 PanelWireDataGet();
    ~fldPanelWire();
};
SIZE_ASSERT(fldPanelWire, 96);
OFFSET_ASSERT(fldPanelWire, m_pVtbl, 8);
OFFSET_ASSERT(fldPanelWire, m_unk10, 16);
OFFSET_ASSERT(fldPanelWire, m_unk18, 24);
OFFSET_ASSERT(fldPanelWire, m_unk20, 32);
OFFSET_ASSERT(fldPanelWire, m_unk28, 40);
OFFSET_ASSERT(fldPanelWire, m_unk30, 48);
OFFSET_ASSERT(fldPanelWire, m_unk38, 56);
OFFSET_ASSERT(fldPanelWire, m_unk40, 64);
OFFSET_ASSERT(fldPanelWire, m_unk48, 72);
OFFSET_ASSERT(fldPanelWire, m_unk50, 80);
OFFSET_ASSERT(fldPanelWire, m_unk58, 88);
#endif

/// Size 0x10.
typedef struct fldPanelWireDrawWork_tag
{
    u8 unk0[4]; ///< 0x0
    f32 deltaTime; ///< 0x4
    u8 unk8[4]; ///< 0x8
    f32 fadeAmount; ///< 0xC
} fldPanelWireDrawWork;
SIZE_ASSERT(fldPanelWireDrawWork, 16);
OFFSET_ASSERT(fldPanelWireDrawWork, unk0, 0);
OFFSET_ASSERT(fldPanelWireDrawWork, deltaTime, 4);
OFFSET_ASSERT(fldPanelWireDrawWork, unk8, 8);
OFFSET_ASSERT(fldPanelWireDrawWork, fadeAmount, 12);

/// Size 0x8.
typedef struct fldPanelWireFieldList_tag
{
    fldPanelWireField *unk0; ///< 0x0
} fldPanelWireFieldList;
SIZE_ASSERT(fldPanelWireFieldList, 8);
OFFSET_ASSERT(fldPanelWireFieldList, unk0, 0);

/// Size 0x20.
typedef struct fldPanelWireField_tag
{
    u8 unk0[24]; ///< 0x0
    s64 unk18; ///< 0x18
} fldPanelWireField;
SIZE_ASSERT(fldPanelWireField, 32);
OFFSET_ASSERT(fldPanelWireField, unk0, 0);
OFFSET_ASSERT(fldPanelWireField, unk18, 24);

/// Size 0x60.
typedef struct fldPanelWireFields_tag
{
    s64 pToolWinEntry; ///< 0x0
    fldPanelWireVtbl *unk8; ///< 0x8
    s64 pListNode; ///< 0x10
    s64 pCurNode; ///< 0x18
    s32 flags; ///< 0x20
    u8 unk24[4]; ///< 0x24
    fldPanelWireFieldList *pFieldList; ///< 0x28
    s64 pWireItem; ///< 0x30
    s64 pRefA; ///< 0x38
    s64 pRefB; ///< 0x40
    s64 pRefC; ///< 0x48
    s64 pRefD; ///< 0x50
    s64 pRefE; ///< 0x58
} fldPanelWireFields;
SIZE_ASSERT(fldPanelWireFields, 96);
OFFSET_ASSERT(fldPanelWireFields, pToolWinEntry, 0);
OFFSET_ASSERT(fldPanelWireFields, unk8, 8);
OFFSET_ASSERT(fldPanelWireFields, pListNode, 16);
OFFSET_ASSERT(fldPanelWireFields, pCurNode, 24);
OFFSET_ASSERT(fldPanelWireFields, flags, 32);
OFFSET_ASSERT(fldPanelWireFields, unk24, 36);
OFFSET_ASSERT(fldPanelWireFields, pFieldList, 40);
OFFSET_ASSERT(fldPanelWireFields, pWireItem, 48);
OFFSET_ASSERT(fldPanelWireFields, pRefA, 56);
OFFSET_ASSERT(fldPanelWireFields, pRefB, 64);
OFFSET_ASSERT(fldPanelWireFields, pRefC, 72);
OFFSET_ASSERT(fldPanelWireFields, pRefD, 80);
OFFSET_ASSERT(fldPanelWireFields, pRefE, 88);

/// Size 0x20.
typedef struct fldPanelWireSlot_tag
{
    u8 unk0[24]; ///< 0x0
    s64 handle; ///< 0x18
} fldPanelWireSlot;
SIZE_ASSERT(fldPanelWireSlot, 32);
OFFSET_ASSERT(fldPanelWireSlot, unk0, 0);
OFFSET_ASSERT(fldPanelWireSlot, handle, 24);

/// Size 0x1130.
typedef struct fldPanelWireView_tag
{
    s32 mode; ///< 0x0
    u8 unk4; ///< 0x4
    u8 unk5[43]; ///< 0x5
    sprWork_s *pSprWork; ///< 0x30
    s64 unk38; ///< 0x38
    u8 unk40[16]; ///< 0x40
    s64 unk50; ///< 0x50
    u8 unk58[12]; ///< 0x58
    u8 unk64; ///< 0x64
    u8 unk65[3]; ///< 0x65
    f32 posX; ///< 0x68
    f32 posY; ///< 0x6C
    f32 alpha; ///< 0x70
    f32 unk74; ///< 0x74
    f32 posZ; ///< 0x78
    u8 unk7c[8]; ///< 0x7C
    s32 enabled; ///< 0x84
    f32 unk88; ///< 0x88
    f32 unk8c; ///< 0x8C
    f32 unk90; ///< 0x90
    f32 unk94; ///< 0x94
    f32 unk98; ///< 0x98
    f32 unk9c; ///< 0x9C
    f32 unka0; ///< 0xA0
    f32 unka4; ///< 0xA4
    f32 unka8; ///< 0xA8
    f32 unkac; ///< 0xAC
    u8 hidden; ///< 0xB0
    u8 unkb1; ///< 0xB1
    u8 unkb2; ///< 0xB2
    u8 unkb3[1]; ///< 0xB3
    s32 unkb4; ///< 0xB4
    u8 unkb8[8]; ///< 0xB8
    s32 unkc0; ///< 0xC0
    s32 unkc4; ///< 0xC4
    s32 unkc8; ///< 0xC8
    u8 unkcc[4]; ///< 0xCC
    s16 phase; ///< 0xD0
    u8 unkd2[2]; ///< 0xD2
    s32 unkd4; ///< 0xD4
    s32 unkd8; ///< 0xD8
    u8 unkdc[528]; ///< 0xDC
    f32 timer; ///< 0x2EC
    u8 unk2f0[8]; ///< 0x2F0
    s32 unk2f8; ///< 0x2F8
    s32 unk2fc; ///< 0x2FC
    u8 unk300; ///< 0x300
    u8 unk301; ///< 0x301
    u8 unk302[2]; ///< 0x302
    f32 offsetX; ///< 0x304
    f32 offsetY; ///< 0x308
    f32 unk30c; ///< 0x30C
    f32 unk310; ///< 0x310
    f32 unk314; ///< 0x314
    u8 unk318[4]; ///< 0x318
    f32 unk31c; ///< 0x31C
    u8 unk320[4]; ///< 0x320
    f32 unk324; ///< 0x324
    f32 unk328; ///< 0x328
    f32 unk32c; ///< 0x32C
    u8 unk330[68]; ///< 0x330
    f32 unk374; ///< 0x374
    u8 unk378[68]; ///< 0x378
    f32 unk3bc; ///< 0x3BC
    u8 unk3c0[68]; ///< 0x3C0
    f32 unk404; ///< 0x404
    f32 unk408; ///< 0x408
    u8 unk40c[40]; ///< 0x40C
    f32 unk434; ///< 0x434
    u8 unk438[20]; ///< 0x438
    f32 unk44c; ///< 0x44C
    u8 unk450[20]; ///< 0x450
    f32 unk464; ///< 0x464
    u8 unk468[44]; ///< 0x468
    f32 unk494; ///< 0x494
    u8 unk498[20]; ///< 0x498
    f32 unk4ac; ///< 0x4AC
    u8 unk4b0[20]; ///< 0x4B0
    s32 unk4c4; ///< 0x4C4
    s32 unk4c8; ///< 0x4C8
    u8 unk4cc[16]; ///< 0x4CC
    u8 unk4dc; ///< 0x4DC
    u8 unk4dd[79]; ///< 0x4DD
    f32 fadeScale; ///< 0x52C
    u8 unk530[112]; ///< 0x530
    u8 unk5a0; ///< 0x5A0
    u8 unk5a1; ///< 0x5A1
    u8 unk5a2[134]; ///< 0x5A2
    f32 baseX; ///< 0x628
    f32 baseY; ///< 0x62C
    f32 angle; ///< 0x630
    s32 syncIndex; ///< 0x634
    u8 unk638[84]; ///< 0x638
    f32 unk68c; ///< 0x68C
    u8 unk690[20]; ///< 0x690
    f32 unk6a4; ///< 0x6A4
    f32 unk6a8; ///< 0x6A8
    f32 unk6ac; ///< 0x6AC
    u8 unk6b0[196]; ///< 0x6B0
    f32 unk774; ///< 0x774
    f32 unk778; ///< 0x778
    f32 unk77c; ///< 0x77C
    u8 unk780[196]; ///< 0x780
    f32 unk844; ///< 0x844
    f32 unk848; ///< 0x848
    f32 unk84c; ///< 0x84C
    u8 unk850[200]; ///< 0x850
    f32 unk918; ///< 0x918
    u8 unk91c[48]; ///< 0x91C
    s8 isActive; ///< 0x94C
    u8 unk94d[151]; ///< 0x94D
    f32 unk9e4; ///< 0x9E4
    f32 unk9e8; ///< 0x9E8
    f32 unk9ec; ///< 0x9EC
    u8 unk9f0[196]; ///< 0x9F0
    f32 unkab4; ///< 0xAB4
    f32 unkab8; ///< 0xAB8
    f32 unkabc; ///< 0xABC
    u8 unkac0[196]; ///< 0xAC0
    f32 unkb84; ///< 0xB84
    f32 unkb88; ///< 0xB88
    f32 unkb8c; ///< 0xB8C
    u8 unkb90[196]; ///< 0xB90
    f32 unkc54; ///< 0xC54
    f32 unkc58; ///< 0xC58
    f32 unkc5c; ///< 0xC5C
    u8 unkc60[196]; ///< 0xC60
    f32 unkd24; ///< 0xD24
    f32 unkd28; ///< 0xD28
    f32 unkd2c; ///< 0xD2C
    u8 unkd30[196]; ///< 0xD30
    f32 unkdf4; ///< 0xDF4
    f32 unkdf8; ///< 0xDF8
    f32 unkdfc; ///< 0xDFC
    u8 unke00[232]; ///< 0xE00
    f32 unkee8; ///< 0xEE8
    u8 unkeec[140]; ///< 0xEEC
    f32 unkf78; ///< 0xF78
    u8 unkf7c[140]; ///< 0xF7C
    f32 unk1008; ///< 0x1008
    u8 unk100c[140]; ///< 0x100C
    f32 unk1098; ///< 0x1098
    u8 unk109c[140]; ///< 0x109C
    f32 unk1128; ///< 0x1128
    u8 unk112c[4]; ///< 0x112C
} fldPanelWireView;
SIZE_ASSERT(fldPanelWireView, 4400);
OFFSET_ASSERT(fldPanelWireView, mode, 0);
OFFSET_ASSERT(fldPanelWireView, unk4, 4);
OFFSET_ASSERT(fldPanelWireView, unk5, 5);
OFFSET_ASSERT(fldPanelWireView, pSprWork, 48);
OFFSET_ASSERT(fldPanelWireView, unk38, 56);
OFFSET_ASSERT(fldPanelWireView, unk40, 64);
OFFSET_ASSERT(fldPanelWireView, unk50, 80);
OFFSET_ASSERT(fldPanelWireView, unk58, 88);
OFFSET_ASSERT(fldPanelWireView, unk64, 100);
OFFSET_ASSERT(fldPanelWireView, unk65, 101);
OFFSET_ASSERT(fldPanelWireView, posX, 104);
OFFSET_ASSERT(fldPanelWireView, posY, 108);
OFFSET_ASSERT(fldPanelWireView, alpha, 112);
OFFSET_ASSERT(fldPanelWireView, unk74, 116);
OFFSET_ASSERT(fldPanelWireView, posZ, 120);
OFFSET_ASSERT(fldPanelWireView, unk7c, 124);
OFFSET_ASSERT(fldPanelWireView, enabled, 132);
OFFSET_ASSERT(fldPanelWireView, unk88, 136);
OFFSET_ASSERT(fldPanelWireView, unk8c, 140);
OFFSET_ASSERT(fldPanelWireView, unk90, 144);
OFFSET_ASSERT(fldPanelWireView, unk94, 148);
OFFSET_ASSERT(fldPanelWireView, unk98, 152);
OFFSET_ASSERT(fldPanelWireView, unk9c, 156);
OFFSET_ASSERT(fldPanelWireView, unka0, 160);
OFFSET_ASSERT(fldPanelWireView, unka4, 164);
OFFSET_ASSERT(fldPanelWireView, unka8, 168);
OFFSET_ASSERT(fldPanelWireView, unkac, 172);
OFFSET_ASSERT(fldPanelWireView, hidden, 176);
OFFSET_ASSERT(fldPanelWireView, unkb1, 177);
OFFSET_ASSERT(fldPanelWireView, unkb2, 178);
OFFSET_ASSERT(fldPanelWireView, unkb3, 179);
OFFSET_ASSERT(fldPanelWireView, unkb4, 180);
OFFSET_ASSERT(fldPanelWireView, unkb8, 184);
OFFSET_ASSERT(fldPanelWireView, unkc0, 192);
OFFSET_ASSERT(fldPanelWireView, unkc4, 196);
OFFSET_ASSERT(fldPanelWireView, unkc8, 200);
OFFSET_ASSERT(fldPanelWireView, unkcc, 204);
OFFSET_ASSERT(fldPanelWireView, phase, 208);
OFFSET_ASSERT(fldPanelWireView, unkd2, 210);
OFFSET_ASSERT(fldPanelWireView, unkd4, 212);
OFFSET_ASSERT(fldPanelWireView, unkd8, 216);
OFFSET_ASSERT(fldPanelWireView, unkdc, 220);
OFFSET_ASSERT(fldPanelWireView, timer, 748);
OFFSET_ASSERT(fldPanelWireView, unk2f0, 752);
OFFSET_ASSERT(fldPanelWireView, unk2f8, 760);
OFFSET_ASSERT(fldPanelWireView, unk2fc, 764);
OFFSET_ASSERT(fldPanelWireView, unk300, 768);
OFFSET_ASSERT(fldPanelWireView, unk301, 769);
OFFSET_ASSERT(fldPanelWireView, unk302, 770);
OFFSET_ASSERT(fldPanelWireView, offsetX, 772);
OFFSET_ASSERT(fldPanelWireView, offsetY, 776);
OFFSET_ASSERT(fldPanelWireView, unk30c, 780);
OFFSET_ASSERT(fldPanelWireView, unk310, 784);
OFFSET_ASSERT(fldPanelWireView, unk314, 788);
OFFSET_ASSERT(fldPanelWireView, unk318, 792);
OFFSET_ASSERT(fldPanelWireView, unk31c, 796);
OFFSET_ASSERT(fldPanelWireView, unk320, 800);
OFFSET_ASSERT(fldPanelWireView, unk324, 804);
OFFSET_ASSERT(fldPanelWireView, unk328, 808);
OFFSET_ASSERT(fldPanelWireView, unk32c, 812);
OFFSET_ASSERT(fldPanelWireView, unk330, 816);
OFFSET_ASSERT(fldPanelWireView, unk374, 884);
OFFSET_ASSERT(fldPanelWireView, unk378, 888);
OFFSET_ASSERT(fldPanelWireView, unk3bc, 956);
OFFSET_ASSERT(fldPanelWireView, unk3c0, 960);
OFFSET_ASSERT(fldPanelWireView, unk404, 1028);
OFFSET_ASSERT(fldPanelWireView, unk408, 1032);
OFFSET_ASSERT(fldPanelWireView, unk40c, 1036);
OFFSET_ASSERT(fldPanelWireView, unk434, 1076);
OFFSET_ASSERT(fldPanelWireView, unk438, 1080);
OFFSET_ASSERT(fldPanelWireView, unk44c, 1100);
OFFSET_ASSERT(fldPanelWireView, unk450, 1104);
OFFSET_ASSERT(fldPanelWireView, unk464, 1124);
OFFSET_ASSERT(fldPanelWireView, unk468, 1128);
OFFSET_ASSERT(fldPanelWireView, unk494, 1172);
OFFSET_ASSERT(fldPanelWireView, unk498, 1176);
OFFSET_ASSERT(fldPanelWireView, unk4ac, 1196);
OFFSET_ASSERT(fldPanelWireView, unk4b0, 1200);
OFFSET_ASSERT(fldPanelWireView, unk4c4, 1220);
OFFSET_ASSERT(fldPanelWireView, unk4c8, 1224);
OFFSET_ASSERT(fldPanelWireView, unk4cc, 1228);
OFFSET_ASSERT(fldPanelWireView, unk4dc, 1244);
OFFSET_ASSERT(fldPanelWireView, unk4dd, 1245);
OFFSET_ASSERT(fldPanelWireView, fadeScale, 1324);
OFFSET_ASSERT(fldPanelWireView, unk530, 1328);
OFFSET_ASSERT(fldPanelWireView, unk5a0, 1440);
OFFSET_ASSERT(fldPanelWireView, unk5a1, 1441);
OFFSET_ASSERT(fldPanelWireView, unk5a2, 1442);
OFFSET_ASSERT(fldPanelWireView, baseX, 1576);
OFFSET_ASSERT(fldPanelWireView, baseY, 1580);
OFFSET_ASSERT(fldPanelWireView, angle, 1584);
OFFSET_ASSERT(fldPanelWireView, syncIndex, 1588);
OFFSET_ASSERT(fldPanelWireView, unk638, 1592);
OFFSET_ASSERT(fldPanelWireView, unk68c, 1676);
OFFSET_ASSERT(fldPanelWireView, unk690, 1680);
OFFSET_ASSERT(fldPanelWireView, unk6a4, 1700);
OFFSET_ASSERT(fldPanelWireView, unk6a8, 1704);
OFFSET_ASSERT(fldPanelWireView, unk6ac, 1708);
OFFSET_ASSERT(fldPanelWireView, unk6b0, 1712);
OFFSET_ASSERT(fldPanelWireView, unk774, 1908);
OFFSET_ASSERT(fldPanelWireView, unk778, 1912);
OFFSET_ASSERT(fldPanelWireView, unk77c, 1916);
OFFSET_ASSERT(fldPanelWireView, unk780, 1920);
OFFSET_ASSERT(fldPanelWireView, unk844, 2116);
OFFSET_ASSERT(fldPanelWireView, unk848, 2120);
OFFSET_ASSERT(fldPanelWireView, unk84c, 2124);
OFFSET_ASSERT(fldPanelWireView, unk850, 2128);
OFFSET_ASSERT(fldPanelWireView, unk918, 2328);
OFFSET_ASSERT(fldPanelWireView, unk91c, 2332);
OFFSET_ASSERT(fldPanelWireView, isActive, 2380);
OFFSET_ASSERT(fldPanelWireView, unk94d, 2381);
OFFSET_ASSERT(fldPanelWireView, unk9e4, 2532);
OFFSET_ASSERT(fldPanelWireView, unk9e8, 2536);
OFFSET_ASSERT(fldPanelWireView, unk9ec, 2540);
OFFSET_ASSERT(fldPanelWireView, unk9f0, 2544);
OFFSET_ASSERT(fldPanelWireView, unkab4, 2740);
OFFSET_ASSERT(fldPanelWireView, unkab8, 2744);
OFFSET_ASSERT(fldPanelWireView, unkabc, 2748);
OFFSET_ASSERT(fldPanelWireView, unkac0, 2752);
OFFSET_ASSERT(fldPanelWireView, unkb84, 2948);
OFFSET_ASSERT(fldPanelWireView, unkb88, 2952);
OFFSET_ASSERT(fldPanelWireView, unkb8c, 2956);
OFFSET_ASSERT(fldPanelWireView, unkb90, 2960);
OFFSET_ASSERT(fldPanelWireView, unkc54, 3156);
OFFSET_ASSERT(fldPanelWireView, unkc58, 3160);
OFFSET_ASSERT(fldPanelWireView, unkc5c, 3164);
OFFSET_ASSERT(fldPanelWireView, unkc60, 3168);
OFFSET_ASSERT(fldPanelWireView, unkd24, 3364);
OFFSET_ASSERT(fldPanelWireView, unkd28, 3368);
OFFSET_ASSERT(fldPanelWireView, unkd2c, 3372);
OFFSET_ASSERT(fldPanelWireView, unkd30, 3376);
OFFSET_ASSERT(fldPanelWireView, unkdf4, 3572);
OFFSET_ASSERT(fldPanelWireView, unkdf8, 3576);
OFFSET_ASSERT(fldPanelWireView, unkdfc, 3580);
OFFSET_ASSERT(fldPanelWireView, unke00, 3584);
OFFSET_ASSERT(fldPanelWireView, unkee8, 3816);
OFFSET_ASSERT(fldPanelWireView, unkeec, 3820);
OFFSET_ASSERT(fldPanelWireView, unkf78, 3960);
OFFSET_ASSERT(fldPanelWireView, unkf7c, 3964);
OFFSET_ASSERT(fldPanelWireView, unk1008, 4104);
OFFSET_ASSERT(fldPanelWireView, unk100c, 4108);
OFFSET_ASSERT(fldPanelWireView, unk1098, 4248);
OFFSET_ASSERT(fldPanelWireView, unk109c, 4252);
OFFSET_ASSERT(fldPanelWireView, unk1128, 4392);
OFFSET_ASSERT(fldPanelWireView, unk112c, 4396);

/// Size 0x8.
typedef struct fldPanelWireVtbl_tag
{
    fldPanelWireSlot *pSlot; ///< 0x0
} fldPanelWireVtbl;
SIZE_ASSERT(fldPanelWireVtbl, 8);
OFFSET_ASSERT(fldPanelWireVtbl, pSlot, 0);

/// Size 0x5A2.
typedef struct fldRampBank_tag
{
    u8 unk0[1440]; ///< 0x0
    u8 enabled; ///< 0x5A0
    u8 active; ///< 0x5A1
} fldRampBank;
SIZE_ASSERT(fldRampBank, 1442);
OFFSET_ASSERT(fldRampBank, unk0, 0);
OFFSET_ASSERT(fldRampBank, enabled, 1440);
OFFSET_ASSERT(fldRampBank, active, 1441);

/// Size 0xB4.
typedef struct fldRampChannel_tag
{
    s32 state; ///< 0x0
    s32 curValue; ///< 0x4
    s32 outValue; ///< 0x8
    s32 outLevel; ///< 0xC
    u8 unk10[4]; ///< 0x10
    s32 unk14; ///< 0x14
    u8 unk18[24]; ///< 0x18
    s32 nextValue; ///< 0x30
    u8 unk34[32]; ///< 0x34
    s32 unk54; ///< 0x54
    u8 unk58[24]; ///< 0x58
    s32 inValue; ///< 0x70
    u8 unk74[32]; ///< 0x74
    s32 unk94; ///< 0x94
    u8 unk98[24]; ///< 0x98
    s32 inLevel; ///< 0xB0
} fldRampChannel;
SIZE_ASSERT(fldRampChannel, 180);
OFFSET_ASSERT(fldRampChannel, state, 0);
OFFSET_ASSERT(fldRampChannel, curValue, 4);
OFFSET_ASSERT(fldRampChannel, outValue, 8);
OFFSET_ASSERT(fldRampChannel, outLevel, 12);
OFFSET_ASSERT(fldRampChannel, unk10, 16);
OFFSET_ASSERT(fldRampChannel, unk14, 20);
OFFSET_ASSERT(fldRampChannel, unk18, 24);
OFFSET_ASSERT(fldRampChannel, nextValue, 48);
OFFSET_ASSERT(fldRampChannel, unk34, 52);
OFFSET_ASSERT(fldRampChannel, unk54, 84);
OFFSET_ASSERT(fldRampChannel, unk58, 88);
OFFSET_ASSERT(fldRampChannel, inValue, 112);
OFFSET_ASSERT(fldRampChannel, unk74, 116);
OFFSET_ASSERT(fldRampChannel, unk94, 148);
OFFSET_ASSERT(fldRampChannel, unk98, 152);
OFFSET_ASSERT(fldRampChannel, inLevel, 176);

/// Size 0x5A4.
typedef struct fldRampState_tag
{
    u8 unk0[1312]; ///< 0x0
    s32 stateA; ///< 0x520
    f32 thresholdA; ///< 0x524
    f32 timerA; ///< 0x528
    f32 ratioA; ///< 0x52C
    s32 stateB; ///< 0x530
    f32 thresholdB; ///< 0x534
    f32 timerB; ///< 0x538
    f32 ratioB; ///< 0x53C
    s32 stateC; ///< 0x540
    f32 thresholdC; ///< 0x544
    f32 timerC; ///< 0x548
    f32 ratioC; ///< 0x54C
    s32 stateD; ///< 0x550
    f32 thresholdD; ///< 0x554
    f32 timerD; ///< 0x558
    f32 ratioD; ///< 0x55C
    s32 stateE; ///< 0x560
    f32 thresholdE; ///< 0x564
    f32 timerE; ///< 0x568
    f32 ratioE; ///< 0x56C
    s32 stateF; ///< 0x570
    f32 thresholdF; ///< 0x574
    f32 timerF; ///< 0x578
    f32 ratioF; ///< 0x57C
    s32 stateG; ///< 0x580
    f32 thresholdG; ///< 0x584
    f32 timerG; ///< 0x588
    f32 ratioG; ///< 0x58C
    s32 stateH; ///< 0x590
    f32 thresholdH; ///< 0x594
    f32 timerH; ///< 0x598
    f32 ratioH; ///< 0x59C
    u8 enabled; ///< 0x5A0
    u8 active; ///< 0x5A1
    u8 pad_5a2[2]; ///< 0x5A2
} fldRampState;
SIZE_ASSERT(fldRampState, 1444);
OFFSET_ASSERT(fldRampState, unk0, 0);
OFFSET_ASSERT(fldRampState, stateA, 1312);
OFFSET_ASSERT(fldRampState, thresholdA, 1316);
OFFSET_ASSERT(fldRampState, timerA, 1320);
OFFSET_ASSERT(fldRampState, ratioA, 1324);
OFFSET_ASSERT(fldRampState, stateB, 1328);
OFFSET_ASSERT(fldRampState, thresholdB, 1332);
OFFSET_ASSERT(fldRampState, timerB, 1336);
OFFSET_ASSERT(fldRampState, ratioB, 1340);
OFFSET_ASSERT(fldRampState, stateC, 1344);
OFFSET_ASSERT(fldRampState, thresholdC, 1348);
OFFSET_ASSERT(fldRampState, timerC, 1352);
OFFSET_ASSERT(fldRampState, ratioC, 1356);
OFFSET_ASSERT(fldRampState, stateD, 1360);
OFFSET_ASSERT(fldRampState, thresholdD, 1364);
OFFSET_ASSERT(fldRampState, timerD, 1368);
OFFSET_ASSERT(fldRampState, ratioD, 1372);
OFFSET_ASSERT(fldRampState, stateE, 1376);
OFFSET_ASSERT(fldRampState, thresholdE, 1380);
OFFSET_ASSERT(fldRampState, timerE, 1384);
OFFSET_ASSERT(fldRampState, ratioE, 1388);
OFFSET_ASSERT(fldRampState, stateF, 1392);
OFFSET_ASSERT(fldRampState, thresholdF, 1396);
OFFSET_ASSERT(fldRampState, timerF, 1400);
OFFSET_ASSERT(fldRampState, ratioF, 1404);
OFFSET_ASSERT(fldRampState, stateG, 1408);
OFFSET_ASSERT(fldRampState, thresholdG, 1412);
OFFSET_ASSERT(fldRampState, timerG, 1416);
OFFSET_ASSERT(fldRampState, ratioG, 1420);
OFFSET_ASSERT(fldRampState, stateH, 1424);
OFFSET_ASSERT(fldRampState, thresholdH, 1428);
OFFSET_ASSERT(fldRampState, timerH, 1432);
OFFSET_ASSERT(fldRampState, ratioH, 1436);
OFFSET_ASSERT(fldRampState, enabled, 1440);
OFFSET_ASSERT(fldRampState, active, 1441);

/// Size 0x10.
typedef struct fldScreenPos_tag
{
    u8 unk0[12]; ///< 0x0
    s32 fade; ///< 0xC
} fldScreenPos;
SIZE_ASSERT(fldScreenPos, 16);
OFFSET_ASSERT(fldScreenPos, unk0, 0);
OFFSET_ASSERT(fldScreenPos, fade, 12);

/// Size 0x94.
typedef struct fldWorldPos_tag
{
    u8 unk0[4]; ///< 0x0
    fldEdgePos edgePos; ///< 0x4
    u8 unkc[4]; ///< 0xC
    f32 posX; ///< 0x10
    f32 posY; ///< 0x14
    f32 posZ; ///< 0x18
    u8 unk1c[116]; ///< 0x1C
    s16 flags; ///< 0x90
    u8 pad_92[2]; ///< 0x92
} fldWorldPos;
SIZE_ASSERT(fldWorldPos, 148);
OFFSET_ASSERT(fldWorldPos, unk0, 0);
OFFSET_ASSERT(fldWorldPos, edgePos, 4);
OFFSET_ASSERT(fldWorldPos, unkc, 12);
OFFSET_ASSERT(fldWorldPos, posX, 16);
OFFSET_ASSERT(fldWorldPos, posY, 20);
OFFSET_ASSERT(fldWorldPos, posZ, 24);
OFFSET_ASSERT(fldWorldPos, unk1c, 28);
OFFSET_ASSERT(fldWorldPos, flags, 144);

/// Size 0x10.
struct gfdTask_tag_48_t_80_t
{
    s16 typeId; ///< 0x0
    s16 linkKind; ///< 0x2
    f32 linkPos; ///< 0x4
    s64 limit; ///< 0x8
};
SIZE_ASSERT(gfdTask_tag_48_t_80_t, 16);
OFFSET_ASSERT(gfdTask_tag_48_t_80_t, typeId, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_80_t, linkKind, 2);
OFFSET_ASSERT(gfdTask_tag_48_t_80_t, linkPos, 4);
OFFSET_ASSERT(gfdTask_tag_48_t_80_t, limit, 8);

/// Size 0xC0.
struct sub_C4F740_ret_t
{
    u8 unk0[184]; ///< 0x0
    s64 dataId; ///< 0xB8
};
SIZE_ASSERT(sub_C4F740_ret_t, 192);
OFFSET_ASSERT(sub_C4F740_ret_t, unk0, 0);
OFFSET_ASSERT(sub_C4F740_ret_t, dataId, 184);

#ifdef __cplusplus
extern "C" {
#endif
void fldPanelDraw(long double a0, s64 a1, fldPanelRender *a2) HIDDEN;
sub_C4F740_ret_t *fldPanelTipCreate(gfdTask *a0);
s32 fldPanelCoinUpdate(gfdTask *pTask, f32 deltaTime) HIDDEN;
void fldPanelTipDestroy(gfdTask *pTask) HIDDEN;
s32 fldDataIsIdle(void);
void fldPanelCoinReset(void);
void fldPanelCoinSetEnable(s64 a1, s64 a2);
void fldPanelSetVisibleFlag_0(gfdTask_tag_48_t_80_t *pCoin, bool visible);
void fldPanelApplyVisible(fldPanelCoin *pCoin, char visible);
void fldPanelApplyEnable(fldPanelEnable *pPanel, char enable);
void fldPanelSetReadyFlag(fldPanelCoin *pCoin, bool ready);
void fldDngCounterHudDraw(s64 a0, fldDngCounterHudState *a1) HIDDEN;
u32 *fldMenuRelease(fldMenu_t *menu);
void fldMenuUpdateInput(fldMenu_t *pMenu, fldPanelToolWinMain *pTool);
s64 fldMenuBuildToolDetail(fldMenu_t *menu);
void btlMenuSetupToolWindow(fldMenu_t *pMenu);
s64 fldMenuBuildSimple(fldMenu_t *menu);
s64 fldInputBindSwitchEntry(fldPanelToolWinHeader *a0, s64 a1, s64 a3);
s64 fldInputBindSwitchList(void *a1, s64 a2, s64 a3);
s64 fldInputListInitHelp(fldMenu_t *a0, s64 a1, s64 a2);
s64 fldInputListInitRects(fldMenu_t *a0, s64 a1, s64 a2);
void fldPanelWireDrawMesh(s64 a0, s64 a1, s32 a2, s64 a3, s32 a4, s32 a5, __n128 a6, f32 a7, f32 a8);
void fldPanelSpriteGridDraw(sprWork_s *pSprite, s32 sprId, s32 count, const void *pTable, s32 cols, s32 rows, u32 prio, s32 frame, f32 x, f32 y, f32 z);
s64 datFontIconDrawRotated(s64 a1, s64 a2, f32 a3, f32 a4, f32 a5, f32 a6);
s64 fldPanelToolWindowCreate(gfdTask *a1, s32 a2);
s64 fldPanelToolWindowUpdate(gfdTask *a1, long double a2) HIDDEN;
void **fldPanelToolWindowDestroy(gfdTask *a0) HIDDEN;
s32 fldToolIsActive(void);
void fldToolRequestEnd(void);
void fldToolEffectStart(void);
s32 fldToolIsEnded(void);
void fldToolSetYesNoResult(s64 a0);
s32 fldElementIdZero(void);
s32 fldItemIdGet(void);
s64 fldItemCheckAvailable(void);
s64 fldCreateNumGet(void);
s64 fldItemCreate(void);
s32 scrScriptProcessGetToolAccount(void);
void scrScriptProcessSetToolDrawFlag(s64 a0);
s64 fldBonusNumRoll(s64 tableId, s64 slot);
#ifdef __cplusplus
u32 *fldPanelWireDelete(fldPanelWire *a0);
#else
u32 *fldPanelWireDelete(void *a0);
#endif
s64 fldPanelWireDataGet(void);
void fldAnimStateUpdate(fldAnimState *a1, f32 a2);
void fldRampStateUpdate(fldRampState *a0, f32 a1);
void fldRampBankUpdate(fldRampBank *pBank, f32 dt);
void fldRampChannelUpdate(fldRampChannel *pChannel, f32 dt);
void fldPanelToolWindowMenuUpdate(fldPanelToolWinMain *a0, u32 *a1);
void fldPanelToolWinDraw(s64 a0, fldPanelToolWinDrawParam *a1) HIDDEN;
void fldPanelWireViewSetRenderState(void);
void fldPanelWireViewDrawMasked(fldPanelWireView *a0, long double a1);
void fldPanelWireViewDrawQuadOrMesh(fldPanelWireView *a0, long double a1);
void fldPanelWireViewDrawStampQuad(fldPanelWireView *a0, s32 a1, s32 a2, long double a3);
void fldPanelWireViewDrawSpriteFade(fldPanelWireView *pView, u32 prio, f32 z);
void fldPanelWireDraw_0(fldPanelWireView *a1, s64 layer, f32 dx, f32 dy, f32 a5, f32 x0, f32 y0, f32 x1, f32 y1);
gfdTask *fldPanelWireCreate(gfdTask *a0);
s64 fldWipeTexLoadUpdate(gfdTask *a1, f32 a2) HIDDEN;
s64 fldDrawWorkFree(gfdTask *a0) HIDDEN;
s32 fldPanelWireIsIdle(void);
s64 fldPanelWireAddPoint(u64 a0, _VmathVector3 *a1);
gfdTask *fldPanelClearWireFlag(u16 id);
gfdTask *fldPanelWireTakeInput(void);
gfdTask *fldPanelWireSetFlag(char a1);
gfdTask *fldPanelWireSetValue(f32 a1);
s64 fldWorldPosToScreen(fldWorldPos *a0, fldScreenPos *a1);
s64 fldScreenPosClamp(fldEdgePos *a1, fldPair *a2, char a3);
void fldMatrixMul(fldCameraMatrix *a1, fldCameraMatrix *a2, fldHitResult *a3);
s64 fldPanelWireUpdateDraw(s64 a0, fldPanelWireDrawWork *a1) HIDDEN;
void fldDrawEntryList(s64 a0, gfdTexture *a1, __n128 a2, long double a3, f32 a4, f32 a5, f32 a6);
gfdTask *fldPanelWireCreate_0(gfdTask *a0);
s64 fldPanelWireDraw(gfdTask *a1, f32 a2) HIDDEN;
void fldPanelWireDestroy(gfdTask *pTask) HIDDEN;
bool fldPanelWireIsActive(gfdTask *pTask);
f32 fldPanelTargetNodeInit(gfdTask *a0, _VmathVector3 *a1);
void fldPanelResetScaleCore(gfdTask *task, u16 target);
s64 fldPanelWireSetVisible(gfdTask *result, char a1);
void fldEdgeTargetResetBlink(fldEdgeTarget *pTarget);
s64 fldEdgeTargetUpdateDraw(s64 a0, fldEdgeTargetWork *a1) HIDDEN;
void fldEdgeMarkerUpdate(fldEdgeMarker *a0, fldEdgeTarget *a1, f32 a2);
s64 fldPtyPanelTaskCreate(gfdTask *a1);
s64 fldPtyPanelTaskUpdate(gfdTask *a1) HIDDEN;
void fldPartyPanelDestroy(gfdTask *pTask) HIDDEN;
extern u64 fldPanelToolWinOffset[2] HIDDEN;
extern u32 fldPanelWireColors[2] HIDDEN;
extern u32 fldPanelWireKindColors[2] HIDDEN;
extern u32 fldPanelToolWinRect[8] HIDDEN;
extern u32 fldPanelCoinOffset[5] HIDDEN;
extern f32 fldMenuRectTable[8] HIDDEN;
extern fldWinTextureInfo fldPanelToolWinInfo HIDDEN;
extern u32 fldPanelToolWinColorTable[12] HIDDEN;
extern u32 fldPanelToolWinSizeTable[6] HIDDEN;
extern const char *fldPanelToolWinTitle;
extern btlMissionAcceAuxOrder fldPanelToolWinIconPos HIDDEN;
extern btlMissionAcceAuxOrder fldPanelToolWinIconRect HIDDEN;
extern btlMissionAcceAuxOrder fldPanelToolWinIconSize HIDDEN;
extern btlMissionAcceAuxOrder fldPanelToolWinIconText HIDDEN;
extern btlMissionAcceAuxOrder fldPanelToolWinIconFrame HIDDEN;
extern btlMissionAcceAuxOrder fldPanelToolWinLayout HIDDEN;
extern f32 fldEdgeTargetRectColor[9] HIDDEN;
extern void *fldPanelToolWinBuffer HIDDEN;
extern gfdTask *fldPanelData HIDDEN;
extern void *fldToolData HIDDEN;
extern void *btlMenuToolEntryLabel HIDDEN;
extern void *btlMenuToolEntryIcon HIDDEN;
extern void *btlMenuToolUpLabel HIDDEN;
extern void *btlMenuToolUpIcon HIDDEN;
extern void *btlMenuToolDownLabel HIDDEN;
extern void *btlMenuToolDownIcon HIDDEN;
extern void *fldMenuSimpleR1 HIDDEN;
extern void *fldMenuSimpleR1Icon HIDDEN;
extern void *fldMenuSimpleL1 HIDDEN;
extern void *fldMenuSimpleL1Icon HIDDEN;
extern void *fldMenuSimpleExplore HIDDEN;
extern void *fldMenuSimpleExploreIcon HIDDEN;
extern void *fldMenuSimpleBattle HIDDEN;
extern void *fldMenuSimpleBattleIcon HIDDEN;
extern void *fldMenuDetailTitle HIDDEN;
extern void *fldMenuDetailTitleRect HIDDEN;
extern void *fldMenuDetailUp HIDDEN;
extern void *fldMenuDetailUpIcon HIDDEN;
extern void *fldMenuDetailDown HIDDEN;
extern void *fldMenuDetailDownIcon HIDDEN;
extern void *fldMenuDetailR1 HIDDEN;
extern void *fldMenuDetailR1Icon HIDDEN;
extern void *fldMenuDetailL1 HIDDEN;
extern void *fldMenuDetailL1Icon HIDDEN;
extern void *fldMenuDetailExplore HIDDEN;
extern void *fldMenuDetailExploreIcon HIDDEN;
extern void *fldMenuDetailBattle HIDDEN;
extern void *fldMenuDetailBattleIcon HIDDEN;
#ifdef __cplusplus
}
#endif
