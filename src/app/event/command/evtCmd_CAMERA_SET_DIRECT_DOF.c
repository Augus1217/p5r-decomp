#include "include_asm.h"
#include "app/event/command/evtCmd_CAMERA_SET_DIRECT_DOF.h"
#include "app/event/evtMisc.h"

INCLUDE_ASM(evtFileParamInput_CAMERA_SET_DIRECT_DOF);
void evtEnvParamOutput(void *pBuffer, evtEnvParamOutput_t *pEnvParamOutput, u8 endianType)
{
    evtEnvParamOutputData *pData = pEnvParamOutput->pData;
    u32 index = 0;

    evtMiscSetUInt32(pBuffer, &index, pData->focalMode, endianType);
    evtMiscSetUInt32(pBuffer, &index, pData->nearMode, endianType);
    evtMiscSetUInt32(pBuffer, &index, pData->farMode, endianType);
    evtMiscSetUInt32(pBuffer, &index, pData->gaussType, endianType);
    evtMiscSetFloat_(pBuffer, &index, pData->focalPlane, endianType);
    evtMiscSetFloat_(pBuffer, &index, pData->nearPlane, endianType);
    evtMiscSetFloat_(pBuffer, &index, pData->farPlane, endianType);
    evtMiscSetFloat_(pBuffer, &index, pData->farLimit, endianType);
    evtMiscSetFloat_(pBuffer, &index, pData->blurScale, endianType);
    evtMiscSetUInt32(pBuffer, &index, pData->flags, endianType);
}
