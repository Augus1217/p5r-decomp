#pragma once

#include "types.h"
#include "forward.h"

struct evtEnvDofParamsData_tag
{
    u8 unk0[16];
    s32 paramCount;
};
SIZE_ASSERT(evtEnvDofParamsData_tag, 20);
OFFSET_ASSERT(evtEnvDofParamsData_tag, unk0, 0);
OFFSET_ASSERT(evtEnvDofParamsData_tag, paramCount, 16);

struct evtEnvDofParamsGet_tag
{
    u8 unk0[56];
    evtEnvDofParamsData_tag *pData;
};
SIZE_ASSERT(evtEnvDofParamsGet_tag, 64);
OFFSET_ASSERT(evtEnvDofParamsGet_tag, unk0, 0);
OFFSET_ASSERT(evtEnvDofParamsGet_tag, pData, 56);

struct evtMoverHandleDestroy_tag
{
    u8 unk0[56];
    s64 pMover;
};
SIZE_ASSERT(evtMoverHandleDestroy_tag, 64);
OFFSET_ASSERT(evtMoverHandleDestroy_tag, unk0, 0);
OFFSET_ASSERT(evtMoverHandleDestroy_tag, pMover, 56);

#ifdef __cplusplus
extern "C" {
#endif
void evtFileParamInput_ENV_DOF(evtFileCommandData_s *a_pCommandData, void *a_pCommandParam, u8 a_EndianType, u32 a_FileVersion);
void evtFileParamOutput_ENV_DOF(void *a_pBuffer, evtFileCommandData_s *a_pCommandData, u8 a_EndianType);
char evtCommandRequest_ENV_DOF(evtCommandWork_s *work);
u32 evtCommandUpdate_ENV_DOF(evtCommandWork_s *work);
void evtMoverHandleDestroy(evtMoverHandleDestroy_tag *a0);
s64 evtEnvDofParamsGet(s64 a0, evtEnvDofParamsGet_tag *a1);
#ifdef __cplusplus
}
#endif
