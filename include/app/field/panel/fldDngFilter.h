#pragma once

#include "types.h"
#include "forward.h"

struct fldDngFilterParam_tag
{
    f32 vecAX;
    f32 vecAY;
    f32 vecAZ;
    f32 vecAW;
    f32 vecBX;
    f32 vecBY;
    f32 vecBZ;
    f32 vecBW;
    f32 vecCX;
    f32 vecCY;
    f32 vecCZ;
    f32 vecCW;
    f32 vecDX;
    f32 vecDY;
    f32 vecDZ;
    f32 vecDW;
    f32 vecEX;
    f32 vecEY;
    f32 vecEZ;
    f32 vecEW;
    f32 vecFX;
    f32 vecFY;
    f32 vecFZ;
    f32 vecFW;
};
SIZE_ASSERT(fldDngFilterParam_tag, 96);
OFFSET_ASSERT(fldDngFilterParam_tag, vecAX, 0);
OFFSET_ASSERT(fldDngFilterParam_tag, vecAY, 4);
OFFSET_ASSERT(fldDngFilterParam_tag, vecAZ, 8);
OFFSET_ASSERT(fldDngFilterParam_tag, vecAW, 12);
OFFSET_ASSERT(fldDngFilterParam_tag, vecBX, 16);
OFFSET_ASSERT(fldDngFilterParam_tag, vecBY, 20);
OFFSET_ASSERT(fldDngFilterParam_tag, vecBZ, 24);
OFFSET_ASSERT(fldDngFilterParam_tag, vecBW, 28);
OFFSET_ASSERT(fldDngFilterParam_tag, vecCX, 32);
OFFSET_ASSERT(fldDngFilterParam_tag, vecCY, 36);
OFFSET_ASSERT(fldDngFilterParam_tag, vecCZ, 40);
OFFSET_ASSERT(fldDngFilterParam_tag, vecCW, 44);
OFFSET_ASSERT(fldDngFilterParam_tag, vecDX, 48);
OFFSET_ASSERT(fldDngFilterParam_tag, vecDY, 52);
OFFSET_ASSERT(fldDngFilterParam_tag, vecDZ, 56);
OFFSET_ASSERT(fldDngFilterParam_tag, vecDW, 60);
OFFSET_ASSERT(fldDngFilterParam_tag, vecEX, 64);
OFFSET_ASSERT(fldDngFilterParam_tag, vecEY, 68);
OFFSET_ASSERT(fldDngFilterParam_tag, vecEZ, 72);
OFFSET_ASSERT(fldDngFilterParam_tag, vecEW, 76);
OFFSET_ASSERT(fldDngFilterParam_tag, vecFX, 80);
OFFSET_ASSERT(fldDngFilterParam_tag, vecFY, 84);
OFFSET_ASSERT(fldDngFilterParam_tag, vecFZ, 88);
OFFSET_ASSERT(fldDngFilterParam_tag, vecFW, 92);

struct fldDngFilterRenderCtx_tag
{
    u8 unk0[72];
    s64 pRender;
};
SIZE_ASSERT(fldDngFilterRenderCtx_tag, 80);
OFFSET_ASSERT(fldDngFilterRenderCtx_tag, unk0, 0);
OFFSET_ASSERT(fldDngFilterRenderCtx_tag, pRender, 72);

struct fldGimmickObjectExtWork_tag
{
    u8 unk0[72];
    s64 pExtState;
};
SIZE_ASSERT(fldGimmickObjectExtWork_tag, 80);
OFFSET_ASSERT(fldGimmickObjectExtWork_tag, unk0, 0);
OFFSET_ASSERT(fldGimmickObjectExtWork_tag, pExtState, 72);

struct fldGimmickObjectExtra_tag
{
    u8 unk0[155];
    u8 stateId;
};
SIZE_ASSERT(fldGimmickObjectExtra_tag, 156);
OFFSET_ASSERT(fldGimmickObjectExtra_tag, unk0, 0);
OFFSET_ASSERT(fldGimmickObjectExtra_tag, stateId, 155);

struct fldGimmickObjectWork_tag
{
    u8 unk0[72];
    fldGimmickObjectExtra_tag *pParam;
};
SIZE_ASSERT(fldGimmickObjectWork_tag, 80);
OFFSET_ASSERT(fldGimmickObjectWork_tag, unk0, 0);
OFFSET_ASSERT(fldGimmickObjectWork_tag, pParam, 72);

#ifdef __cplusplus
extern "C" {
#endif
void fldDngFilterSetPending(void);
s64 fldDngFilterCreate(gfdTask_tag *a1);
void fldDngFilterUpdateCamera(_VmathQuat *a0);
s64 fldDngFilterCalcParam(fldDngFilterParam_tag *a0, _VmathQuat *a1, f32 a2, f32 a3, f32 a4, f32 a5);
s64 fldDngFilterUpdate(gfdTask_tag *a1, f32 a1_);
void fldDngFilterRenderCallback(fldDngFilterRenderCtx_tag *a0, void *pUserData);
void fldDngFilterRelease(gfdTask_tag *a0);
s64 fldDngFilterSetEnable(gfdTask_tag *a0, char a1);
gfdTask_tag *fldMainSetStatus(gfdTask_tag *a0, char a1, char a2, char a3);
s64 fldDngFilterSetDefaultAlpha(gfdTask_tag *a0, char a1);
void fldGimmickObjectReset(fldGimmickObjectWork_tag *a0);
void fldGimmickObjectExtSetRate(fldGimmickObjectExtWork_tag *a0, f32 a1);
gfdTask_tag *fldMainSetEnable(gfdTask_tag *a0, char a1);
gfdTask_tag *fldMainSetVisible(gfdTask_tag *a0, char a1);
gfdTask_tag *fldMainSetRatio(gfdTask_tag *a0, f32 a1);
s64 fldTaskSetWorkFlagBit1(gfdTask_tag *a0, char a1);
s64 fldDngFilterNop(void);
s64 fldDngFilterRender(void);
gfdTask_tag *fldFlsBackTaskStart(gfdTask_tag *a1, s64 a1_);
s64 fldFlsBackTaskUpdate(gfdTask_tag *a1, f32 a1_);
s64 fldFlsBackTaskDestroy(gfdTask_tag *a0);
s64 fldTaskReqFlashback(gfdTask_tag *result);
gfdTask_tag *fldFlashbackReset(gfdTask_tag *a0);
gfdTask_tag *fldFlashbackSetEnable(gfdTask_tag *result, char a1);
s64 fldTaskSetWaitTime(gfdTask_tag *result, f32 a1);
#ifdef __cplusplus
}
#endif
