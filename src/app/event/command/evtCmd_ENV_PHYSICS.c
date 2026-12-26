#include "include_asm.h"
#include "app/event/command/evtCmd_ENV_PHYSICS.h"
#include "app/event/evtMisc.h"
#include "target/core/src/graphics/gfdEnvironment.h"
#include "app/battle/btlAction_types.h"
#include "app/event/evtFileCommand.h"

INCLUDE_ASM(evtFileParamInit_ENV_PHYSICS);
INCLUDE_ASM(evtFileParamInput_ENV_PHYSICS);
void evtFileParamOutput_ENV_PHYSICS(void *pBuffer, evtFileOutputParam *pFileOutputParam, u8 endianType)
{
    evtFileOutputFields *pFields = pFileOutputParam->pFields;
    u32 index = 0;
    evtMiscSetUInt32(pBuffer, &index, pFields->fieldFlags, endianType);
    evtMiscSetUInt32(pBuffer, &index, pFields->fieldMode, endianType);
    evtMiscSetFloat_(pBuffer, &index, pFields->posX, endianType);
    evtMiscSetFloat_(pBuffer, &index, pFields->posY, endianType);
    evtMiscSetFloat_(pBuffer, &index, pFields->posZ, endianType);
    evtMiscSetFloat_(pBuffer, &index, pFields->rotX, endianType);
    evtMiscSetFloat_(pBuffer, &index, pFields->rotY, endianType);
    evtMiscSetUInt32(pBuffer, &index, pFields->fieldCount, endianType);
}

INCLUDE_ASM(evtRenderQueueSubmit);
s64 evtEnvPhysicsSyncActive(s64 a0, evtEnvSyncTarget *pEnvSyncTarget)
{
    gfdEnvironment env;
    u32 *pData = pEnvSyncTarget->pData;
    s64 result = gfdEnvironmentAcquireScene(&env);
    u32 active = env.physics.active;
    *pData = (*pData & ~1u) | active;
    return result;
}

void evtParamReadUInt32(evtParamReadTarget *pParamReadTarget, void *pBuffer, u8 endianType)
{
    u32 *pTarget = pParamReadTarget->pTarget;
    u32 index = 0;
    u32 value = evtMiscGetUInt32(pBuffer, &index, endianType);
    *pTarget = value;
}


void evtParamWriteUInt32(void *pBuffer, evtParamWriteUInt32Target *pParamWriteUInt32Target, u8 endianType)
{
    u32 *pTarget = pParamWriteUInt32Target->pTarget;
    u32 index = 0;
    evtMiscSetUInt32(pBuffer, &index, *pTarget, endianType);
}
