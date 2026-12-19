#include "include_asm.h"
#include "app/event/command/evtCmd_CAMERA_SET_DIRECT_DOF.h"
#include "app/event/evtMisc.h"

INCLUDE_ASM(evtFileParamInput_CAMERA_SET_DIRECT_DOF);
void evtEnvParamOutput(void *a0, evtEnvParamOutput_t *a1, u8 a2)
{
    evtEnvParamOutputData *pData = a1->pData;
    u32 index = 0;

    evtMiscSetUInt32(a0, &index, pData->focalMode, a2);
    evtMiscSetUInt32(a0, &index, pData->nearMode, a2);
    evtMiscSetUInt32(a0, &index, pData->farMode, a2);
    evtMiscSetUInt32(a0, &index, pData->gaussType, a2);
    evtMiscSetFloat_(a0, &index, pData->focalPlane, a2);
    evtMiscSetFloat_(a0, &index, pData->nearPlane, a2);
    evtMiscSetFloat_(a0, &index, pData->farPlane, a2);
    evtMiscSetFloat_(a0, &index, pData->farLimit, a2);
    evtMiscSetFloat_(a0, &index, pData->blurScale, a2);
    evtMiscSetUInt32(a0, &index, pData->flags, a2);
}
