#include "include_asm.h"
#include "app/event/evtStep.h"
#include "app/event/evtMisc.h"
#include "app/graphics/camera/camShake.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

INCLUDE_ASM(evtCommandRequest_CAM_SHAKE);
INCLUDE_ASM(evtCamShakeUpdate);
INCLUDE_ASM(evtNoopEnd);
INCLUDE_ASM(evtNoopUpdate);
void evtStepParamReset(s64 a0, evtStepParamResetState *a1)
{
    gfdDevMemSetZero((void *)a1->pParam, 20);
}

INCLUDE_ASM(evtStepParamRead);
void evtStepParamWrite(void *a0, evtStepOutputParam *a1, u8 a2)
{
    evtStepWriteParam *pParam = a1->pParam;
    u32 index = 0;

    evtMiscSetUInt32(a0, &index, pParam->index, a2);
    evtMiscSetUInt32(a0, &index, pParam->kind, a2);
    evtMiscSetUInt32(a0, &index, pParam->mode, a2);
    evtMiscSetFloat_(a0, &index, pParam->posX, a2);
    evtMiscSetFloat_(a0, &index, pParam->posY, a2);
}
