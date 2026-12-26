#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xB88.
typedef struct fldDrawCtx_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pSpriteList; ///< 0x38
    u8 unk40[272]; ///< 0x40
    s64 pRectColor; ///< 0x150
    u8 unk158[40]; ///< 0x158
    s64 pObjArray; ///< 0x180
    u8 unk188[2424]; ///< 0x188
    s32 drawFlags; ///< 0xB00
    u8 unkb04[116]; ///< 0xB04
    s64 pDrawFunc; ///< 0xB78
    s64 drawArg; ///< 0xB80
} fldDrawCtx;
SIZE_ASSERT(fldDrawCtx, 2952);
OFFSET_ASSERT(fldDrawCtx, unk0, 0);
OFFSET_ASSERT(fldDrawCtx, pSpriteList, 56);
OFFSET_ASSERT(fldDrawCtx, unk40, 64);
OFFSET_ASSERT(fldDrawCtx, pRectColor, 336);
OFFSET_ASSERT(fldDrawCtx, unk158, 344);
OFFSET_ASSERT(fldDrawCtx, pObjArray, 384);
OFFSET_ASSERT(fldDrawCtx, unk188, 392);
OFFSET_ASSERT(fldDrawCtx, drawFlags, 2816);
OFFSET_ASSERT(fldDrawCtx, unkb04, 2820);
OFFSET_ASSERT(fldDrawCtx, pDrawFunc, 2936);
OFFSET_ASSERT(fldDrawCtx, drawArg, 2944);

/// Size 0x28.
typedef struct fldGlowCtx_tag
{
    s64 pTex; ///< 0x0
    f32 offsetX; ///< 0x8
    f32 offsetY; ///< 0xC
    f32 depth; ///< 0x10
    u8 flags; ///< 0x14
    u8 unk15[15]; ///< 0x15
    f32 alpha; ///< 0x24
} fldGlowCtx;
SIZE_ASSERT(fldGlowCtx, 40);
OFFSET_ASSERT(fldGlowCtx, pTex, 0);
OFFSET_ASSERT(fldGlowCtx, offsetX, 8);
OFFSET_ASSERT(fldGlowCtx, offsetY, 12);
OFFSET_ASSERT(fldGlowCtx, depth, 16);
OFFSET_ASSERT(fldGlowCtx, flags, 20);
OFFSET_ASSERT(fldGlowCtx, unk15, 21);
OFFSET_ASSERT(fldGlowCtx, alpha, 36);

/// Size 0x28.
typedef struct fldNetCaptureAnim_tag
{
    u8 unk0[8]; ///< 0x0
    f32 posX; ///< 0x8
    f32 posY; ///< 0xC
    f32 height; ///< 0x10
    u8 unk14[4]; ///< 0x14
    s32 step; ///< 0x18
    f32 timer; ///< 0x1C
    s32 frameCount; ///< 0x20
    f32 alpha; ///< 0x24
} fldNetCaptureAnim;
SIZE_ASSERT(fldNetCaptureAnim, 40);
OFFSET_ASSERT(fldNetCaptureAnim, unk0, 0);
OFFSET_ASSERT(fldNetCaptureAnim, posX, 8);
OFFSET_ASSERT(fldNetCaptureAnim, posY, 12);
OFFSET_ASSERT(fldNetCaptureAnim, height, 16);
OFFSET_ASSERT(fldNetCaptureAnim, unk14, 20);
OFFSET_ASSERT(fldNetCaptureAnim, step, 24);
OFFSET_ASSERT(fldNetCaptureAnim, timer, 28);
OFFSET_ASSERT(fldNetCaptureAnim, frameCount, 32);
OFFSET_ASSERT(fldNetCaptureAnim, alpha, 36);

/// Size 0x1C.
typedef struct fldNetCaptureCheck_tag
{
    u8 unk0[24]; ///< 0x0
    s32 captureCount; ///< 0x18
} fldNetCaptureCheck;
SIZE_ASSERT(fldNetCaptureCheck, 28);
OFFSET_ASSERT(fldNetCaptureCheck, unk0, 0);
OFFSET_ASSERT(fldNetCaptureCheck, captureCount, 24);

/// Size 0x20.
typedef struct fldNetCaptureOut_tag
{
    u8 unk0[8]; ///< 0x0
    s64 offset; ///< 0x8
    u8 unk10[4]; ///< 0x10
    s32 flags; ///< 0x14
    s64 state; ///< 0x18
} fldNetCaptureOut;
SIZE_ASSERT(fldNetCaptureOut, 32);
OFFSET_ASSERT(fldNetCaptureOut, unk0, 0);
OFFSET_ASSERT(fldNetCaptureOut, offset, 8);
OFFSET_ASSERT(fldNetCaptureOut, unk10, 16);
OFFSET_ASSERT(fldNetCaptureOut, flags, 20);
OFFSET_ASSERT(fldNetCaptureOut, state, 24);

/// Size 0x28.
typedef struct fldNetCapture_tag
{
    s64 pTexture; ///< 0x0
    u8 unk8[12]; ///< 0x8
    s32 mode; ///< 0x14
    u8 unk18[12]; ///< 0x18
    s32 scale; ///< 0x24
} fldNetCapture;
SIZE_ASSERT(fldNetCapture, 40);
OFFSET_ASSERT(fldNetCapture, pTexture, 0);
OFFSET_ASSERT(fldNetCapture, unk8, 8);
OFFSET_ASSERT(fldNetCapture, mode, 20);
OFFSET_ASSERT(fldNetCapture, unk18, 24);
OFFSET_ASSERT(fldNetCapture, scale, 36);

/// Size 0x2E8.
typedef struct fldObjInst_tag
{
    u8 unk0[4]; ///< 0x0
    s32 startIdx; ///< 0x4
    u8 unk8[4]; ///< 0x8
    f32 posX; ///< 0xC
    f32 posY; ///< 0x10
    u8 unk14[8]; ///< 0x14
    f32 rotZ; ///< 0x1C
    u8 unk20[4]; ///< 0x20
    f32 offsetX; ///< 0x24
    f32 offsetY; ///< 0x28
    u8 tintR; ///< 0x2C
    u8 tintG; ///< 0x2D
    u8 tintB; ///< 0x2E
    u8 tintA; ///< 0x2F
    u8 unk30[36]; ///< 0x30
    f32 localX; ///< 0x54
    f32 localY; ///< 0x58
    f32 outX; ///< 0x5C
    f32 outY; ///< 0x60
    f32 scrollX; ///< 0x64
    f32 scrollY; ///< 0x68
    f32 rotOffset; ///< 0x6C
    f32 sizeX; ///< 0x70
    f32 sizeY; ///< 0x74
    f32 rotBias; ///< 0x78
    u8 unk7c[24]; ///< 0x7C
    s32 parentIdx; ///< 0x94
    s32 shadeIdx; ///< 0x98
    u8 unk9c[260]; ///< 0x9C
    s64 pLayout; ///< 0x1A0
    s64 pParentKeys; ///< 0x1A8
    s32 drawFlags; ///< 0x1B0
    u8 unk1b4[4]; ///< 0x1B4
    s64 pVertShade; ///< 0x1B8
    u8 unk1c0[8]; ///< 0x1C0
    s64 pAux; ///< 0x1C8
    s64 pSprite; ///< 0x1D0
    s64 pSpriteSub; ///< 0x1D8
    s64 pSpriteAux; ///< 0x1E0
    u8 unk1e8[192]; ///< 0x1E8
    s64 pChild; ///< 0x2A8
    u8 unk2b0[48]; ///< 0x2B0
    s64 pParent; ///< 0x2E0
} fldObjInst;
SIZE_ASSERT(fldObjInst, 744);
OFFSET_ASSERT(fldObjInst, unk0, 0);
OFFSET_ASSERT(fldObjInst, startIdx, 4);
OFFSET_ASSERT(fldObjInst, unk8, 8);
OFFSET_ASSERT(fldObjInst, posX, 12);
OFFSET_ASSERT(fldObjInst, posY, 16);
OFFSET_ASSERT(fldObjInst, unk14, 20);
OFFSET_ASSERT(fldObjInst, rotZ, 28);
OFFSET_ASSERT(fldObjInst, unk20, 32);
OFFSET_ASSERT(fldObjInst, offsetX, 36);
OFFSET_ASSERT(fldObjInst, offsetY, 40);
OFFSET_ASSERT(fldObjInst, tintR, 44);
OFFSET_ASSERT(fldObjInst, tintG, 45);
OFFSET_ASSERT(fldObjInst, tintB, 46);
OFFSET_ASSERT(fldObjInst, tintA, 47);
OFFSET_ASSERT(fldObjInst, unk30, 48);
OFFSET_ASSERT(fldObjInst, localX, 84);
OFFSET_ASSERT(fldObjInst, localY, 88);
OFFSET_ASSERT(fldObjInst, outX, 92);
OFFSET_ASSERT(fldObjInst, outY, 96);
OFFSET_ASSERT(fldObjInst, scrollX, 100);
OFFSET_ASSERT(fldObjInst, scrollY, 104);
OFFSET_ASSERT(fldObjInst, rotOffset, 108);
OFFSET_ASSERT(fldObjInst, sizeX, 112);
OFFSET_ASSERT(fldObjInst, sizeY, 116);
OFFSET_ASSERT(fldObjInst, rotBias, 120);
OFFSET_ASSERT(fldObjInst, unk7c, 124);
OFFSET_ASSERT(fldObjInst, parentIdx, 148);
OFFSET_ASSERT(fldObjInst, shadeIdx, 152);
OFFSET_ASSERT(fldObjInst, unk9c, 156);
OFFSET_ASSERT(fldObjInst, pLayout, 416);
OFFSET_ASSERT(fldObjInst, pParentKeys, 424);
OFFSET_ASSERT(fldObjInst, drawFlags, 432);
OFFSET_ASSERT(fldObjInst, unk1b4, 436);
OFFSET_ASSERT(fldObjInst, pVertShade, 440);
OFFSET_ASSERT(fldObjInst, unk1c0, 448);
OFFSET_ASSERT(fldObjInst, pAux, 456);
OFFSET_ASSERT(fldObjInst, pSprite, 464);
OFFSET_ASSERT(fldObjInst, pSpriteSub, 472);
OFFSET_ASSERT(fldObjInst, pSpriteAux, 480);
OFFSET_ASSERT(fldObjInst, unk1e8, 488);
OFFSET_ASSERT(fldObjInst, pChild, 680);
OFFSET_ASSERT(fldObjInst, unk2b0, 688);
OFFSET_ASSERT(fldObjInst, pParent, 736);

/// Size 0x54.
typedef struct fldSpdAnimState_tag
{
    u8 unk0[12]; ///< 0x0
    s32 startTime; ///< 0xC
    f32 velX; ///< 0x10
    f32 velY; ///< 0x14
    u8 unk18[4]; ///< 0x18
    s32 keyFlags; ///< 0x1C
    f32 posX; ///< 0x20
    f32 posY; ///< 0x24
    s32 randX; ///< 0x28
    s32 randY; ///< 0x2C
    f32 randOffsetX; ///< 0x30
    f32 offsetX; ///< 0x34
    f32 posZ; ///< 0x38
    s32 randZ; ///< 0x3C
    s32 offsetZ; ///< 0x40
    s32 scaleX; ///< 0x44
    s32 scaleY; ///< 0x48
    u8 colorR; ///< 0x4C
    u8 colorG; ///< 0x4D
    u8 colorB; ///< 0x4E
    u8 colorA; ///< 0x4F
    s32 unk50; ///< 0x50
} fldSpdAnimState;
SIZE_ASSERT(fldSpdAnimState, 84);
OFFSET_ASSERT(fldSpdAnimState, unk0, 0);
OFFSET_ASSERT(fldSpdAnimState, startTime, 12);
OFFSET_ASSERT(fldSpdAnimState, velX, 16);
OFFSET_ASSERT(fldSpdAnimState, velY, 20);
OFFSET_ASSERT(fldSpdAnimState, unk18, 24);
OFFSET_ASSERT(fldSpdAnimState, keyFlags, 28);
OFFSET_ASSERT(fldSpdAnimState, posX, 32);
OFFSET_ASSERT(fldSpdAnimState, posY, 36);
OFFSET_ASSERT(fldSpdAnimState, randX, 40);
OFFSET_ASSERT(fldSpdAnimState, randY, 44);
OFFSET_ASSERT(fldSpdAnimState, randOffsetX, 48);
OFFSET_ASSERT(fldSpdAnimState, offsetX, 52);
OFFSET_ASSERT(fldSpdAnimState, posZ, 56);
OFFSET_ASSERT(fldSpdAnimState, randZ, 60);
OFFSET_ASSERT(fldSpdAnimState, offsetZ, 64);
OFFSET_ASSERT(fldSpdAnimState, scaleX, 68);
OFFSET_ASSERT(fldSpdAnimState, scaleY, 72);
OFFSET_ASSERT(fldSpdAnimState, colorR, 76);
OFFSET_ASSERT(fldSpdAnimState, colorG, 77);
OFFSET_ASSERT(fldSpdAnimState, colorB, 78);
OFFSET_ASSERT(fldSpdAnimState, colorA, 79);
OFFSET_ASSERT(fldSpdAnimState, unk50, 80);

/// Size 0x1B0.
typedef struct fldSpdParentObject_tag
{
    u8 flags; ///< 0x0
    u8 unk1[11]; ///< 0x1
    f32 posX; ///< 0xC
    f32 posY; ///< 0x10
    u8 unk14[8]; ///< 0x14
    f32 posZ; ///< 0x1C
    u8 unk20[116]; ///< 0x20
    s32 keyIndex; ///< 0x94
    u8 unk98[264]; ///< 0x98
    s64 pDef; ///< 0x1A0
    s64 pKeys; ///< 0x1A8
} fldSpdParentObject;
SIZE_ASSERT(fldSpdParentObject, 432);
OFFSET_ASSERT(fldSpdParentObject, flags, 0);
OFFSET_ASSERT(fldSpdParentObject, unk1, 1);
OFFSET_ASSERT(fldSpdParentObject, posX, 12);
OFFSET_ASSERT(fldSpdParentObject, posY, 16);
OFFSET_ASSERT(fldSpdParentObject, unk14, 20);
OFFSET_ASSERT(fldSpdParentObject, posZ, 28);
OFFSET_ASSERT(fldSpdParentObject, unk20, 32);
OFFSET_ASSERT(fldSpdParentObject, keyIndex, 148);
OFFSET_ASSERT(fldSpdParentObject, unk98, 152);
OFFSET_ASSERT(fldSpdParentObject, pDef, 416);
OFFSET_ASSERT(fldSpdParentObject, pKeys, 424);

/// Size 0x58.
typedef struct fldSpdParentTransform_tag
{
    s32 flags; ///< 0x0
    u8 unk4[28]; ///< 0x4
    f32 offsetX; ///< 0x20
    f32 offsetY; ///< 0x24
    u8 unk28[16]; ///< 0x28
    f32 offsetZ; ///< 0x38
    u8 unk3c[8]; ///< 0x3C
    s32 scaleX; ///< 0x44
    s32 scaleY; ///< 0x48
    u8 axisFlagX; ///< 0x4C
    u8 axisFlagY; ///< 0x4D
    u8 axisFlagZ; ///< 0x4E
    u8 pad_4f[1]; ///< 0x4F
    f64 unk4f; ///< 0x50
} fldSpdParentTransform;
SIZE_ASSERT(fldSpdParentTransform, 88);
OFFSET_ASSERT(fldSpdParentTransform, flags, 0);
OFFSET_ASSERT(fldSpdParentTransform, unk4, 4);
OFFSET_ASSERT(fldSpdParentTransform, offsetX, 32);
OFFSET_ASSERT(fldSpdParentTransform, offsetY, 36);
OFFSET_ASSERT(fldSpdParentTransform, unk28, 40);
OFFSET_ASSERT(fldSpdParentTransform, offsetZ, 56);
OFFSET_ASSERT(fldSpdParentTransform, unk3c, 60);
OFFSET_ASSERT(fldSpdParentTransform, scaleX, 68);
OFFSET_ASSERT(fldSpdParentTransform, scaleY, 72);
OFFSET_ASSERT(fldSpdParentTransform, axisFlagX, 76);
OFFSET_ASSERT(fldSpdParentTransform, axisFlagY, 77);
OFFSET_ASSERT(fldSpdParentTransform, axisFlagZ, 78);
OFFSET_ASSERT(fldSpdParentTransform, unk4f, 80);

/// Size 0x28.
typedef struct fldSpriteEntry_tag
{
    s64 pSprite; ///< 0x0
    s32 spriteId; ///< 0x8
    f32 posX; ///< 0xC
    f32 posY; ///< 0x10
    f32 posZ; ///< 0x14
    f32 sizeW; ///< 0x18
    f32 sizeH; ///< 0x1C
    f32 scaleRatioH; ///< 0x20
    s32 layer; ///< 0x24
} fldSpriteEntry;
SIZE_ASSERT(fldSpriteEntry, 40);
OFFSET_ASSERT(fldSpriteEntry, pSprite, 0);
OFFSET_ASSERT(fldSpriteEntry, spriteId, 8);
OFFSET_ASSERT(fldSpriteEntry, posX, 12);
OFFSET_ASSERT(fldSpriteEntry, posY, 16);
OFFSET_ASSERT(fldSpriteEntry, posZ, 20);
OFFSET_ASSERT(fldSpriteEntry, sizeW, 24);
OFFSET_ASSERT(fldSpriteEntry, sizeH, 28);
OFFSET_ASSERT(fldSpriteEntry, scaleRatioH, 32);
OFFSET_ASSERT(fldSpriteEntry, layer, 36);

/// Size 0x47.
typedef struct fldTint_tag
{
    u8 unk0[68]; ///< 0x0
    u8 addR; ///< 0x44
    u8 addG; ///< 0x45
    u8 addB; ///< 0x46
} fldTint;
SIZE_ASSERT(fldTint, 71);
OFFSET_ASSERT(fldTint, unk0, 0);
OFFSET_ASSERT(fldTint, addR, 68);
OFFSET_ASSERT(fldTint, addG, 69);
OFFSET_ASSERT(fldTint, addB, 70);

/// Size 0xBC.
typedef struct shdParticleUpdateParam0_tag
{
    s32 isActive; ///< 0x0
    f32 elapsed; ///< 0x4
    u8 unk8[28]; ///< 0x8
    u8 animTable[128]; ///< 0x24
    f32 duration; ///< 0xA4
    s32 frameStart; ///< 0xA8
    s32 frameCur; ///< 0xAC
    f32 rangeMin; ///< 0xB0
    f32 rangeMax; ///< 0xB4
    f32 baseVal; ///< 0xB8
} shdParticleUpdateParam0;
SIZE_ASSERT(shdParticleUpdateParam0, 188);
OFFSET_ASSERT(shdParticleUpdateParam0, isActive, 0);
OFFSET_ASSERT(shdParticleUpdateParam0, elapsed, 4);
OFFSET_ASSERT(shdParticleUpdateParam0, unk8, 8);
OFFSET_ASSERT(shdParticleUpdateParam0, animTable, 36);
OFFSET_ASSERT(shdParticleUpdateParam0, duration, 164);
OFFSET_ASSERT(shdParticleUpdateParam0, frameStart, 168);
OFFSET_ASSERT(shdParticleUpdateParam0, frameCur, 172);
OFFSET_ASSERT(shdParticleUpdateParam0, rangeMin, 176);
OFFSET_ASSERT(shdParticleUpdateParam0, rangeMax, 180);
OFFSET_ASSERT(shdParticleUpdateParam0, baseVal, 184);

/// Size 0xBC.
typedef struct shdPersonaEffect_tag
{
    u8 unk0[168]; ///< 0x0
    s32 frameStart; ///< 0xA8
    s32 frameEnd; ///< 0xAC
    f32 valueStart; ///< 0xB0
    f32 valueEnd; ///< 0xB4
    f32 scale; ///< 0xB8
} shdPersonaEffect;
SIZE_ASSERT(shdPersonaEffect, 188);
OFFSET_ASSERT(shdPersonaEffect, unk0, 0);
OFFSET_ASSERT(shdPersonaEffect, frameStart, 168);
OFFSET_ASSERT(shdPersonaEffect, frameEnd, 172);
OFFSET_ASSERT(shdPersonaEffect, valueStart, 176);
OFFSET_ASSERT(shdPersonaEffect, valueEnd, 180);
OFFSET_ASSERT(shdPersonaEffect, scale, 184);

/// Size 0x8.
typedef struct shdSpriteEntryGetParam2_tag
{
    f32 baseX; ///< 0x0
    s32 baseY; ///< 0x4
} shdSpriteEntryGetParam2;
SIZE_ASSERT(shdSpriteEntryGetParam2, 8);
OFFSET_ASSERT(shdSpriteEntryGetParam2, baseX, 0);
OFFSET_ASSERT(shdSpriteEntryGetParam2, baseY, 4);

/// Size 0x94.
typedef struct shdSpriteQuadDrawParam0_tag
{
    u8 unk0[44]; ///< 0x0
    f32 posX; ///< 0x2C
    f32 posY; ///< 0x30
    u8 unk34[24]; ///< 0x34
    f32 sizeX; ///< 0x4C
    f32 sizeY; ///< 0x50
    u8 unk54[24]; ///< 0x54
    f32 uvX; ///< 0x6C
    f32 uvY; ///< 0x70
    u8 unk74[24]; ///< 0x74
    f32 clipX; ///< 0x8C
    f32 clipY; ///< 0x90
} shdSpriteQuadDrawParam0;
SIZE_ASSERT(shdSpriteQuadDrawParam0, 148);
OFFSET_ASSERT(shdSpriteQuadDrawParam0, unk0, 0);
OFFSET_ASSERT(shdSpriteQuadDrawParam0, posX, 44);
OFFSET_ASSERT(shdSpriteQuadDrawParam0, posY, 48);
OFFSET_ASSERT(shdSpriteQuadDrawParam0, unk34, 52);
OFFSET_ASSERT(shdSpriteQuadDrawParam0, sizeX, 76);
OFFSET_ASSERT(shdSpriteQuadDrawParam0, sizeY, 80);
OFFSET_ASSERT(shdSpriteQuadDrawParam0, unk54, 84);
OFFSET_ASSERT(shdSpriteQuadDrawParam0, uvX, 108);
OFFSET_ASSERT(shdSpriteQuadDrawParam0, uvY, 112);
OFFSET_ASSERT(shdSpriteQuadDrawParam0, unk74, 116);
OFFSET_ASSERT(shdSpriteQuadDrawParam0, clipX, 140);
OFFSET_ASSERT(shdSpriteQuadDrawParam0, clipY, 144);

/// Size 0x20.
typedef struct shdSpriteQuadDrawParam1_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 width; ///< 0x8
    f32 height; ///< 0xC
    f32 scaleX; ///< 0x10
    f32 scaleY; ///< 0x14
    f32 offsetX; ///< 0x18
    f32 offsetY; ///< 0x1C
} shdSpriteQuadDrawParam1;
SIZE_ASSERT(shdSpriteQuadDrawParam1, 32);
OFFSET_ASSERT(shdSpriteQuadDrawParam1, posX, 0);
OFFSET_ASSERT(shdSpriteQuadDrawParam1, posY, 4);
OFFSET_ASSERT(shdSpriteQuadDrawParam1, width, 8);
OFFSET_ASSERT(shdSpriteQuadDrawParam1, height, 12);
OFFSET_ASSERT(shdSpriteQuadDrawParam1, scaleX, 16);
OFFSET_ASSERT(shdSpriteQuadDrawParam1, scaleY, 20);
OFFSET_ASSERT(shdSpriteQuadDrawParam1, offsetX, 24);
OFFSET_ASSERT(shdSpriteQuadDrawParam1, offsetY, 28);

#ifdef __cplusplus
extern "C" {
#endif
void fldPrimDrawQuad(s64 a0, gfdTexture *a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, s64 a10, s64 a11, s64 a12, s64 a13, s64 a14, s64 a15, f32 a16);
void fldPrimDrawTexQuad(s64 a0, gfdTexture *a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, s64 a10, s64 a11, s64 a12, s64 a13, s64 a14, s64 a15, s32 a16, s32 a17, s32 a18, s32 a19);
void fldNetCaptureStart(fldNetCapture *pNetCapture, f32 width, f32 height);
void fldTextureRelease(gfdName **ppTexture);
void fldNetCaptureUpdate(fldNetCaptureAnim *a0, f32 a1);
void fldNetCaptureStartOut(fldNetCaptureOut *pNetCaptureOut);
bool fldNetCaptureCheckEnd(fldNetCaptureCheck *pNetCaptureCheck);
void fldPrimDrawGlow(fldGlowCtx *a0);
void fldSpdUpdateObject(fldSpdPlayerBody *a0, fldSpdObject *a1, fldSpdParentTransform *a2, fldSpdParentObject *a3);
void fldSpdInitKeyFrame(fldSpdAnimState *a0, fldSpdKeyFrames *a1, s32 a2, char a3);
void fldSpdSetObjectAnim(fldSpdPlayerBody *a0, fldSpdObject *a1, s32 a2, s32 a3);
void fldObjDrawByType(fldDrawCtx *a0, fldObjInst *a1, void *a2, long double a3, long double a4);
s64 *fldSpriteSetup(f32 *a0, fldSpriteEntry *a1, s64 *a2, s32 a3, u32 a4, char a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
void fldPrimDrawMesh(fldPair *a0, s64 a1, s32 a2, fldTint *a3, s64 a4, u32 a5, char a6, char a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13, char a14);
s32 shdConvertItemId(s64 a1);
void shdPersonaEffectInit(shdPersonaEffect *a0, s64 a1);
s64 shdParticleUpdate(shdParticleUpdateParam0 *a0, f32 *a1, char a2);
void shdSpriteEntryGet(s64 a0, u16 a1, shdSpriteEntryGetParam2 *a2);
void shdSpriteQuadDraw(shdSpriteQuadDrawParam0 *a0, shdSpriteQuadDrawParam1 *a1, u8 a2, u8 a3, u8 a4, u8 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10);
#ifdef __cplusplus
}
#endif
