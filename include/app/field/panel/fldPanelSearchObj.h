#pragma once

#include "types.h"
#include "forward.h"
#include "app/utility/utlList.h"

/// Size 0x108.
typedef struct fldLocalCameraWork_tag
{
    u8 unk0[256]; ///< 0x0
    s64 pCameraTask; ///< 0x100
} fldLocalCameraWork;
SIZE_ASSERT(fldLocalCameraWork, 264);
OFFSET_ASSERT(fldLocalCameraWork, unk0, 0);
OFFSET_ASSERT(fldLocalCameraWork, pCameraTask, 256);

/// Size 0x130.
typedef struct fldPanelMemeWork_tag
{
    u8 unk0[6]; ///< 0x0
    s16 state; ///< 0x6
    s16 prevState; ///< 0x8
    u8 unka[22]; ///< 0xA
    utlListNodeWork_s searchNode; ///< 0x20
    u8 unk58[120]; ///< 0x58
    f32 rndTime; ///< 0xD0
    f32 fadeInTime; ///< 0xD4
    u8 unkd8[4]; ///< 0xD8
    f32 holdTime; ///< 0xDC
    f32 fadeOutTime; ///< 0xE0
    u8 unke4[4]; ///< 0xE4
    f32 moveTime; ///< 0xE8
    f32 stayTime; ///< 0xEC
    u8 unkf0[4]; ///< 0xF0
    f32 exitTime; ///< 0xF4
    f32 endTime; ///< 0xF8
    u8 unkfc[4]; ///< 0xFC
    s64 pIdTable; ///< 0x100
    s64 pPosTable; ///< 0x108
    s64 pSizeTable; ///< 0x110
    s64 pFrameTable; ///< 0x118
    s64 pTimeTable; ///< 0x120
    s64 pColorTable; ///< 0x128
} fldPanelMemeWork;
SIZE_ASSERT(fldPanelMemeWork, 304);
OFFSET_ASSERT(fldPanelMemeWork, unk0, 0);
OFFSET_ASSERT(fldPanelMemeWork, state, 6);
OFFSET_ASSERT(fldPanelMemeWork, prevState, 8);
OFFSET_ASSERT(fldPanelMemeWork, unka, 10);
OFFSET_ASSERT(fldPanelMemeWork, searchNode, 32);
OFFSET_ASSERT(fldPanelMemeWork, unk58, 88);
OFFSET_ASSERT(fldPanelMemeWork, rndTime, 208);
OFFSET_ASSERT(fldPanelMemeWork, fadeInTime, 212);
OFFSET_ASSERT(fldPanelMemeWork, unkd8, 216);
OFFSET_ASSERT(fldPanelMemeWork, holdTime, 220);
OFFSET_ASSERT(fldPanelMemeWork, fadeOutTime, 224);
OFFSET_ASSERT(fldPanelMemeWork, unke4, 228);
OFFSET_ASSERT(fldPanelMemeWork, moveTime, 232);
OFFSET_ASSERT(fldPanelMemeWork, stayTime, 236);
OFFSET_ASSERT(fldPanelMemeWork, unkf0, 240);
OFFSET_ASSERT(fldPanelMemeWork, exitTime, 244);
OFFSET_ASSERT(fldPanelMemeWork, endTime, 248);
OFFSET_ASSERT(fldPanelMemeWork, unkfc, 252);
OFFSET_ASSERT(fldPanelMemeWork, pIdTable, 256);
OFFSET_ASSERT(fldPanelMemeWork, pPosTable, 264);
OFFSET_ASSERT(fldPanelMemeWork, pSizeTable, 272);
OFFSET_ASSERT(fldPanelMemeWork, pFrameTable, 280);
OFFSET_ASSERT(fldPanelMemeWork, pTimeTable, 288);
OFFSET_ASSERT(fldPanelMemeWork, pColorTable, 296);

/// Size 0x58.
typedef struct fldPanelSearchDetail_tag
{
    u8 unk0[1]; ///< 0x0
    u8 unk1; ///< 0x1
    u8 unk2[2]; ///< 0x2
    s32 unk4; ///< 0x4
    s64 pSelected; ///< 0x8
    s64 pHovered; ///< 0x10
    s64 pFocused; ///< 0x18
    s32 index; ///< 0x20
    u8 pad_24[4]; ///< 0x24
    s64 pendingHead; ///< 0x28
    s64 unk2c; ///< 0x30
    s64 pendingTail; ///< 0x38
    s64 unk3c; ///< 0x40
    s64 pendingCount; ///< 0x48
    s8 isReady; ///< 0x50
    s8 mode; ///< 0x51
    u8 unk52[2]; ///< 0x52
    u8 pad_54[4]; ///< 0x54
} fldPanelSearchDetail_t;
SIZE_ASSERT(fldPanelSearchDetail_t, 88);
OFFSET_ASSERT(fldPanelSearchDetail_t, unk0, 0);
OFFSET_ASSERT(fldPanelSearchDetail_t, unk1, 1);
OFFSET_ASSERT(fldPanelSearchDetail_t, unk2, 2);
OFFSET_ASSERT(fldPanelSearchDetail_t, unk4, 4);
OFFSET_ASSERT(fldPanelSearchDetail_t, pSelected, 8);
OFFSET_ASSERT(fldPanelSearchDetail_t, pHovered, 16);
OFFSET_ASSERT(fldPanelSearchDetail_t, pFocused, 24);
OFFSET_ASSERT(fldPanelSearchDetail_t, index, 32);
OFFSET_ASSERT(fldPanelSearchDetail_t, pendingHead, 40);
OFFSET_ASSERT(fldPanelSearchDetail_t, unk2c, 48);
OFFSET_ASSERT(fldPanelSearchDetail_t, pendingTail, 56);
OFFSET_ASSERT(fldPanelSearchDetail_t, unk3c, 64);
OFFSET_ASSERT(fldPanelSearchDetail_t, pendingCount, 72);
OFFSET_ASSERT(fldPanelSearchDetail_t, isReady, 80);
OFFSET_ASSERT(fldPanelSearchDetail_t, mode, 81);
OFFSET_ASSERT(fldPanelSearchDetail_t, unk52, 82);

/// Size 0x138.
typedef struct fldPanelSearchObjAnimGroup_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pAnimMain; ///< 0x38
    u8 unk40[64]; ///< 0x40
    s64 pAnimSub; ///< 0x80
    u8 unk88[120]; ///< 0x88
    s64 pAnimIcon; ///< 0x100
    s64 pAnimText; ///< 0x108
    s64 pAnimCursor; ///< 0x110
    s64 pAnimFrame; ///< 0x118
    s64 pAnimGlow; ///< 0x120
    s64 pAnimBack; ///< 0x128
    s64 pAnimTail; ///< 0x130
} fldPanelSearchObjAnimGroup;
SIZE_ASSERT(fldPanelSearchObjAnimGroup, 312);
OFFSET_ASSERT(fldPanelSearchObjAnimGroup, unk0, 0);
OFFSET_ASSERT(fldPanelSearchObjAnimGroup, pAnimMain, 56);
OFFSET_ASSERT(fldPanelSearchObjAnimGroup, unk40, 64);
OFFSET_ASSERT(fldPanelSearchObjAnimGroup, pAnimSub, 128);
OFFSET_ASSERT(fldPanelSearchObjAnimGroup, unk88, 136);
OFFSET_ASSERT(fldPanelSearchObjAnimGroup, pAnimIcon, 256);
OFFSET_ASSERT(fldPanelSearchObjAnimGroup, pAnimText, 264);
OFFSET_ASSERT(fldPanelSearchObjAnimGroup, pAnimCursor, 272);
OFFSET_ASSERT(fldPanelSearchObjAnimGroup, pAnimFrame, 280);
OFFSET_ASSERT(fldPanelSearchObjAnimGroup, pAnimGlow, 288);
OFFSET_ASSERT(fldPanelSearchObjAnimGroup, pAnimBack, 296);
OFFSET_ASSERT(fldPanelSearchObjAnimGroup, pAnimTail, 304);

/// Size 0x8.
typedef struct fldPanelSearchObjBlendAddA_tag
{
    u8 unk0[1]; ///< 0x0
    u8 unk1; ///< 0x1
    u8 unk2[2]; ///< 0x2
    s32 unk4; ///< 0x4
} fldPanelSearchObjBlendAddA;
SIZE_ASSERT(fldPanelSearchObjBlendAddA, 8);
OFFSET_ASSERT(fldPanelSearchObjBlendAddA, unk0, 0);
OFFSET_ASSERT(fldPanelSearchObjBlendAddA, unk1, 1);
OFFSET_ASSERT(fldPanelSearchObjBlendAddA, unk2, 2);
OFFSET_ASSERT(fldPanelSearchObjBlendAddA, unk4, 4);

/// Size 0x8.
typedef struct fldPanelSearchObjBlendAddB_tag
{
    u8 unk0[1]; ///< 0x0
    u8 unk1; ///< 0x1
    u8 unk2[2]; ///< 0x2
    s32 unk4; ///< 0x4
} fldPanelSearchObjBlendAddB;
SIZE_ASSERT(fldPanelSearchObjBlendAddB, 8);
OFFSET_ASSERT(fldPanelSearchObjBlendAddB, unk0, 0);
OFFSET_ASSERT(fldPanelSearchObjBlendAddB, unk1, 1);
OFFSET_ASSERT(fldPanelSearchObjBlendAddB, unk2, 2);
OFFSET_ASSERT(fldPanelSearchObjBlendAddB, unk4, 4);

/// Size 0x8.
typedef struct fldPanelSearchObjBlendAddC_tag
{
    u8 unk0[1]; ///< 0x0
    u8 unk1; ///< 0x1
    u8 unk2[2]; ///< 0x2
    s32 unk4; ///< 0x4
} fldPanelSearchObjBlendAddC;
SIZE_ASSERT(fldPanelSearchObjBlendAddC, 8);
OFFSET_ASSERT(fldPanelSearchObjBlendAddC, unk0, 0);
OFFSET_ASSERT(fldPanelSearchObjBlendAddC, unk1, 1);
OFFSET_ASSERT(fldPanelSearchObjBlendAddC, unk2, 2);
OFFSET_ASSERT(fldPanelSearchObjBlendAddC, unk4, 4);

/// Size 0x8.
typedef struct fldPanelSearchObjBlendAlphaA_tag
{
    u8 unk0[1]; ///< 0x0
    u8 unk1; ///< 0x1
    u8 unk2[2]; ///< 0x2
    s32 unk4; ///< 0x4
} fldPanelSearchObjBlendAlphaA;
SIZE_ASSERT(fldPanelSearchObjBlendAlphaA, 8);
OFFSET_ASSERT(fldPanelSearchObjBlendAlphaA, unk0, 0);
OFFSET_ASSERT(fldPanelSearchObjBlendAlphaA, unk1, 1);
OFFSET_ASSERT(fldPanelSearchObjBlendAlphaA, unk2, 2);
OFFSET_ASSERT(fldPanelSearchObjBlendAlphaA, unk4, 4);

/// Size 0x8.
typedef struct fldPanelSearchObjBlendAlphaB_tag
{
    u8 unk0[1]; ///< 0x0
    u8 unk1; ///< 0x1
    u8 unk2[2]; ///< 0x2
    s32 unk4; ///< 0x4
} fldPanelSearchObjBlendAlphaB_t;
SIZE_ASSERT(fldPanelSearchObjBlendAlphaB_t, 8);
OFFSET_ASSERT(fldPanelSearchObjBlendAlphaB_t, unk0, 0);
OFFSET_ASSERT(fldPanelSearchObjBlendAlphaB_t, unk1, 1);
OFFSET_ASSERT(fldPanelSearchObjBlendAlphaB_t, unk2, 2);
OFFSET_ASSERT(fldPanelSearchObjBlendAlphaB_t, unk4, 4);

/// Size 0x8.
typedef struct fldPanelSearchObjBlendFuncA_tag
{
    u8 unk0[1]; ///< 0x0
    u8 unk1; ///< 0x1
    u8 unk2[2]; ///< 0x2
    s32 unk4; ///< 0x4
} fldPanelSearchObjBlendFuncA;
SIZE_ASSERT(fldPanelSearchObjBlendFuncA, 8);
OFFSET_ASSERT(fldPanelSearchObjBlendFuncA, unk0, 0);
OFFSET_ASSERT(fldPanelSearchObjBlendFuncA, unk1, 1);
OFFSET_ASSERT(fldPanelSearchObjBlendFuncA, unk2, 2);
OFFSET_ASSERT(fldPanelSearchObjBlendFuncA, unk4, 4);

/// Size 0x8.
typedef struct fldPanelSearchObjBlendFuncB_tag
{
    u8 unk0[1]; ///< 0x0
    u8 unk1; ///< 0x1
    u8 unk2[2]; ///< 0x2
    s32 unk4; ///< 0x4
} fldPanelSearchObjBlendFuncB;
SIZE_ASSERT(fldPanelSearchObjBlendFuncB, 8);
OFFSET_ASSERT(fldPanelSearchObjBlendFuncB, unk0, 0);
OFFSET_ASSERT(fldPanelSearchObjBlendFuncB, unk1, 1);
OFFSET_ASSERT(fldPanelSearchObjBlendFuncB, unk2, 2);
OFFSET_ASSERT(fldPanelSearchObjBlendFuncB, unk4, 4);

/// Size 0x8.
typedef struct fldPanelSearchObjBlendLinearA_tag
{
    u8 unk0[1]; ///< 0x0
    u8 unk1; ///< 0x1
    u8 unk2[2]; ///< 0x2
    s32 unk4; ///< 0x4
} fldPanelSearchObjBlendLinearA;
SIZE_ASSERT(fldPanelSearchObjBlendLinearA, 8);
OFFSET_ASSERT(fldPanelSearchObjBlendLinearA, unk0, 0);
OFFSET_ASSERT(fldPanelSearchObjBlendLinearA, unk1, 1);
OFFSET_ASSERT(fldPanelSearchObjBlendLinearA, unk2, 2);
OFFSET_ASSERT(fldPanelSearchObjBlendLinearA, unk4, 4);

/// Size 0x8.
typedef struct fldPanelSearchObjBlendLinearB_tag
{
    u8 unk0[1]; ///< 0x0
    u8 unk1; ///< 0x1
    u8 unk2[2]; ///< 0x2
    s32 unk4; ///< 0x4
} fldPanelSearchObjBlendLinearB;
SIZE_ASSERT(fldPanelSearchObjBlendLinearB, 8);
OFFSET_ASSERT(fldPanelSearchObjBlendLinearB, unk0, 0);
OFFSET_ASSERT(fldPanelSearchObjBlendLinearB, unk1, 1);
OFFSET_ASSERT(fldPanelSearchObjBlendLinearB, unk2, 2);
OFFSET_ASSERT(fldPanelSearchObjBlendLinearB, unk4, 4);

/// Size 0x8.
typedef struct fldPanelSearchObjBlendLinearC_tag
{
    u8 unk0[1]; ///< 0x0
    u8 unk1; ///< 0x1
    u8 unk2[2]; ///< 0x2
    s32 unk4; ///< 0x4
} fldPanelSearchObjBlendLinearC;
SIZE_ASSERT(fldPanelSearchObjBlendLinearC, 8);
OFFSET_ASSERT(fldPanelSearchObjBlendLinearC, unk0, 0);
OFFSET_ASSERT(fldPanelSearchObjBlendLinearC, unk1, 1);
OFFSET_ASSERT(fldPanelSearchObjBlendLinearC, unk2, 2);
OFFSET_ASSERT(fldPanelSearchObjBlendLinearC, unk4, 4);

/// Size 0x8.
typedef struct fldPanelSearchObjBlendMaskA_tag
{
    u8 unk0[1]; ///< 0x0
    u8 unk1; ///< 0x1
    u8 unk2[2]; ///< 0x2
    s32 unk4; ///< 0x4
} fldPanelSearchObjBlendMaskA;
SIZE_ASSERT(fldPanelSearchObjBlendMaskA, 8);
OFFSET_ASSERT(fldPanelSearchObjBlendMaskA, unk0, 0);
OFFSET_ASSERT(fldPanelSearchObjBlendMaskA, unk1, 1);
OFFSET_ASSERT(fldPanelSearchObjBlendMaskA, unk2, 2);
OFFSET_ASSERT(fldPanelSearchObjBlendMaskA, unk4, 4);

/// Size 0x8.
typedef struct fldPanelSearchObjBlendMaskB_tag
{
    u8 unk0[1]; ///< 0x0
    u8 unk1; ///< 0x1
    u8 unk2[2]; ///< 0x2
    s32 unk4; ///< 0x4
} fldPanelSearchObjBlendMaskB;
SIZE_ASSERT(fldPanelSearchObjBlendMaskB, 8);
OFFSET_ASSERT(fldPanelSearchObjBlendMaskB, unk0, 0);
OFFSET_ASSERT(fldPanelSearchObjBlendMaskB, unk1, 1);
OFFSET_ASSERT(fldPanelSearchObjBlendMaskB, unk2, 2);
OFFSET_ASSERT(fldPanelSearchObjBlendMaskB, unk4, 4);

/// Size 0x8.
typedef struct fldPanelSearchObjBlendSubA_tag
{
    u8 unk0[1]; ///< 0x0
    u8 unk1; ///< 0x1
    u8 unk2[2]; ///< 0x2
    s32 unk4; ///< 0x4
} fldPanelSearchObjBlendSubA;
SIZE_ASSERT(fldPanelSearchObjBlendSubA, 8);
OFFSET_ASSERT(fldPanelSearchObjBlendSubA, unk0, 0);
OFFSET_ASSERT(fldPanelSearchObjBlendSubA, unk1, 1);
OFFSET_ASSERT(fldPanelSearchObjBlendSubA, unk2, 2);
OFFSET_ASSERT(fldPanelSearchObjBlendSubA, unk4, 4);

/// Size 0x8.
typedef struct fldPanelSearchObjBlendSubB_tag
{
    u8 unk0[1]; ///< 0x0
    u8 unk1; ///< 0x1
    u8 unk2[2]; ///< 0x2
    s32 unk4; ///< 0x4
} fldPanelSearchObjBlendSubB;
SIZE_ASSERT(fldPanelSearchObjBlendSubB, 8);
OFFSET_ASSERT(fldPanelSearchObjBlendSubB, unk0, 0);
OFFSET_ASSERT(fldPanelSearchObjBlendSubB, unk1, 1);
OFFSET_ASSERT(fldPanelSearchObjBlendSubB, unk2, 2);
OFFSET_ASSERT(fldPanelSearchObjBlendSubB, unk4, 4);

/// Size 0x8.
typedef struct fldPanelSearchObjBlendSubC_tag
{
    u8 unk0[1]; ///< 0x0
    u8 unk1; ///< 0x1
    u8 unk2[2]; ///< 0x2
    s32 unk4; ///< 0x4
} fldPanelSearchObjBlendSubC;
SIZE_ASSERT(fldPanelSearchObjBlendSubC, 8);
OFFSET_ASSERT(fldPanelSearchObjBlendSubC, unk0, 0);
OFFSET_ASSERT(fldPanelSearchObjBlendSubC, unk1, 1);
OFFSET_ASSERT(fldPanelSearchObjBlendSubC, unk2, 2);
OFFSET_ASSERT(fldPanelSearchObjBlendSubC, unk4, 4);

/// Size 0x8.
typedef struct fldPanelSearchObjBlendSubD_tag
{
    u8 unk0[1]; ///< 0x0
    u8 unk1; ///< 0x1
    u8 unk2[2]; ///< 0x2
    s32 unk4; ///< 0x4
} fldPanelSearchObjBlendSubD_t;
SIZE_ASSERT(fldPanelSearchObjBlendSubD_t, 8);
OFFSET_ASSERT(fldPanelSearchObjBlendSubD_t, unk0, 0);
OFFSET_ASSERT(fldPanelSearchObjBlendSubD_t, unk1, 1);
OFFSET_ASSERT(fldPanelSearchObjBlendSubD_t, unk2, 2);
OFFSET_ASSERT(fldPanelSearchObjBlendSubD_t, unk4, 4);

/// Size 0x8.
typedef struct fldPanelSearchObjBlendSubE_tag
{
    u8 unk0[1]; ///< 0x0
    u8 unk1; ///< 0x1
    u8 unk2[2]; ///< 0x2
    s32 unk4; ///< 0x4
} fldPanelSearchObjBlendSubE_t;
SIZE_ASSERT(fldPanelSearchObjBlendSubE_t, 8);
OFFSET_ASSERT(fldPanelSearchObjBlendSubE_t, unk0, 0);
OFFSET_ASSERT(fldPanelSearchObjBlendSubE_t, unk1, 1);
OFFSET_ASSERT(fldPanelSearchObjBlendSubE_t, unk2, 2);
OFFSET_ASSERT(fldPanelSearchObjBlendSubE_t, unk4, 4);

/// Size 0x28.
typedef struct fldPanelSearchObjInit_tag
{
    u8 unk0[1]; ///< 0x0
    u8 unk1; ///< 0x1
    u8 unk2[2]; ///< 0x2
    s32 unk4; ///< 0x4
    s64 pSpr; ///< 0x8
    s64 pPlg; ///< 0x10
    s64 pAnim; ///< 0x18
    s32 count; ///< 0x20
    s32 state; ///< 0x24
} fldPanelSearchObjInit_t;
SIZE_ASSERT(fldPanelSearchObjInit_t, 40);
OFFSET_ASSERT(fldPanelSearchObjInit_t, unk0, 0);
OFFSET_ASSERT(fldPanelSearchObjInit_t, unk1, 1);
OFFSET_ASSERT(fldPanelSearchObjInit_t, unk2, 2);
OFFSET_ASSERT(fldPanelSearchObjInit_t, unk4, 4);
OFFSET_ASSERT(fldPanelSearchObjInit_t, pSpr, 8);
OFFSET_ASSERT(fldPanelSearchObjInit_t, pPlg, 16);
OFFSET_ASSERT(fldPanelSearchObjInit_t, pAnim, 24);
OFFSET_ASSERT(fldPanelSearchObjInit_t, count, 32);
OFFSET_ASSERT(fldPanelSearchObjInit_t, state, 36);

/// Size 0x198.
typedef struct fldPanelSearchObjOtDrawParam_tag
{
    u8 unk0[4]; ///< 0x0
    u8 flags; ///< 0x4
    u8 unk5[43]; ///< 0x5
    s32 mode; ///< 0x30
    s16 kind; ///< 0x34
    u8 unk36[330]; ///< 0x36
    f32 phase; ///< 0x180
    u8 unk184[4]; ///< 0x184
    f32 angle; ///< 0x188
    u8 unk18c[4]; ///< 0x18C
    f32 timer; ///< 0x190
    u8 unk194[4]; ///< 0x194
} fldPanelSearchObjOtDrawParam;
SIZE_ASSERT(fldPanelSearchObjOtDrawParam, 408);
OFFSET_ASSERT(fldPanelSearchObjOtDrawParam, unk0, 0);
OFFSET_ASSERT(fldPanelSearchObjOtDrawParam, flags, 4);
OFFSET_ASSERT(fldPanelSearchObjOtDrawParam, unk5, 5);
OFFSET_ASSERT(fldPanelSearchObjOtDrawParam, mode, 48);
OFFSET_ASSERT(fldPanelSearchObjOtDrawParam, kind, 52);
OFFSET_ASSERT(fldPanelSearchObjOtDrawParam, unk36, 54);
OFFSET_ASSERT(fldPanelSearchObjOtDrawParam, phase, 384);
OFFSET_ASSERT(fldPanelSearchObjOtDrawParam, unk184, 388);
OFFSET_ASSERT(fldPanelSearchObjOtDrawParam, angle, 392);
OFFSET_ASSERT(fldPanelSearchObjOtDrawParam, unk18c, 396);
OFFSET_ASSERT(fldPanelSearchObjOtDrawParam, timer, 400);
OFFSET_ASSERT(fldPanelSearchObjOtDrawParam, unk194, 404);

/// Size 0x178.
typedef struct fldPanelSearchObjPanel_tag
{
    u8 unk0[4]; ///< 0x0
    s32 flags; ///< 0x4
    u8 unk8[24]; ///< 0x8
    s64 pSprite; ///< 0x20
    s64 pRectColor; ///< 0x28
    s32 numMode; ///< 0x30
    s32 entryList; ///< 0x34
    u8 unk38[24]; ///< 0x38
    s32 count; ///< 0x50
    u8 unk54[16]; ///< 0x54
    f32 posX; ///< 0x64
    f32 posY; ///< 0x68
    u8 unk6c[16]; ///< 0x6C
    f32 basePosX; ///< 0x7C
    f32 basePosY; ///< 0x80
    u8 unk84[12]; ///< 0x84
    f32 delay; ///< 0x90
    s32 shownCount; ///< 0x94
    u8 unk98[48]; ///< 0x98
    f32 progress; ///< 0xC8
    u8 unkcc[48]; ///< 0xCC
    f32 objColor[4]; ///< 0xFC
    u8 isSelected; ///< 0x10C
    u8 unk10d[35]; ///< 0x10D
    f32 rot; ///< 0x130
    u8 unk134[44]; ///< 0x134
    f32 offZ; ///< 0x160
    f32 offW; ///< 0x164
    u8 unk168[8]; ///< 0x168
    f32 ratio; ///< 0x170
    u8 pad_174[4]; ///< 0x174
} fldPanelSearchObjPanel;
SIZE_ASSERT(fldPanelSearchObjPanel, 376);
OFFSET_ASSERT(fldPanelSearchObjPanel, unk0, 0);
OFFSET_ASSERT(fldPanelSearchObjPanel, flags, 4);
OFFSET_ASSERT(fldPanelSearchObjPanel, unk8, 8);
OFFSET_ASSERT(fldPanelSearchObjPanel, pSprite, 32);
OFFSET_ASSERT(fldPanelSearchObjPanel, pRectColor, 40);
OFFSET_ASSERT(fldPanelSearchObjPanel, numMode, 48);
OFFSET_ASSERT(fldPanelSearchObjPanel, entryList, 52);
OFFSET_ASSERT(fldPanelSearchObjPanel, unk38, 56);
OFFSET_ASSERT(fldPanelSearchObjPanel, count, 80);
OFFSET_ASSERT(fldPanelSearchObjPanel, unk54, 84);
OFFSET_ASSERT(fldPanelSearchObjPanel, posX, 100);
OFFSET_ASSERT(fldPanelSearchObjPanel, posY, 104);
OFFSET_ASSERT(fldPanelSearchObjPanel, unk6c, 108);
OFFSET_ASSERT(fldPanelSearchObjPanel, basePosX, 124);
OFFSET_ASSERT(fldPanelSearchObjPanel, basePosY, 128);
OFFSET_ASSERT(fldPanelSearchObjPanel, unk84, 132);
OFFSET_ASSERT(fldPanelSearchObjPanel, delay, 144);
OFFSET_ASSERT(fldPanelSearchObjPanel, shownCount, 148);
OFFSET_ASSERT(fldPanelSearchObjPanel, unk98, 152);
OFFSET_ASSERT(fldPanelSearchObjPanel, progress, 200);
OFFSET_ASSERT(fldPanelSearchObjPanel, unkcc, 204);
OFFSET_ASSERT(fldPanelSearchObjPanel, objColor, 252);
OFFSET_ASSERT(fldPanelSearchObjPanel, isSelected, 268);
OFFSET_ASSERT(fldPanelSearchObjPanel, unk10d, 269);
OFFSET_ASSERT(fldPanelSearchObjPanel, rot, 304);
OFFSET_ASSERT(fldPanelSearchObjPanel, unk134, 308);
OFFSET_ASSERT(fldPanelSearchObjPanel, offZ, 352);
OFFSET_ASSERT(fldPanelSearchObjPanel, offW, 356);
OFFSET_ASSERT(fldPanelSearchObjPanel, unk168, 360);
OFFSET_ASSERT(fldPanelSearchObjPanel, ratio, 368);

/// Size 0x8.
typedef struct fldPanelSearchObjSlotMarker_tag
{
    u8 unk0[1]; ///< 0x0
    u8 unk1; ///< 0x1
    u8 unk2[2]; ///< 0x2
    s32 unk4; ///< 0x4
} fldPanelSearchObjSlotMarker;
SIZE_ASSERT(fldPanelSearchObjSlotMarker, 8);
OFFSET_ASSERT(fldPanelSearchObjSlotMarker, unk0, 0);
OFFSET_ASSERT(fldPanelSearchObjSlotMarker, unk1, 1);
OFFSET_ASSERT(fldPanelSearchObjSlotMarker, unk2, 2);
OFFSET_ASSERT(fldPanelSearchObjSlotMarker, unk4, 4);

/// Size 0x198.
typedef struct fldPanelSearchObjState_tag
{
    u8 unk0[132]; ///< 0x0
    s32 prevState; ///< 0x84
    s64 offsetXY; ///< 0x88
    s64 rotSpd; ///< 0x90
    s32 frameIdx; ///< 0x98
    s32 frameCnt; ///< 0x9C
    s32 pauseCnt; ///< 0xA0
    s32 fadeCnt; ///< 0xA4
    s32 fadeIdx; ///< 0xA8
    s32 fadeDelay; ///< 0xAC
    s32 holdCnt; ///< 0xB0
    s32 holdDelay; ///< 0xB4
    s32 scaleStart; ///< 0xB8
    s32 scaleEnd; ///< 0xBC
    s32 scaleX; ///< 0xC0
    s32 scaleY; ///< 0xC4
    s32 alphaStart; ///< 0xC8
    s32 alphaEnd; ///< 0xCC
    s32 alphaCur; ///< 0xD0
    s32 alphaStep; ///< 0xD4
    u8 isVisible; ///< 0xD8
    u8 isActive; ///< 0xD9
    u8 isLocked; ///< 0xDA
    u8 isDone; ///< 0xDB
    s32 idleTime; ///< 0xDC
    s32 idleCnt; ///< 0xE0
    s32 moveCnt; ///< 0xE4
    s32 moveDelay; ///< 0xE8
    s32 slideStartX; ///< 0xEC
    s32 slideStartY; ///< 0xF0
    s32 slideEndX; ///< 0xF4
    s32 slideEndY; ///< 0xF8
    s32 colorStart; ///< 0xFC
    s32 colorEnd; ///< 0x100
    s32 colorStep; ///< 0x104
    s32 colorCur; ///< 0x108
    u8 isFlipX; ///< 0x10C
    u8 isFlipY; ///< 0x10D
    u8 isHidden; ///< 0x10E
    u8 isFocused; ///< 0x10F
    s32 bgAlphaA; ///< 0x110
    s32 bgAlphaB; ///< 0x114
    s32 bgAlphaC; ///< 0x118
    s32 bgAlphaD; ///< 0x11C
    s32 glowStart; ///< 0x120
    s32 glowEnd; ///< 0x124
    s32 glowStep; ///< 0x128
    s32 glowCur; ///< 0x12C
    s32 pulseStart; ///< 0x130
    s32 pulseEnd; ///< 0x134
    s32 pulseStep; ///< 0x138
    s32 pulseCur; ///< 0x13C
    s32 waitCnt; ///< 0x140
    s32 waitDelay; ///< 0x144
    s32 flashCnt; ///< 0x148
    s32 flashScale; ///< 0x14C
    s32 blinkCnt; ///< 0x150
    s32 blinkDelay; ///< 0x154
    s32 shakeCnt; ///< 0x158
    s32 shakeDelay; ///< 0x15C
    f32 posX; ///< 0x160
    f32 posY; ///< 0x164
    f32 anchorX; ///< 0x168
    f32 anchorY; ///< 0x16C
    u8 unk170[40]; ///< 0x170
} fldPanelSearchObjState_t;
SIZE_ASSERT(fldPanelSearchObjState_t, 408);
OFFSET_ASSERT(fldPanelSearchObjState_t, unk0, 0);
OFFSET_ASSERT(fldPanelSearchObjState_t, prevState, 132);
OFFSET_ASSERT(fldPanelSearchObjState_t, offsetXY, 136);
OFFSET_ASSERT(fldPanelSearchObjState_t, rotSpd, 144);
OFFSET_ASSERT(fldPanelSearchObjState_t, frameIdx, 152);
OFFSET_ASSERT(fldPanelSearchObjState_t, frameCnt, 156);
OFFSET_ASSERT(fldPanelSearchObjState_t, pauseCnt, 160);
OFFSET_ASSERT(fldPanelSearchObjState_t, fadeCnt, 164);
OFFSET_ASSERT(fldPanelSearchObjState_t, fadeIdx, 168);
OFFSET_ASSERT(fldPanelSearchObjState_t, fadeDelay, 172);
OFFSET_ASSERT(fldPanelSearchObjState_t, holdCnt, 176);
OFFSET_ASSERT(fldPanelSearchObjState_t, holdDelay, 180);
OFFSET_ASSERT(fldPanelSearchObjState_t, scaleStart, 184);
OFFSET_ASSERT(fldPanelSearchObjState_t, scaleEnd, 188);
OFFSET_ASSERT(fldPanelSearchObjState_t, scaleX, 192);
OFFSET_ASSERT(fldPanelSearchObjState_t, scaleY, 196);
OFFSET_ASSERT(fldPanelSearchObjState_t, alphaStart, 200);
OFFSET_ASSERT(fldPanelSearchObjState_t, alphaEnd, 204);
OFFSET_ASSERT(fldPanelSearchObjState_t, alphaCur, 208);
OFFSET_ASSERT(fldPanelSearchObjState_t, alphaStep, 212);
OFFSET_ASSERT(fldPanelSearchObjState_t, isVisible, 216);
OFFSET_ASSERT(fldPanelSearchObjState_t, isActive, 217);
OFFSET_ASSERT(fldPanelSearchObjState_t, isLocked, 218);
OFFSET_ASSERT(fldPanelSearchObjState_t, isDone, 219);
OFFSET_ASSERT(fldPanelSearchObjState_t, idleTime, 220);
OFFSET_ASSERT(fldPanelSearchObjState_t, idleCnt, 224);
OFFSET_ASSERT(fldPanelSearchObjState_t, moveCnt, 228);
OFFSET_ASSERT(fldPanelSearchObjState_t, moveDelay, 232);
OFFSET_ASSERT(fldPanelSearchObjState_t, slideStartX, 236);
OFFSET_ASSERT(fldPanelSearchObjState_t, slideStartY, 240);
OFFSET_ASSERT(fldPanelSearchObjState_t, slideEndX, 244);
OFFSET_ASSERT(fldPanelSearchObjState_t, slideEndY, 248);
OFFSET_ASSERT(fldPanelSearchObjState_t, colorStart, 252);
OFFSET_ASSERT(fldPanelSearchObjState_t, colorEnd, 256);
OFFSET_ASSERT(fldPanelSearchObjState_t, colorStep, 260);
OFFSET_ASSERT(fldPanelSearchObjState_t, colorCur, 264);
OFFSET_ASSERT(fldPanelSearchObjState_t, isFlipX, 268);
OFFSET_ASSERT(fldPanelSearchObjState_t, isFlipY, 269);
OFFSET_ASSERT(fldPanelSearchObjState_t, isHidden, 270);
OFFSET_ASSERT(fldPanelSearchObjState_t, isFocused, 271);
OFFSET_ASSERT(fldPanelSearchObjState_t, bgAlphaA, 272);
OFFSET_ASSERT(fldPanelSearchObjState_t, bgAlphaB, 276);
OFFSET_ASSERT(fldPanelSearchObjState_t, bgAlphaC, 280);
OFFSET_ASSERT(fldPanelSearchObjState_t, bgAlphaD, 284);
OFFSET_ASSERT(fldPanelSearchObjState_t, glowStart, 288);
OFFSET_ASSERT(fldPanelSearchObjState_t, glowEnd, 292);
OFFSET_ASSERT(fldPanelSearchObjState_t, glowStep, 296);
OFFSET_ASSERT(fldPanelSearchObjState_t, glowCur, 300);
OFFSET_ASSERT(fldPanelSearchObjState_t, pulseStart, 304);
OFFSET_ASSERT(fldPanelSearchObjState_t, pulseEnd, 308);
OFFSET_ASSERT(fldPanelSearchObjState_t, pulseStep, 312);
OFFSET_ASSERT(fldPanelSearchObjState_t, pulseCur, 316);
OFFSET_ASSERT(fldPanelSearchObjState_t, waitCnt, 320);
OFFSET_ASSERT(fldPanelSearchObjState_t, waitDelay, 324);
OFFSET_ASSERT(fldPanelSearchObjState_t, flashCnt, 328);
OFFSET_ASSERT(fldPanelSearchObjState_t, flashScale, 332);
OFFSET_ASSERT(fldPanelSearchObjState_t, blinkCnt, 336);
OFFSET_ASSERT(fldPanelSearchObjState_t, blinkDelay, 340);
OFFSET_ASSERT(fldPanelSearchObjState_t, shakeCnt, 344);
OFFSET_ASSERT(fldPanelSearchObjState_t, shakeDelay, 348);
OFFSET_ASSERT(fldPanelSearchObjState_t, posX, 352);
OFFSET_ASSERT(fldPanelSearchObjState_t, posY, 356);
OFFSET_ASSERT(fldPanelSearchObjState_t, anchorX, 360);
OFFSET_ASSERT(fldPanelSearchObjState_t, anchorY, 364);
OFFSET_ASSERT(fldPanelSearchObjState_t, unk170, 368);

/// Size 0x20.
class fldPanelSearchObject
{
public:
    utlAllocator *m_pAllocator; ///< 0x8
    utlRefCounted2 *m_pRefA; ///< 0x10
    utlRefCounted2 *m_pRefB; ///< 0x18

    virtual ~fldPanelSearchObject();
    virtual s64 PanelSearchObjGameDataGet();
    fldPanelSearchObject(utlAllocator *pAllocator);

    static void operator delete(void *p);
};
SIZE_ASSERT(fldPanelSearchObject, 32);
OFFSET_ASSERT(fldPanelSearchObject, m_pAllocator, 8);
OFFSET_ASSERT(fldPanelSearchObject, m_pRefA, 16);
OFFSET_ASSERT(fldPanelSearchObject, m_pRefB, 24);

/// Size 0x18.
class fldPanelStamp
{
public:
    utlAllocator *m_pAllocator; ///< 0x8
    utlRefCounted2 *m_pRef; ///< 0x10

    virtual ~fldPanelStamp();

    static void operator delete(void *p);
};
SIZE_ASSERT(fldPanelStamp, 24);
OFFSET_ASSERT(fldPanelStamp, m_pAllocator, 8);
OFFSET_ASSERT(fldPanelStamp, m_pRef, 16);

extern "C" {
s64 fldPanelSearchObjectCustomCreate(gfdTask *a1, u32 *a2, s64 a3, s32 a4, char a5, char a6, long double a7);
s64 fldPanelSearchObjCreateFromList(void *entryList, s32 entryCount, long double scale);
void fldPanelSearchObjOpenItemWindow(s16 itemId, char flag, s32 count);
s64 fldPanelSearchObjCreateItems(s16 *a1, s32 *x1_0, s32 a3, s32 a4, long double a5);
s64 fldPanelSearchObjCreateMoney(s64 a1, s64 a2, long double a3);
s64 fldPanelSearchObjCreatePersona(s64 a1, s64 a2, long double a3);
void fldPanelSearchObjInit(fldPanelSearchObjState_t *a0);
s64 searchObjUpdate(gfdTask *a0, long double a1, f64 a2, long double a3) HIDDEN;
void **searchObjShutdown(gfdTask *a0) HIDDEN;
void fldPanelSearchObjectDestroy(void);
char fldPanelSearchObjectTaskExist(void);
s32 fldIsSubTaskReady(void);
void *fldPanelSearchObjGameDataGet(void);
void searchObjDrawOT_callback(void *data, fldPanelSearchObjOtDrawParam *a1) HIDDEN;
void fldPanelSearchObjDraw(fldPanelSearchObjPanel *a0, s64 a1, long double a2);
s64 fldPanelSearchObjDataInit(void);
s64 fldPanelStampCreate(gfdTask *a1, s16 a2, s16 a3);
s64 fldPanelMemeUpdate(gfdTask *a1, f32 a2) HIDDEN;
s64 fldPanelSearchObjTaskDestroy(gfdTask *a0) HIDDEN;
void fldPanelSearchObjTBoxSetFlag1(void);
s32 fldPanelSearchObjTBoxCountOver5(void);
void fldPanelSearchObjTBoxSetFlag2(void);
s32 fldPanelSearchObjTBoxCountOver10(void);
s32 fldPanelSearchObjTBoxIsNull(void);
void fldPanelSearchObjAnimSetFree(fldPanelSearchObjAnimSet *animSet) HIDDEN;
void fldPanelMemeSetState(fldPanelMemeWork *a0, u8 a1);
bool fldPanelSearchObjAnimGroupIsIdle(fldPanelSearchObjAnimGroup *group);
void fldPanelSearchObjUpdateDraw(__n128 a0, void *a1, fldLocalCameraWork *a2) HIDDEN;
utlListNodeWork_s *fldPanelSearchObjSetSlot(utlListNodeWork_s *node, u16 slot);
s32 fldPanelSearchObjStampClear(void);
extern s16 fldPanelSearchObjRingCounts[2] HIDDEN;
extern u32 FLD_PANEL_SEARCH_OBJ_SOUND_IDS[5] HIDDEN;
extern s16 fldPanelStampParams[14] HIDDEN;
extern s16 fldPanelSearchObjPieceIds[8] HIDDEN;
extern u32 fldPanelSearchObjPieceColors[5] HIDDEN;
extern void *fldPanelSearchObjGameData HIDDEN;
extern fldPanelSearchObjInit_t fldPanelSearchObjInit46 HIDDEN;
extern fldPanelSearchObjInit_t fldPanelSearchObjInit60 HIDDEN;
extern fldPanelSearchObjInit_t fldPanelSearchObjInit68 HIDDEN;
extern fldPanelSearchObjInit_t fldPanelSearchObjInit76 HIDDEN;
extern fldPanelSearchObjInit_t fldPanelSearchObjInit84 HIDDEN;
extern fldPanelSearchObjInit_t fldPanelSearchObjInit92 HIDDEN;
extern fldPanelSearchObjInit_t fldPanelSearchObjInit100 HIDDEN;
extern fldPanelSearchObjBlendAddA fldPanelSearchObjInit120 HIDDEN;
extern fldPanelSearchObjInit_t fldPanelSearchObjListA HIDDEN;
extern fldPanelSearchObjInit_t fldPanelSearchObjListB HIDDEN;
extern fldPanelSearchObjInit_t fldPanelSearchObjListC HIDDEN;
extern fldPanelSearchObjInit_t fldPanelSearchObjListD HIDDEN;
extern f32 fldPanelSearchObjFooterScale[2] HIDDEN;
extern fldPanelSearchObjInit_t fldPanelSearchList HIDDEN;
extern f32 fldPanelSearchObjBodyScale[2] HIDDEN;
extern fldPanelSearchDetail_t fldPanelSearchDetail HIDDEN;
extern fldPanelSearchObjInit_t fldPanelSearchPage HIDDEN;
extern f32 fldPanelSearchObjScale[2] HIDDEN;
extern fldPanelSearchObjBlendAddB fldPanelSearchObjBlendAdd HIDDEN;
extern fldPanelSearchObjBlendSubA fldPanelSearchObjBlendA HIDDEN;
extern fldPanelSearchObjBlendAlphaA fldPanelSearchObjInitBlendAlpha HIDDEN;
extern f32 fldPanelSearchObjInitLangWidth HIDDEN;
extern fldPanelSearchObjBlendSubB fldPanelSearchObjInitBlendSub HIDDEN;
extern f32 fldPanelSearchObjInitLangHeight HIDDEN;
extern fldPanelSearchObjBlendFuncA fldPanelSearchObjInitBlendFunc HIDDEN;
extern fldPanelSearchObjInit_t fldPanelSearchObjMain HIDDEN;
extern fldPanelSearchObjInit_t fldPanelSearchObjSub HIDDEN;
extern f32 fldPanelSearchObjNamePos[2] HIDDEN;
extern fldPanelSearchObjBlendSubC fldPanelSearchObjBlendC HIDDEN;
extern fldPanelSearchObjBlendMaskA fldPanelSearchObjDefaultBlendMaskA HIDDEN;
extern fldPanelSearchObjBlendLinearA fldPanelSearchObjDefaultBlendLinearA HIDDEN;
extern fldPanelSearchObjBlendLinearB fldPanelSearchObjDefaultBlendLinearB HIDDEN;
extern f32 fldPanelSearchObjDefaultLabelWidth HIDDEN;
extern f32 fldPanelSearchObjDescPos[2] HIDDEN;
extern fldPanelSearchObjSlotMarker fldSearchObjSlotMarker HIDDEN;
extern fldPanelSearchObjBlendAddC fldSearchObjBlend HIDDEN;
extern f32 fldPanelSearchObjHintPos[2] HIDDEN;
extern fldPanelSearchObjBlendAlphaB_t fldPanelSearchObjBlendAlphaB HIDDEN;
extern fldPanelSearchObjBlendSubD_t fldPanelSearchObjBlendSubD HIDDEN;
extern f32 fldPanelSearchObjPosYD HIDDEN;
extern fldPanelSearchObjBlendFuncB fldPanelSearchBlendB HIDDEN;
extern fldPanelSearchObjInit_t fldPanelSearchSubPanel HIDDEN;
extern fldPanelSearchObjInit_t fldPanelSearchSubList HIDDEN;
extern fldPanelSearchObjBlendSubE_t fldPanelSearchObjBlendSubE HIDDEN;
extern fldPanelSearchObjBlendMaskB fldPanelSearchObjMaskB HIDDEN;
extern fldPanelSearchObjBlendLinearC fldPanelSearchObjLinearC HIDDEN;
extern f32 fldPanelSearchObjPosYE HIDDEN;
extern f32 fldPanelSearchLabelOffsetY HIDDEN;
extern f32 fldPanelSearchHintWidth HIDDEN;
extern f32 fldPanelSearchBoxY HIDDEN;
extern f32 fldPanelSearchBoxWidth[2] HIDDEN;
extern f32 fldPanelSearchListY HIDDEN;
extern f32 fldSearchObjWidth HIDDEN;
extern gfdTask *pSearchObj HIDDEN;
extern gfdTask *fldPanelStampTask HIDDEN;
}
