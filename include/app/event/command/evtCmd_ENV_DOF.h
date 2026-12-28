#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x14.
typedef struct evtEnvDofParamsData_tag
{
    u8 unk0[16]; ///< 0x0
    s32 paramCount; ///< 0x10
} evtEnvDofParamsData;
SIZE_ASSERT(evtEnvDofParamsData, 20);
OFFSET_ASSERT(evtEnvDofParamsData, unk0, 0);
OFFSET_ASSERT(evtEnvDofParamsData, paramCount, 16);

/// Size 0x40.
typedef struct evtEnvDofParamsGet_tag
{
    u8 unk0[56]; ///< 0x0
    evtEnvDofParamsData *pData; ///< 0x38
} evtEnvDofParamsGet_t;
SIZE_ASSERT(evtEnvDofParamsGet_t, 64);
OFFSET_ASSERT(evtEnvDofParamsGet_t, unk0, 0);
OFFSET_ASSERT(evtEnvDofParamsGet_t, pData, 56);

/// Size 0x40.
typedef struct evtMoverHandleDestroy_tag
{
    u8 unk0[56]; ///< 0x0
    utlMoverWork_s **pMover; ///< 0x38
} evtMoverHandleDestroy_t;
SIZE_ASSERT(evtMoverHandleDestroy_t, 64);
OFFSET_ASSERT(evtMoverHandleDestroy_t, unk0, 0);
OFFSET_ASSERT(evtMoverHandleDestroy_t, pMover, 56);

#ifdef __cplusplus
extern "C" {
#endif
void evtFileParamInput_ENV_DOF(evtFileCommandData_s *a_pCommandData, void *a_pCommandParam, u8 a_EndianType, u32 a_FileVersion);
void evtFileParamOutput_ENV_DOF(void *a_pBuffer, evtFileCommandData_s *a_pCommandData, u8 a_EndianType);
char evtCommandRequest_ENV_DOF(evtCommandWork_s *work);
u32 evtCommandUpdate_ENV_DOF(evtCommandWork_s *work);
void evtMoverHandleDestroy(evtMoverHandleDestroy_t *pMoverHandleDestroy);
void evtEnvDofParamsGet(void *unused, evtEnvDofParamsGet_t *pParamsGet);
#ifdef __cplusplus
}
#endif
