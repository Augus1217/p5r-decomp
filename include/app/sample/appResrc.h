#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xB8.
typedef struct appResrcTexDispRender_tag
{
    u8 unk0[24]; ///< 0x0
    u8 alpha; ///< 0x18
    u8 unk19[3]; ///< 0x19
    s32 colorR; ///< 0x1C
    s32 colorG; ///< 0x20
    f32 posX; ///< 0x24
    f32 posY; ///< 0x28
    f32 scale; ///< 0x2C
    f32 ofsX; ///< 0x30
    f32 ofsY; ///< 0x34
    gameTexRenderNode *pTexture; ///< 0x38
    f32 centerX; ///< 0x40
    f32 centerY; ///< 0x44
    u8 unk48[28]; ///< 0x48
    f32 areaX; ///< 0x64
    f32 areaY; ///< 0x68
    u8 unk6c[28]; ///< 0x6C
    f32 cropX; ///< 0x88
    f32 cropY; ///< 0x8C
    u8 unk90[28]; ///< 0x90
    f32 origX; ///< 0xAC
    f32 origY; ///< 0xB0
    u8 pad_b4[4]; ///< 0xB4
} appResrcTexDispRender_t;
SIZE_ASSERT(appResrcTexDispRender_t, 184);
OFFSET_ASSERT(appResrcTexDispRender_t, unk0, 0);
OFFSET_ASSERT(appResrcTexDispRender_t, alpha, 24);
OFFSET_ASSERT(appResrcTexDispRender_t, unk19, 25);
OFFSET_ASSERT(appResrcTexDispRender_t, colorR, 28);
OFFSET_ASSERT(appResrcTexDispRender_t, colorG, 32);
OFFSET_ASSERT(appResrcTexDispRender_t, posX, 36);
OFFSET_ASSERT(appResrcTexDispRender_t, posY, 40);
OFFSET_ASSERT(appResrcTexDispRender_t, scale, 44);
OFFSET_ASSERT(appResrcTexDispRender_t, ofsX, 48);
OFFSET_ASSERT(appResrcTexDispRender_t, ofsY, 52);
OFFSET_ASSERT(appResrcTexDispRender_t, pTexture, 56);
OFFSET_ASSERT(appResrcTexDispRender_t, centerX, 64);
OFFSET_ASSERT(appResrcTexDispRender_t, centerY, 68);
OFFSET_ASSERT(appResrcTexDispRender_t, unk48, 72);
OFFSET_ASSERT(appResrcTexDispRender_t, areaX, 100);
OFFSET_ASSERT(appResrcTexDispRender_t, areaY, 104);
OFFSET_ASSERT(appResrcTexDispRender_t, unk6c, 108);
OFFSET_ASSERT(appResrcTexDispRender_t, cropX, 136);
OFFSET_ASSERT(appResrcTexDispRender_t, cropY, 140);
OFFSET_ASSERT(appResrcTexDispRender_t, unk90, 144);
OFFSET_ASSERT(appResrcTexDispRender_t, origX, 172);
OFFSET_ASSERT(appResrcTexDispRender_t, origY, 176);

/// Size 0x24.
typedef struct appResrcTexDispShake_tag
{
    f32 blendX; ///< 0x0
    f32 blendY; ///< 0x4
    f32 shakeFrom; ///< 0x8
    f32 blendStart; ///< 0xC
    f32 shakeTo; ///< 0x10
    f32 blendWave; ///< 0x14
    f32 shakeCount; ///< 0x18
    f32 blendRate; ///< 0x1C
    f32 timer; ///< 0x20
} appResrcTexDispShake;
SIZE_ASSERT(appResrcTexDispShake, 36);
OFFSET_ASSERT(appResrcTexDispShake, blendX, 0);
OFFSET_ASSERT(appResrcTexDispShake, blendY, 4);
OFFSET_ASSERT(appResrcTexDispShake, shakeFrom, 8);
OFFSET_ASSERT(appResrcTexDispShake, blendStart, 12);
OFFSET_ASSERT(appResrcTexDispShake, shakeTo, 16);
OFFSET_ASSERT(appResrcTexDispShake, blendWave, 20);
OFFSET_ASSERT(appResrcTexDispShake, shakeCount, 24);
OFFSET_ASSERT(appResrcTexDispShake, blendRate, 28);
OFFSET_ASSERT(appResrcTexDispShake, timer, 32);

/// Size 0x10.
typedef struct gameTexRenderNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pDeviceInfo; ///< 0x8
} gameTexRenderNode;
SIZE_ASSERT(gameTexRenderNode, 16);
OFFSET_ASSERT(gameTexRenderNode, unk0, 0);
OFFSET_ASSERT(gameTexRenderNode, pDeviceInfo, 8);

#ifdef __cplusplus
extern "C" {
#endif
s64 appResrcTexDispStart(gfdTask *a0, s32 a1, s32 a2);
s64 appResrcTexDispTaskUpdate(gfdTask *a0) HIDDEN;
s64 appResrcTexDispTaskExit(gfdTask *a0) HIDDEN;
s32 appResrcTexDispIsReady(s64 a1);
void appResrcTexDispFadeStart(s32 id, s32 inputId, s32 mode, s32 subMode);
void appResrcTexDispStartLowPriority(s32 id, s32 inputId, s32 mode, s32 subMode);
void appResrcTexDispFree(s32 id, s32 inputId);
void appResrcTexDispStartAt(s32 id, s32 inputId, s32 mode);
void appResrcTexDispMove(s32 id, s32 mode);
void appResrcTexDispShakeUpdate(appResrcTexDispShake *pShake);
void appResrcTexDispRender(s64 a0, appResrcTexDispRender_t *a1) HIDDEN;
s64 appResrcTexDispFreeTaskUpdate(gfdTask *a1) HIDDEN;
s64 scrScriptProcessFreeWorkData(gfdTask *a0) HIDDEN;
extern u32 appResrcTexDispAngleTable[2] HIDDEN;
extern u32 fclBankManagerDefaultOffset[2] HIDDEN;
extern u64 appResrcTexDispTasks[2] HIDDEN;
#ifdef __cplusplus
}
#endif
