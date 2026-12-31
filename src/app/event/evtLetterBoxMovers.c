#include "include_asm.h"
#include "app/event/evtLetterBoxMovers.h"
#include "app/event/evtCommandPfx.h"
#include "app/event/evtCommand_2.h"
#include "app/utility/utlMover.h"
#include "app/event/evtMover.h"
#include "app/event/evtMisc.h"

void evtLetterBoxDestroyMovers(evtMoverPfx *pMoverPfx)
{
    evtMoverPfxFields *pFields = pMoverPfx->pFields;

    evtCommandDestroy_PFX_COLORCORRECT((evtPfxCommandState *)pMoverPfx->pCursor, pMoverPfx->pRange->commandId, pMoverPfx->pfxIndex);
    utlMoverDestroyHandle__(pFields->pHandle);
    pFields->pHandle = NULL;
    utlMoverDestroyHandle__(pFields->pMover);
    pFields->pMover = NULL;
    utlMoverDestroyHandle__(pFields[1].pHandle);
    pFields[1].pHandle = NULL;
}

INCLUDE_ASM(evtLetterBoxInitParams);
INCLUDE_ASM(evtLetterBoxParseFloatParams);
void evtMiscWriteObjectRecord(void *pBuffer, evtMiscObjectWriteSrc *pSrc, char endian)
{
    evtMiscObjectRecord *pRecord = pSrc->pObjectRecord;
    u32 index = 0;

    evtMiscSetUInt32(pBuffer, &index, pRecord->objectId, endian);
    evtMiscWriteInt16Swap(pBuffer, &index, pRecord->objectType, endian);
    evtMiscWriteInt16Swap(pBuffer, &index, pRecord->objectFlags, endian);
    evtMiscSetUInt32(pBuffer, &index, pRecord->objectTime, endian);
    evtMiscSetUInt32(pBuffer, &index, pRecord->objectCount, endian);
    evtMiscSetFloat_(pBuffer, &index, pRecord->posX, endian);
    evtMiscSetFloat_(pBuffer, &index, pRecord->posY, endian);
    evtMiscSetFloat_(pBuffer, &index, pRecord->posZ, endian);
    evtMiscSetUInt32(pBuffer, &index, pRecord->objectMode, endian);
    evtMiscSetFloat_(pBuffer, &index, pRecord->rotX, endian);
    evtMiscSetFloat_(pBuffer, &index, pRecord->rotY, endian);
    evtMiscSetFloat_(pBuffer, &index, pRecord->rotZ, endian);
    evtMiscSetUInt32(pBuffer, &index, pRecord->objectLayer, endian);
    evtMiscSetUInt32(pBuffer, &index, pRecord->objectGroup, endian);
    evtMiscSetUInt32(pBuffer, &index, pRecord->objectSort, endian);
    evtMiscSetUInt32(pBuffer, &index, pRecord->objectAttr, endian);
    evtMiscSetUInt32(pBuffer, &index, pRecord->objectEvent, endian);
    evtMiscSetUInt32(pBuffer, &index, pRecord->objectSub, endian);
}

INCLUDE_ASM(evtCommandRequestPfxWater);
INCLUDE_ASM(evtLetterBoxUpdateMovers);
void evtLetterBoxFinishMovers(evtMoverPfx *pMoverPfx)
{
    evtMoverPfxFields *pFields = pMoverPfx->pFields;

    evtCommandDestroy_PFX_COLORCORRECT((evtPfxCommandState *)pMoverPfx->pCursor, pMoverPfx->pRange->commandId, pMoverPfx->pfxIndex);
    utlMoverDestroyHandle__(pFields->pHandle);
    pFields->pHandle = NULL;
    utlMoverDestroyHandle__(pFields->pMover);
    pFields->pMover = NULL;
}

INCLUDE_ASM(evtLetterBoxResetState);
INCLUDE_ASM(evtLetterBoxParseFloatArgs);
void evtMiscWriteMoverRecord(void *pBuffer, evtMiscMoverWriteSrc *pSrc, char endian)
{
    evtMiscMoverRecord *pMoverRecord = pSrc->pMoverRecord;
    u32 index = 0;

    evtMiscSetUInt32(pBuffer, &index, pMoverRecord->moverId, endian);
    evtMiscWriteInt16Swap(pBuffer, &index, (u16)pMoverRecord->moverType, endian);
    evtMiscWriteInt16Swap(pBuffer, &index, (u16)pMoverRecord->moverFlags, endian);
    evtMiscSetUInt32(pBuffer, &index, pMoverRecord->moverTime, endian);
    evtMiscSetUInt32(pBuffer, &index, pMoverRecord->moverCount, endian);
    evtMiscSetFloat_(pBuffer, &index, pMoverRecord->posX, endian);
    evtMiscSetFloat_(pBuffer, &index, pMoverRecord->posY, endian);
    evtMiscSetFloat_(pBuffer, &index, pMoverRecord->posZ, endian);
    evtMiscSetFloat_(pBuffer, &index, pMoverRecord->rotX, endian);
    evtMiscSetFloat_(pBuffer, &index, pMoverRecord->rotY, endian);
    evtMiscSetFloat_(pBuffer, &index, pMoverRecord->rotZ, endian);
    evtMiscSetFloat_(pBuffer, &index, pMoverRecord->scaleX, endian);
    evtMiscSetFloat_(pBuffer, &index, pMoverRecord->scaleY, endian);
    evtMiscSetFloat_(pBuffer, &index, pMoverRecord->scaleZ, endian);
    evtMiscSetFloat_(pBuffer, &index, pMoverRecord->speed, endian);
    evtMiscSetUInt32(pBuffer, &index, pMoverRecord->moverMode, endian);
}
