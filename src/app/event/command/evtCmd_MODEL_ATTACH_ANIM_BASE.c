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
void evtParamSet(void *a0, evtParamSetCommand *a1, u8 a2)
{
    evtParamSetData *pData = a1->pData;
    u32 index = 0;

    evtMiscSetUInt32(a0, &index, pData->id, a2);
    evtMiscSetUInt32(a0, &index, pData->kind, a2);
    evtMiscSetUInt32(a0, &index, pData->mode, a2);
    evtMiscSetUInt32(a0, &index, pData->count, a2);
    evtMiscSetInt32_(a0, &index, pData->index, a2);
    evtMiscSetInt32_(a0, &index, pData->step, a2);
    evtMiscSetUInt32(a0, &index, pData->flags, a2);
    evtMiscSetFloat_(a0, &index, pData->scale, a2);
    evtMiscSetInt32_(a0, &index, pData->minVal, a2);
    evtMiscSetInt32_(a0, &index, pData->maxVal, a2);
    evtMiscSetUInt32(a0, &index, pData->start, a2);
    evtMiscSetUInt32(a0, &index, pData->end, a2);
    evtMiscSetInt32_(a0, &index, pData->offset, a2);
    evtMiscSetInt32_(a0, &index, pData->stride, a2);
    evtMiscSetUInt32(a0, &index, pData->target, a2);
    evtMiscSetFloat_(a0, &index, pData->ratio, a2);
    evtMiscSetInt32_(a0, &index, pData->begin, a2);
    evtMiscSetInt32_(a0, &index, pData->limit, a2);
    evtMiscSetUInt32(a0, &index, pData->tag, a2);
    evtMiscSetUInt32(a0, &index, pData->status, a2);
}
