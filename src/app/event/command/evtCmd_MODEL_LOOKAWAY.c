#include "include_asm.h"
#include "app/event/command/evtCmd_MODEL_LOOKAWAY.h"
#include "app/event/evtMisc.h"

void evtFileParamInput_MODEL_LOOKAWAY(evtLookAwayFileCmd *pCommand, void *pBuffer, u8 endianType, u32 fileVersion)
{
    evtLookAwayParam *pParam = pCommand->pParam;
    u32 index = 0;

    pParam->flags = evtMiscGetUInt16(pBuffer, &index, endianType);
    pParam->mode = evtMiscGetUInt16(pBuffer, &index, endianType);
    pParam->turnType = evtMiscGetUInt16(pBuffer, &index, endianType);
    pParam->blend = evtMiscGetUInt16(pBuffer, &index, endianType);
    pParam->useTarget = evtMiscGetUInt16(pBuffer, &index, endianType);
    pParam->speedType = evtMiscGetUInt16(pBuffer, &index, endianType);
    pParam->targetX = evtMiscGetFloat_(pBuffer, &index, endianType);
    pParam->targetY = evtMiscGetFloat_(pBuffer, &index, endianType);
    pParam->targetZ = evtMiscGetFloat_(pBuffer, &index, endianType);
    pParam->assetId = evtMiscGetUInt32(pBuffer, &index, endianType);
    pParam->targetHelperId = evtMiscGetUInt32(pBuffer, &index, endianType);
    pCommand->Header.CommandVersion = 1;
}

void evtFileParamOutput_MODEL_LOOKAWAY(void *pBuffer, evtLookAwayFileCmd *pCommand, u8 endianType)
{
    evtLookAwayParam *pParam = pCommand->pParam;
    u32 index = 0;

    evtMiscWriteInt16Swap(pBuffer, &index, pParam->flags, endianType);
    evtMiscWriteInt16Swap(pBuffer, &index, pParam->mode, endianType);
    evtMiscWriteInt16Swap(pBuffer, &index, pParam->turnType, endianType);
    evtMiscWriteInt16Swap(pBuffer, &index, pParam->blend, endianType);
    evtMiscWriteInt16Swap(pBuffer, &index, pParam->useTarget, endianType);
    evtMiscWriteInt16Swap(pBuffer, &index, pParam->speedType, endianType);
    evtMiscSetFloat_(pBuffer, &index, pParam->targetX, endianType);
    evtMiscSetFloat_(pBuffer, &index, pParam->targetY, endianType);
    evtMiscSetFloat_(pBuffer, &index, pParam->targetZ, endianType);
    evtMiscSetUInt32(pBuffer, &index, pParam->assetId, endianType);
    evtMiscSetUInt32(pBuffer, &index, pParam->targetHelperId, endianType);
}

INCLUDE_ASM(evtCommandRequest_MODEL_LOOKAWAY);
INCLUDE_ASM(evtCommandUpdate_MODEL_LOOKAWAY);
void evtNoop(s64 s64)
{
}

INCLUDE_ASM(evtNodeGetMatrix);
INCLUDE_ASM(evtMatrixMultiply);
INCLUDE_ASM(evtAttachInit);
