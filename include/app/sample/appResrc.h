#pragma once

#include "types.h"
#include "forward.h"

struct appResrcTexDispRender_tag
{
    u8 unk0[24];
    u8 alpha;
    u8 unk19[3];
    s32 colorR;
    s32 colorG;
    f32 posX;
    f32 posY;
    f32 scale;
    f32 ofsX;
    f32 ofsY;
    gameTexRenderNode_tag *pTexture;
    f32 centerX;
    f32 centerY;
    u8 unk48[28];
    f32 areaX;
    f32 areaY;
    u8 unk6c[28];
    f32 cropX;
    f32 cropY;
    u8 unk90[28];
    f32 origX;
    f32 origY;
    u8 pad_b4[4];
};
SIZE_ASSERT(appResrcTexDispRender_tag, 184);
OFFSET_ASSERT(appResrcTexDispRender_tag, unk0, 0);
OFFSET_ASSERT(appResrcTexDispRender_tag, alpha, 24);
OFFSET_ASSERT(appResrcTexDispRender_tag, unk19, 25);
OFFSET_ASSERT(appResrcTexDispRender_tag, colorR, 28);
OFFSET_ASSERT(appResrcTexDispRender_tag, colorG, 32);
OFFSET_ASSERT(appResrcTexDispRender_tag, posX, 36);
OFFSET_ASSERT(appResrcTexDispRender_tag, posY, 40);
OFFSET_ASSERT(appResrcTexDispRender_tag, scale, 44);
OFFSET_ASSERT(appResrcTexDispRender_tag, ofsX, 48);
OFFSET_ASSERT(appResrcTexDispRender_tag, ofsY, 52);
OFFSET_ASSERT(appResrcTexDispRender_tag, pTexture, 56);
OFFSET_ASSERT(appResrcTexDispRender_tag, centerX, 64);
OFFSET_ASSERT(appResrcTexDispRender_tag, centerY, 68);
OFFSET_ASSERT(appResrcTexDispRender_tag, unk48, 72);
OFFSET_ASSERT(appResrcTexDispRender_tag, areaX, 100);
OFFSET_ASSERT(appResrcTexDispRender_tag, areaY, 104);
OFFSET_ASSERT(appResrcTexDispRender_tag, unk6c, 108);
OFFSET_ASSERT(appResrcTexDispRender_tag, cropX, 136);
OFFSET_ASSERT(appResrcTexDispRender_tag, cropY, 140);
OFFSET_ASSERT(appResrcTexDispRender_tag, unk90, 144);
OFFSET_ASSERT(appResrcTexDispRender_tag, origX, 172);
OFFSET_ASSERT(appResrcTexDispRender_tag, origY, 176);

struct appResrcTexDispShake_tag
{
    f32 blendX;
    f32 blendY;
    u8 unk8[24];
    f32 timer;
};
SIZE_ASSERT(appResrcTexDispShake_tag, 36);
OFFSET_ASSERT(appResrcTexDispShake_tag, blendX, 0);
OFFSET_ASSERT(appResrcTexDispShake_tag, blendY, 4);
OFFSET_ASSERT(appResrcTexDispShake_tag, unk8, 8);
OFFSET_ASSERT(appResrcTexDispShake_tag, timer, 32);

struct gameTexRenderNode_tag
{
    u8 unk0[8];
    s64 pDeviceInfo;
};
SIZE_ASSERT(gameTexRenderNode_tag, 16);
OFFSET_ASSERT(gameTexRenderNode_tag, unk0, 0);
OFFSET_ASSERT(gameTexRenderNode_tag, pDeviceInfo, 8);

#ifdef __cplusplus
extern "C" {
#endif
s64 appResrcTexDispStart(gfdTask_tag *a0, s32 a1, s32 a2);
s64 appResrcTexDispTaskUpdate(gfdTask_tag *a0);
s64 appResrcTexDispTaskExit(gfdTask_tag *a0);
s64 appResrcTexDispIsReady(s64 a1);
void appResrcTexDispFadeStart(u32 a0, s32 a1, s32 a2, s32 a3);
void appResrcTexDispStartLowPriority(u32 a0, s32 a1, s32 a2, s32 a3);
void appResrcTexDispFree(u32 a0, s32 a1);
void appResrcTexDispStartAt(u32 a0, s32 a1, s32 a2);
void appResrcTexDispMove(s32 a0, s32 a1);
void appResrcTexDispShakeUpdate(appResrcTexDispShake_tag *a0);
void appResrcTexDispRender(s64 a0, appResrcTexDispRender_tag *a1);
s64 appResrcTexDispFreeTaskUpdate(gfdTask_tag *a1);
s64 scrScriptProcessFreeWorkData(gfdTask_tag *a0);
#ifdef __cplusplus
}
#endif
