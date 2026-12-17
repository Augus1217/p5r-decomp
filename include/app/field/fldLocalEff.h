#pragma once

#include "types.h"
#include "forward.h"

struct fldEffHandleState_tag
{
    u8 unk0[30];
    u8 state;
};
SIZE_ASSERT(fldEffHandleState_tag, 31);
OFFSET_ASSERT(fldEffHandleState_tag, unk0, 0);
OFFSET_ASSERT(fldEffHandleState_tag, state, 30);

struct fldEffHandle_tag
{
    u8 unk0[72];
    fldEffHandleState_tag *pState;
};
SIZE_ASSERT(fldEffHandle_tag, 80);
OFFSET_ASSERT(fldEffHandle_tag, unk0, 0);
OFFSET_ASSERT(fldEffHandle_tag, pState, 72);

struct fldFlashbackState_tag
{
    u8 unk0[6];
    u8 state;
    u8 unk7[1];
    s64 valueMin;
    s64 valueStep;
    s64 valueMax;
    s32 lifetime;
    u8 unk24[12];
};
SIZE_ASSERT(fldFlashbackState_tag, 48);
OFFSET_ASSERT(fldFlashbackState_tag, unk0, 0);
OFFSET_ASSERT(fldFlashbackState_tag, state, 6);
OFFSET_ASSERT(fldFlashbackState_tag, unk7, 7);
OFFSET_ASSERT(fldFlashbackState_tag, valueMin, 8);
OFFSET_ASSERT(fldFlashbackState_tag, valueStep, 16);
OFFSET_ASSERT(fldFlashbackState_tag, valueMax, 24);
OFFSET_ASSERT(fldFlashbackState_tag, lifetime, 32);
OFFSET_ASSERT(fldFlashbackState_tag, unk24, 36);

#ifdef __cplusplus
extern "C" {
#endif
__n128 fldLocalResCopyOut(gfdTask_tag *a1, s64 a1_);
__n128 fldLocalResCopyIn(gfdTask_tag *a1, u16 *a1_);
void fldFlashbackInit(fldFlashbackState_tag *a0);
void fldModelSetMeshFlags(s64 unused, appResrcUnit_tag *pModel);
s64 fldTextureTaskUpdate(gfdTask_tag *a1);
gfdTask_tag *fldGhostFilterStart(gfdTask_tag *a1);
s64 fldVltFilterTaskUpdate(gfdTask_tag *a1, f32 a1_);
void fldGhostFilterFree(gfdTask_tag *a0);
void fldLocalEffHandleStart(fldEffHandle_tag *a0);
void fldLocalEffHandleEnd(fldEffHandle_tag *a0);
void fldLocalEffHandleSetAlpha(fldEffHandle_tag *a0, char a1);
s64 fldFieldDataPath(void);
s64 fldFieldDataLoad(s64 a1);
s64 j_gfdMemFree_15(s64 a1);
#ifdef __cplusplus
}
#endif
