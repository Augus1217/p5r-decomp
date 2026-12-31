#include "include_asm.h"
#include "app/event/evtStep.h"
#include "app/event/evtMisc.h"
#include "app/graphics/camera/camShake.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/event/evtArg.h"
#include "app/event/evtCommand_2.h"
#include "app/event/evtFile.h"
#include "app/event/evtCommand_2.h"

INCLUDE_ASM(evtCommandRequest_CAM_SHAKE);
INCLUDE_ASM(evtCamShakeUpdate);
void evtNoopEnd(s64 s64)
{
}

void evtNoopUpdate(s64 s64)
{
}

void evtStepParamReset(s64 a0, evtStepParamResetState *pStepParamResetState)
{
    gfdDevMemSetZero((void *)pStepParamResetState->pParam, 20);
}

INCLUDE_ASM(evtStepParamRead);
void evtStepParamWrite(void *pBuffer, evtStepOutputParam *pStepOutputParam, u8 endianType)
{
    evtStepWriteParam *pParam = pStepOutputParam->pParam;
    u32 index = 0;

    evtMiscSetUInt32(pBuffer, &index, pParam->index, endianType);
    evtMiscSetUInt32(pBuffer, &index, pParam->kind, endianType);
    evtMiscSetUInt32(pBuffer, &index, pParam->mode, endianType);
    evtMiscSetFloat_(pBuffer, &index, pParam->posX, endianType);
    evtMiscSetFloat_(pBuffer, &index, pParam->posY, endianType);
}
