#include "include_asm.h"
#include "app/event/command/evtCmd_MODEL_ATTACH_ANIM_BASE.h"
#include "app/event/evtMisc.h"
#include "app/event/command/evtCmd_MODEL_ATTACH.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

INCLUDE_ASM(evtFileParamInput_MODEL_ATTACH_ANIM_BASE);
INCLUDE_ASM(evtFileParamOutput_MODEL_ATTACH_ANIM_BASE);
INCLUDE_ASM(evtCommandRequest_MODEL_ATTACH_ANIM_BASE);
INCLUDE_ASM(evtCommandUpdate_MODEL_ATTACH_ANIM_BASE);

void evtNoopCommand(s64 s64)
{
}

INCLUDE_ASM(evtLightInit);
INCLUDE_ASM(evtParamGet);
void evtParamSet(void *pBuffer, evtParamSetCommand *pParamSetCommand, u8 endianType)
{
    evtParamSetData *pData = pParamSetCommand->pData;
    u32 index = 0;

    evtMiscSetUInt32(pBuffer, &index, pData->id, endianType);
    evtMiscSetUInt32(pBuffer, &index, pData->kind, endianType);
    evtMiscSetUInt32(pBuffer, &index, pData->mode, endianType);
    evtMiscSetUInt32(pBuffer, &index, pData->count, endianType);
    evtMiscSetInt32_(pBuffer, &index, pData->index, endianType);
    evtMiscSetInt32_(pBuffer, &index, pData->step, endianType);
    evtMiscSetUInt32(pBuffer, &index, pData->flags, endianType);
    evtMiscSetFloat_(pBuffer, &index, pData->scale, endianType);
    evtMiscSetInt32_(pBuffer, &index, pData->minVal, endianType);
    evtMiscSetInt32_(pBuffer, &index, pData->maxVal, endianType);
    evtMiscSetUInt32(pBuffer, &index, pData->start, endianType);
    evtMiscSetUInt32(pBuffer, &index, pData->end, endianType);
    evtMiscSetInt32_(pBuffer, &index, pData->offset, endianType);
    evtMiscSetInt32_(pBuffer, &index, pData->stride, endianType);
    evtMiscSetUInt32(pBuffer, &index, pData->target, endianType);
    evtMiscSetFloat_(pBuffer, &index, pData->ratio, endianType);
    evtMiscSetInt32_(pBuffer, &index, pData->begin, endianType);
    evtMiscSetInt32_(pBuffer, &index, pData->limit, endianType);
    evtMiscSetUInt32(pBuffer, &index, pData->tag, endianType);
    evtMiscSetUInt32(pBuffer, &index, pData->status, endianType);
}
