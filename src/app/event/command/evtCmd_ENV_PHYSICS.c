#include "include_asm.h"
#include "app/event/command/evtCmd_ENV_PHYSICS.h"
#include "app/event/evtMisc.h"
#include "target/core/src/graphics/gfdEnvironment.h"
#include "app/battle/btlAction_types.h"
#include "app/event/evtFileCommand.h"

INCLUDE_ASM(evtFileParamInit_ENV_PHYSICS);
INCLUDE_ASM(evtFileParamInput_ENV_PHYSICS);
void evtFileParamOutput_ENV_PHYSICS(void *a0, evtFileOutputParam *a1, u8 a2)
{
    evtFileOutputFields *pFields = a1->pFields;
    u32 index = 0;
    evtMiscSetUInt32(a0, &index, pFields->fieldFlags, a2);
    evtMiscSetUInt32(a0, &index, pFields->fieldMode, a2);
    evtMiscSetFloat_(a0, &index, pFields->posX, a2);
    evtMiscSetFloat_(a0, &index, pFields->posY, a2);
    evtMiscSetFloat_(a0, &index, pFields->posZ, a2);
    evtMiscSetFloat_(a0, &index, pFields->rotX, a2);
    evtMiscSetFloat_(a0, &index, pFields->rotY, a2);
    evtMiscSetUInt32(a0, &index, pFields->fieldCount, a2);
}

INCLUDE_ASM(evtRenderQueueSubmit);
s64 evtEnvPhysicsSyncActive(s64 a0, evtEnvSyncTarget *a1)
{
    gfdEnvironment env;
    u32 *pData = (u32 *)a1->pData;
    s64 result = gfdEnvironmentAcquireScene(&env);
    u32 active = env.physics.active;
    *pData = (*pData & ~1u) | active;
    return result;
}

#ifdef NON_MATCHING
// 3/14 words differ
s64 evtParamReadUInt32(evtParamReadTarget *a0, void *a1, s64 a2)
{
    u32 *pTarget = (u32 *)a0->pTarget;
    u32 index = 0;
    u32 value = evtMiscGetUInt32(a1, &index, a2);
    *pTarget = value;
    return value;
}

#else
INCLUDE_ASM(evtParamReadUInt32);
#endif

void evtParamWriteUInt32(void *a0, evtParamWriteUInt32Target *a1, u8 a2)
{
    u32 *pTarget = (u32 *)a1->pTarget;
    u32 index = 0;
    evtMiscSetUInt32(a0, &index, *pTarget, a2);
}
