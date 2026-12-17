#pragma once

#include "types.h"
#include "forward.h"

struct evtEnvParamOutputData_tag
{
    s32 focalMode;
    s32 nearMode;
    s32 farMode;
    s32 gaussType;
    f32 focalPlane;
    f32 nearPlane;
    f32 farPlane;
    f32 farLimit;
    f32 blurScale;
    s32 flags;
};
SIZE_ASSERT(evtEnvParamOutputData_tag, 40);
OFFSET_ASSERT(evtEnvParamOutputData_tag, focalMode, 0);
OFFSET_ASSERT(evtEnvParamOutputData_tag, nearMode, 4);
OFFSET_ASSERT(evtEnvParamOutputData_tag, farMode, 8);
OFFSET_ASSERT(evtEnvParamOutputData_tag, gaussType, 12);
OFFSET_ASSERT(evtEnvParamOutputData_tag, focalPlane, 16);
OFFSET_ASSERT(evtEnvParamOutputData_tag, nearPlane, 20);
OFFSET_ASSERT(evtEnvParamOutputData_tag, farPlane, 24);
OFFSET_ASSERT(evtEnvParamOutputData_tag, farLimit, 28);
OFFSET_ASSERT(evtEnvParamOutputData_tag, blurScale, 32);
OFFSET_ASSERT(evtEnvParamOutputData_tag, flags, 36);

struct evtEnvParamOutput_tag
{
    u8 unk0[56];
    evtEnvParamOutputData_tag *pData;
};
SIZE_ASSERT(evtEnvParamOutput_tag, 64);
OFFSET_ASSERT(evtEnvParamOutput_tag, unk0, 0);
OFFSET_ASSERT(evtEnvParamOutput_tag, pData, 56);

#ifdef __cplusplus
extern "C" {
#endif
void evtFileParamInput_CAMERA_SET_DIRECT_DOF(evtFileCommandData_s *a_pCommandData, void *a_pCommandParam, u8 a_EndianType, u32 a_Version);
void evtEnvParamOutput(void *a0, evtEnvParamOutput_tag *a1, u8 a2);
#ifdef __cplusplus
}
#endif
