#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x50.
typedef struct fldFadeObj_tag
{
    s16 state; ///< 0x0
    s16 phase; ///< 0x2
    s16 mode; ///< 0x4
    s16 fadeState; ///< 0x6
    f32 deltaTime; ///< 0x8
    f32 fadeTime; ///< 0xC
    f32 elapsed; ///< 0x10
    f32 wait; ///< 0x14
    u8 unk18[2]; ///< 0x18
    s8 fadeOn; ///< 0x1A
    s8 fadeBlend; ///< 0x1B
    u8 alpha; ///< 0x1C
    u8 unk1d[19]; ///< 0x1D
    s64 pNode; ///< 0x30
    f32 angle; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
    s64 pName; ///< 0x40
    s64 pNameRef; ///< 0x48
} fldFadeObj;
SIZE_ASSERT(fldFadeObj, 80);
OFFSET_ASSERT(fldFadeObj, state, 0);
OFFSET_ASSERT(fldFadeObj, phase, 2);
OFFSET_ASSERT(fldFadeObj, mode, 4);
OFFSET_ASSERT(fldFadeObj, fadeState, 6);
OFFSET_ASSERT(fldFadeObj, deltaTime, 8);
OFFSET_ASSERT(fldFadeObj, fadeTime, 12);
OFFSET_ASSERT(fldFadeObj, elapsed, 16);
OFFSET_ASSERT(fldFadeObj, wait, 20);
OFFSET_ASSERT(fldFadeObj, unk18, 24);
OFFSET_ASSERT(fldFadeObj, fadeOn, 26);
OFFSET_ASSERT(fldFadeObj, fadeBlend, 27);
OFFSET_ASSERT(fldFadeObj, alpha, 28);
OFFSET_ASSERT(fldFadeObj, unk1d, 29);
OFFSET_ASSERT(fldFadeObj, pNode, 48);
OFFSET_ASSERT(fldFadeObj, angle, 56);
OFFSET_ASSERT(fldFadeObj, unk3c, 60);
OFFSET_ASSERT(fldFadeObj, pName, 64);
OFFSET_ASSERT(fldFadeObj, pNameRef, 72);

/// Size 0x4.
typedef struct fldFlagDoneObj_tag
{
    u8 flags[2]; ///< 0x0
    s16 doneState; ///< 0x2
} fldFlagDoneObj;
SIZE_ASSERT(fldFlagDoneObj, 4);
OFFSET_ASSERT(fldFlagDoneObj, flags, 0);
OFFSET_ASSERT(fldFlagDoneObj, doneState, 2);

/// Size 0x8.
typedef struct fldPanelStampRange_tag
{
    u16 modelNo; ///< 0x0
    s16 value; ///< 0x2
    u8 unk4[4]; ///< 0x4
} fldPanelStampRange;
SIZE_ASSERT(fldPanelStampRange, 8);
OFFSET_ASSERT(fldPanelStampRange, modelNo, 0);
OFFSET_ASSERT(fldPanelStampRange, value, 2);
OFFSET_ASSERT(fldPanelStampRange, unk4, 4);

/// Size 0x194.
typedef struct fldTaskObj_tag
{
    u8 unk0[400]; ///< 0x0
    s32 color; ///< 0x190
} fldTaskObj;
SIZE_ASSERT(fldTaskObj, 404);
OFFSET_ASSERT(fldTaskObj, unk0, 0);
OFFSET_ASSERT(fldTaskObj, color, 400);

/// Size 0x50.
typedef struct fldWipeSpriteArg_tag
{
    u8 unk0[6]; ///< 0x0
    s16 drawMode; ///< 0x6
    u8 unk8[8]; ///< 0x8
    f32 phase; ///< 0x10
    f32 spin; ///< 0x14
    s16 drawIndex; ///< 0x18
    u8 unk1a[1]; ///< 0x1A
    u8 kind; ///< 0x1B
    u8 alpha; ///< 0x1C
    u8 unk1d[35]; ///< 0x1D
    s64 pTexture; ///< 0x40
    s64 pSpriteTexture; ///< 0x48
} fldWipeSpriteArg;
SIZE_ASSERT(fldWipeSpriteArg, 80);
OFFSET_ASSERT(fldWipeSpriteArg, unk0, 0);
OFFSET_ASSERT(fldWipeSpriteArg, drawMode, 6);
OFFSET_ASSERT(fldWipeSpriteArg, unk8, 8);
OFFSET_ASSERT(fldWipeSpriteArg, phase, 16);
OFFSET_ASSERT(fldWipeSpriteArg, spin, 20);
OFFSET_ASSERT(fldWipeSpriteArg, drawIndex, 24);
OFFSET_ASSERT(fldWipeSpriteArg, unk1a, 26);
OFFSET_ASSERT(fldWipeSpriteArg, kind, 27);
OFFSET_ASSERT(fldWipeSpriteArg, alpha, 28);
OFFSET_ASSERT(fldWipeSpriteArg, unk1d, 29);
OFFSET_ASSERT(fldWipeSpriteArg, pTexture, 64);
OFFSET_ASSERT(fldWipeSpriteArg, pSpriteTexture, 72);

/// Size 0x238.
typedef struct fldWipeTexture_tag
{
    gfdTexture *pRes; ///< 0x0
    gfdTexture *pResB; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s64 pHandle; ///< 0x18
    u8 unk20[384]; ///< 0x20
    s32 pathIdx; ///< 0x1A0
    u8 unk1a4[140]; ///< 0x1A4
    s16 flags; ///< 0x230
    u8 unk232[6]; ///< 0x232
} fldWipeTexture;
SIZE_ASSERT(fldWipeTexture, 568);
OFFSET_ASSERT(fldWipeTexture, pRes, 0);
OFFSET_ASSERT(fldWipeTexture, pResB, 8);
OFFSET_ASSERT(fldWipeTexture, unk10, 16);
OFFSET_ASSERT(fldWipeTexture, pHandle, 24);
OFFSET_ASSERT(fldWipeTexture, unk20, 32);
OFFSET_ASSERT(fldWipeTexture, pathIdx, 416);
OFFSET_ASSERT(fldWipeTexture, unk1a4, 420);
OFFSET_ASSERT(fldWipeTexture, flags, 560);
OFFSET_ASSERT(fldWipeTexture, unk232, 562);

#ifdef __cplusplus
extern "C" {
#endif
fldPanelStampRange *fldObjSetRequest(fldPanelStampRange *pRange);
bool fldObjIsActive(u8 *pFlags);
void fldObjUpdate(fldFadeObj *a0, s16 a1, f32 a2);
void fldWipeDraw_1(s64 a0, fldWipeSpriteArg *a1) HIDDEN;
void fldObjReleaseAll_0(fldCaptureBuffers *pBuffers);
void fldObjRelease(fldPanelMeshSlot *pSlot);
bool fldObjIsDone(fldFlagDoneObj *pObj);
void fldRenderStateSetup(void);
void fldScreenTextureDraw_1(gfdTexture *pTexture);
u32 fldWipeTextureWorkSize(void);
gfdTexture *fldWipeTextureCreate_0(fldWipeTexture *pWipe);
gfdTexture *fldWipeTextureCreateAlt(fldWipeTexture *pWipe);
gfdTexture *fldWipeTextureCreateNoBlank(fldWipeTexture *pWipe);
s32 fldSpritePrepare(fldSprite *pSprite);
fldTaskObj *fldObjInit(fldTaskObj *pObj);
extern u32 fldRightBarEntry[4] HIDDEN;
extern u32 fldBandEntry[4] HIDDEN;
extern u32 fldRingEntries[16] HIDDEN;
extern const char *FLD_WIPE_SPR_PATHS[3] HIDDEN;
extern const char *FLD_WIPE_TEXTURE_PATHS[3] HIDDEN;
#ifdef __cplusplus
}
#endif
