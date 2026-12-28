#include "include_asm.h"
#include "app/event/evtParam_2.h"
#include "app/event/evtMisc.h"
#include "app/event/evtWork.h"

INCLUDE_ASM(evtParamBlockInit);
INCLUDE_ASM(evtParamBlockInput);
INCLUDE_ASM(evtMiscWriteBlockRecord);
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
