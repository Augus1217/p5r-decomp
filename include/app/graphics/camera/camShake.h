#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
typedef struct gameMovieArg_tag
{
    s64 pCursor; ///< 0x0
    sprMovieAllocator *pInputRegistry; ///< 0x8
    s64 pObject; ///< 0x10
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
    s64 pTextureInfo; ///< 0x8
} sprMovieAllocator;
SIZE_ASSERT(sprMovieAllocator, 16);
OFFSET_ASSERT(sprMovieAllocator, pSlot, 0);
OFFSET_ASSERT(sprMovieAllocator, pTextureInfo, 8);

/// Size 0x30.
typedef struct sprTexLoad_tag
{
    u8 unk0[4]; ///< 0x0
    s32 flags; ///< 0x4
    s64 loadFn; ///< 0x8
    s64 pTexture; ///< 0x10
    s64 pFileTable; ///< 0x18
    s32 fileSize; ///< 0x20
    u8 unk24[4]; ///< 0x24
    s64 pPakFile; ///< 0x28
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
void camShakeRequest(gfdAnimController *result, long double a1, f32 a3);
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
void camShakeSetSaveDisabled(s64 a0);
void camShakeVictoryEnter(void);
void camShakeVictoryExit(void);
void camShakeUpdate(_VmathMatrix4 *pViewMatrix, f32 deltaTime);
s64 camShakeWaitMeshClean(void);
void camShakeRegidentResourceRequest(void);
char camShakeRegidentResourceSync(void);
void camShakeSceneViewCallback(void *scene, _VmathMatrix4 *pViewMatrix, void *userdata);
void camShakeStartQuake(f32 power, f32 pitchWeight, f32 totalTime, f32 fadeinTime, f32 fadeoutTime);
void camShakeStopQuake(f32 fadeoutTime);
s32 camShakeGetStackDepth(void);
s64 camShakeTaskUpdate(gfdTask *a1);
s64 gameMovieArgCreate(s64 a1, s64 a2);
void gameMovieArgFree(gameMovieArg_t *a0);
s32 fadeLoadTextures(sprTexLoad *a0);
sub_CCB3B0_ret_t *fadeGetTextureSlot(s64 a1, s64 a2);
void fadeDrawTexture(s32 a0, gameMovieArg_t *a1, s32 a2, u32 a3, f32 a4, f32 a5, f32 a6);
extern s32 camShakeStateStack[0] HIDDEN;
extern f32 camShakeSmoothX HIDDEN;
extern f32 camShakeSmoothY HIDDEN;
extern f32 camShakeSmoothZ HIDDEN;
extern camShakeParam *camShakeAnimCtrl HIDDEN;
extern gfdNode *camShakeNode HIDDEN;
extern u32 camShakeFlags HIDDEN;
#ifdef __cplusplus
}
#endif
