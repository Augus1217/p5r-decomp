#pragma once

#include "types.h"
#include "forward.h"

struct evtEnvSyncTarget_tag
{
    u8 unk0[56];
    s64 pData;
};
SIZE_ASSERT(evtEnvSyncTarget_tag, 64);
OFFSET_ASSERT(evtEnvSyncTarget_tag, unk0, 0);
OFFSET_ASSERT(evtEnvSyncTarget_tag, pData, 56);

struct evtFileOutputFields_tag
{
    s32 fieldFlags;
    s32 fieldMode;
    f32 posX;
    f32 posY;
    f32 posZ;
    f32 rotX;
    f32 rotY;
    s32 fieldCount;
};
SIZE_ASSERT(evtFileOutputFields_tag, 32);
OFFSET_ASSERT(evtFileOutputFields_tag, fieldFlags, 0);
OFFSET_ASSERT(evtFileOutputFields_tag, fieldMode, 4);
OFFSET_ASSERT(evtFileOutputFields_tag, posX, 8);
OFFSET_ASSERT(evtFileOutputFields_tag, posY, 12);
OFFSET_ASSERT(evtFileOutputFields_tag, posZ, 16);
OFFSET_ASSERT(evtFileOutputFields_tag, rotX, 20);
OFFSET_ASSERT(evtFileOutputFields_tag, rotY, 24);
OFFSET_ASSERT(evtFileOutputFields_tag, fieldCount, 28);

struct evtFileOutputParam_tag
{
    u8 unk0[56];
    evtFileOutputFields_tag *pFields;
};
SIZE_ASSERT(evtFileOutputParam_tag, 64);
OFFSET_ASSERT(evtFileOutputParam_tag, unk0, 0);
OFFSET_ASSERT(evtFileOutputParam_tag, pFields, 56);

struct evtParamReadTarget_tag
{
    u8 unk0[56];
    s64 pTarget;
};
SIZE_ASSERT(evtParamReadTarget_tag, 64);
OFFSET_ASSERT(evtParamReadTarget_tag, unk0, 0);
OFFSET_ASSERT(evtParamReadTarget_tag, pTarget, 56);

struct evtParamWriteUInt32Target_tag
{
    u8 unk0[56];
    s64 pTarget;
};
SIZE_ASSERT(evtParamWriteUInt32Target_tag, 64);
OFFSET_ASSERT(evtParamWriteUInt32Target_tag, unk0, 0);
OFFSET_ASSERT(evtParamWriteUInt32Target_tag, pTarget, 56);

#ifdef __cplusplus
extern "C" {
#endif
void evtFileParamInit_ENV_PHYSICS(s64 a0, evtCmdWork_tag *a1);
s64 evtFileParamInput_ENV_PHYSICS(evtCmdWork_tag *a0, void *a1, s64 a2);
void evtFileParamOutput_ENV_PHYSICS(void *a0, evtFileOutputParam_tag *a1, u8 a2);
s64 evtRenderQueueSubmit(evtFileTaskContext_tag *a0);
s64 evtEnvPhysicsSyncActive(s64 a0, evtEnvSyncTarget_tag *a1);
s64 evtParamReadUInt32(evtParamReadTarget_tag *a0, void *a1, s64 a2);
void evtParamWriteUInt32(void *a0, evtParamWriteUInt32Target_tag *a1, u8 a2);
#ifdef __cplusplus
}
#endif
