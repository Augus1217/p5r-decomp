#include "include_asm.h"
#include "app/event/evtCommandPfx.h"
#include "app/event/evtCommand_2.h"
#include "app/event/evtMisc.h"
#include "app/event/evtMover.h"
#include "app/utility/utlMover.h"

INCLUDE_ASM(evtCommandRequestPfxShape);
INCLUDE_ASM(evtMoverPfxUpdate);
void evtMoverPfxDestroy(evtMoverPfx *pMoverPfx)
{
    evtMoverPfxFields *pFields = pMoverPfx->pFields;

    evtCommandDestroy_PFX_COLORCORRECT((evtPfxCommandState *)pMoverPfx->pCursor, pMoverPfx->pRange->commandId, pMoverPfx->pfxIndex);
    utlMoverDestroyHandle__(pFields->pHandle);
    pFields->pHandle = NULL;
    utlMoverDestroyHandle__(pFields->pMover);
    pFields->pMover = NULL;
}

INCLUDE_ASM(evtEnvInitDefaults);
INCLUDE_ASM(evtParamReadRecord);
void evtMiscWriteEffectRecord(void *pBuffer, evtMiscEffectRecordParam *pParam, char bBigEndian)
{
    evtMiscEffectRecord *pRecord = pParam->pRecord;
    u32 index = 0;

    evtMiscSetUInt32(pBuffer, &index, pRecord->effectId, bBigEndian);
    evtMiscWriteInt16Swap(pBuffer, &index, pRecord->layer, bBigEndian);
    evtMiscWriteInt16Swap(pBuffer, &index, pRecord->order, bBigEndian);
    evtMiscSetUInt32(pBuffer, &index, pRecord->texId, bBigEndian);
    evtMiscSetUInt32(pBuffer, &index, pRecord->modelId, bBigEndian);
    evtMiscSetFloat_(pBuffer, &index, pRecord->posX, bBigEndian);
    evtMiscSetFloat_(pBuffer, &index, pRecord->posY, bBigEndian);
    evtMiscSetFloat_(pBuffer, &index, pRecord->posZ, bBigEndian);
    evtMiscSetFloat_(pBuffer, &index, pRecord->scale, bBigEndian);
    evtMiscSetUInt32(pBuffer, &index, pRecord->startTime, bBigEndian);
    evtMiscSetUInt32(pBuffer, &index, pRecord->endTime, bBigEndian);
}

INCLUDE_ASM(evtCommandRequestPfxFilter);
INCLUDE_ASM(evtMoverPfxUpdateSmooth);
void evtMoverPfxReset(evtMoverPfx *pMoverPfx)
{
    evtMoverPfxFields *pFields = pMoverPfx->pFields;

    evtCommandDestroy_PFX_COLORCORRECT((evtPfxCommandState *)pMoverPfx->pCursor, pMoverPfx->pRange->commandId, pMoverPfx->pfxIndex);
    utlMoverDestroyHandle__(pFields->pHandle);
    pFields->pHandle = NULL;
    utlMoverDestroyHandle__(pFields->pMover);
    pFields->pMover = NULL;
}

INCLUDE_ASM(evtRenderInitDefaults);
INCLUDE_ASM(evtParamReadBlendRecord);
void evtMiscWriteBlendRecord(void *pBuffer, evtMiscBlendRecordParam *pParam, char bBigEndian)
{
    evtMiscBlendRecord *pRecord = pParam->pRecord;
    u32 index = 0;

    evtMiscSetUInt32(pBuffer, &index, pRecord->id, bBigEndian);
    evtMiscWriteInt16Swap(pBuffer, &index, pRecord->startX, bBigEndian);
    evtMiscWriteInt16Swap(pBuffer, &index, pRecord->startY, bBigEndian);
    evtMiscSetUInt32(pBuffer, &index, pRecord->mode, bBigEndian);
    evtMiscSetUInt32(pBuffer, &index, pRecord->order, bBigEndian);
    evtMiscSetFloat_(pBuffer, &index, pRecord->weight, bBigEndian);
    evtMiscSetFloat_(pBuffer, &index, pRecord->rate, bBigEndian);
    evtMiscSetUInt32(pBuffer, &index, pRecord->delay, bBigEndian);
    evtMiscSetUInt32(pBuffer, &index, pRecord->length, bBigEndian);
}

INCLUDE_ASM(evtCommandRequestPfxFlash);
INCLUDE_ASM(evtCommandUpdatePfxFlash);
void evtMoverPfxDestroyAll(evtMoverPfx *pMoverPfx)
{
    evtMoverPfxFields *pFields = pMoverPfx->pFields;

    evtCommandDestroy_PFX_COLORCORRECT((evtPfxCommandState *)pMoverPfx->pCursor, pMoverPfx->pRange->commandId, pMoverPfx->pfxIndex);
    utlMoverDestroyHandle__(pFields->pHandle);
    pFields->pHandle = NULL;
    utlMoverDestroyHandle__(pFields->pMover);
    pFields->pMover = NULL;
    utlMoverDestroyHandle__(pFields[1].pHandle);
    pFields[1].pHandle = NULL;
    utlMoverDestroyHandle__(pFields[1].pMover);
    pFields[1].pMover = NULL;
}

INCLUDE_ASM(evtPfxInitDefaults);
INCLUDE_ASM(evtLetterBoxParseParams);
INCLUDE_ASM(evtMiscWriteTextureRecord);
INCLUDE_ASM(evtCommandRequest_PFX_BLUR_DISTORT);
INCLUDE_ASM(evtCommandUpdatePfxWater);
