#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/calendar/cldDayChange.h"
#include "app/field/fldMisc.h"

/// Size 0xC.
typedef struct fldObjFlagExtra_tag
{
    u8 unk0[8]; ///< 0x0
    s32 flags; ///< 0x8
} fldObjFlagExtra;
SIZE_ASSERT(fldObjFlagExtra, 12);
OFFSET_ASSERT(fldObjFlagExtra, unk0, 0);
OFFSET_ASSERT(fldObjFlagExtra, flags, 8);

/// Size 0x50.
typedef struct fldObjFlag_tag
{
    u8 unk0[72]; ///< 0x0
    fldObjFlagExtra *pExtra; ///< 0x48
} fldObjFlag_t;
SIZE_ASSERT(fldObjFlag_t, 80);
OFFSET_ASSERT(fldObjFlag_t, unk0, 0);
OFFSET_ASSERT(fldObjFlag_t, pExtra, 72);

/// Size 0xA0.
typedef struct fldPanelAssist_tag
{
    u8 unk0[8]; ///< 0x0
#ifdef __cplusplus
    utlAllocator *pInput; ///< 0x8
#else
    void *pInput; ///< 0x8
#endif
    s32 state; ///< 0x10
    u8 unk14[4]; ///< 0x14
    utlRefCounted2 *pPanel; ///< 0x18
    u8 unk20[96]; ///< 0x20
    s64 pOkButton; ///< 0x80
    s64 pCancelButton; ///< 0x88
    s64 pOkName; ///< 0x90
    s64 pCancelName; ///< 0x98
} fldPanelAssist;
SIZE_ASSERT(fldPanelAssist, 160);
OFFSET_ASSERT(fldPanelAssist, unk0, 0);
OFFSET_ASSERT(fldPanelAssist, pInput, 8);
OFFSET_ASSERT(fldPanelAssist, state, 16);
OFFSET_ASSERT(fldPanelAssist, unk14, 20);
OFFSET_ASSERT(fldPanelAssist, pPanel, 24);
OFFSET_ASSERT(fldPanelAssist, unk20, 32);
OFFSET_ASSERT(fldPanelAssist, pOkButton, 128);
OFFSET_ASSERT(fldPanelAssist, pCancelButton, 136);
OFFSET_ASSERT(fldPanelAssist, pOkName, 144);
OFFSET_ASSERT(fldPanelAssist, pCancelName, 152);

/// Size 0x638.
typedef struct fldPanelContext_tag
{
    u8 unk0[496]; ///< 0x0
    s16 areaId; ///< 0x1F0
    s16 cellId; ///< 0x1F2
    u8 unk1f4[6]; ///< 0x1F4
    s16 pageId; ///< 0x1FA
    u8 unk1fc[1076]; ///< 0x1FC
    s64 pTask; ///< 0x630
} fldPanelContext;
SIZE_ASSERT(fldPanelContext, 1592);
OFFSET_ASSERT(fldPanelContext, unk0, 0);
OFFSET_ASSERT(fldPanelContext, areaId, 496);
OFFSET_ASSERT(fldPanelContext, cellId, 498);
OFFSET_ASSERT(fldPanelContext, unk1f4, 500);
OFFSET_ASSERT(fldPanelContext, pageId, 506);
OFFSET_ASSERT(fldPanelContext, unk1fc, 508);
OFFSET_ASSERT(fldPanelContext, pTask, 1584);

/// Size 0x50.
typedef struct fldPanelCtx_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pWork; ///< 0x48
} fldPanelCtx;
SIZE_ASSERT(fldPanelCtx, 80);
OFFSET_ASSERT(fldPanelCtx, unk0, 0);
OFFSET_ASSERT(fldPanelCtx, pWork, 72);

/// Size 0x28.
typedef struct fldPanelEffect_tag
{
    u8 unk0[4]; ///< 0x0
    s32 state; ///< 0x4
    u8 unk8[16]; ///< 0x8
    u8 angle[4]; ///< 0x18
    s16 mode; ///< 0x1C
    s16 frame; ///< 0x1E
    s16 posX; ///< 0x20
    s16 posY; ///< 0x22
    s16 width; ///< 0x24
    s16 height; ///< 0x26
} fldPanelEffect;
SIZE_ASSERT(fldPanelEffect, 40);
OFFSET_ASSERT(fldPanelEffect, unk0, 0);
OFFSET_ASSERT(fldPanelEffect, state, 4);
OFFSET_ASSERT(fldPanelEffect, unk8, 8);
OFFSET_ASSERT(fldPanelEffect, angle, 24);
OFFSET_ASSERT(fldPanelEffect, mode, 28);
OFFSET_ASSERT(fldPanelEffect, frame, 30);
OFFSET_ASSERT(fldPanelEffect, posX, 32);
OFFSET_ASSERT(fldPanelEffect, posY, 34);
OFFSET_ASSERT(fldPanelEffect, width, 36);
OFFSET_ASSERT(fldPanelEffect, height, 38);

/// Size 0x50.
typedef struct fldPanelHandle_tag
{
    u8 unk0[72]; ///< 0x0
    fldPanelStateData *pStateData; ///< 0x48
} fldPanelHandle;
SIZE_ASSERT(fldPanelHandle, 80);
OFFSET_ASSERT(fldPanelHandle, unk0, 0);
OFFSET_ASSERT(fldPanelHandle, pStateData, 72);

/// Size 0xAE8.
typedef struct fldPanelIconState_tag
{
    u8 unk0[328]; ///< 0x0
    s64 pTarget; ///< 0x148
    f32 speed; ///< 0x150
    s32 frame; ///< 0x154
    s16 flags; ///< 0x158
    u8 unk15a[2]; ///< 0x15A
    f32 scaleX; ///< 0x15C
    f32 scaleY; ///< 0x160
    u8 unk164[4]; ///< 0x164
    s32 cellX; ///< 0x168
    s32 cellY; ///< 0x16C
    s32 prevCellX; ///< 0x170
    s32 prevCellY; ///< 0x174
    u8 unk178[144]; ///< 0x178
    f32 ratioX; ///< 0x208
    f32 ratioY; ///< 0x20C
    f32 alpha; ///< 0x210
    u8 unk214[1268]; ///< 0x214
    s64 fadeIn; ///< 0x708
    s64 fadeOut; ///< 0x710
    u8 unk718[968]; ///< 0x718
    s64 unkae0; ///< 0xAE0
} fldPanelIconState;
SIZE_ASSERT(fldPanelIconState, 2792);
OFFSET_ASSERT(fldPanelIconState, unk0, 0);
OFFSET_ASSERT(fldPanelIconState, pTarget, 328);
OFFSET_ASSERT(fldPanelIconState, speed, 336);
OFFSET_ASSERT(fldPanelIconState, frame, 340);
OFFSET_ASSERT(fldPanelIconState, flags, 344);
OFFSET_ASSERT(fldPanelIconState, unk15a, 346);
OFFSET_ASSERT(fldPanelIconState, scaleX, 348);
OFFSET_ASSERT(fldPanelIconState, scaleY, 352);
OFFSET_ASSERT(fldPanelIconState, unk164, 356);
OFFSET_ASSERT(fldPanelIconState, cellX, 360);
OFFSET_ASSERT(fldPanelIconState, cellY, 364);
OFFSET_ASSERT(fldPanelIconState, prevCellX, 368);
OFFSET_ASSERT(fldPanelIconState, prevCellY, 372);
OFFSET_ASSERT(fldPanelIconState, unk178, 376);
OFFSET_ASSERT(fldPanelIconState, ratioX, 520);
OFFSET_ASSERT(fldPanelIconState, ratioY, 524);
OFFSET_ASSERT(fldPanelIconState, alpha, 528);
OFFSET_ASSERT(fldPanelIconState, unk214, 532);
OFFSET_ASSERT(fldPanelIconState, fadeIn, 1800);
OFFSET_ASSERT(fldPanelIconState, fadeOut, 1808);
OFFSET_ASSERT(fldPanelIconState, unk718, 1816);
OFFSET_ASSERT(fldPanelIconState, unkae0, 2784);

/// Size 0xC0.
typedef struct fldPanelIcon_tag
{
    u8 unk0[56]; ///< 0x0
    s32 index; ///< 0x38
    s16 angleTable[64]; ///< 0x3C
    s32 count; ///< 0xBC
} fldPanelIcon;
SIZE_ASSERT(fldPanelIcon, 192);
OFFSET_ASSERT(fldPanelIcon, unk0, 0);
OFFSET_ASSERT(fldPanelIcon, index, 56);
OFFSET_ASSERT(fldPanelIcon, angleTable, 60);
OFFSET_ASSERT(fldPanelIcon, count, 188);

/// Size 0x178.
typedef struct fldPanelLockOnState_tag
{
    u8 unk0[180]; ///< 0x0
    s32 lockMode; ///< 0xB4
    u8 unkb8[144]; ///< 0xB8
    s64 pTarget; ///< 0x148
    u8 unk150[4]; ///< 0x150
    s32 lockTimer; ///< 0x154
    s16 lockIndex; ///< 0x158
    u8 unk15a[2]; ///< 0x15A
    s32 prevAngle; ///< 0x15C
    s32 curAngle; ///< 0x160
    u8 unk164[4]; ///< 0x164
    s32 curPosX; ///< 0x168
    s32 curPosY; ///< 0x16C
    s32 prevPosX; ///< 0x170
    s32 prevPosY; ///< 0x174
} fldPanelLockOnState;
SIZE_ASSERT(fldPanelLockOnState, 376);
OFFSET_ASSERT(fldPanelLockOnState, unk0, 0);
OFFSET_ASSERT(fldPanelLockOnState, lockMode, 180);
OFFSET_ASSERT(fldPanelLockOnState, unkb8, 184);
OFFSET_ASSERT(fldPanelLockOnState, pTarget, 328);
OFFSET_ASSERT(fldPanelLockOnState, unk150, 336);
OFFSET_ASSERT(fldPanelLockOnState, lockTimer, 340);
OFFSET_ASSERT(fldPanelLockOnState, lockIndex, 344);
OFFSET_ASSERT(fldPanelLockOnState, unk15a, 346);
OFFSET_ASSERT(fldPanelLockOnState, prevAngle, 348);
OFFSET_ASSERT(fldPanelLockOnState, curAngle, 352);
OFFSET_ASSERT(fldPanelLockOnState, unk164, 356);
OFFSET_ASSERT(fldPanelLockOnState, curPosX, 360);
OFFSET_ASSERT(fldPanelLockOnState, curPosY, 364);
OFFSET_ASSERT(fldPanelLockOnState, prevPosX, 368);
OFFSET_ASSERT(fldPanelLockOnState, prevPosY, 372);

/// Size 0xC.
struct fldPanelLockOnTargetPos_t
{
    u8 x[4]; ///< 0x0
    f32 y; ///< 0x4
    f32 z; ///< 0x8
};
SIZE_ASSERT(fldPanelLockOnTargetPos_t, 12);
OFFSET_ASSERT(fldPanelLockOnTargetPos_t, x, 0);
OFFSET_ASSERT(fldPanelLockOnTargetPos_t, y, 4);
OFFSET_ASSERT(fldPanelLockOnTargetPos_t, z, 8);

/// Size 0x218.
typedef struct fldPanelLockOnWork_tag
{
    u8 unk0[4]; ///< 0x0
    f32 angleThreshold; ///< 0x4
    f32 alignTimer; ///< 0x8
    fldVec2Out dirVec; ///< 0xC
    f32 fireThreshold; ///< 0x14
    f32 intervalTimer; ///< 0x18
    u8 unk1c[16]; ///< 0x1C
    f32 angleFrom; ///< 0x2C
    u8 unk30[40]; ///< 0x30
    f32 angleTo; ///< 0x58
    u8 unk5c[40]; ///< 0x5C
    s32 lerpEnd; ///< 0x84
    u8 unk88[40]; ///< 0x88
    s32 lerpStart; ///< 0xB0
    u32 lockFlags; ///< 0xB4
    f32 deltaTime; ///< 0xB8
    u8 unkbc[4]; ///< 0xBC
    f32 scale; ///< 0xC0
    f32 scaleTarget; ///< 0xC4
    f32 scaleRangeMin; ///< 0xC8
    f32 scaleRangeMax; ///< 0xCC
    s16 byteFlags; ///< 0xD0
    u8 unkd2[2]; ///< 0xD2
    s16 ctrlBits; ///< 0xD4
    u16 filterMask; ///< 0xD6
    f32 stayTimer; ///< 0xD8
    s32 targetIdx; ///< 0xDC
    f32 animTimer; ///< 0xE0
    s32 mode; ///< 0xE4
    f32 effectTimer; ///< 0xE8
    s32 prevIdx; ///< 0xEC
    u8 unkf0[4]; ///< 0xF0
    f32 holdTimer; ///< 0xF4
    u8 unkf8[36]; ///< 0xF8
    f32 lerpRate; ///< 0x11C
    u8 angleBuffer[40]; ///< 0x120
    fldPanelLockOnTargetPos_t *pTargetPos; ///< 0x148
    f32 anchorX; ///< 0x150
    f32 stateTimer; ///< 0x154
    s16 flags; ///< 0x158
    u8 unk15a[2]; ///< 0x15A
    s32 targetRot; ///< 0x15C
    s32 curRot; ///< 0x160
    f32 rotScale; ///< 0x164
    s32 screenRawX; ///< 0x168
    s32 screenRawY; ///< 0x16C
    s32 screenX; ///< 0x170
    s32 prevScreenX; ///< 0x174
    f32 velX; ///< 0x178
    f32 velY; ///< 0x17C
    f32 fadeTimer; ///< 0x180
    u8 unk184[28]; ///< 0x184
    s32 angleIntMax; ///< 0x1A0
    u8 unk1a4[40]; ///< 0x1A4
    s32 angleIntMin; ///< 0x1CC
    u8 unk1d0[12]; ///< 0x1D0
    f32 animRate; ///< 0x1DC
    f32 angleDegMax; ///< 0x1E0
    f32 angleDegMin; ///< 0x1E4
    s32 posTo; ///< 0x1E8
    s32 posFrom; ///< 0x1EC
    u8 unk1f0[20]; ///< 0x1F0
    u32 drawFilter; ///< 0x204
    f32 pulseTimer; ///< 0x208
    f32 pulseValue; ///< 0x20C
    f32 dirX; ///< 0x210
    u8 unk214[4]; ///< 0x214
} fldPanelLockOnWork;
SIZE_ASSERT(fldPanelLockOnWork, 536);
OFFSET_ASSERT(fldPanelLockOnWork, unk0, 0);
OFFSET_ASSERT(fldPanelLockOnWork, angleThreshold, 4);
OFFSET_ASSERT(fldPanelLockOnWork, alignTimer, 8);
OFFSET_ASSERT(fldPanelLockOnWork, dirVec, 12);
OFFSET_ASSERT(fldPanelLockOnWork, fireThreshold, 20);
OFFSET_ASSERT(fldPanelLockOnWork, intervalTimer, 24);
OFFSET_ASSERT(fldPanelLockOnWork, unk1c, 28);
OFFSET_ASSERT(fldPanelLockOnWork, angleFrom, 44);
OFFSET_ASSERT(fldPanelLockOnWork, unk30, 48);
OFFSET_ASSERT(fldPanelLockOnWork, angleTo, 88);
OFFSET_ASSERT(fldPanelLockOnWork, unk5c, 92);
OFFSET_ASSERT(fldPanelLockOnWork, lerpEnd, 132);
OFFSET_ASSERT(fldPanelLockOnWork, unk88, 136);
OFFSET_ASSERT(fldPanelLockOnWork, lerpStart, 176);
OFFSET_ASSERT(fldPanelLockOnWork, lockFlags, 180);
OFFSET_ASSERT(fldPanelLockOnWork, deltaTime, 184);
OFFSET_ASSERT(fldPanelLockOnWork, unkbc, 188);
OFFSET_ASSERT(fldPanelLockOnWork, scale, 192);
OFFSET_ASSERT(fldPanelLockOnWork, scaleTarget, 196);
OFFSET_ASSERT(fldPanelLockOnWork, scaleRangeMin, 200);
OFFSET_ASSERT(fldPanelLockOnWork, scaleRangeMax, 204);
OFFSET_ASSERT(fldPanelLockOnWork, byteFlags, 208);
OFFSET_ASSERT(fldPanelLockOnWork, unkd2, 210);
OFFSET_ASSERT(fldPanelLockOnWork, ctrlBits, 212);
OFFSET_ASSERT(fldPanelLockOnWork, filterMask, 214);
OFFSET_ASSERT(fldPanelLockOnWork, stayTimer, 216);
OFFSET_ASSERT(fldPanelLockOnWork, targetIdx, 220);
OFFSET_ASSERT(fldPanelLockOnWork, animTimer, 224);
OFFSET_ASSERT(fldPanelLockOnWork, mode, 228);
OFFSET_ASSERT(fldPanelLockOnWork, effectTimer, 232);
OFFSET_ASSERT(fldPanelLockOnWork, prevIdx, 236);
OFFSET_ASSERT(fldPanelLockOnWork, unkf0, 240);
OFFSET_ASSERT(fldPanelLockOnWork, holdTimer, 244);
OFFSET_ASSERT(fldPanelLockOnWork, unkf8, 248);
OFFSET_ASSERT(fldPanelLockOnWork, lerpRate, 284);
OFFSET_ASSERT(fldPanelLockOnWork, angleBuffer, 288);
OFFSET_ASSERT(fldPanelLockOnWork, pTargetPos, 328);
OFFSET_ASSERT(fldPanelLockOnWork, anchorX, 336);
OFFSET_ASSERT(fldPanelLockOnWork, stateTimer, 340);
OFFSET_ASSERT(fldPanelLockOnWork, flags, 344);
OFFSET_ASSERT(fldPanelLockOnWork, unk15a, 346);
OFFSET_ASSERT(fldPanelLockOnWork, targetRot, 348);
OFFSET_ASSERT(fldPanelLockOnWork, curRot, 352);
OFFSET_ASSERT(fldPanelLockOnWork, rotScale, 356);
OFFSET_ASSERT(fldPanelLockOnWork, screenRawX, 360);
OFFSET_ASSERT(fldPanelLockOnWork, screenRawY, 364);
OFFSET_ASSERT(fldPanelLockOnWork, screenX, 368);
OFFSET_ASSERT(fldPanelLockOnWork, prevScreenX, 372);
OFFSET_ASSERT(fldPanelLockOnWork, velX, 376);
OFFSET_ASSERT(fldPanelLockOnWork, velY, 380);
OFFSET_ASSERT(fldPanelLockOnWork, fadeTimer, 384);
OFFSET_ASSERT(fldPanelLockOnWork, unk184, 388);
OFFSET_ASSERT(fldPanelLockOnWork, angleIntMax, 416);
OFFSET_ASSERT(fldPanelLockOnWork, unk1a4, 420);
OFFSET_ASSERT(fldPanelLockOnWork, angleIntMin, 460);
OFFSET_ASSERT(fldPanelLockOnWork, unk1d0, 464);
OFFSET_ASSERT(fldPanelLockOnWork, animRate, 476);
OFFSET_ASSERT(fldPanelLockOnWork, angleDegMax, 480);
OFFSET_ASSERT(fldPanelLockOnWork, angleDegMin, 484);
OFFSET_ASSERT(fldPanelLockOnWork, posTo, 488);
OFFSET_ASSERT(fldPanelLockOnWork, posFrom, 492);
OFFSET_ASSERT(fldPanelLockOnWork, unk1f0, 496);
OFFSET_ASSERT(fldPanelLockOnWork, drawFilter, 516);
OFFSET_ASSERT(fldPanelLockOnWork, pulseTimer, 520);
OFFSET_ASSERT(fldPanelLockOnWork, pulseValue, 524);
OFFSET_ASSERT(fldPanelLockOnWork, dirX, 528);
OFFSET_ASSERT(fldPanelLockOnWork, unk214, 532);

/// Size 0x10.
typedef struct fldPanelMessage_tag
{
    u8 x[4]; ///< 0x0
    s32 y; ///< 0x4
    s32 z; ///< 0x8
    u8 unkc[4]; ///< 0xC
} fldPanelMessage;
SIZE_ASSERT(fldPanelMessage, 16);
OFFSET_ASSERT(fldPanelMessage, x, 0);
OFFSET_ASSERT(fldPanelMessage, y, 4);
OFFSET_ASSERT(fldPanelMessage, z, 8);
OFFSET_ASSERT(fldPanelMessage, unkc, 12);

/// Size 0x50.
typedef struct fldPanelMmtMapHandle_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pSetTask; ///< 0x48
} fldPanelMmtMapHandle;
SIZE_ASSERT(fldPanelMmtMapHandle, 80);
OFFSET_ASSERT(fldPanelMmtMapHandle, unk0, 0);
OFFSET_ASSERT(fldPanelMmtMapHandle, pSetTask, 72);

/// Size 0xB5.
typedef struct fldPanelOverlay_tag
{
    u8 unk0[180]; ///< 0x0
    u8 flags; ///< 0xB4
} fldPanelOverlay;
SIZE_ASSERT(fldPanelOverlay, 181);
OFFSET_ASSERT(fldPanelOverlay, unk0, 0);
OFFSET_ASSERT(fldPanelOverlay, flags, 180);

/// Size 0x50.
typedef struct fldPanelQuickRoadmapSprite_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pTask; ///< 0x48
} fldPanelQuickRoadmapSprite;
SIZE_ASSERT(fldPanelQuickRoadmapSprite, 80);
OFFSET_ASSERT(fldPanelQuickRoadmapSprite, unk0, 0);
OFFSET_ASSERT(fldPanelQuickRoadmapSprite, pTask, 72);

/// Size 0x7B0.
typedef struct fldPanelQuickRoadmapWork_tag
{
    u8 unk0[80]; ///< 0x0
    fldPanelQuickRoadmapSprite *pSprite; ///< 0x50
    s64 pLockTask; ///< 0x58
    u8 unk60[1864]; ///< 0x60
    u8 flags; ///< 0x7A8
    u8 pad_7a9[7]; ///< 0x7A9
} fldPanelQuickRoadmapWork;
SIZE_ASSERT(fldPanelQuickRoadmapWork, 1968);
OFFSET_ASSERT(fldPanelQuickRoadmapWork, unk0, 0);
OFFSET_ASSERT(fldPanelQuickRoadmapWork, pSprite, 80);
OFFSET_ASSERT(fldPanelQuickRoadmapWork, pLockTask, 88);
OFFSET_ASSERT(fldPanelQuickRoadmapWork, unk60, 96);
OFFSET_ASSERT(fldPanelQuickRoadmapWork, flags, 1960);

/// Size 0x90.
typedef struct fldPanelRefParam_tag
{
    u8 unk0[40]; ///< 0x0
    s64 taskId; ///< 0x28
    u8 unk30[88]; ///< 0x30
    s64 pTask; ///< 0x88
} fldPanelRefParam;
SIZE_ASSERT(fldPanelRefParam, 144);
OFFSET_ASSERT(fldPanelRefParam, unk0, 0);
OFFSET_ASSERT(fldPanelRefParam, taskId, 40);
OFFSET_ASSERT(fldPanelRefParam, unk30, 48);
OFFSET_ASSERT(fldPanelRefParam, pTask, 136);

/// Size 0x50.
typedef struct fldPanelRef_tag
{
    u8 unk0[72]; ///< 0x0
    fldPanelRefParam *pParam; ///< 0x48
} fldPanelRef;
SIZE_ASSERT(fldPanelRef, 80);
OFFSET_ASSERT(fldPanelRef, unk0, 0);
OFFSET_ASSERT(fldPanelRef, pParam, 72);

/// Size 0x128.
typedef struct fldPanelRenderParam_tag
{
    u8 unk0[8]; ///< 0x0
    f32 accum; ///< 0x8
    u8 unkc[2]; ///< 0xC
    s16 frame; ///< 0xE
    u8 unk10[72]; ///< 0x10
    s64 pOwner; ///< 0x58
    u8 unk60[84]; ///< 0x60
    u8 flags; ///< 0xB4
    u8 unkb5[3]; ///< 0xB5
    f32 accumStep; ///< 0xB8
    u8 unkbc[92]; ///< 0xBC
    s16 effectFlags; ///< 0x118
    u8 unk11a[2]; ///< 0x11A
    f32 timer; ///< 0x11C
    s16 count; ///< 0x120
    u8 unk122[2]; ///< 0x122
    s16 unk124; ///< 0x124
    u8 unk126[2]; ///< 0x126
} fldPanelRenderParam;
SIZE_ASSERT(fldPanelRenderParam, 296);
OFFSET_ASSERT(fldPanelRenderParam, unk0, 0);
OFFSET_ASSERT(fldPanelRenderParam, accum, 8);
OFFSET_ASSERT(fldPanelRenderParam, unkc, 12);
OFFSET_ASSERT(fldPanelRenderParam, frame, 14);
OFFSET_ASSERT(fldPanelRenderParam, unk10, 16);
OFFSET_ASSERT(fldPanelRenderParam, pOwner, 88);
OFFSET_ASSERT(fldPanelRenderParam, unk60, 96);
OFFSET_ASSERT(fldPanelRenderParam, flags, 180);
OFFSET_ASSERT(fldPanelRenderParam, unkb5, 181);
OFFSET_ASSERT(fldPanelRenderParam, accumStep, 184);
OFFSET_ASSERT(fldPanelRenderParam, unkbc, 188);
OFFSET_ASSERT(fldPanelRenderParam, effectFlags, 280);
OFFSET_ASSERT(fldPanelRenderParam, unk11a, 282);
OFFSET_ASSERT(fldPanelRenderParam, timer, 284);
OFFSET_ASSERT(fldPanelRenderParam, count, 288);
OFFSET_ASSERT(fldPanelRenderParam, unk122, 290);
OFFSET_ASSERT(fldPanelRenderParam, unk124, 292);
OFFSET_ASSERT(fldPanelRenderParam, unk126, 294);

/// Size 0x13C.
typedef struct fldPanelStateData_tag
{
    u8 unk0[312]; ///< 0x0
    s32 curState; ///< 0x138
} fldPanelStateData;
SIZE_ASSERT(fldPanelStateData, 316);
OFFSET_ASSERT(fldPanelStateData, unk0, 0);
OFFSET_ASSERT(fldPanelStateData, curState, 312);

/// Size 0xA8.
typedef struct fldPanelTaskSet_tag
{
    s64 taskIdMain; ///< 0x0
    s64 taskIdSub; ///< 0x8
    s64 taskIdSide; ///< 0x10
    s64 taskIdBack; ///< 0x18
    u8 unk20[8]; ///< 0x20
    s64 taskIdFront; ///< 0x28
    s64 taskIdLeft; ///< 0x30
    s64 taskIdRight; ///< 0x38
    s64 taskIdTop; ///< 0x40
    u8 unk48[24]; ///< 0x48
    s64 pTaskMain; ///< 0x60
    s64 pTaskSub; ///< 0x68
    s64 pTaskSide; ///< 0x70
    s64 pTaskBack; ///< 0x78
    u8 unk80[8]; ///< 0x80
    s64 pTaskFront; ///< 0x88
    s64 pTaskLeft; ///< 0x90
    s64 pTaskRight; ///< 0x98
    s64 pTaskTop; ///< 0xA0
} fldPanelTaskSet;
SIZE_ASSERT(fldPanelTaskSet, 168);
OFFSET_ASSERT(fldPanelTaskSet, taskIdMain, 0);
OFFSET_ASSERT(fldPanelTaskSet, taskIdSub, 8);
OFFSET_ASSERT(fldPanelTaskSet, taskIdSide, 16);
OFFSET_ASSERT(fldPanelTaskSet, taskIdBack, 24);
OFFSET_ASSERT(fldPanelTaskSet, unk20, 32);
OFFSET_ASSERT(fldPanelTaskSet, taskIdFront, 40);
OFFSET_ASSERT(fldPanelTaskSet, taskIdLeft, 48);
OFFSET_ASSERT(fldPanelTaskSet, taskIdRight, 56);
OFFSET_ASSERT(fldPanelTaskSet, taskIdTop, 64);
OFFSET_ASSERT(fldPanelTaskSet, unk48, 72);
OFFSET_ASSERT(fldPanelTaskSet, pTaskMain, 96);
OFFSET_ASSERT(fldPanelTaskSet, pTaskSub, 104);
OFFSET_ASSERT(fldPanelTaskSet, pTaskSide, 112);
OFFSET_ASSERT(fldPanelTaskSet, pTaskBack, 120);
OFFSET_ASSERT(fldPanelTaskSet, unk80, 128);
OFFSET_ASSERT(fldPanelTaskSet, pTaskFront, 136);
OFFSET_ASSERT(fldPanelTaskSet, pTaskLeft, 144);
OFFSET_ASSERT(fldPanelTaskSet, pTaskRight, 152);
OFFSET_ASSERT(fldPanelTaskSet, pTaskTop, 160);

/// Size 0x1668.
typedef struct fldPanelUpdateWorkData_tag
{
    s64 visibleFlags; ///< 0x0
    s64 pPanelA; ///< 0x8
    s64 pPanelB; ///< 0x10
    u8 unk18[8]; ///< 0x18
    s64 pPanelC; ///< 0x20
    s64 taskIdA; ///< 0x28
    s64 taskIdB; ///< 0x30
    s64 taskIdC; ///< 0x38
    s64 taskIdD; ///< 0x40
    u8 unk48[16]; ///< 0x48
    s64 pTask; ///< 0x58
    s64 pChildTask; ///< 0x60
    fldPanelMissionList *pMissionList; ///< 0x68
    s64 pCheckTask; ///< 0x70
    u8 unk78[8]; ///< 0x78
    fldPanelCoin *pCoin; ///< 0x80
    s64 pWireA; ///< 0x88
    s64 pWireB; ///< 0x90
    s64 pStampB; ///< 0x98
    gfdTask *pTaskD; ///< 0xA0
    u8 unka8[8]; ///< 0xA8
    s32 state; ///< 0xB0
    u8 flags; ///< 0xB4
    u8 unkb5[1]; ///< 0xB5
    s8 skipFlags; ///< 0xB6
    s8 dirtyFlags; ///< 0xB7
    f32 lastDelta; ///< 0xB8
    f32 elapsed; ///< 0xBC
    f32 curRate; ///< 0xC0
    f32 rateFrom; ///< 0xC4
    f32 rateTo; ///< 0xC8
    u8 unkcc[12]; ///< 0xCC
    PAK_FILE *pMinimapSpd; ///< 0xD8
    PAK_FILE *pKeyhelpSpd; ///< 0xE0
    PAK_FILE *pHihouSpd; ///< 0xE8
    PAK_FILE *pFlowerSpd; ///< 0xF0
    PAK_FILE *pFieldPlg; ///< 0xF8
    PAK_FILE *pExtraRes; ///< 0x100
    sprWork_s *pSprA; ///< 0x108
    sprWork_s *pSprB; ///< 0x110
    sprWork_s *pSprC; ///< 0x118
    sprWork_s *pSprD; ///< 0x120
    plgHandle_t *pPlgA; ///< 0x128
    plgHandle_t *pPlgB; ///< 0x130
    u8 unk138[8]; ///< 0x138
    s32 updateFlags; ///< 0x140
    f32 timer; ///< 0x144
    u8 unk148[16]; ///< 0x148
    s16 miscIdx; ///< 0x158
    u8 unk15a[278]; ///< 0x15A
    s64 posMin; ///< 0x270
    s32 stepIdx; ///< 0x278
    u8 unk27c[4]; ///< 0x27C
    s32 fadeTime; ///< 0x280
    u8 unk284[16]; ///< 0x284
    s32 fadeDur; ///< 0x294
    s64 scrollX; ///< 0x298
    s64 scrollY; ///< 0x2A0
    s64 pivotX; ///< 0x2A8
    s64 pivotY; ///< 0x2B0
    s64 offsetX; ///< 0x2B8
    s32 scaleA; ///< 0x2C0
    u8 unk2c4[16]; ///< 0x2C4
    s32 scaleB; ///< 0x2D4
    s64 offsetY; ///< 0x2D8
    s64 offsetZ; ///< 0x2E0
    s64 rotX; ///< 0x2E8
    s64 rotY; ///< 0x2F0
    s64 rotZ; ///< 0x2F8
    f32 startY; ///< 0x300
    f32 halfHeight; ///< 0x304
    u8 unk308[540]; ///< 0x308
    u8 slotTimers[40]; ///< 0x524
    f32 waitTimer; ///< 0x54C
    u8 unk550[40]; ///< 0x550
    s32 frameA; ///< 0x578
    u8 unk57c[40]; ///< 0x57C
    s32 frameB; ///< 0x5A4
    u8 unk5a8[40]; ///< 0x5A8
    s32 cursorA; ///< 0x5D0
    u8 unk5d4[40]; ///< 0x5D4
    s32 cursorPrev; ///< 0x5FC
    u8 unk600[12]; ///< 0x600
    f32 tabPos; ///< 0x60C
    s32 tabFrame; ///< 0x610
    s32 tabFramePrev; ///< 0x614
    s32 tabCursor; ///< 0x618
    s32 tabCursorPrev; ///< 0x61C
    u8 unk620[40]; ///< 0x620
    f32 hideTimer; ///< 0x648
    u8 unk64c[40]; ///< 0x64C
    s32 iconFrame; ///< 0x674
    u8 unk678[40]; ///< 0x678
    s32 iconFramePrev; ///< 0x6A0
    u8 unk6a4[40]; ///< 0x6A4
    s32 listCursor; ///< 0x6CC
    u8 unk6d0[40]; ///< 0x6D0
    s32 listCursorPrev; ///< 0x6F8
    u8 unk6fc[12]; ///< 0x6FC
    f32 scrollOffset; ///< 0x708
    u8 unk70c[8]; ///< 0x70C
    f32 scrollTarget; ///< 0x714
    u8 unk718[6]; ///< 0x718
    u16 visibleMask; ///< 0x71E
    u8 unk720[4]; ///< 0x720
    s32 selectedIdx; ///< 0x724
    u8 unk728[12]; ///< 0x728
    s32 hoverIdx; ///< 0x734
    u8 unk738[8]; ///< 0x738
    s32 pressAmt; ///< 0x740
    u8 unk744[12]; ///< 0x744
    cldPanelInitState initState; ///< 0x750
    u8 unk7b0[48]; ///< 0x7B0
    s32 phase; ///< 0x7E0
    u8 unk7e4[3716]; ///< 0x7E4
} fldPanelUpdateWorkData;
SIZE_ASSERT(fldPanelUpdateWorkData, 5736);
OFFSET_ASSERT(fldPanelUpdateWorkData, visibleFlags, 0);
OFFSET_ASSERT(fldPanelUpdateWorkData, pPanelA, 8);
OFFSET_ASSERT(fldPanelUpdateWorkData, pPanelB, 16);
OFFSET_ASSERT(fldPanelUpdateWorkData, unk18, 24);
OFFSET_ASSERT(fldPanelUpdateWorkData, pPanelC, 32);
OFFSET_ASSERT(fldPanelUpdateWorkData, taskIdA, 40);
OFFSET_ASSERT(fldPanelUpdateWorkData, taskIdB, 48);
OFFSET_ASSERT(fldPanelUpdateWorkData, taskIdC, 56);
OFFSET_ASSERT(fldPanelUpdateWorkData, taskIdD, 64);
OFFSET_ASSERT(fldPanelUpdateWorkData, unk48, 72);
OFFSET_ASSERT(fldPanelUpdateWorkData, pTask, 88);
OFFSET_ASSERT(fldPanelUpdateWorkData, pChildTask, 96);
OFFSET_ASSERT(fldPanelUpdateWorkData, pMissionList, 104);
OFFSET_ASSERT(fldPanelUpdateWorkData, pCheckTask, 112);
OFFSET_ASSERT(fldPanelUpdateWorkData, unk78, 120);
OFFSET_ASSERT(fldPanelUpdateWorkData, pCoin, 128);
OFFSET_ASSERT(fldPanelUpdateWorkData, pWireA, 136);
OFFSET_ASSERT(fldPanelUpdateWorkData, pWireB, 144);
OFFSET_ASSERT(fldPanelUpdateWorkData, pStampB, 152);
OFFSET_ASSERT(fldPanelUpdateWorkData, pTaskD, 160);
OFFSET_ASSERT(fldPanelUpdateWorkData, unka8, 168);
OFFSET_ASSERT(fldPanelUpdateWorkData, state, 176);
OFFSET_ASSERT(fldPanelUpdateWorkData, flags, 180);
OFFSET_ASSERT(fldPanelUpdateWorkData, unkb5, 181);
OFFSET_ASSERT(fldPanelUpdateWorkData, skipFlags, 182);
OFFSET_ASSERT(fldPanelUpdateWorkData, dirtyFlags, 183);
OFFSET_ASSERT(fldPanelUpdateWorkData, lastDelta, 184);
OFFSET_ASSERT(fldPanelUpdateWorkData, elapsed, 188);
OFFSET_ASSERT(fldPanelUpdateWorkData, curRate, 192);
OFFSET_ASSERT(fldPanelUpdateWorkData, rateFrom, 196);
OFFSET_ASSERT(fldPanelUpdateWorkData, rateTo, 200);
OFFSET_ASSERT(fldPanelUpdateWorkData, unkcc, 204);
OFFSET_ASSERT(fldPanelUpdateWorkData, pMinimapSpd, 216);
OFFSET_ASSERT(fldPanelUpdateWorkData, pKeyhelpSpd, 224);
OFFSET_ASSERT(fldPanelUpdateWorkData, pHihouSpd, 232);
OFFSET_ASSERT(fldPanelUpdateWorkData, pFlowerSpd, 240);
OFFSET_ASSERT(fldPanelUpdateWorkData, pFieldPlg, 248);
OFFSET_ASSERT(fldPanelUpdateWorkData, pExtraRes, 256);
OFFSET_ASSERT(fldPanelUpdateWorkData, pSprA, 264);
OFFSET_ASSERT(fldPanelUpdateWorkData, pSprB, 272);
OFFSET_ASSERT(fldPanelUpdateWorkData, pSprC, 280);
OFFSET_ASSERT(fldPanelUpdateWorkData, pSprD, 288);
OFFSET_ASSERT(fldPanelUpdateWorkData, pPlgA, 296);
OFFSET_ASSERT(fldPanelUpdateWorkData, pPlgB, 304);
OFFSET_ASSERT(fldPanelUpdateWorkData, unk138, 312);
OFFSET_ASSERT(fldPanelUpdateWorkData, updateFlags, 320);
OFFSET_ASSERT(fldPanelUpdateWorkData, timer, 324);
OFFSET_ASSERT(fldPanelUpdateWorkData, unk148, 328);
OFFSET_ASSERT(fldPanelUpdateWorkData, miscIdx, 344);
OFFSET_ASSERT(fldPanelUpdateWorkData, unk15a, 346);
OFFSET_ASSERT(fldPanelUpdateWorkData, posMin, 624);
OFFSET_ASSERT(fldPanelUpdateWorkData, stepIdx, 632);
OFFSET_ASSERT(fldPanelUpdateWorkData, unk27c, 636);
OFFSET_ASSERT(fldPanelUpdateWorkData, fadeTime, 640);
OFFSET_ASSERT(fldPanelUpdateWorkData, unk284, 644);
OFFSET_ASSERT(fldPanelUpdateWorkData, fadeDur, 660);
OFFSET_ASSERT(fldPanelUpdateWorkData, scrollX, 664);
OFFSET_ASSERT(fldPanelUpdateWorkData, scrollY, 672);
OFFSET_ASSERT(fldPanelUpdateWorkData, pivotX, 680);
OFFSET_ASSERT(fldPanelUpdateWorkData, pivotY, 688);
OFFSET_ASSERT(fldPanelUpdateWorkData, offsetX, 696);
OFFSET_ASSERT(fldPanelUpdateWorkData, scaleA, 704);
OFFSET_ASSERT(fldPanelUpdateWorkData, unk2c4, 708);
OFFSET_ASSERT(fldPanelUpdateWorkData, scaleB, 724);
OFFSET_ASSERT(fldPanelUpdateWorkData, offsetY, 728);
OFFSET_ASSERT(fldPanelUpdateWorkData, offsetZ, 736);
OFFSET_ASSERT(fldPanelUpdateWorkData, rotX, 744);
OFFSET_ASSERT(fldPanelUpdateWorkData, rotY, 752);
OFFSET_ASSERT(fldPanelUpdateWorkData, rotZ, 760);
OFFSET_ASSERT(fldPanelUpdateWorkData, startY, 768);
OFFSET_ASSERT(fldPanelUpdateWorkData, halfHeight, 772);
OFFSET_ASSERT(fldPanelUpdateWorkData, unk308, 776);
OFFSET_ASSERT(fldPanelUpdateWorkData, slotTimers, 1316);
OFFSET_ASSERT(fldPanelUpdateWorkData, waitTimer, 1356);
OFFSET_ASSERT(fldPanelUpdateWorkData, unk550, 1360);
OFFSET_ASSERT(fldPanelUpdateWorkData, frameA, 1400);
OFFSET_ASSERT(fldPanelUpdateWorkData, unk57c, 1404);
OFFSET_ASSERT(fldPanelUpdateWorkData, frameB, 1444);
OFFSET_ASSERT(fldPanelUpdateWorkData, unk5a8, 1448);
OFFSET_ASSERT(fldPanelUpdateWorkData, cursorA, 1488);
OFFSET_ASSERT(fldPanelUpdateWorkData, unk5d4, 1492);
OFFSET_ASSERT(fldPanelUpdateWorkData, cursorPrev, 1532);
OFFSET_ASSERT(fldPanelUpdateWorkData, unk600, 1536);
OFFSET_ASSERT(fldPanelUpdateWorkData, tabPos, 1548);
OFFSET_ASSERT(fldPanelUpdateWorkData, tabFrame, 1552);
OFFSET_ASSERT(fldPanelUpdateWorkData, tabFramePrev, 1556);
OFFSET_ASSERT(fldPanelUpdateWorkData, tabCursor, 1560);
OFFSET_ASSERT(fldPanelUpdateWorkData, tabCursorPrev, 1564);
OFFSET_ASSERT(fldPanelUpdateWorkData, unk620, 1568);
OFFSET_ASSERT(fldPanelUpdateWorkData, hideTimer, 1608);
OFFSET_ASSERT(fldPanelUpdateWorkData, unk64c, 1612);
OFFSET_ASSERT(fldPanelUpdateWorkData, iconFrame, 1652);
OFFSET_ASSERT(fldPanelUpdateWorkData, unk678, 1656);
OFFSET_ASSERT(fldPanelUpdateWorkData, iconFramePrev, 1696);
OFFSET_ASSERT(fldPanelUpdateWorkData, unk6a4, 1700);
OFFSET_ASSERT(fldPanelUpdateWorkData, listCursor, 1740);
OFFSET_ASSERT(fldPanelUpdateWorkData, unk6d0, 1744);
OFFSET_ASSERT(fldPanelUpdateWorkData, listCursorPrev, 1784);
OFFSET_ASSERT(fldPanelUpdateWorkData, unk6fc, 1788);
OFFSET_ASSERT(fldPanelUpdateWorkData, scrollOffset, 1800);
OFFSET_ASSERT(fldPanelUpdateWorkData, unk70c, 1804);
OFFSET_ASSERT(fldPanelUpdateWorkData, scrollTarget, 1812);
OFFSET_ASSERT(fldPanelUpdateWorkData, unk718, 1816);
OFFSET_ASSERT(fldPanelUpdateWorkData, visibleMask, 1822);
OFFSET_ASSERT(fldPanelUpdateWorkData, unk720, 1824);
OFFSET_ASSERT(fldPanelUpdateWorkData, selectedIdx, 1828);
OFFSET_ASSERT(fldPanelUpdateWorkData, unk728, 1832);
OFFSET_ASSERT(fldPanelUpdateWorkData, hoverIdx, 1844);
OFFSET_ASSERT(fldPanelUpdateWorkData, unk738, 1848);
OFFSET_ASSERT(fldPanelUpdateWorkData, pressAmt, 1856);
OFFSET_ASSERT(fldPanelUpdateWorkData, unk744, 1860);
OFFSET_ASSERT(fldPanelUpdateWorkData, initState, 1872);
OFFSET_ASSERT(fldPanelUpdateWorkData, unk7b0, 1968);
OFFSET_ASSERT(fldPanelUpdateWorkData, phase, 2016);
OFFSET_ASSERT(fldPanelUpdateWorkData, unk7e4, 2020);

/// Size 0x60.
union fldPanelWork_tag_E8_u
{
    u8 b[96]; ///< 0x0
    s64 q[12]; ///< 0x0
};
SIZE_ASSERT(fldPanelWork_tag_E8_u, 96);
OFFSET_ASSERT(fldPanelWork_tag_E8_u, b, 0);
OFFSET_ASSERT(fldPanelWork_tag_E8_u, q, 0);

/// Size 0x1D0.
typedef struct fldPanelWork_tag
{
    s64 mapUID; ///< 0x0
    s64 heartUID; ///< 0x8
    s64 msListUID; ///< 0x10
    s64 checkUID; ///< 0x18
    s64 dailyStUID; ///< 0x20
    void *hProc; ///< 0x28
    void *hParent; ///< 0x30
    void *hMap; ///< 0x38
    void *hHeart; ///< 0x40
    void *hMsList; ///< 0x48
    void *hCheck; ///< 0x50
    void *hDailySt; ///< 0x58
    s32 state; ///< 0x60
    s32 flag; ///< 0x64
    f32 deltaTime; ///< 0x68
    f32 baseTimer; ///< 0x6C
    f32 baseRate; ///< 0x70
    f32 baseSRate; ///< 0x74
    f32 baseERate; ///< 0x78
    u8 unk7c[4]; ///< 0x7C
    PAK_FILE *hPacFile; ///< 0x80
    void *hFile[6]; ///< 0x88
    void *hSprite[5]; ///< 0xB8
    void *hPlg; ///< 0xE0
    fldPanelWork_tag_E8_u obsWork; ///< 0xE8
    u8 chkWork[8]; ///< 0x148
    u8 lockOnWork[56]; ///< 0x150
    u8 placeNameWork[24]; ///< 0x188
    u8 tgtWork[32]; ///< 0x1A0
    void *pTexDngGuide; ///< 0x1C0
    s32 mapLayerNum; ///< 0x1C8
    s32 mapType; ///< 0x1CC
} fldPanelWork_t;
SIZE_ASSERT(fldPanelWork_t, 464);
OFFSET_ASSERT(fldPanelWork_t, mapUID, 0);
OFFSET_ASSERT(fldPanelWork_t, heartUID, 8);
OFFSET_ASSERT(fldPanelWork_t, msListUID, 16);
OFFSET_ASSERT(fldPanelWork_t, checkUID, 24);
OFFSET_ASSERT(fldPanelWork_t, dailyStUID, 32);
OFFSET_ASSERT(fldPanelWork_t, hProc, 40);
OFFSET_ASSERT(fldPanelWork_t, hParent, 48);
OFFSET_ASSERT(fldPanelWork_t, hMap, 56);
OFFSET_ASSERT(fldPanelWork_t, hHeart, 64);
OFFSET_ASSERT(fldPanelWork_t, hMsList, 72);
OFFSET_ASSERT(fldPanelWork_t, hCheck, 80);
OFFSET_ASSERT(fldPanelWork_t, hDailySt, 88);
OFFSET_ASSERT(fldPanelWork_t, state, 96);
OFFSET_ASSERT(fldPanelWork_t, flag, 100);
OFFSET_ASSERT(fldPanelWork_t, deltaTime, 104);
OFFSET_ASSERT(fldPanelWork_t, baseTimer, 108);
OFFSET_ASSERT(fldPanelWork_t, baseRate, 112);
OFFSET_ASSERT(fldPanelWork_t, baseSRate, 116);
OFFSET_ASSERT(fldPanelWork_t, baseERate, 120);
OFFSET_ASSERT(fldPanelWork_t, unk7c, 124);
OFFSET_ASSERT(fldPanelWork_t, hPacFile, 128);
OFFSET_ASSERT(fldPanelWork_t, hFile, 136);
OFFSET_ASSERT(fldPanelWork_t, hSprite, 184);
OFFSET_ASSERT(fldPanelWork_t, hPlg, 224);
OFFSET_ASSERT(fldPanelWork_t, obsWork, 232);
OFFSET_ASSERT(fldPanelWork_t, chkWork, 328);
OFFSET_ASSERT(fldPanelWork_t, lockOnWork, 336);
OFFSET_ASSERT(fldPanelWork_t, placeNameWork, 392);
OFFSET_ASSERT(fldPanelWork_t, tgtWork, 416);
OFFSET_ASSERT(fldPanelWork_t, pTexDngGuide, 448);
OFFSET_ASSERT(fldPanelWork_t, mapLayerNum, 456);
OFFSET_ASSERT(fldPanelWork_t, mapType, 460);

/// Size 0x1028.
typedef struct fldPlgTaskWork_tag
{
    u8 unk0[8]; ///< 0x0
    s32 flags; ///< 0x8
    u8 unkc[12]; ///< 0xC
    PAK_FILE *pPak; ///< 0x18
    PAK_FILE *pPakAlt; ///< 0x20
    u8 unk28[1448]; ///< 0x28
    gfdCamera camera; ///< 0x5D0
    u8 unk7a0[2144]; ///< 0x7A0
    void *pBuf; ///< 0x1000
    u8 unk1008[8]; ///< 0x1008
    plgHandle_t *pPlgHandle; ///< 0x1010
    gfdTexture *pTexture; ///< 0x1018
    gfdTexture *pTextureAlt; ///< 0x1020
} fldPlgTaskWork;
SIZE_ASSERT(fldPlgTaskWork, 4136);
OFFSET_ASSERT(fldPlgTaskWork, unk0, 0);
OFFSET_ASSERT(fldPlgTaskWork, flags, 8);
OFFSET_ASSERT(fldPlgTaskWork, unkc, 12);
OFFSET_ASSERT(fldPlgTaskWork, pPak, 24);
OFFSET_ASSERT(fldPlgTaskWork, pPakAlt, 32);
OFFSET_ASSERT(fldPlgTaskWork, unk28, 40);
OFFSET_ASSERT(fldPlgTaskWork, camera, 1488);
OFFSET_ASSERT(fldPlgTaskWork, unk7a0, 1952);
OFFSET_ASSERT(fldPlgTaskWork, pBuf, 4096);
OFFSET_ASSERT(fldPlgTaskWork, unk1008, 4104);
OFFSET_ASSERT(fldPlgTaskWork, pPlgHandle, 4112);
OFFSET_ASSERT(fldPlgTaskWork, pTexture, 4120);
OFFSET_ASSERT(fldPlgTaskWork, pTextureAlt, 4128);

/// Size 0x24C.
typedef struct fldRiskMeterGauge_tag
{
    u8 unk0[184]; ///< 0x0
    f32 timeStep; ///< 0xB8
    u8 unkbc[4]; ///< 0xBC
    f32 alphaScale; ///< 0xC0
    u8 unkc4[388]; ///< 0xC4
    s16 entryId; ///< 0x248
    s16 altEntryId; ///< 0x24A
} fldRiskMeterGauge;
SIZE_ASSERT(fldRiskMeterGauge, 588);
OFFSET_ASSERT(fldRiskMeterGauge, unk0, 0);
OFFSET_ASSERT(fldRiskMeterGauge, timeStep, 184);
OFFSET_ASSERT(fldRiskMeterGauge, unkbc, 188);
OFFSET_ASSERT(fldRiskMeterGauge, alphaScale, 192);
OFFSET_ASSERT(fldRiskMeterGauge, unkc4, 196);
OFFSET_ASSERT(fldRiskMeterGauge, entryId, 584);
OFFSET_ASSERT(fldRiskMeterGauge, altEntryId, 586);

/// Size 0x8.
typedef struct fldRiskMeterPoint_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
} fldRiskMeterPoint;
SIZE_ASSERT(fldRiskMeterPoint, 8);
OFFSET_ASSERT(fldRiskMeterPoint, posX, 0);
OFFSET_ASSERT(fldRiskMeterPoint, posY, 4);

/// Size 0x20.
typedef struct fldUiHandlerEntry_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pCallback; ///< 0x18
} fldUiHandlerEntry;
SIZE_ASSERT(fldUiHandlerEntry, 32);
OFFSET_ASSERT(fldUiHandlerEntry, unk0, 0);
OFFSET_ASSERT(fldUiHandlerEntry, pCallback, 24);

/// Size 0x8.
typedef struct fldUiHandler_tag
{
    fldUiHandlerEntry *pEntry; ///< 0x0
} fldUiHandler;
SIZE_ASSERT(fldUiHandler, 8);
OFFSET_ASSERT(fldUiHandler, pEntry, 0);

#ifdef __cplusplus
/// Size 0xA0.
class fldUiObject
{
public:
    fldUiHandler *m_pHandler; ///< 0x8
    u8 m_unk10[8]; ///< 0x10
    utlRefCounted2 *m_pTarget; ///< 0x18
    u8 m_unk20[96]; ///< 0x20
    utlRefCounted2 *m_pRefA; ///< 0x80
    utlRefCounted2 *m_pRefB; ///< 0x88
    utlRefCounted2 *m_pRefC; ///< 0x90
    utlRefCounted2 *m_pRefD; ///< 0x98

    virtual u32 *dtor();
    virtual u32 *UiObjDelete();
    virtual s64 UiObjGetShared();
    ~fldUiObject();
};
SIZE_ASSERT(fldUiObject, 160);
OFFSET_ASSERT(fldUiObject, m_pHandler, 8);
OFFSET_ASSERT(fldUiObject, m_unk10, 16);
OFFSET_ASSERT(fldUiObject, m_pTarget, 24);
OFFSET_ASSERT(fldUiObject, m_unk20, 32);
OFFSET_ASSERT(fldUiObject, m_pRefA, 128);
OFFSET_ASSERT(fldUiObject, m_pRefB, 136);
OFFSET_ASSERT(fldUiObject, m_pRefC, 144);
OFFSET_ASSERT(fldUiObject, m_pRefD, 152);
#endif

#ifdef __cplusplus
extern "C" {
#endif
void fldPanelInitSelectButton(void);
gfdTask *fldPanelCreate(gfdTask *parent);
s32 fldPanelUpdate(gfdTask *id, f32 deltaTime) HIDDEN;
void fldPanelShutdown(gfdTask *id) HIDDEN;
s64 fldPanelSetLock(gfdTask *a1);
s64 fldPanelKillTasks(fldPanelTaskSet *a0);
s32 fldPanelCheckHidden(gfdTask *a0);
void fldPanelSetVisible(gfdTask *id, char flag);
s64 fldPanelRequestVisibility(gfdTask *a0, u64 a1);
void fldPanelSetVisibleImd(gfdTask *id, char flag);
s64 fldPanelReqPlaceName(gfdTask *result, char a1);
void fldPanelResetPCResrc(void);
s32 fldPanelCheckVisible(gfdTask *pTask);
s64 fldPanelSyncTaskExist(gfdTask *a0);
s64 fldPanelGetSpriteHandle(gfdTask *a1, s32 a2);
s64 fldPanelGetPlgHandle(gfdTask *a1, s32 a2);
void fldPanelSetShowFlag(gfdTask *id, bool flag);
s32 fldPanelCheckDrawReady(gfdTask *a1);
s64 fldPanelMapMaskUpdate(gfdTask *result);
bool fldPanelCheckIdle(gfdTask *pTask);
s64 fldPanelRequestWholeMap(gfdTask *result);
s32 fldPanelSyncWholeMap(gfdTask *a1);
s32 fldPanelCheckWholeMapClose(gfdTask *a1);
s64 fldPanelWholeMapCloseUpdate(gfdTask *result);
s64 fldPanelWholeMapOpen(gfdTask *result);
bool fldPanelRoadmapSyncCheck(gfdTask *pTask);
s64 fldPanelRoadmapChange(gfdTask *result);
s64 fldPanelRoadmapClose(gfdTask *result);
s64 fldPanelRoadmapRequestRefresh(gfdTask *result);
s64 fldPanelRoadmapStop(gfdTask *result);
void fldPanelResetMap(gfdTask *id);
char fileReadSync(fldPanelWork_t *pWork);
s64 fldPanelRoadmapSetup(gfdTask *result);
s64 fldPanelSetPlaceNo(gfdTask *a0, u16 placeNo, u16 subNo);
s64 fldPanelGetPlaceNo(gfdTask *result, u16 *a1, u16 *a3);
void fldPanelInitSubState(gfdTask *a0);
void fldPanelInitParticles(fldPanelEffect *a0);
void fldPanelSetEffectEnable(gfdTask *pPanel, bool bEnable);
s64 fldPanelRequestSlide(gfdTask *a0, u64 a1);
s64 fldPanelSetShown(gfdTask *a0, u64 a1);
s32 fldPanelSetState(gfdTask *a1, s32 a2);
s32 fldPanelGuideSetState(gfdTask *a1, s32 a2);
gfdTask *fldPanelSetVisibleFlag(gfdTask *pTask, char bit, char bSet);
s32 fldPanelCheckVisibleFlag(gfdTask *a1, char a2);
s32 fldPanelCheckCoinVisible(gfdTask *a1);
void fldPanelCoinSetVisible(gfdTask *pTask, bool visible);
void fldPanelSetCoinVisible(gfdTask *result, bool a1);
s32 fldPanelCheckCoinEnable(gfdTask *a1);
void fldPanelSetCoinEnable(gfdTask *result, bool a1);
void fldPanelSetCoinType(gfdTask *a1, s32 a2, s32 a3);
s32 fldPanelCheckLockOnEnable(gfdTask *a1);
void fldPanelSetLockOnEnable(gfdTask *pTask, char bEnable);
gfdTask *fldPanelReqSearchObject(gfdTask *result, s64 a1);
s64 fldPanelRequestMapSlide(gfdTask *a1, char a2);
gfdTask *fldPanelInitCPosIcon(gfdTask *pTask, _VmathVector3 *pTarget, u8 mode, f32 speed);
gfdTask *fldBGObjClearAllCPosIcon(gfdTask *a0, _VmathVector3 *a1, u8 a2, f32 a3);
void fldPanelClearLockOnTarget(gfdTask *id);
s64 fldPanelReqClose(void);
void fldPanelSetMissionListVisible(gfdTask *pTask, bool bShow);
void fldPanelSetMissionListHidden(gfdTask *a1, char a2);
void fldPanelUpdateMissionListHidden(gfdTask *pTask, bool bHidden);
gfdTask *fldPanelHideAllMissionList(gfdTask *a1);
s32 fldPanelGetMissionFlag(s32 unused, s32 kind, s32 index);
s32 fldPanelSetMissionFlag(s32 unused, s32 kind, s32 index, s32 on);
s64 fldPanelClearWantedPnt(void);
s32 fldPanelSwapMissionListTbl(gfdTask *a1);
s64 fldPanelMissionListGetItem(gfdTask *a1);
s64 fldPanelMissionListGetVisible(gfdTask *a1);
s64 fldPanelMissionListGetInvisible(gfdTask *a1);
s64 fldPanelMissionListSyncVisible(gfdTask *a0);
s64 fldPanelSearchObjectRecreate(s64 a1, s64 a2, s64 a3);
s64 fldPanelSearchObjectRequest(s64 a1, s64 a2, s64 a3);
char j_fldPanelSearchObjectTaskExist(void);
void fldPanelSetMessage(gfdTask *pTask, u64 a1, u64 a2, fldPanelMessage *pMsg);
void fldPanelSetMessageSe(gfdTask *pPanel, s32 msgId, s32 arg, fldPanelMessage *pMsg, bool bSe);
s64 fldPanelSearchObjectClear(gfdTask *result);
s32 fldPanelGetState(fldPanelHandle *a0);
s64 fldPanelSetWirePos(fldPanelCtx *a0, u64 a1, _VmathVector3 *a2);
void fldPanelReleaseWire(fldPanelRef *pRef, u16 id);
s64 fldPanelLocalTaskStart(gfdTask *a0);
s64 fldPanelLocalTaskSetFlag(gfdTask *a0, u64 a1);
s64 fldPanelWireTaskSetValue(gfdTask *a0, f32 a1);
s64 fldPanelSetTargetNode(gfdTask *a0, _VmathVector3 *a1);
s64 fldPanelResetScale(gfdTask *a1);
s64 fldPanelResetTargetScale(gfdTask *a0);
void fldPanelSetHeartVisible(gfdTask *id, char flag);
void fldPanelDokidokiSetEnable(gfdTask *pPanel, bool bEnable);
s64 fldPanelDokidokiSetVisible(gfdTask *a0, u64 a1);
void fldPanelMmtMapSetEffect(fldPanelMmtMapHandle *a0, s32 a1);
s64 fldPanelCoinClear(gfdTask *a1);
void fldPanelDrawLockOn(s64 a0, fldPanelLockOnWork *a1) HIDDEN;
void fldPanelRenderCallbackHigh(void *pData, fldPanelRenderParam *a1) HIDDEN;
s64 fldPanelRenderOverlay(s64 a0, fldPanelOverlay *a1) HIDDEN;
void fldPanelRenderStateDefault(void);
void fldPanelIconInitAngles(fldPanelIcon *a0);
long double fldPanelQuickRoadmapSpriteUpdate(fldPanelQuickRoadmapWork *a0, s32 a1, f32 a2, f32 a3, long double a4, f32 a5);
s64 fldPanelCanDrawPlain(fldPanelContext *a1);
s64 fldPanelCanDrawFlagged(fldPanelContext *a1);
s64 fldRiskMeterDrawGauge(fldRiskMeterGauge *a0, f32 *a1, char a2, char a3, f32 a4, f32 a5);
void fldRiskMeterDrawArc(char side, f32 *state, f32 level, f32 x, f32 y, f32 angle);
void fldRiskMeterDrawStrip(fldRiskMeterPoint *points, u32 count, u16 *shape, u32 shapeCount, f32 x, f32 y, f32 scaleX, f32 scaleY, f32 angle);
u32 *fldPanelReleaseRefs(u32 **a1);
#ifdef __cplusplus
void fldUiObjDelete(fldUiObject *pObj);
#else
void fldUiObjDelete(void *pObj);
#endif
s64 fldPanelAssistClear(fldPanelAssist *pAssist);
void fldPanelAssistSetState(fldPanelAssist *pAssist, u32 state);
u32 *fldPanelAssistBindButtons(fldPanelAssist *a0);
s64 fldPanelAssistLoadSwitches(fldPanelAssist *pAssist);
gfdTask *fldPanelAssistTaskStart(gfdTask *pTask);
s64 fldPanelAssistUpdate(gfdTask *a1) HIDDEN;
void fldTaskDestroy(gfdTask *pTask) HIDDEN;
void fldObjSetFlag(fldObjFlag_t *a0);
s64 fldPanelAssistApplyState(fldMoveSet *a0, s64 a1);
extern f32 fldPanelLockOnRingScales[2] HIDDEN;
extern f32 fldPanelRoadmapYOffsets[8] HIDDEN;
extern f32 fldPanelRandWeightTbl[11] HIDDEN;
extern f32 FLD_RISK_METER_GAUGE_OFFSETS[9] HIDDEN;
extern u16 fldPartyPcIds[6] HIDDEN;
extern u64 fldPanelAssistFuncTable[13] HIDDEN;
extern u16 fldRiskMeterStripIndices[33] HIDDEN;
extern const char *fldPanelAssistName;
extern u32 fldPanelSelectButtonFlags HIDDEN;
extern u32 fldPanelSelectButtonId HIDDEN;
extern void *fldPanelSelectButtonData HIDDEN;
extern s64 fldPanelSelectButtonType HIDDEN;
extern void *fldOkButtonEntry HIDDEN;
extern void *fldCancelButtonEntry HIDDEN;
extern void *fldOkNameEntry HIDDEN;
extern void *fldCancelNameEntry HIDDEN;
#ifdef __cplusplus
}
#endif
