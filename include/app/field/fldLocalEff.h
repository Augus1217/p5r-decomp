#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x1F.
typedef struct fldEffHandleState_tag
{
    u8 unk0[30]; ///< 0x0
    u8 state; ///< 0x1E
} fldEffHandleState;
SIZE_ASSERT(fldEffHandleState, 31);
OFFSET_ASSERT(fldEffHandleState, unk0, 0);
OFFSET_ASSERT(fldEffHandleState, state, 30);

/// Size 0x50.
typedef struct fldEffHandle_tag
{
    u8 unk0[72]; ///< 0x0
    fldEffHandleState *pState; ///< 0x48
} fldEffHandle;
SIZE_ASSERT(fldEffHandle, 80);
OFFSET_ASSERT(fldEffHandle, unk0, 0);
OFFSET_ASSERT(fldEffHandle, pState, 72);

/// Size 0x30.
typedef struct fldFlashbackState_tag
{
    s16 paramA; ///< 0x0
    s16 paramB; ///< 0x2
    s16 field_4; ///< 0x4
    u8 state; ///< 0x6
    s8 kind; ///< 0x7
    s64 valueMin; ///< 0x8
    s64 valueStep; ///< 0x10
    s64 valueMax; ///< 0x18
    s32 lifetime; ///< 0x20
    u8 unk24[12]; ///< 0x24
} fldFlashbackState;
SIZE_ASSERT(fldFlashbackState, 48);
OFFSET_ASSERT(fldFlashbackState, paramA, 0);
OFFSET_ASSERT(fldFlashbackState, paramB, 2);
OFFSET_ASSERT(fldFlashbackState, field_4, 4);
OFFSET_ASSERT(fldFlashbackState, state, 6);
OFFSET_ASSERT(fldFlashbackState, kind, 7);
OFFSET_ASSERT(fldFlashbackState, valueMin, 8);
OFFSET_ASSERT(fldFlashbackState, valueStep, 16);
OFFSET_ASSERT(fldFlashbackState, valueMax, 24);
OFFSET_ASSERT(fldFlashbackState, lifetime, 32);
OFFSET_ASSERT(fldFlashbackState, unk24, 36);

#ifdef __cplusplus
extern "C" {
#endif
__n128 fldLocalResCopyOut(gfdTask *a1, s64 a2);
__n128 fldLocalResCopyIn(gfdTask *a1, u16 *a2);
void fldFlashbackInit(fldFlashbackState *pState);
void fldModelSetMeshFlags(s64 unused, appResrcUnit *pModel);
s64 fldTextureTaskUpdate(gfdTask *pTask) HIDDEN;
gfdTask *fldGhostFilterStart(gfdTask *pParent);
s64 fldVltFilterTaskUpdate(gfdTask *a1, f32 a2) HIDDEN;
void fldGhostFilterFree(gfdTask *pTask) HIDDEN;
void fldLocalEffHandleStart(fldEffHandle *a0);
void fldLocalEffHandleEnd(fldEffHandle *a0);
void fldLocalEffHandleSetAlpha(fldEffHandle *pHandle, char alpha);
const char *fldFieldDataPath(void);
s64 fldFieldDataLoad(s64 a1);
void j_gfdMemFree_15(void *p);
#ifdef __cplusplus
}
#endif
