#pragma once

#include "types.h"
#include "forward.h"

struct fldDrawCtx_tag
{
    u8 unk0[56];
    s64 pSpriteList;
    u8 unk40[272];
    s64 pRectColor;
    u8 unk158[40];
    s64 pObjArray;
    u8 unk188[2424];
    s32 drawFlags;
    u8 unkb04[116];
    s64 pDrawFunc;
    s64 drawArg;
};
SIZE_ASSERT(fldDrawCtx_tag, 2952);
OFFSET_ASSERT(fldDrawCtx_tag, unk0, 0);
OFFSET_ASSERT(fldDrawCtx_tag, pSpriteList, 56);
OFFSET_ASSERT(fldDrawCtx_tag, unk40, 64);
OFFSET_ASSERT(fldDrawCtx_tag, pRectColor, 336);
OFFSET_ASSERT(fldDrawCtx_tag, unk158, 344);
OFFSET_ASSERT(fldDrawCtx_tag, pObjArray, 384);
OFFSET_ASSERT(fldDrawCtx_tag, unk188, 392);
OFFSET_ASSERT(fldDrawCtx_tag, drawFlags, 2816);
OFFSET_ASSERT(fldDrawCtx_tag, unkb04, 2820);
OFFSET_ASSERT(fldDrawCtx_tag, pDrawFunc, 2936);
OFFSET_ASSERT(fldDrawCtx_tag, drawArg, 2944);

struct fldGlowCtx_tag
{
    s64 pTex;
    f32 offsetX;
    f32 offsetY;
    f32 depth;
    u8 flags;
    u8 unk15[15];
    f32 alpha;
};
SIZE_ASSERT(fldGlowCtx_tag, 40);
OFFSET_ASSERT(fldGlowCtx_tag, pTex, 0);
OFFSET_ASSERT(fldGlowCtx_tag, offsetX, 8);
OFFSET_ASSERT(fldGlowCtx_tag, offsetY, 12);
OFFSET_ASSERT(fldGlowCtx_tag, depth, 16);
OFFSET_ASSERT(fldGlowCtx_tag, flags, 20);
OFFSET_ASSERT(fldGlowCtx_tag, unk15, 21);
OFFSET_ASSERT(fldGlowCtx_tag, alpha, 36);

struct fldNetCaptureAnim_tag
{
    u8 unk0[16];
    f32 height;
    u8 unk14[4];
    s32 step;
    f32 timer;
    s32 frameCount;
    f32 alpha;
};
SIZE_ASSERT(fldNetCaptureAnim_tag, 40);
OFFSET_ASSERT(fldNetCaptureAnim_tag, unk0, 0);
OFFSET_ASSERT(fldNetCaptureAnim_tag, height, 16);
OFFSET_ASSERT(fldNetCaptureAnim_tag, unk14, 20);
OFFSET_ASSERT(fldNetCaptureAnim_tag, step, 24);
OFFSET_ASSERT(fldNetCaptureAnim_tag, timer, 28);
OFFSET_ASSERT(fldNetCaptureAnim_tag, frameCount, 32);
OFFSET_ASSERT(fldNetCaptureAnim_tag, alpha, 36);

struct fldNetCaptureCheck_tag
{
    u8 unk0[24];
    s32 captureCount;
};
SIZE_ASSERT(fldNetCaptureCheck_tag, 28);
OFFSET_ASSERT(fldNetCaptureCheck_tag, unk0, 0);
OFFSET_ASSERT(fldNetCaptureCheck_tag, captureCount, 24);

struct fldNetCaptureOut_tag
{
    u8 unk0[8];
    s64 offset;
    u8 unk10[4];
    s32 flags;
    s64 state;
};
SIZE_ASSERT(fldNetCaptureOut_tag, 32);
OFFSET_ASSERT(fldNetCaptureOut_tag, unk0, 0);
OFFSET_ASSERT(fldNetCaptureOut_tag, offset, 8);
OFFSET_ASSERT(fldNetCaptureOut_tag, unk10, 16);
OFFSET_ASSERT(fldNetCaptureOut_tag, flags, 20);
OFFSET_ASSERT(fldNetCaptureOut_tag, state, 24);

struct fldNetCapture_tag
{
    s64 pTexture;
    u8 unk8[12];
    s32 mode;
    u8 unk18[12];
    s32 scale;
};
SIZE_ASSERT(fldNetCapture_tag, 40);
OFFSET_ASSERT(fldNetCapture_tag, pTexture, 0);
OFFSET_ASSERT(fldNetCapture_tag, unk8, 8);
OFFSET_ASSERT(fldNetCapture_tag, mode, 20);
OFFSET_ASSERT(fldNetCapture_tag, unk18, 24);
OFFSET_ASSERT(fldNetCapture_tag, scale, 36);

struct fldObjInst_tag
{
    u8 unk0[4];
    s32 startIdx;
    u8 unk8[4];
    f32 posX;
    f32 posY;
    u8 unk14[8];
    f32 rotZ;
    u8 unk20[4];
    f32 offsetX;
    f32 offsetY;
    u8 tintR;
    u8 tintG;
    u8 tintB;
    u8 tintA;
    u8 unk30[36];
    f32 localX;
    f32 localY;
    f32 outX;
    f32 outY;
    f32 scrollX;
    f32 scrollY;
    f32 rotOffset;
    f32 sizeX;
    f32 sizeY;
    f32 rotBias;
    u8 unk7c[24];
    s32 parentIdx;
    s32 shadeIdx;
    u8 unk9c[260];
    s64 pLayout;
    s64 pParentKeys;
    s32 drawFlags;
    u8 unk1b4[4];
    s64 pVertShade;
    u8 unk1c0[8];
    s64 pAux;
    s64 pSprite;
    s64 pSpriteSub;
    s64 pSpriteAux;
    u8 unk1e8[192];
    s64 pChild;
    u8 unk2b0[48];
    s64 pParent;
};
SIZE_ASSERT(fldObjInst_tag, 744);
OFFSET_ASSERT(fldObjInst_tag, unk0, 0);
OFFSET_ASSERT(fldObjInst_tag, startIdx, 4);
OFFSET_ASSERT(fldObjInst_tag, unk8, 8);
OFFSET_ASSERT(fldObjInst_tag, posX, 12);
OFFSET_ASSERT(fldObjInst_tag, posY, 16);
OFFSET_ASSERT(fldObjInst_tag, unk14, 20);
OFFSET_ASSERT(fldObjInst_tag, rotZ, 28);
OFFSET_ASSERT(fldObjInst_tag, unk20, 32);
OFFSET_ASSERT(fldObjInst_tag, offsetX, 36);
OFFSET_ASSERT(fldObjInst_tag, offsetY, 40);
OFFSET_ASSERT(fldObjInst_tag, tintR, 44);
OFFSET_ASSERT(fldObjInst_tag, tintG, 45);
OFFSET_ASSERT(fldObjInst_tag, tintB, 46);
OFFSET_ASSERT(fldObjInst_tag, tintA, 47);
OFFSET_ASSERT(fldObjInst_tag, unk30, 48);
OFFSET_ASSERT(fldObjInst_tag, localX, 84);
OFFSET_ASSERT(fldObjInst_tag, localY, 88);
OFFSET_ASSERT(fldObjInst_tag, outX, 92);
OFFSET_ASSERT(fldObjInst_tag, outY, 96);
OFFSET_ASSERT(fldObjInst_tag, scrollX, 100);
OFFSET_ASSERT(fldObjInst_tag, scrollY, 104);
OFFSET_ASSERT(fldObjInst_tag, rotOffset, 108);
OFFSET_ASSERT(fldObjInst_tag, sizeX, 112);
OFFSET_ASSERT(fldObjInst_tag, sizeY, 116);
OFFSET_ASSERT(fldObjInst_tag, rotBias, 120);
OFFSET_ASSERT(fldObjInst_tag, unk7c, 124);
OFFSET_ASSERT(fldObjInst_tag, parentIdx, 148);
OFFSET_ASSERT(fldObjInst_tag, shadeIdx, 152);
OFFSET_ASSERT(fldObjInst_tag, unk9c, 156);
OFFSET_ASSERT(fldObjInst_tag, pLayout, 416);
OFFSET_ASSERT(fldObjInst_tag, pParentKeys, 424);
OFFSET_ASSERT(fldObjInst_tag, drawFlags, 432);
OFFSET_ASSERT(fldObjInst_tag, unk1b4, 436);
OFFSET_ASSERT(fldObjInst_tag, pVertShade, 440);
OFFSET_ASSERT(fldObjInst_tag, unk1c0, 448);
OFFSET_ASSERT(fldObjInst_tag, pAux, 456);
OFFSET_ASSERT(fldObjInst_tag, pSprite, 464);
OFFSET_ASSERT(fldObjInst_tag, pSpriteSub, 472);
OFFSET_ASSERT(fldObjInst_tag, pSpriteAux, 480);
OFFSET_ASSERT(fldObjInst_tag, unk1e8, 488);
OFFSET_ASSERT(fldObjInst_tag, pChild, 680);
OFFSET_ASSERT(fldObjInst_tag, unk2b0, 688);
OFFSET_ASSERT(fldObjInst_tag, pParent, 736);

struct fldSpdAnimState_tag
{
    u8 unk0[12];
    s32 startTime;
    f32 velX;
    f32 velY;
    u8 unk18[4];
    s32 keyFlags;
    f32 posX;
    f32 posY;
    s32 randX;
    s32 randY;
    u8 unk30[4];
    f32 offsetX;
    f32 posZ;
    s32 randZ;
    s32 offsetZ;
    s32 scaleX;
    s32 scaleY;
    u8 colorR;
    u8 colorG;
    u8 colorB;
    u8 colorA;
    s32 unk50;
};
SIZE_ASSERT(fldSpdAnimState_tag, 84);
OFFSET_ASSERT(fldSpdAnimState_tag, unk0, 0);
OFFSET_ASSERT(fldSpdAnimState_tag, startTime, 12);
OFFSET_ASSERT(fldSpdAnimState_tag, velX, 16);
OFFSET_ASSERT(fldSpdAnimState_tag, velY, 20);
OFFSET_ASSERT(fldSpdAnimState_tag, unk18, 24);
OFFSET_ASSERT(fldSpdAnimState_tag, keyFlags, 28);
OFFSET_ASSERT(fldSpdAnimState_tag, posX, 32);
OFFSET_ASSERT(fldSpdAnimState_tag, posY, 36);
OFFSET_ASSERT(fldSpdAnimState_tag, randX, 40);
OFFSET_ASSERT(fldSpdAnimState_tag, randY, 44);
OFFSET_ASSERT(fldSpdAnimState_tag, unk30, 48);
OFFSET_ASSERT(fldSpdAnimState_tag, offsetX, 52);
OFFSET_ASSERT(fldSpdAnimState_tag, posZ, 56);
OFFSET_ASSERT(fldSpdAnimState_tag, randZ, 60);
OFFSET_ASSERT(fldSpdAnimState_tag, offsetZ, 64);
OFFSET_ASSERT(fldSpdAnimState_tag, scaleX, 68);
OFFSET_ASSERT(fldSpdAnimState_tag, scaleY, 72);
OFFSET_ASSERT(fldSpdAnimState_tag, colorR, 76);
OFFSET_ASSERT(fldSpdAnimState_tag, colorG, 77);
OFFSET_ASSERT(fldSpdAnimState_tag, colorB, 78);
OFFSET_ASSERT(fldSpdAnimState_tag, colorA, 79);
OFFSET_ASSERT(fldSpdAnimState_tag, unk50, 80);

struct fldSpdParentObject_tag
{
    u8 flags;
    u8 unk1[11];
    f32 posX;
    f32 posY;
    u8 unk14[8];
    f32 posZ;
    u8 unk20[116];
    s32 keyIndex;
    u8 unk98[264];
    s64 pDef;
    s64 pKeys;
};
SIZE_ASSERT(fldSpdParentObject_tag, 432);
OFFSET_ASSERT(fldSpdParentObject_tag, flags, 0);
OFFSET_ASSERT(fldSpdParentObject_tag, unk1, 1);
OFFSET_ASSERT(fldSpdParentObject_tag, posX, 12);
OFFSET_ASSERT(fldSpdParentObject_tag, posY, 16);
OFFSET_ASSERT(fldSpdParentObject_tag, unk14, 20);
OFFSET_ASSERT(fldSpdParentObject_tag, posZ, 28);
OFFSET_ASSERT(fldSpdParentObject_tag, unk20, 32);
OFFSET_ASSERT(fldSpdParentObject_tag, keyIndex, 148);
OFFSET_ASSERT(fldSpdParentObject_tag, unk98, 152);
OFFSET_ASSERT(fldSpdParentObject_tag, pDef, 416);
OFFSET_ASSERT(fldSpdParentObject_tag, pKeys, 424);

struct fldSpdParentTransform_tag
{
    u8 unk0[32];
    f32 offsetX;
    f32 offsetY;
    u8 unk28[16];
    f32 offsetZ;
    u8 unk3c[8];
    s32 scaleX;
    s32 scaleY;
    u8 axisFlagX;
    u8 axisFlagY;
    u8 axisFlagZ;
    u8 pad_4f[1];
    f64 unk4f;
};
SIZE_ASSERT(fldSpdParentTransform_tag, 88);
OFFSET_ASSERT(fldSpdParentTransform_tag, unk0, 0);
OFFSET_ASSERT(fldSpdParentTransform_tag, offsetX, 32);
OFFSET_ASSERT(fldSpdParentTransform_tag, offsetY, 36);
OFFSET_ASSERT(fldSpdParentTransform_tag, unk28, 40);
OFFSET_ASSERT(fldSpdParentTransform_tag, offsetZ, 56);
OFFSET_ASSERT(fldSpdParentTransform_tag, unk3c, 60);
OFFSET_ASSERT(fldSpdParentTransform_tag, scaleX, 68);
OFFSET_ASSERT(fldSpdParentTransform_tag, scaleY, 72);
OFFSET_ASSERT(fldSpdParentTransform_tag, axisFlagX, 76);
OFFSET_ASSERT(fldSpdParentTransform_tag, axisFlagY, 77);
OFFSET_ASSERT(fldSpdParentTransform_tag, axisFlagZ, 78);
OFFSET_ASSERT(fldSpdParentTransform_tag, unk4f, 80);

struct fldSpriteEntry_tag
{
    s64 pSprite;
    s32 spriteId;
    f32 posX;
    f32 posY;
    f32 posZ;
    f32 sizeW;
    f32 sizeH;
    f32 scaleRatioH;
    s32 layer;
};
SIZE_ASSERT(fldSpriteEntry_tag, 40);
OFFSET_ASSERT(fldSpriteEntry_tag, pSprite, 0);
OFFSET_ASSERT(fldSpriteEntry_tag, spriteId, 8);
OFFSET_ASSERT(fldSpriteEntry_tag, posX, 12);
OFFSET_ASSERT(fldSpriteEntry_tag, posY, 16);
OFFSET_ASSERT(fldSpriteEntry_tag, posZ, 20);
OFFSET_ASSERT(fldSpriteEntry_tag, sizeW, 24);
OFFSET_ASSERT(fldSpriteEntry_tag, sizeH, 28);
OFFSET_ASSERT(fldSpriteEntry_tag, scaleRatioH, 32);
OFFSET_ASSERT(fldSpriteEntry_tag, layer, 36);

struct fldTint_tag
{
    u8 unk0[68];
    u8 addR;
    u8 addG;
    u8 addB;
};
SIZE_ASSERT(fldTint_tag, 71);
OFFSET_ASSERT(fldTint_tag, unk0, 0);
OFFSET_ASSERT(fldTint_tag, addR, 68);
OFFSET_ASSERT(fldTint_tag, addG, 69);
OFFSET_ASSERT(fldTint_tag, addB, 70);

struct shdParticleUpdateParam0_tag
{
    s32 isActive;
    f32 elapsed;
    u8 unk8[156];
    f32 duration;
    s32 frameStart;
    s32 frameCur;
    f32 rangeMin;
    f32 rangeMax;
    f32 baseVal;
};
SIZE_ASSERT(shdParticleUpdateParam0_tag, 188);
OFFSET_ASSERT(shdParticleUpdateParam0_tag, isActive, 0);
OFFSET_ASSERT(shdParticleUpdateParam0_tag, elapsed, 4);
OFFSET_ASSERT(shdParticleUpdateParam0_tag, unk8, 8);
OFFSET_ASSERT(shdParticleUpdateParam0_tag, duration, 164);
OFFSET_ASSERT(shdParticleUpdateParam0_tag, frameStart, 168);
OFFSET_ASSERT(shdParticleUpdateParam0_tag, frameCur, 172);
OFFSET_ASSERT(shdParticleUpdateParam0_tag, rangeMin, 176);
OFFSET_ASSERT(shdParticleUpdateParam0_tag, rangeMax, 180);
OFFSET_ASSERT(shdParticleUpdateParam0_tag, baseVal, 184);

struct shdPersonaEffect_tag
{
    u8 unk0[168];
    s32 frameStart;
    s32 frameEnd;
    f32 valueStart;
    f32 valueEnd;
    f32 scale;
};
SIZE_ASSERT(shdPersonaEffect_tag, 188);
OFFSET_ASSERT(shdPersonaEffect_tag, unk0, 0);
OFFSET_ASSERT(shdPersonaEffect_tag, frameStart, 168);
OFFSET_ASSERT(shdPersonaEffect_tag, frameEnd, 172);
OFFSET_ASSERT(shdPersonaEffect_tag, valueStart, 176);
OFFSET_ASSERT(shdPersonaEffect_tag, valueEnd, 180);
OFFSET_ASSERT(shdPersonaEffect_tag, scale, 184);

struct shdSpriteEntryGetParam2_tag
{
    u8 unk0[4];
    s32 baseY;
};
SIZE_ASSERT(shdSpriteEntryGetParam2_tag, 8);
OFFSET_ASSERT(shdSpriteEntryGetParam2_tag, unk0, 0);
OFFSET_ASSERT(shdSpriteEntryGetParam2_tag, baseY, 4);

struct shdSpriteQuadDrawParam0_tag
{
    u8 unk0[44];
    f32 posX;
    f32 posY;
    u8 unk34[24];
    f32 sizeX;
    f32 sizeY;
    u8 unk54[24];
    f32 uvX;
    f32 uvY;
    u8 unk74[24];
    f32 clipX;
    f32 clipY;
};
SIZE_ASSERT(shdSpriteQuadDrawParam0_tag, 148);
OFFSET_ASSERT(shdSpriteQuadDrawParam0_tag, unk0, 0);
OFFSET_ASSERT(shdSpriteQuadDrawParam0_tag, posX, 44);
OFFSET_ASSERT(shdSpriteQuadDrawParam0_tag, posY, 48);
OFFSET_ASSERT(shdSpriteQuadDrawParam0_tag, unk34, 52);
OFFSET_ASSERT(shdSpriteQuadDrawParam0_tag, sizeX, 76);
OFFSET_ASSERT(shdSpriteQuadDrawParam0_tag, sizeY, 80);
OFFSET_ASSERT(shdSpriteQuadDrawParam0_tag, unk54, 84);
OFFSET_ASSERT(shdSpriteQuadDrawParam0_tag, uvX, 108);
OFFSET_ASSERT(shdSpriteQuadDrawParam0_tag, uvY, 112);
OFFSET_ASSERT(shdSpriteQuadDrawParam0_tag, unk74, 116);
OFFSET_ASSERT(shdSpriteQuadDrawParam0_tag, clipX, 140);
OFFSET_ASSERT(shdSpriteQuadDrawParam0_tag, clipY, 144);

struct shdSpriteQuadDrawParam1_tag
{
    f32 posX;
    f32 posY;
    f32 width;
    f32 height;
    f32 scaleX;
    f32 scaleY;
    f32 offsetX;
    f32 offsetY;
};
SIZE_ASSERT(shdSpriteQuadDrawParam1_tag, 32);
OFFSET_ASSERT(shdSpriteQuadDrawParam1_tag, posX, 0);
OFFSET_ASSERT(shdSpriteQuadDrawParam1_tag, posY, 4);
OFFSET_ASSERT(shdSpriteQuadDrawParam1_tag, width, 8);
OFFSET_ASSERT(shdSpriteQuadDrawParam1_tag, height, 12);
OFFSET_ASSERT(shdSpriteQuadDrawParam1_tag, scaleX, 16);
OFFSET_ASSERT(shdSpriteQuadDrawParam1_tag, scaleY, 20);
OFFSET_ASSERT(shdSpriteQuadDrawParam1_tag, offsetX, 24);
OFFSET_ASSERT(shdSpriteQuadDrawParam1_tag, offsetY, 28);

#ifdef __cplusplus
extern "C" {
#endif
void fldPrimDrawQuad(s64 a0, gfdTexture_tag *a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, s64 a10, s64 a11, s64 a12, s64 a13, s64 a14, s64 a15, f32 a16);
void fldPrimDrawTexQuad(s64 a0, gfdTexture_tag *a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, s64 a10, s64 a11, s64 a12, s64 a13, s64 a14, s64 a15, s32 a16, s32 a17, s32 a18, s32 a19);
void fldNetCaptureStart(fldNetCapture_tag *a0, f32 a1, f32 a2);
void fldTextureRelease(gfdName_tag **ppTexture);
void fldNetCaptureUpdate(fldNetCaptureAnim_tag *a0, f32 a1);
void fldNetCaptureStartOut(fldNetCaptureOut_tag *a0);
bool fldNetCaptureCheckEnd(fldNetCaptureCheck_tag *a0);
void fldPrimDrawGlow(fldGlowCtx_tag *a0, long double a1);
void fldSpdUpdateObject(fldSpdPlayerBody_tag *a0, fldSpdObject_tag *a1, fldSpdParentTransform_tag *a2, fldSpdParentObject_tag *a3);
void fldSpdInitKeyFrame(fldSpdAnimState_tag *a0, fldSpdKeyFrames_tag *a1, s32 a2, char a3);
void fldSpdSetObjectAnim(fldSpdPlayerBody_tag *a0, fldSpdObject_tag *a1, s32 a2, s32 a3);
void fldObjDrawByType(fldDrawCtx_tag *a0, fldObjInst_tag *a1, void *a2, long double a3, long double a4);
s64 *fldSpriteSetup(f32 *a0, fldSpriteEntry_tag *a1, s64 *a2, s32 a3, u32 a4, char a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
void fldPrimDrawMesh(fldPair_tag *a0, s64 a1, s32 a2, fldTint_tag *a3, s64 a4, u32 a5, char a6, char a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13, char a14);
s64 shdConvertItemId(s64 a1);
void shdPersonaEffectInit(shdPersonaEffect_tag *a0, s64 a1);
s64 shdParticleUpdate(shdParticleUpdateParam0_tag *a0, f32 *a1, char a2);
void shdSpriteEntryGet(s64 a0, u16 a1, shdSpriteEntryGetParam2_tag *a2);
void shdSpriteQuadDraw(shdSpriteQuadDrawParam0_tag *a0, shdSpriteQuadDrawParam1_tag *a1, u8 a2, u8 a3, u8 a4, u8 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10);
#ifdef __cplusplus
}
#endif
