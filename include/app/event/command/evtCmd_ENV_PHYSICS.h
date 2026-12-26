#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x40.
typedef struct evtEnvSyncTarget_tag
{
    u8 unk0[56]; ///< 0x0
    u32 *pData; ///< 0x38
} evtEnvSyncTarget;
SIZE_ASSERT(evtEnvSyncTarget, 64);
OFFSET_ASSERT(evtEnvSyncTarget, unk0, 0);
OFFSET_ASSERT(evtEnvSyncTarget, pData, 56);

/// Size 0x20.
typedef struct evtFileOutputFields_tag
{
    s32 fieldFlags; ///< 0x0
    s32 fieldMode; ///< 0x4
    f32 posX; ///< 0x8
    f32 posY; ///< 0xC
    f32 posZ; ///< 0x10
    f32 rotX; ///< 0x14
    f32 rotY; ///< 0x18
    s32 fieldCount; ///< 0x1C
} evtFileOutputFields;
SIZE_ASSERT(evtFileOutputFields, 32);
OFFSET_ASSERT(evtFileOutputFields, fieldFlags, 0);
OFFSET_ASSERT(evtFileOutputFields, fieldMode, 4);
OFFSET_ASSERT(evtFileOutputFields, posX, 8);
OFFSET_ASSERT(evtFileOutputFields, posY, 12);
OFFSET_ASSERT(evtFileOutputFields, posZ, 16);
OFFSET_ASSERT(evtFileOutputFields, rotX, 20);
OFFSET_ASSERT(evtFileOutputFields, rotY, 24);
OFFSET_ASSERT(evtFileOutputFields, fieldCount, 28);

/// Size 0x40.
typedef struct evtFileOutputParam_tag
{
    u8 unk0[56]; ///< 0x0
    evtFileOutputFields *pFields; ///< 0x38
} evtFileOutputParam;
SIZE_ASSERT(evtFileOutputParam, 64);
OFFSET_ASSERT(evtFileOutputParam, unk0, 0);
OFFSET_ASSERT(evtFileOutputParam, pFields, 56);

/// Size 0x40.
typedef struct evtParamReadTarget_tag
{
    u8 unk0[56]; ///< 0x0
    u32 *pTarget; ///< 0x38
} evtParamReadTarget;
SIZE_ASSERT(evtParamReadTarget, 64);
OFFSET_ASSERT(evtParamReadTarget, unk0, 0);
OFFSET_ASSERT(evtParamReadTarget, pTarget, 56);

/// Size 0x40.
typedef struct evtParamWriteUInt32Target_tag
{
    u8 unk0[56]; ///< 0x0
    u32 *pTarget; ///< 0x38
} evtParamWriteUInt32Target;
SIZE_ASSERT(evtParamWriteUInt32Target, 64);
OFFSET_ASSERT(evtParamWriteUInt32Target, unk0, 0);
OFFSET_ASSERT(evtParamWriteUInt32Target, pTarget, 56);

#ifdef __cplusplus
extern "C" {
#endif
void evtFileParamInit_ENV_PHYSICS(s64 a0, evtCmdWork *a1);
s64 evtFileParamInput_ENV_PHYSICS(evtCmdWork *a0, void *a1, s64 a2);
void evtFileParamOutput_ENV_PHYSICS(void *pBuffer, evtFileOutputParam *pFileOutputParam, u8 endianType);
s64 evtRenderQueueSubmit(evtFileTaskContext *a0);
s64 evtEnvPhysicsSyncActive(s64 a0, evtEnvSyncTarget *pEnvSyncTarget);
void evtParamReadUInt32(evtParamReadTarget *pTarget, void *pBuffer, u8 endianType);
void evtParamWriteUInt32(void *pBuffer, evtParamWriteUInt32Target *pParamWriteUInt32Target, u8 endianType);
#ifdef __cplusplus
}
#endif
