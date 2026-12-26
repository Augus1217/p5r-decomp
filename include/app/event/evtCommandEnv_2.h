#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x28.
typedef struct evtEnvShadowParamInputData_tag
{
    s32 paramId; ///< 0x0
    s32 mapSize; ///< 0x4
    s32 cascadeNum; ///< 0x8
    s32 filterType; ///< 0xC
    s32 flags; ///< 0x10
    f32 depthBias; ///< 0x14
    f32 normalBias; ///< 0x18
    f32 splitMin; ///< 0x1C
    f32 splitMax; ///< 0x20
    f32 strength; ///< 0x24
} evtEnvShadowParamInputData;
SIZE_ASSERT(evtEnvShadowParamInputData, 40);
OFFSET_ASSERT(evtEnvShadowParamInputData, paramId, 0);
OFFSET_ASSERT(evtEnvShadowParamInputData, mapSize, 4);
OFFSET_ASSERT(evtEnvShadowParamInputData, cascadeNum, 8);
OFFSET_ASSERT(evtEnvShadowParamInputData, filterType, 12);
OFFSET_ASSERT(evtEnvShadowParamInputData, flags, 16);
OFFSET_ASSERT(evtEnvShadowParamInputData, depthBias, 20);
OFFSET_ASSERT(evtEnvShadowParamInputData, normalBias, 24);
OFFSET_ASSERT(evtEnvShadowParamInputData, splitMin, 28);
OFFSET_ASSERT(evtEnvShadowParamInputData, splitMax, 32);
OFFSET_ASSERT(evtEnvShadowParamInputData, strength, 36);

/// Size 0x40.
typedef struct evtEnvShadowParamInput_tag
{
    u8 unk0[56]; ///< 0x0
    evtEnvShadowParamInputData *pData; ///< 0x38
} evtEnvShadowParamInput_t;
SIZE_ASSERT(evtEnvShadowParamInput_t, 64);
OFFSET_ASSERT(evtEnvShadowParamInput_t, unk0, 0);
OFFSET_ASSERT(evtEnvShadowParamInput_t, pData, 56);

/// Size 0x14.
typedef struct evtEnvShadowParamsData_tag
{
    f32 depthRange; ///< 0x0
    f32 bias; ///< 0x4
    f32 dimmerAmb; ///< 0x8
    f32 dimmerDif; ///< 0xC
    s32 shadowMode; ///< 0x10
} evtEnvShadowParamsData;
SIZE_ASSERT(evtEnvShadowParamsData, 20);
OFFSET_ASSERT(evtEnvShadowParamsData, depthRange, 0);
OFFSET_ASSERT(evtEnvShadowParamsData, bias, 4);
OFFSET_ASSERT(evtEnvShadowParamsData, dimmerAmb, 8);
OFFSET_ASSERT(evtEnvShadowParamsData, dimmerDif, 12);
OFFSET_ASSERT(evtEnvShadowParamsData, shadowMode, 16);

/// Size 0x40.
typedef struct evtEnvShadowParamsGet_tag
{
    u8 unk0[56]; ///< 0x0
    evtEnvShadowParamsData *pData; ///< 0x38
} evtEnvShadowParamsGet_t;
SIZE_ASSERT(evtEnvShadowParamsGet_t, 64);
OFFSET_ASSERT(evtEnvShadowParamsGet_t, unk0, 0);
OFFSET_ASSERT(evtEnvShadowParamsGet_t, pData, 56);

/// Size 0x40.
typedef struct evtMoverReleaseOwner_tag
{
    u8 unk0[56]; ///< 0x0
    utlMoverWork_s **pMoverWork; ///< 0x38
} evtMoverReleaseOwner;
SIZE_ASSERT(evtMoverReleaseOwner, 64);
OFFSET_ASSERT(evtMoverReleaseOwner, unk0, 0);
OFFSET_ASSERT(evtMoverReleaseOwner, pMoverWork, 56);

/// Size 0x40.
typedef struct evtOutlineHandleDestroy_tag
{
    u8 unk0[56]; ///< 0x0
    utlMoverWork_s **pMover; ///< 0x38
} evtOutlineHandleDestroy_t;
SIZE_ASSERT(evtOutlineHandleDestroy_t, 64);
OFFSET_ASSERT(evtOutlineHandleDestroy_t, unk0, 0);
OFFSET_ASSERT(evtOutlineHandleDestroy_t, pMover, 56);

/// Size 0x28.
typedef struct evtParamWriteFields_tag
{
    s32 kind; ///< 0x0
    s32 mode; ///< 0x4
    s32 count; ///< 0x8
    s32 index; ///< 0xC
    s32 flags; ///< 0x10
    f32 posX; ///< 0x14
    f32 posY; ///< 0x18
    f32 posZ; ///< 0x1C
    f32 scale; ///< 0x20
    f32 speed; ///< 0x24
} evtParamWriteFields;
SIZE_ASSERT(evtParamWriteFields, 40);
OFFSET_ASSERT(evtParamWriteFields, kind, 0);
OFFSET_ASSERT(evtParamWriteFields, mode, 4);
OFFSET_ASSERT(evtParamWriteFields, count, 8);
OFFSET_ASSERT(evtParamWriteFields, index, 12);
OFFSET_ASSERT(evtParamWriteFields, flags, 16);
OFFSET_ASSERT(evtParamWriteFields, posX, 20);
OFFSET_ASSERT(evtParamWriteFields, posY, 24);
OFFSET_ASSERT(evtParamWriteFields, posZ, 28);
OFFSET_ASSERT(evtParamWriteFields, scale, 32);
OFFSET_ASSERT(evtParamWriteFields, speed, 36);

/// Size 0x40.
typedef struct evtParamWriteParam_tag
{
    u8 unk0[56]; ///< 0x0
    evtParamWriteFields *pFields; ///< 0x38
} evtParamWriteParam;
SIZE_ASSERT(evtParamWriteParam, 64);
OFFSET_ASSERT(evtParamWriteParam, unk0, 0);
OFFSET_ASSERT(evtParamWriteParam, pFields, 56);

#ifdef __cplusplus
extern "C" {
#endif
s64 evtCommandRequestEnvFilter(evtCommandArgEnv *a0);
s64 evtCommandUpdateEnvFilter(evtMoverTaskContext *a0);
void evtOutlineHandleDestroy(evtOutlineHandleDestroy_t *pOutlineHandleDestroy);
s64 evtEnvShadowParamsGet(void *unused, evtEnvShadowParamsGet_t *pTask);
void evtEnvShadowParamInput(evtEnvShadowParamInput_t *a0, void *a1, s64 a2);
void evtParamWriteBlock(void *pBuffer, evtParamWriteParam *pParamWriteParam, u8 endianType);
s64 evtCommandRequestEnvHdr(evtCommandArgEnv *a0);
s64 evtCommandUpdateEnvHdr(evtMoverTaskContext *a0);
void evtMoverReleaseHandle(evtMoverReleaseOwner *pMoverReleaseOwner);
#ifdef __cplusplus
}
#endif
