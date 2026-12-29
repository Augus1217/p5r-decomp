#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xC.
typedef struct camShakeParam_tag
{
    s16 flags; ///< 0x0
    s16 shakeCnt; ///< 0x2
    f32 amplitude; ///< 0x4
    s8 shakeKind; ///< 0x8
    s8 shakeMode; ///< 0x9
    u8 unka[2]; ///< 0xA
} camShakeParam;
SIZE_ASSERT(camShakeParam, 12);
OFFSET_ASSERT(camShakeParam, flags, 0);
OFFSET_ASSERT(camShakeParam, shakeCnt, 2);
OFFSET_ASSERT(camShakeParam, amplitude, 4);
OFFSET_ASSERT(camShakeParam, shakeKind, 8);
OFFSET_ASSERT(camShakeParam, shakeMode, 9);
OFFSET_ASSERT(camShakeParam, unka, 10);

/// Size 0x70.
typedef struct camShakeSlot_tag
{
    u32 flags; ///< 0x0
    f32 time; ///< 0x4
    f32 amplitude; ///< 0x8
    f32 blend; ///< 0xC
    f32 speed; ///< 0x10
    f32 fadeElapsed; ///< 0x14
    f32 fadeDuration; ///< 0x18
    f32 fadeFrom; ///< 0x1C
    f32 fadeTo; ///< 0x20
    u8 unk24[4]; ///< 0x24
    s32 mode; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    f32 invView[16]; ///< 0x30
} camShakeSlot;
SIZE_ASSERT(camShakeSlot, 112);
OFFSET_ASSERT(camShakeSlot, flags, 0);
OFFSET_ASSERT(camShakeSlot, time, 4);
OFFSET_ASSERT(camShakeSlot, amplitude, 8);
OFFSET_ASSERT(camShakeSlot, blend, 12);
OFFSET_ASSERT(camShakeSlot, speed, 16);
OFFSET_ASSERT(camShakeSlot, fadeElapsed, 20);
OFFSET_ASSERT(camShakeSlot, fadeDuration, 24);
OFFSET_ASSERT(camShakeSlot, fadeFrom, 28);
OFFSET_ASSERT(camShakeSlot, fadeTo, 32);
OFFSET_ASSERT(camShakeSlot, unk24, 36);
OFFSET_ASSERT(camShakeSlot, mode, 40);
OFFSET_ASSERT(camShakeSlot, unk2c, 44);
OFFSET_ASSERT(camShakeSlot, invView, 48);

/// Size 0x3E0.
typedef struct camShakeWork_tag
{
    s32 stackDepth; ///< 0x0
    u8 unk4[12]; ///< 0x4
    f32 smoothX; ///< 0x10
    u8 unk14[12]; ///< 0x14
    f32 smoothY; ///< 0x20
    u8 unk24[4]; ///< 0x24
    f32 smoothZ; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    camShakeParam *pAnimCtrl; ///< 0x30
    appResrcUnit *pAnimUnit; ///< 0x38
    gfdNode *pNode; ///< 0x40
    u8 unk48[12]; ///< 0x48
    s32 baseAnimCount; ///< 0x54
    u8 unk58[8]; ///< 0x58
    camShakeSlot state; ///< 0x60
    camShakeSlot stack[7]; ///< 0xD0
} camShakeWork_t;
SIZE_ASSERT(camShakeWork_t, 992);
OFFSET_ASSERT(camShakeWork_t, stackDepth, 0);
OFFSET_ASSERT(camShakeWork_t, unk4, 4);
OFFSET_ASSERT(camShakeWork_t, smoothX, 16);
OFFSET_ASSERT(camShakeWork_t, unk14, 20);
OFFSET_ASSERT(camShakeWork_t, smoothY, 32);
OFFSET_ASSERT(camShakeWork_t, unk24, 36);
OFFSET_ASSERT(camShakeWork_t, smoothZ, 40);
OFFSET_ASSERT(camShakeWork_t, unk2c, 44);
OFFSET_ASSERT(camShakeWork_t, pAnimCtrl, 48);
OFFSET_ASSERT(camShakeWork_t, pAnimUnit, 56);
OFFSET_ASSERT(camShakeWork_t, pNode, 64);
OFFSET_ASSERT(camShakeWork_t, unk48, 72);
OFFSET_ASSERT(camShakeWork_t, baseAnimCount, 84);
OFFSET_ASSERT(camShakeWork_t, unk58, 88);
OFFSET_ASSERT(camShakeWork_t, state, 96);
OFFSET_ASSERT(camShakeWork_t, stack, 208);

/// Size 0x18.
typedef struct gameMovieArg_tag
{
    s64 pCursor; ///< 0x0
    sprMovieAllocator *pInputRegistry; ///< 0x8
    utlRefObject *pObject; ///< 0x10
} gameMovieArg_t;
SIZE_ASSERT(gameMovieArg_t, 24);
OFFSET_ASSERT(gameMovieArg_t, pCursor, 0);
OFFSET_ASSERT(gameMovieArg_t, pInputRegistry, 8);
OFFSET_ASSERT(gameMovieArg_t, pObject, 16);

/// Size 0x18.
typedef struct sprMovieAllocSlot_tag
{
    u8 unk0[16]; ///< 0x0
    s64 allocFn; ///< 0x10
} sprMovieAllocSlot;
SIZE_ASSERT(sprMovieAllocSlot, 24);
OFFSET_ASSERT(sprMovieAllocSlot, unk0, 0);
OFFSET_ASSERT(sprMovieAllocSlot, allocFn, 16);

/// Size 0x10.
typedef struct sprMovieAllocator_tag
{
    sprMovieAllocSlot *pSlot; ///< 0x0
    gfdDeviceRenderTextureInfo *pTextureInfo; ///< 0x8
} sprMovieAllocator;
SIZE_ASSERT(sprMovieAllocator, 16);
OFFSET_ASSERT(sprMovieAllocator, pSlot, 0);
OFFSET_ASSERT(sprMovieAllocator, pTextureInfo, 8);

/// Size 0x30.
typedef struct sprTexLoad_tag
{
    u8 unk0[4]; ///< 0x0
    s32 flags; ///< 0x4
    gfdTexture *loadFn; ///< 0x8
    gfdTexture *pTexture; ///< 0x10
    u32 *pFileTable; ///< 0x18
    s32 fileSize; ///< 0x20
    u8 unk24[4]; ///< 0x24
    PAK_FILE *pPakFile; ///< 0x28
} sprTexLoad;
SIZE_ASSERT(sprTexLoad, 48);
OFFSET_ASSERT(sprTexLoad, unk0, 0);
OFFSET_ASSERT(sprTexLoad, flags, 4);
OFFSET_ASSERT(sprTexLoad, loadFn, 8);
OFFSET_ASSERT(sprTexLoad, pTexture, 16);
OFFSET_ASSERT(sprTexLoad, pFileTable, 24);
OFFSET_ASSERT(sprTexLoad, fileSize, 32);
OFFSET_ASSERT(sprTexLoad, unk24, 36);
OFFSET_ASSERT(sprTexLoad, pPakFile, 40);

/// Size 0x10.
struct sub_CCB3B0_ret_t
{
    u8 unk0[8]; ///< 0x0
    s64 pTexture; ///< 0x8
};
SIZE_ASSERT(sub_CCB3B0_ret_t, 16);
OFFSET_ASSERT(sub_CCB3B0_ret_t, unk0, 0);
OFFSET_ASSERT(sub_CCB3B0_ret_t, pTexture, 8);

#ifdef __cplusplus
extern "C" {
#endif
void camShakeRequest(s32 mode, f32 index, f32 duration);
s64 camShakeBegin(s32 mode, bool resetTime, f32 amplitude);
f32 camShakeGetPhase(void);
void camShakeStart(s32 a1);
gfdAnimController *camShakeRestoreState(gfdAnimController *result);
f32 gfdMatrix4Inverse_3(_VmathMatrix4 *a0, _VmathMatrix4 *a1);
void camShakeStartEx(void);
void camShakeStop(void);
void camShakeSetAmplitude(f32 value);
s32 camShakeGetType(void);
char camShakeIsPlay(void);
s32 camShakeIsPause(void);
void camShakeSetScale(f32 scale);
void camShakeSetSpeed(f32 speed);
f32 camShakeGetScale(void);
void camShakeSetSaveDisabled(bool disabled);
void camShakeVictoryEnter(void);
void camShakeVictoryExit(void);
void camShakeUpdate(_VmathMatrix4 *pViewMatrix, f32 deltaTime);
s64 camShakeWaitMeshClean(void);
void camShakeRegidentResourceRequest(void);
char camShakeRegidentResourceSync(void);
void camShakeSceneViewCallback(void *scene, _VmathMatrix4 *pViewMatrix, void *userdata) HIDDEN;
void camShakeStartQuake(f32 power, f32 pitchWeight, f32 totalTime, f32 fadeinTime, f32 fadeoutTime);
void camShakeStopQuake(f32 fadeoutTime);
s32 camShakeGetStackDepth(void);
s64 camShakeTaskUpdate(gfdTask *a1) HIDDEN;
s64 gameMovieArgCreate(s64 a1, s64 a2);
void gameMovieArgFree(gameMovieArg_t *a0);
s32 fadeLoadTextures(sprTexLoad *a0);
sub_CCB3B0_ret_t *fadeGetTextureSlot(s64 a1, s64 a2);
void fadeDrawTexture(s32 color, gameMovieArg_t *pArg, s32 mask, u32 prio, f32 x, f32 y, f32 z);
extern camShakeWork_t camShakeWork HIDDEN;
#ifdef __cplusplus
}
#endif
