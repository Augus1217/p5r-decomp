#pragma once

#include "types.h"
#include "forward.h"

struct gameMovieArg_tag
{
    u8 unk0[8];
    sprMovieAllocator_tag *pInputRegistry;
    s64 pObject;
};
SIZE_ASSERT(gameMovieArg_tag, 24);
OFFSET_ASSERT(gameMovieArg_tag, unk0, 0);
OFFSET_ASSERT(gameMovieArg_tag, pInputRegistry, 8);
OFFSET_ASSERT(gameMovieArg_tag, pObject, 16);

struct sprMovieAllocSlot_tag
{
    u8 unk0[16];
    s64 allocFn;
};
SIZE_ASSERT(sprMovieAllocSlot_tag, 24);
OFFSET_ASSERT(sprMovieAllocSlot_tag, unk0, 0);
OFFSET_ASSERT(sprMovieAllocSlot_tag, allocFn, 16);

struct sprMovieAllocator_tag
{
    sprMovieAllocSlot_tag *pSlot;
    s64 pTextureInfo;
};
SIZE_ASSERT(sprMovieAllocator_tag, 16);
OFFSET_ASSERT(sprMovieAllocator_tag, pSlot, 0);
OFFSET_ASSERT(sprMovieAllocator_tag, pTextureInfo, 8);

struct sprTexLoad_tag
{
    u8 unk0[4];
    s32 flags;
    s64 loadFn;
    s64 pTexture;
    s64 pFileTable;
    s32 fileSize;
    u8 unk24[4];
    s64 pPakFile;
};
SIZE_ASSERT(sprTexLoad_tag, 48);
OFFSET_ASSERT(sprTexLoad_tag, unk0, 0);
OFFSET_ASSERT(sprTexLoad_tag, flags, 4);
OFFSET_ASSERT(sprTexLoad_tag, loadFn, 8);
OFFSET_ASSERT(sprTexLoad_tag, pTexture, 16);
OFFSET_ASSERT(sprTexLoad_tag, pFileTable, 24);
OFFSET_ASSERT(sprTexLoad_tag, fileSize, 32);
OFFSET_ASSERT(sprTexLoad_tag, unk24, 36);
OFFSET_ASSERT(sprTexLoad_tag, pPakFile, 40);

struct sub_CCB3B0_ret_t
{
    u8 unk0[8];
    s64 pTexture;
};
SIZE_ASSERT(sub_CCB3B0_ret_t, 16);
OFFSET_ASSERT(sub_CCB3B0_ret_t, unk0, 0);
OFFSET_ASSERT(sub_CCB3B0_ret_t, pTexture, 8);

#ifdef __cplusplus
extern "C" {
#endif
void camShakeRequest(gfdAnimController_tag *result, long double a1, f32 a3);
s64 camShakeBegin(s32 mode, char resetTime, f32 amplitude);
f32 camShakeGetPhase(void);
void camShakeStart(s32 a1, long double a1_);
gfdAnimController_tag *camShakeRestoreState(gfdAnimController_tag *result);
f32 gfdMatrix4Inverse_3(_VmathMatrix4 *a0, _VmathMatrix4 *a1);
void camShakeStartEx(void);
void camShakeStop(void);
void camShakeSetAmplitude(f32 value);
s64 camShakeGetType(void);
char camShakeIsPlay(void);
s64 camShakeIsPause(void);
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
s64 camShakeGetStackDepth(void);
s64 camShakeTaskUpdate(gfdTask_tag *a1);
s64 gameMovieArgCreate(s64 a1, s64 a1_);
void gameMovieArgFree(gameMovieArg_tag *a0);
s64 fadeLoadTextures(sprTexLoad_tag *a0);
sub_CCB3B0_ret_t *fadeGetTextureSlot(s64 a1, s64 a1_);
void fadeDrawTexture(s32 a0, gameMovieArg_tag *a1, s32 a2, u32 a3, f32 a4, f32 a5, f32 a6);
#ifdef __cplusplus
}
#endif
