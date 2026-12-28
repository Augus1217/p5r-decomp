#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x60.
typedef struct fldDngFilterParam_tag
{
    f32 vecAX; ///< 0x0
    f32 vecAY; ///< 0x4
    f32 vecAZ; ///< 0x8
    f32 vecAW; ///< 0xC
    f32 vecBX; ///< 0x10
    f32 vecBY; ///< 0x14
    f32 vecBZ; ///< 0x18
    f32 vecBW; ///< 0x1C
    f32 vecCX; ///< 0x20
    f32 vecCY; ///< 0x24
    f32 vecCZ; ///< 0x28
    f32 vecCW; ///< 0x2C
    f32 vecDX; ///< 0x30
    f32 vecDY; ///< 0x34
    f32 vecDZ; ///< 0x38
    f32 vecDW; ///< 0x3C
    f32 vecEX; ///< 0x40
    f32 vecEY; ///< 0x44
    f32 vecEZ; ///< 0x48
    f32 vecEW; ///< 0x4C
    f32 vecFX; ///< 0x50
    f32 vecFY; ///< 0x54
    f32 vecFZ; ///< 0x58
    f32 vecFW; ///< 0x5C
} fldDngFilterParam_t;
SIZE_ASSERT(fldDngFilterParam_t, 96);
OFFSET_ASSERT(fldDngFilterParam_t, vecAX, 0);
OFFSET_ASSERT(fldDngFilterParam_t, vecAY, 4);
OFFSET_ASSERT(fldDngFilterParam_t, vecAZ, 8);
OFFSET_ASSERT(fldDngFilterParam_t, vecAW, 12);
OFFSET_ASSERT(fldDngFilterParam_t, vecBX, 16);
OFFSET_ASSERT(fldDngFilterParam_t, vecBY, 20);
OFFSET_ASSERT(fldDngFilterParam_t, vecBZ, 24);
OFFSET_ASSERT(fldDngFilterParam_t, vecBW, 28);
OFFSET_ASSERT(fldDngFilterParam_t, vecCX, 32);
OFFSET_ASSERT(fldDngFilterParam_t, vecCY, 36);
OFFSET_ASSERT(fldDngFilterParam_t, vecCZ, 40);
OFFSET_ASSERT(fldDngFilterParam_t, vecCW, 44);
OFFSET_ASSERT(fldDngFilterParam_t, vecDX, 48);
OFFSET_ASSERT(fldDngFilterParam_t, vecDY, 52);
OFFSET_ASSERT(fldDngFilterParam_t, vecDZ, 56);
OFFSET_ASSERT(fldDngFilterParam_t, vecDW, 60);
OFFSET_ASSERT(fldDngFilterParam_t, vecEX, 64);
OFFSET_ASSERT(fldDngFilterParam_t, vecEY, 68);
OFFSET_ASSERT(fldDngFilterParam_t, vecEZ, 72);
OFFSET_ASSERT(fldDngFilterParam_t, vecEW, 76);
OFFSET_ASSERT(fldDngFilterParam_t, vecFX, 80);
OFFSET_ASSERT(fldDngFilterParam_t, vecFY, 84);
OFFSET_ASSERT(fldDngFilterParam_t, vecFZ, 88);
OFFSET_ASSERT(fldDngFilterParam_t, vecFW, 92);

/// Size 0x50.
typedef struct fldDngFilterRenderCtx_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pRender; ///< 0x48
} fldDngFilterRenderCtx;
SIZE_ASSERT(fldDngFilterRenderCtx, 80);
OFFSET_ASSERT(fldDngFilterRenderCtx, unk0, 0);
OFFSET_ASSERT(fldDngFilterRenderCtx, pRender, 72);

/// Size 0x50.
typedef struct fldGimmickObjectExtWork_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pExtState; ///< 0x48
} fldGimmickObjectExtWork;
SIZE_ASSERT(fldGimmickObjectExtWork, 80);
OFFSET_ASSERT(fldGimmickObjectExtWork, unk0, 0);
OFFSET_ASSERT(fldGimmickObjectExtWork, pExtState, 72);

/// Size 0x9C.
typedef struct fldGimmickObjectExtra_tag
{
    u8 unk0[155]; ///< 0x0
    u8 stateId; ///< 0x9B
} fldGimmickObjectExtra;
SIZE_ASSERT(fldGimmickObjectExtra, 156);
OFFSET_ASSERT(fldGimmickObjectExtra, unk0, 0);
OFFSET_ASSERT(fldGimmickObjectExtra, stateId, 155);

/// Size 0x50.
typedef struct fldGimmickObjectWork_tag
{
    u8 unk0[72]; ///< 0x0
    fldGimmickObjectExtra *pParam; ///< 0x48
} fldGimmickObjectWork;
SIZE_ASSERT(fldGimmickObjectWork, 80);
OFFSET_ASSERT(fldGimmickObjectWork, unk0, 0);
OFFSET_ASSERT(fldGimmickObjectWork, pParam, 72);

#ifdef __cplusplus
extern "C" {
#endif
void fldDngFilterSetPending(void);
s64 fldDngFilterCreate(gfdTask *a1);
void fldDngFilterUpdateCamera(_VmathQuat *a0);
s64 fldDngFilterCalcParam(fldDngFilterParam_t *a0, _VmathQuat *a1, f32 a2, f32 a3, f32 a4, f32 a5);
s64 fldDngFilterUpdate(gfdTask *a1, f32 a2) HIDDEN;
void fldDngFilterRenderCallback(fldDngFilterRenderCtx *a0, void *pUserData) HIDDEN;
void fldDngFilterRelease(gfdTask *pTask) HIDDEN;
s64 fldDngFilterSetEnable(gfdTask *a0, char a1);
gfdTask *fldMainSetStatus(gfdTask *pTask, u8 kind, u8 subKind, u8 level);
s64 fldDngFilterSetDefaultAlpha(gfdTask *a0, char a1);
void fldGimmickObjectReset(fldGimmickObjectWork *pWork);
void fldGimmickObjectExtSetRate(fldGimmickObjectExtWork *a0, f32 a1);
gfdTask *fldMainSetEnable(gfdTask *a0, bool a1);
gfdTask *fldMainSetVisible(gfdTask *pTask, bool bVisible);
gfdTask *fldMainSetRatio(gfdTask *pTask, f32 ratio);
s64 fldTaskSetWorkFlagBit1(gfdTask *a0, char a1);
s64 fldDngFilterNop(void) HIDDEN;
s64 fldDngFilterRender(void) HIDDEN;
gfdTask *fldFlsBackTaskStart(gfdTask *a1, s64 a2);
s64 fldFlsBackTaskUpdate(gfdTask *a1, f32 a2) HIDDEN;
s64 fldFlsBackTaskDestroy(gfdTask *a0) HIDDEN;
s64 fldTaskReqFlashback(gfdTask *result);
gfdTask *fldFlashbackReset(gfdTask *a0);
gfdTask *fldFlashbackSetEnable(gfdTask *result, bool a1);
s64 fldTaskSetWaitTime(gfdTask *result, f32 a1);
extern s16 fldDngFilterRefCount HIDDEN;
extern u16 fldDngFilterFlags HIDDEN;
extern gfdTexture *fldDngFilterTex HIDDEN;
extern void *fldDngFilterGamePtr HIDDEN;
#ifdef __cplusplus
}
#endif
