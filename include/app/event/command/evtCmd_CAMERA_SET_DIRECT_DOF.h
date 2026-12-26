#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x28.
typedef struct evtEnvParamOutputData_tag
{
    s32 focalMode; ///< 0x0
    s32 nearMode; ///< 0x4
    s32 farMode; ///< 0x8
    s32 gaussType; ///< 0xC
    f32 focalPlane; ///< 0x10
    f32 nearPlane; ///< 0x14
    f32 farPlane; ///< 0x18
    f32 farLimit; ///< 0x1C
    f32 blurScale; ///< 0x20
    s32 flags; ///< 0x24
} evtEnvParamOutputData;
SIZE_ASSERT(evtEnvParamOutputData, 40);
OFFSET_ASSERT(evtEnvParamOutputData, focalMode, 0);
OFFSET_ASSERT(evtEnvParamOutputData, nearMode, 4);
OFFSET_ASSERT(evtEnvParamOutputData, farMode, 8);
OFFSET_ASSERT(evtEnvParamOutputData, gaussType, 12);
OFFSET_ASSERT(evtEnvParamOutputData, focalPlane, 16);
OFFSET_ASSERT(evtEnvParamOutputData, nearPlane, 20);
OFFSET_ASSERT(evtEnvParamOutputData, farPlane, 24);
OFFSET_ASSERT(evtEnvParamOutputData, farLimit, 28);
OFFSET_ASSERT(evtEnvParamOutputData, blurScale, 32);
OFFSET_ASSERT(evtEnvParamOutputData, flags, 36);

/// Size 0x40.
typedef struct evtEnvParamOutput_tag
{
    u8 unk0[56]; ///< 0x0
    evtEnvParamOutputData *pData; ///< 0x38
} evtEnvParamOutput_t;
SIZE_ASSERT(evtEnvParamOutput_t, 64);
OFFSET_ASSERT(evtEnvParamOutput_t, unk0, 0);
OFFSET_ASSERT(evtEnvParamOutput_t, pData, 56);

#ifdef __cplusplus
extern "C" {
#endif
void evtFileParamInput_CAMERA_SET_DIRECT_DOF(evtFileCommandData_s *a_pCommandData, void *a_pCommandParam, u8 a_EndianType, u32 a_Version);
void evtEnvParamOutput(void *pBuffer, evtEnvParamOutput_t *pEnvParamOutput, u8 endianType);
#ifdef __cplusplus
}
#endif
