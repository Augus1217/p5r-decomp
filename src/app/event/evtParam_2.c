#include "include_asm.h"
#include "app/event/evtParam_2.h"
#include "app/event/evtMisc.h"
#include "app/event/evtWork.h"

INCLUDE_ASM(evtParamBlockInit);
INCLUDE_ASM(evtParamBlockInput);
void evtMiscWriteBlockRecord(void *pBuffer, evtMiscBlockRecordRef *pRef, u8 endianType)
{
    evtMiscBlockRecord *pRecord = pRef->pRecord;
    u32 index = 0;

    evtMiscSetUInt32(pBuffer, &index, pRecord->id, endianType);
    evtMiscSetInt8(pBuffer, &index, pRecord->type);
    evtMiscSetInt8(pBuffer, &index, pRecord->mode);
    evtMiscSetInt8(pBuffer, &index, pRecord->flags);
    evtMiscSetInt8(pBuffer, &index, pRecord->state);
    evtMiscSetInt8(pBuffer, &index, pRecord->level);
    evtMiscSetInt8(pBuffer, &index, pRecord->slot);
    evtMiscSetInt8(pBuffer, &index, pRecord->index);
    evtMiscSetInt8(pBuffer, &index, pRecord->group);
    evtMiscSetInt8(pBuffer, &index, pRecord->priority);
    evtMiscSetInt8(pBuffer, &index, pRecord->subType);
    evtMiscSetInt8(pBuffer, &index, pRecord->subId);
    evtMiscSetInt8(pBuffer, &index, pRecord->sound);
    evtMiscSetInt16_(pBuffer, &index, pRecord->timer, endianType);
    evtMiscSetInt16_(pBuffer, &index, pRecord->delay, endianType);
    evtMiscSetUInt32(pBuffer, &index, pRecord->paramSet, endianType);
    evtMiscSetUInt32(pBuffer, &index, pRecord->paramAdd, endianType);
    evtMiscSetUInt32(pBuffer, &index, pRecord->paramMax, endianType);
}

INCLUDE_ASM(evtCmdReturnZero);
INCLUDE_ASM(evtCommandCheckAssetReadyB);
void evtCmdDummyUpdate(s64 s64)
{
}

INCLUDE_ASM(evtParamBlockReset);
INCLUDE_ASM(evtParamInputU32);
void evtParamOutputU32(void *pBuffer, evtU32OutputParam *pParam, u8 endianType)
{
    evtArgValues *pValues = (evtArgValues *)pParam->pValues;
    u32 index = 0;
    evtMiscSetUInt32(pBuffer, &index, pValues->field_0, endianType);
    evtMiscSetUInt32(pBuffer, &index, pValues->first, endianType);
    evtMiscSetUInt32(pBuffer, &index, pValues->second, endianType);
    evtMiscSetUInt32(pBuffer, &index, pValues->third, endianType);
}
