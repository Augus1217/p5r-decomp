#pragma once

#include "types.h"
#include "forward.h"

struct fldAnimEffect_tag
{
    u8 unk0[8];
    s64 pMesh;
    u8 unk10[20];
    s32 animTime;
    u8 unk28[4];
    s16 flags;
    u8 unk2e[2];
    u8 state;
    u8 pad_31[7];
};
SIZE_ASSERT(fldAnimEffect_tag, 56);
OFFSET_ASSERT(fldAnimEffect_tag, unk0, 0);
OFFSET_ASSERT(fldAnimEffect_tag, pMesh, 8);
OFFSET_ASSERT(fldAnimEffect_tag, unk10, 16);
OFFSET_ASSERT(fldAnimEffect_tag, animTime, 36);
OFFSET_ASSERT(fldAnimEffect_tag, unk28, 40);
OFFSET_ASSERT(fldAnimEffect_tag, flags, 44);
OFFSET_ASSERT(fldAnimEffect_tag, unk2e, 46);
OFFSET_ASSERT(fldAnimEffect_tag, state, 48);

struct fldCameraActivateNode_tag
{
    s64 pTexture;
    s64 pMesh;
    s64 pNode;
    u8 flags[8];
    f32 timeStep;
    s32 timeElapsed;
    u8 unk28[4];
    s16 attrs;
    s16 step;
    u8 state;
    u8 pad_31[7];
};
SIZE_ASSERT(fldCameraActivateNode_tag, 56);
OFFSET_ASSERT(fldCameraActivateNode_tag, pTexture, 0);
OFFSET_ASSERT(fldCameraActivateNode_tag, pMesh, 8);
OFFSET_ASSERT(fldCameraActivateNode_tag, pNode, 16);
OFFSET_ASSERT(fldCameraActivateNode_tag, flags, 24);
OFFSET_ASSERT(fldCameraActivateNode_tag, timeStep, 32);
OFFSET_ASSERT(fldCameraActivateNode_tag, timeElapsed, 36);
OFFSET_ASSERT(fldCameraActivateNode_tag, unk28, 40);
OFFSET_ASSERT(fldCameraActivateNode_tag, attrs, 44);
OFFSET_ASSERT(fldCameraActivateNode_tag, step, 46);
OFFSET_ASSERT(fldCameraActivateNode_tag, state, 48);

struct fldCaptureTarget_tag
{
    s64 pTexture;
    u8 unk8[38];
    u8 pad_2e[2];
};
SIZE_ASSERT(fldCaptureTarget_tag, 48);
OFFSET_ASSERT(fldCaptureTarget_tag, pTexture, 0);
OFFSET_ASSERT(fldCaptureTarget_tag, unk8, 8);

struct fldColorEffect_tag
{
    u8 unk0[40];
    s32 color;
};
SIZE_ASSERT(fldColorEffect_tag, 44);
OFFSET_ASSERT(fldColorEffect_tag, unk0, 0);
OFFSET_ASSERT(fldColorEffect_tag, color, 40);

struct fldEffectIdle_tag
{
    u8 unk0[426];
    u8 flags;
};
SIZE_ASSERT(fldEffectIdle_tag, 427);
OFFSET_ASSERT(fldEffectIdle_tag, unk0, 0);
OFFSET_ASSERT(fldEffectIdle_tag, flags, 426);

struct fldFadeEffect_tag
{
    u8 unk0[32];
    f32 alpha;
};
SIZE_ASSERT(fldFadeEffect_tag, 36);
OFFSET_ASSERT(fldFadeEffect_tag, unk0, 0);
OFFSET_ASSERT(fldFadeEffect_tag, alpha, 32);

struct fldLightEffect_tag
{
    u8 unk0[8];
    s64 pMesh;
    s64 pNode;
    u8 unk18[22];
    u8 pad_2e[2];
};
SIZE_ASSERT(fldLightEffect_tag, 48);
OFFSET_ASSERT(fldLightEffect_tag, unk0, 0);
OFFSET_ASSERT(fldLightEffect_tag, pMesh, 8);
OFFSET_ASSERT(fldLightEffect_tag, pNode, 16);
OFFSET_ASSERT(fldLightEffect_tag, unk18, 24);

struct fldMeshEffect_tag
{
    s64 pTexture;
    s64 pMesh;
    s64 pNode;
    u8 flags[4];
    u8 pad_1c[4];
};
SIZE_ASSERT(fldMeshEffect_tag, 32);
OFFSET_ASSERT(fldMeshEffect_tag, pTexture, 0);
OFFSET_ASSERT(fldMeshEffect_tag, pMesh, 8);
OFFSET_ASSERT(fldMeshEffect_tag, pNode, 16);
OFFSET_ASSERT(fldMeshEffect_tag, flags, 24);

struct fldSceneEffect_tag
{
    u8 unk0[44];
    u8 flags;
};
SIZE_ASSERT(fldSceneEffect_tag, 45);
OFFSET_ASSERT(fldSceneEffect_tag, unk0, 0);
OFFSET_ASSERT(fldSceneEffect_tag, flags, 44);

struct fldStateEffect_tag
{
    u8 unk0[48];
    u8 state;
};
SIZE_ASSERT(fldStateEffect_tag, 49);
OFFSET_ASSERT(fldStateEffect_tag, unk0, 0);
OFFSET_ASSERT(fldStateEffect_tag, state, 48);

struct fldTextureEffect_tag
{
    s64 pTexture;
    u8 unk8[8];
    s64 pPlg;
    u8 unk18[402];
    s16 flags;
    u8 pad_1ac[4];
};
SIZE_ASSERT(fldTextureEffect_tag, 432);
OFFSET_ASSERT(fldTextureEffect_tag, pTexture, 0);
OFFSET_ASSERT(fldTextureEffect_tag, unk8, 8);
OFFSET_ASSERT(fldTextureEffect_tag, pPlg, 16);
OFFSET_ASSERT(fldTextureEffect_tag, unk18, 24);
OFFSET_ASSERT(fldTextureEffect_tag, flags, 426);

struct fldTimedEffect_tag
{
    u8 unk0[320];
    f32 timeStep;
    f32 timeTotal;
    u8 unk148[4];
    f32 timeLeft;
    u8 unk150[92];
    u8 mode;
    u8 pad_1ad[3];
};
SIZE_ASSERT(fldTimedEffect_tag, 432);
OFFSET_ASSERT(fldTimedEffect_tag, unk0, 0);
OFFSET_ASSERT(fldTimedEffect_tag, timeStep, 320);
OFFSET_ASSERT(fldTimedEffect_tag, timeTotal, 324);
OFFSET_ASSERT(fldTimedEffect_tag, unk148, 328);
OFFSET_ASSERT(fldTimedEffect_tag, timeLeft, 332);
OFFSET_ASSERT(fldTimedEffect_tag, unk150, 336);
OFFSET_ASSERT(fldTimedEffect_tag, mode, 428);

struct fldWipeBrushLoadExtra_tag
{
    u8 unk0[152];
    s64 memSize;
};
SIZE_ASSERT(fldWipeBrushLoadExtra_tag, 160);
OFFSET_ASSERT(fldWipeBrushLoadExtra_tag, unk0, 0);
OFFSET_ASSERT(fldWipeBrushLoadExtra_tag, memSize, 152);

struct fldWipeBrushLoad_tag
{
    u8 unk0[8];
    fldWipeBrushLoadExtra_tag *pExtra;
    s64 pMem;
    u8 unk18[404];
    u8 pad_1ac[4];
};
SIZE_ASSERT(fldWipeBrushLoad_tag, 432);
OFFSET_ASSERT(fldWipeBrushLoad_tag, unk0, 0);
OFFSET_ASSERT(fldWipeBrushLoad_tag, pExtra, 8);
OFFSET_ASSERT(fldWipeBrushLoad_tag, pMem, 16);
OFFSET_ASSERT(fldWipeBrushLoad_tag, unk18, 24);

struct fldWipeBrush_tag
{
    s64 pTex;
    s64 pTexSub;
    u8 unk10[410];
    s16 flags;
    u8 pad_1ac[4];
};
SIZE_ASSERT(fldWipeBrush_tag, 432);
OFFSET_ASSERT(fldWipeBrush_tag, pTex, 0);
OFFSET_ASSERT(fldWipeBrush_tag, pTexSub, 8);
OFFSET_ASSERT(fldWipeBrush_tag, unk10, 16);
OFFSET_ASSERT(fldWipeBrush_tag, flags, 426);

struct fldWipeCapture_tag
{
    s64 pTex;
    u8 unk8[420];
    u8 pad_1ac[4];
};
SIZE_ASSERT(fldWipeCapture_tag, 432);
OFFSET_ASSERT(fldWipeCapture_tag, pTex, 0);
OFFSET_ASSERT(fldWipeCapture_tag, unk8, 8);

struct fldWipeDrawState_tag
{
    s64 pTex;
    u8 unk8[8];
    s64 pRect;
    u8 unk18[296];
    f32 alpha;
    f32 timeCur;
    f32 timeStart;
    u8 unk14c[4];
    f32 timeEnd;
    u8 unk154[84];
    s16 step;
    u8 unk1aa[2];
    u8 kind;
    u8 pad_1ad[3];
};
SIZE_ASSERT(fldWipeDrawState_tag, 432);
OFFSET_ASSERT(fldWipeDrawState_tag, pTex, 0);
OFFSET_ASSERT(fldWipeDrawState_tag, unk8, 8);
OFFSET_ASSERT(fldWipeDrawState_tag, pRect, 16);
OFFSET_ASSERT(fldWipeDrawState_tag, unk18, 24);
OFFSET_ASSERT(fldWipeDrawState_tag, alpha, 320);
OFFSET_ASSERT(fldWipeDrawState_tag, timeCur, 324);
OFFSET_ASSERT(fldWipeDrawState_tag, timeStart, 328);
OFFSET_ASSERT(fldWipeDrawState_tag, unk14c, 332);
OFFSET_ASSERT(fldWipeDrawState_tag, timeEnd, 336);
OFFSET_ASSERT(fldWipeDrawState_tag, unk154, 340);
OFFSET_ASSERT(fldWipeDrawState_tag, step, 424);
OFFSET_ASSERT(fldWipeDrawState_tag, unk1aa, 426);
OFFSET_ASSERT(fldWipeDrawState_tag, kind, 428);

struct fldWipeDraw_tag
{
    s32 flags;
    u8 unk4[388];
    s64 pBlank;
};
SIZE_ASSERT(fldWipeDraw_tag, 400);
OFFSET_ASSERT(fldWipeDraw_tag, flags, 0);
OFFSET_ASSERT(fldWipeDraw_tag, unk4, 4);
OFFSET_ASSERT(fldWipeDraw_tag, pBlank, 392);

struct fldWipeFill_tag
{
    u8 unk0[340];
    s32 color;
};
SIZE_ASSERT(fldWipeFill_tag, 344);
OFFSET_ASSERT(fldWipeFill_tag, unk0, 0);
OFFSET_ASSERT(fldWipeFill_tag, color, 340);

struct fldWipeLine_tag
{
    f32 topStartTime;
    f32 topLastTime;
    f32 topDuration;
    f32 topElapsed;
    f32 topEase;
    f32 topStartX;
    f32 topStartY;
    f32 topEndX;
    f32 topEndY;
    f32 topTrail;
    f32 topProgress;
    s16 topFlags;
    u8 topMode;
    u8 unk2f[1];
    f32 midStartTime;
    f32 midLastTime;
    f32 midDuration;
    f32 midElapsed;
    f32 midEase;
    f32 midStartX;
    f32 midStartY;
    f32 midEndX;
    f32 midEndY;
    f32 midTrail;
    f32 midProgress;
    s16 midFlags;
    u8 midMode;
    u8 unk5f[1];
    f32 botStartTime;
    f32 botLastTime;
    f32 botDuration;
    f32 botElapsed;
    f32 botEase;
    f32 botStartX;
    f32 botStartY;
    f32 botEndX;
    f32 botEndY;
    f32 botTrail;
    f32 botProgress;
    s16 botFlags;
    u8 botMode;
    u8 pad_8f[1];
};
SIZE_ASSERT(fldWipeLine_tag, 144);
OFFSET_ASSERT(fldWipeLine_tag, topStartTime, 0);
OFFSET_ASSERT(fldWipeLine_tag, topLastTime, 4);
OFFSET_ASSERT(fldWipeLine_tag, topDuration, 8);
OFFSET_ASSERT(fldWipeLine_tag, topElapsed, 12);
OFFSET_ASSERT(fldWipeLine_tag, topEase, 16);
OFFSET_ASSERT(fldWipeLine_tag, topStartX, 20);
OFFSET_ASSERT(fldWipeLine_tag, topStartY, 24);
OFFSET_ASSERT(fldWipeLine_tag, topEndX, 28);
OFFSET_ASSERT(fldWipeLine_tag, topEndY, 32);
OFFSET_ASSERT(fldWipeLine_tag, topTrail, 36);
OFFSET_ASSERT(fldWipeLine_tag, topProgress, 40);
OFFSET_ASSERT(fldWipeLine_tag, topFlags, 44);
OFFSET_ASSERT(fldWipeLine_tag, topMode, 46);
OFFSET_ASSERT(fldWipeLine_tag, unk2f, 47);
OFFSET_ASSERT(fldWipeLine_tag, midStartTime, 48);
OFFSET_ASSERT(fldWipeLine_tag, midLastTime, 52);
OFFSET_ASSERT(fldWipeLine_tag, midDuration, 56);
OFFSET_ASSERT(fldWipeLine_tag, midElapsed, 60);
OFFSET_ASSERT(fldWipeLine_tag, midEase, 64);
OFFSET_ASSERT(fldWipeLine_tag, midStartX, 68);
OFFSET_ASSERT(fldWipeLine_tag, midStartY, 72);
OFFSET_ASSERT(fldWipeLine_tag, midEndX, 76);
OFFSET_ASSERT(fldWipeLine_tag, midEndY, 80);
OFFSET_ASSERT(fldWipeLine_tag, midTrail, 84);
OFFSET_ASSERT(fldWipeLine_tag, midProgress, 88);
OFFSET_ASSERT(fldWipeLine_tag, midFlags, 92);
OFFSET_ASSERT(fldWipeLine_tag, midMode, 94);
OFFSET_ASSERT(fldWipeLine_tag, unk5f, 95);
OFFSET_ASSERT(fldWipeLine_tag, botStartTime, 96);
OFFSET_ASSERT(fldWipeLine_tag, botLastTime, 100);
OFFSET_ASSERT(fldWipeLine_tag, botDuration, 104);
OFFSET_ASSERT(fldWipeLine_tag, botElapsed, 108);
OFFSET_ASSERT(fldWipeLine_tag, botEase, 112);
OFFSET_ASSERT(fldWipeLine_tag, botStartX, 116);
OFFSET_ASSERT(fldWipeLine_tag, botStartY, 120);
OFFSET_ASSERT(fldWipeLine_tag, botEndX, 124);
OFFSET_ASSERT(fldWipeLine_tag, botEndY, 128);
OFFSET_ASSERT(fldWipeLine_tag, botTrail, 132);
OFFSET_ASSERT(fldWipeLine_tag, botProgress, 136);
OFFSET_ASSERT(fldWipeLine_tag, botFlags, 140);
OFFSET_ASSERT(fldWipeLine_tag, botMode, 142);

struct fldWipeOt_tag
{
    u8 unk0[320];
    f32 depth;
};
SIZE_ASSERT(fldWipeOt_tag, 324);
OFFSET_ASSERT(fldWipeOt_tag, unk0, 0);
OFFSET_ASSERT(fldWipeOt_tag, depth, 320);

struct fldWipe_tag
{
    s64 pTexture;
    u8 unk8[304];
    s32 blendFrom;
    s32 blendTo;
    u8 unk140[4];
    s32 waveFlags;
    s32 pScreenTexture;
    f32 duration;
    s32 alpha;
    u8 unk154[12];
    f32 axisX;
    f32 axisY;
    s32 waveMode;
    u8 unk16c[4];
    f32 offsetX;
    f32 offsetY;
    s32 state;
    u8 unk17c[12];
    s32 maxAlpha;
    u8 unk18c[4];
    f32 vecX;
    f32 vecY;
    f32 vecZ;
    f32 jitterX;
    f32 delay;
    f32 fadeDelay;
    s16 phase;
    u8 flags[3];
    u8 flipped;
    u8 pad_1ae[2];
};
SIZE_ASSERT(fldWipe_tag, 432);
OFFSET_ASSERT(fldWipe_tag, pTexture, 0);
OFFSET_ASSERT(fldWipe_tag, unk8, 8);
OFFSET_ASSERT(fldWipe_tag, blendFrom, 312);
OFFSET_ASSERT(fldWipe_tag, blendTo, 316);
OFFSET_ASSERT(fldWipe_tag, unk140, 320);
OFFSET_ASSERT(fldWipe_tag, waveFlags, 324);
OFFSET_ASSERT(fldWipe_tag, pScreenTexture, 328);
OFFSET_ASSERT(fldWipe_tag, duration, 332);
OFFSET_ASSERT(fldWipe_tag, alpha, 336);
OFFSET_ASSERT(fldWipe_tag, unk154, 340);
OFFSET_ASSERT(fldWipe_tag, axisX, 352);
OFFSET_ASSERT(fldWipe_tag, axisY, 356);
OFFSET_ASSERT(fldWipe_tag, waveMode, 360);
OFFSET_ASSERT(fldWipe_tag, unk16c, 364);
OFFSET_ASSERT(fldWipe_tag, offsetX, 368);
OFFSET_ASSERT(fldWipe_tag, offsetY, 372);
OFFSET_ASSERT(fldWipe_tag, state, 376);
OFFSET_ASSERT(fldWipe_tag, unk17c, 380);
OFFSET_ASSERT(fldWipe_tag, maxAlpha, 392);
OFFSET_ASSERT(fldWipe_tag, unk18c, 396);
OFFSET_ASSERT(fldWipe_tag, vecX, 400);
OFFSET_ASSERT(fldWipe_tag, vecY, 404);
OFFSET_ASSERT(fldWipe_tag, vecZ, 408);
OFFSET_ASSERT(fldWipe_tag, jitterX, 412);
OFFSET_ASSERT(fldWipe_tag, delay, 416);
OFFSET_ASSERT(fldWipe_tag, fadeDelay, 420);
OFFSET_ASSERT(fldWipe_tag, phase, 424);
OFFSET_ASSERT(fldWipe_tag, flags, 426);
OFFSET_ASSERT(fldWipe_tag, flipped, 429);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldWipeDurationFrames(void);
void fldWipeCapture(fldWipeCapture_tag *a0, long double a1);
s64 fldWipeSetRenderState(void);
u64 *fldWipeQueueDraw(fldWipeOt_tag *a0, f32 a1, u32 a2, char *a3, u32 a4);
gfdTexture_tag *fldWipeBrushLoad(gfdTexture_tag **ppTexture, long double arg);
s32 *fldWipeBrushLoadA(fldWipeBrush_tag *a0, long double a1);
s32 *fldWipeBrushLoadB(fldWipeBrush_tag *a0, long double a1);
s64 fldWipeBrushPakPoll(fldWipeBrushLoad_tag *a0);
s64 fldWipeClearFill(fldWipeFill_tag *a0);
void fldWipeStartIn(fldWipe_tag *a0, f32 a1);
void fldWipeStartOut(fldWipe_tag *a0, f32 a1);
bool fldEffectIsIdle(fldEffectIdle_tag *a0);
void fldWipeDraw(fldWipe_tag *a0, fldWipeDrawState_tag *a1);
u64 *fldTimedEffectDraw(fldTimedEffect_tag *a0, char a1, f32 a2, char *a3, u32 a4);
void fldTextureEffectRelease(fldTextureEffect_tag *a0);
void fldWipeInitStrokes(fldWipe_tag *a0, u8 *a1, char a2);
void fldWipeStrokeUpdate(fldWipeDrawState_tag *a0, fldWipeLine_tag *a1);
void fldWipeStrokeDraw(fldWipeDrawState_tag *a0, fldWipeLine_tag *a1);
void fldWipeFillScreen(void);
s64 fldGetRecordSize(void);
void fldCaptureTargetUpdate(fldCaptureTarget_tag *a0, long double a1);
u64 *fldFadeEffectDraw(fldFadeEffect_tag *a0, f32 a1, u32 a2, char *a3, u32 a4);
void fldFadeEffectRender(void *arg, gfdTexture_tag **pTexture);
gfdName_tag *fldWipeClothLoad(gfdName_tag **ppWork, long double arg);
s64 fldLightEffectSetup(fldLightEffect_tag *a0);
s64 fldColorEffectInit(fldColorEffect_tag *a0);
s64 fldCameraNodeActivate(fldCameraActivateNode_tag *a0);
void fldCameraNodeUpdate(fldCameraActivateNode_tag *a0);
void fldAnimEffectStart(fldAnimEffect_tag *a0);
bool fldSceneEffectIsIdle(fldSceneEffect_tag *a0);
void fldCameraNodeTick(fldCameraActivateNode_tag *a0, s16 a1, f32 a2);
void fldMeshEffectRelease(fldMeshEffect_tag *a0);
bool fldStateEffectIsStarted(fldStateEffect_tag *a0);
s64 fldGetBufferSize(void);
void fldWipeLoad(void);
s64 fldWipeLoadCheck(void);
void fldWipeDrawInit(fldWipeDraw_tag *a0);
s64 fldIsReady(void);
#ifdef __cplusplus
}
#endif
