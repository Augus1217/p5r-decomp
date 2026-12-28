#include "include_asm.h"
#include "app/event/evtLetterBoxFade.h"
#include "app/event/evtMisc.h"
#include "app/event/evtFile.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

INCLUDE_ASM(evtLetterBoxUpdateRequest);
INCLUDE_ASM(evtLetterBoxCheckState);
void evtLetterBoxNoop(s64 s64)
{
}

INCLUDE_ASM(evtLetterBoxInitUpdateUser);
INCLUDE_ASM(evtLetterBoxParseUserArgs);
void evtMiscWriteTimedRecord(void *pBuffer, evtMiscTimedRecordTarget *pTarget, char bBigEndian)
{
    evtMiscTimedRecord *pRecord = pTarget->pRecord;
    u32 index = 0;

    evtMiscSetUInt32(pBuffer, &index, pRecord->timedId, bBigEndian);
    evtMiscSetInt8(pBuffer, &index, pRecord->timedType);
    evtMiscSetInt8(pBuffer, &index, pRecord->timedFlags);
    evtMiscWriteInt16Swap(pBuffer, &index, pRecord->timedStart, bBigEndian);
    evtMiscSetUInt32(pBuffer, &index, (u16)pRecord->timedEnd, bBigEndian);
    evtMiscSetUInt32(pBuffer, &index, (u16)pRecord->timedStep, bBigEndian);
}

INCLUDE_ASM(evtMiscUpdateFade);
INCLUDE_ASM(evtMiscCheckFadeEnd);
void evtLetterBoxNoopEnd(s64 s64)
{
}

INCLUDE_ASM(evtMiscGetFadeType);
void evtLetterBoxInitFade(evtFileWork_s *pFile, evtLetterBoxInitParam *pParam)
{
    evtLetterBoxFadeState *pState = pParam->pState;

    gfdDevMemSetZero(pState, 12);
    pState->flags = 0;
    pState->fadeStep = 0;
    pParam->frameRate = evtFileGetFrameRate(pFile);
    pState->flags |= 1;
    pParam->mode = 0;
}

INCLUDE_ASM(evtLetterBoxParseFadeArgs);
void evtMiscWriteFadeRecord(void *pBuffer, evtMiscFadeRecordTarget *pTarget, char bBigEndian)
{
    evtMiscTimedRecord *pRecord = pTarget->pTimed;
    u32 index = 0;

    evtMiscSetUInt32(pBuffer, &index, pRecord->timedId, bBigEndian);
    evtMiscSetInt8(pBuffer, &index, pRecord->timedType);
    evtMiscSetInt8(pBuffer, &index, pRecord->timedFlags);
    evtMiscWriteInt16Swap(pBuffer, &index, pRecord->timedStart, bBigEndian);
    evtMiscSetUInt32(pBuffer, &index, (u16)pRecord->timedEnd, bBigEndian);
    evtMiscSetUInt32(pBuffer, &index, (u16)pRecord->timedStep, bBigEndian);
}
