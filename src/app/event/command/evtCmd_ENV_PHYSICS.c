#include "include_asm.h"
#include "app/event/command/evtCmd_ENV_PHYSICS.h"

INCLUDE_ASM(evtFileParamInit_ENV_PHYSICS); // void evtFileParamInit_ENV_PHYSICS(__int64, evtCmdWork *)
INCLUDE_ASM(evtFileParamInput_ENV_PHYSICS); // __int64 evtFileParamInput_ENV_PHYSICS(evtCmdWork *, void *, __int64)
INCLUDE_ASM(evtFileParamOutput_ENV_PHYSICS); // void evtFileParamOutput_ENV_PHYSICS(void *, evtFileOutputParam *, unsigned __int8)
INCLUDE_ASM(evtRenderQueueSubmit); // __int64 evtRenderQueueSubmit(evtFileTaskContext *)
INCLUDE_ASM(evtEnvPhysicsSyncActive); // __int64 evtEnvPhysicsSyncActive(__int64, evtEnvSyncTarget *)
INCLUDE_ASM(evtParamReadUInt32); // __int64 evtParamReadUInt32(evtParamReadTarget *, void *, __int64)
INCLUDE_ASM(evtParamWriteUInt32); // void evtParamWriteUInt32(void *, evtParamWriteUInt32Target *, unsigned __int8)
