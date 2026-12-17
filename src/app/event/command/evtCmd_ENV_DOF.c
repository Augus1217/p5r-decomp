#include "include_asm.h"
#include "app/event/command/evtCmd_ENV_DOF.h"

INCLUDE_ASM(evtFileParamInput_ENV_DOF); // void evtFileParamInput_ENV_DOF(evtFileCommandData_s *a_pCommandData, void *a_pCommandParam, unsigned __int8 a_EndianType, unsigned int a_FileVersion)
INCLUDE_ASM(evtFileParamOutput_ENV_DOF); // void evtFileParamOutput_ENV_DOF(void *a_pBuffer, evtFileCommandData_s *a_pCommandData, unsigned __int8 a_EndianType)
INCLUDE_ASM(evtCommandRequest_ENV_DOF); // char evtCommandRequest_ENV_DOF(evtCommandWork_s *work)
INCLUDE_ASM(evtCommandUpdate_ENV_DOF); // unsigned int evtCommandUpdate_ENV_DOF(evtCommandWork_s *work)
INCLUDE_ASM(evtMoverHandleDestroy); // void evtMoverHandleDestroy(evtMoverHandleDestroy_tag *)
INCLUDE_ASM(evtEnvDofParamsGet); // __int64 evtEnvDofParamsGet(__int64, evtEnvDofParamsGet_tag *)
