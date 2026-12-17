#pragma once

#include "types.h"
#include "forward.h"

struct fldFadeObj_tag
{
    u8 unk0[2];
    s16 phase;
    s16 mode;
    s16 fadeState;
    f32 deltaTime;
    f32 fadeTime;
    f32 elapsed;
    f32 wait;
    u8 unk18[4];
    u8 alpha;
    u8 unk1d[19];
    s64 pNode;
    f32 angle;
    u8 unk3c[4];
    s64 pName;
    s64 pNameRef;
};
SIZE_ASSERT(fldFadeObj_tag, 80);
OFFSET_ASSERT(fldFadeObj_tag, unk0, 0);
OFFSET_ASSERT(fldFadeObj_tag, phase, 2);
OFFSET_ASSERT(fldFadeObj_tag, mode, 4);
OFFSET_ASSERT(fldFadeObj_tag, fadeState, 6);
OFFSET_ASSERT(fldFadeObj_tag, deltaTime, 8);
OFFSET_ASSERT(fldFadeObj_tag, fadeTime, 12);
OFFSET_ASSERT(fldFadeObj_tag, elapsed, 16);
OFFSET_ASSERT(fldFadeObj_tag, wait, 20);
OFFSET_ASSERT(fldFadeObj_tag, unk18, 24);
OFFSET_ASSERT(fldFadeObj_tag, alpha, 28);
OFFSET_ASSERT(fldFadeObj_tag, unk1d, 29);
OFFSET_ASSERT(fldFadeObj_tag, pNode, 48);
OFFSET_ASSERT(fldFadeObj_tag, angle, 56);
OFFSET_ASSERT(fldFadeObj_tag, unk3c, 60);
OFFSET_ASSERT(fldFadeObj_tag, pName, 64);
OFFSET_ASSERT(fldFadeObj_tag, pNameRef, 72);

struct fldFlagDoneObj_tag
{
    u8 flags[2];
    s16 doneState;
};
SIZE_ASSERT(fldFlagDoneObj_tag, 4);
OFFSET_ASSERT(fldFlagDoneObj_tag, flags, 0);
OFFSET_ASSERT(fldFlagDoneObj_tag, doneState, 2);

struct fldTaskObj_tag
{
    u8 unk0[400];
    s32 color;
};
SIZE_ASSERT(fldTaskObj_tag, 404);
OFFSET_ASSERT(fldTaskObj_tag, unk0, 0);
OFFSET_ASSERT(fldTaskObj_tag, color, 400);

struct fldWipeSpriteArg_tag
{
    u8 unk0[6];
    s16 drawMode;
    u8 unk8[8];
    f32 phase;
    f32 spin;
    s16 drawIndex;
    u8 unk1a[1];
    u8 kind;
    u8 alpha;
    u8 unk1d[35];
    s64 pTexture;
    s64 pSpriteTexture;
};
SIZE_ASSERT(fldWipeSpriteArg_tag, 80);
OFFSET_ASSERT(fldWipeSpriteArg_tag, unk0, 0);
OFFSET_ASSERT(fldWipeSpriteArg_tag, drawMode, 6);
OFFSET_ASSERT(fldWipeSpriteArg_tag, unk8, 8);
OFFSET_ASSERT(fldWipeSpriteArg_tag, phase, 16);
OFFSET_ASSERT(fldWipeSpriteArg_tag, spin, 20);
OFFSET_ASSERT(fldWipeSpriteArg_tag, drawIndex, 24);
OFFSET_ASSERT(fldWipeSpriteArg_tag, unk1a, 26);
OFFSET_ASSERT(fldWipeSpriteArg_tag, kind, 27);
OFFSET_ASSERT(fldWipeSpriteArg_tag, alpha, 28);
OFFSET_ASSERT(fldWipeSpriteArg_tag, unk1d, 29);
OFFSET_ASSERT(fldWipeSpriteArg_tag, pTexture, 64);
OFFSET_ASSERT(fldWipeSpriteArg_tag, pSpriteTexture, 72);

struct fldWipeTexture_tag
{
    s64 pRes;
    s64 pResB;
    u8 unk10[8];
    s64 pHandle;
    u8 unk20[384];
    s32 pathIdx;
    u8 unk1a4[142];
    u8 pad_232[6];
};
SIZE_ASSERT(fldWipeTexture_tag, 568);
OFFSET_ASSERT(fldWipeTexture_tag, pRes, 0);
OFFSET_ASSERT(fldWipeTexture_tag, pResB, 8);
OFFSET_ASSERT(fldWipeTexture_tag, unk10, 16);
OFFSET_ASSERT(fldWipeTexture_tag, pHandle, 24);
OFFSET_ASSERT(fldWipeTexture_tag, unk20, 32);
OFFSET_ASSERT(fldWipeTexture_tag, pathIdx, 416);
OFFSET_ASSERT(fldWipeTexture_tag, unk1a4, 420);

#ifdef __cplusplus
extern "C" {
#endif
u16 *fldObjSetRequest(fldPanelStampRange_tag *a0);
bool fldObjIsActive(u8 *a1);
void fldObjUpdate(fldFadeObj_tag *a0, s16 a1, f32 a2);
void fldWipeDraw_1(s64 a0, fldWipeSpriteArg_tag *a1);
void fldObjReleaseAll_0(fldCaptureBuffers_tag *a0);
void fldObjRelease(fldPanelMeshSlot_tag *a0);
bool fldObjIsDone(fldFlagDoneObj_tag *a0);
s64 fldRenderStateSetup(void);
void fldScreenTextureDraw_1(gfdTexture_tag *a0);
s64 fldWipeTextureWorkSize(void);
gfdTexture_tag *fldWipeTextureCreate_0(fldWipeTexture_tag *a0);
gfdTexture_tag *fldWipeTextureCreateAlt(fldWipeTexture_tag *a0);
gfdTexture_tag *fldWipeTextureCreateNoBlank(fldWipeTexture_tag *a0);
s64 fldSpritePrepare(fldSprite_tag *a0);
s64 fldObjInit(fldTaskObj_tag *a0);
#ifdef __cplusplus
}
#endif
