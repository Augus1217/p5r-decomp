#pragma once

#include "types.h"
#include "forward.h"

struct evtEnvShadowParamInputData_tag
{
    u8 unk0[4];
    s32 mapSize;
    s32 cascadeNum;
    s32 filterType;
    s32 flags;
    f32 depthBias;
    f32 normalBias;
    f32 splitMin;
    f32 splitMax;
    f32 strength;
};
SIZE_ASSERT(evtEnvShadowParamInputData_tag, 40);
OFFSET_ASSERT(evtEnvShadowParamInputData_tag, unk0, 0);
OFFSET_ASSERT(evtEnvShadowParamInputData_tag, mapSize, 4);
OFFSET_ASSERT(evtEnvShadowParamInputData_tag, cascadeNum, 8);
OFFSET_ASSERT(evtEnvShadowParamInputData_tag, filterType, 12);
OFFSET_ASSERT(evtEnvShadowParamInputData_tag, flags, 16);
OFFSET_ASSERT(evtEnvShadowParamInputData_tag, depthBias, 20);
OFFSET_ASSERT(evtEnvShadowParamInputData_tag, normalBias, 24);
OFFSET_ASSERT(evtEnvShadowParamInputData_tag, splitMin, 28);
OFFSET_ASSERT(evtEnvShadowParamInputData_tag, splitMax, 32);
OFFSET_ASSERT(evtEnvShadowParamInputData_tag, strength, 36);

struct evtEnvShadowParamInput_tag
{
    u8 unk0[56];
    evtEnvShadowParamInputData_tag *pData;
};
SIZE_ASSERT(evtEnvShadowParamInput_tag, 64);
OFFSET_ASSERT(evtEnvShadowParamInput_tag, unk0, 0);
OFFSET_ASSERT(evtEnvShadowParamInput_tag, pData, 56);

struct evtEnvShadowParamsData_tag
{
    u8 unk0[16];
    s32 shadowMode;
};
SIZE_ASSERT(evtEnvShadowParamsData_tag, 20);
OFFSET_ASSERT(evtEnvShadowParamsData_tag, unk0, 0);
OFFSET_ASSERT(evtEnvShadowParamsData_tag, shadowMode, 16);

struct evtEnvShadowParamsGet_tag
{
    u8 unk0[56];
    evtEnvShadowParamsData_tag *pData;
};
SIZE_ASSERT(evtEnvShadowParamsGet_tag, 64);
OFFSET_ASSERT(evtEnvShadowParamsGet_tag, unk0, 0);
OFFSET_ASSERT(evtEnvShadowParamsGet_tag, pData, 56);

struct evtMoverReleaseOwner_tag
{
    u8 unk0[56];
    s64 pMoverWork;
};
SIZE_ASSERT(evtMoverReleaseOwner_tag, 64);
OFFSET_ASSERT(evtMoverReleaseOwner_tag, unk0, 0);
OFFSET_ASSERT(evtMoverReleaseOwner_tag, pMoverWork, 56);

struct evtOutlineHandleDestroy_tag
{
    u8 unk0[56];
    s64 pMover;
};
SIZE_ASSERT(evtOutlineHandleDestroy_tag, 64);
OFFSET_ASSERT(evtOutlineHandleDestroy_tag, unk0, 0);
OFFSET_ASSERT(evtOutlineHandleDestroy_tag, pMover, 56);

struct evtParamWriteFields_tag
{
    s32 kind;
    s32 mode;
    s32 count;
    s32 index;
    s32 flags;
    f32 posX;
    f32 posY;
    f32 posZ;
    f32 scale;
    f32 speed;
};
SIZE_ASSERT(evtParamWriteFields_tag, 40);
OFFSET_ASSERT(evtParamWriteFields_tag, kind, 0);
OFFSET_ASSERT(evtParamWriteFields_tag, mode, 4);
OFFSET_ASSERT(evtParamWriteFields_tag, count, 8);
OFFSET_ASSERT(evtParamWriteFields_tag, index, 12);
OFFSET_ASSERT(evtParamWriteFields_tag, flags, 16);
OFFSET_ASSERT(evtParamWriteFields_tag, posX, 20);
OFFSET_ASSERT(evtParamWriteFields_tag, posY, 24);
OFFSET_ASSERT(evtParamWriteFields_tag, posZ, 28);
OFFSET_ASSERT(evtParamWriteFields_tag, scale, 32);
OFFSET_ASSERT(evtParamWriteFields_tag, speed, 36);

struct evtParamWriteParam_tag
{
    u8 unk0[56];
    evtParamWriteFields_tag *pFields;
};
SIZE_ASSERT(evtParamWriteParam_tag, 64);
OFFSET_ASSERT(evtParamWriteParam_tag, unk0, 0);
OFFSET_ASSERT(evtParamWriteParam_tag, pFields, 56);

#ifdef __cplusplus
extern "C" {
#endif
s64 evtCommandRequestEnvFilter(evtCommandArgEnv_tag *a0);
s64 evtCommandUpdateEnvFilter(evtMoverTaskContext_tag *a0);
void evtOutlineHandleDestroy(evtOutlineHandleDestroy_tag *a0);
s64 evtEnvShadowParamsGet(s64 a0, evtEnvShadowParamsGet_tag *a1);
void evtEnvShadowParamInput(evtEnvShadowParamInput_tag *a0, void *a1, s64 a2);
void evtParamWriteBlock(void *a0, evtParamWriteParam_tag *a1, u8 a2);
s64 evtCommandRequestEnvHdr(evtCommandArgEnv_tag *a0);
s64 evtCommandUpdateEnvHdr(evtMoverTaskContext_tag *a0);
void evtMoverReleaseHandle(evtMoverReleaseOwner_tag *a0);
#ifdef __cplusplus
}
#endif
