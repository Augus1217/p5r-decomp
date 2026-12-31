#include "include_asm.h"
#include "app/event/evtLetterBoxFade.h"
#include "app/event/evtMisc.h"
#include "app/event/evtFile.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/resource/resrcApp.h"
#include "app/field/fldMain.h"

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

#ifdef NON_MATCHING
// 112/124 words differ
s32 evtMiscGetFadeType(s32 *pOut, char kind)
{
    s32 fadeType = 0;
    switch ((u8)kind)
    {
    case 0:
        goto check;
    case 2:
        goto fade2;
    case 1:
        fadeType = 1;
        if (pOut == NULL)
        {
            return 1;
        }
        goto store;
    case 3:
        fadeType = 3;
        if (pOut == NULL)
        {
            return 1;
        }
        goto store;
    case 4:
        fadeType = 4;
        if (pOut == NULL)
        {
            return 1;
        }
        goto store;
    case 5:
        fadeType = 5;
        if (pOut == NULL)
        {
            return 1;
        }
        goto store;
    case 6:
        fadeType = 6;
        if (pOut == NULL)
        {
            return 1;
        }
        goto store;
    case 7:
        fadeType = 7;
        if (pOut == NULL)
        {
            return 1;
        }
        goto store;
    case 8:
        fadeType = 8;
        if (pOut == NULL)
        {
            return 1;
        }
        goto store;
    case 9:
        fadeType = 9;
        if (pOut == NULL)
        {
            return 1;
        }
        goto store;
    case 10:
        fadeType = 10;
        if (pOut == NULL)
        {
            return 1;
        }
        goto store;
    case 11:
        fadeType = 11;
        if (pOut == NULL)
        {
            return 1;
        }
        goto store;
    case 12:
        fadeType = 12;
        if (pOut == NULL)
        {
            return 1;
        }
        goto store;
    case 13:
        fadeType = 13;
        if (pOut == NULL)
        {
            return 1;
        }
        goto store;
    case 14:
        fadeType = 14;
        if (pOut == NULL)
        {
            return 1;
        }
        goto store;
    case 16:
        fadeType = 15;
        if (pOut == NULL)
        {
            return 1;
        }
        goto store;
    case 17:
        fadeType = 16;
        if (pOut == NULL)
        {
            return 1;
        }
        goto store;
    case 18:
        fadeType = 17;
        if (pOut == NULL)
        {
            return 1;
        }
        goto store;
    case 19:
        fadeType = 18;
        if (pOut == NULL)
        {
            return 1;
        }
        goto store;
    case 20:
        fadeType = 21;
        if (pOut == NULL)
        {
            return 1;
        }
        goto store;
    case 21:
        fadeType = 22;
        if (pOut == NULL)
        {
            return 1;
        }
        goto store;
    case 22:
        fadeType = 23;
        if (pOut == NULL)
        {
            return 1;
        }
        goto store;
    case 23:
        fadeType = 24;
        if (pOut == NULL)
        {
            return 1;
        }
        goto store;
    case 24:
        fadeType = 25;
        if (pOut == NULL)
        {
            return 1;
        }
        goto store;
    case 25:
        fadeType = 26;
        if (pOut == NULL)
        {
            return 1;
        }
        goto store;
    case 26:
        fadeType = 27;
        if (pOut == NULL)
        {
            return 1;
        }
        goto store;
    case 27:
        fadeType = 28;
        if (pOut == NULL)
        {
            return 1;
        }
        goto store;
    case 28:
        fadeType = 29;
        if (pOut == NULL)
        {
            return 1;
        }
        goto store;
    case 15:
    {
        appResrcUnit *pUnit = appResrcSearchCustom(11, -1, -1, -1, -1, -1);
        if (pUnit != NULL)
        {
            fadeType = fldMainGetFadeType(pUnit->resId >> 20, pUnit->resId & 0xFFF);
            if (pOut == NULL)
            {
                return 1;
            }
        }
        else
        {
fade2:
            fadeType = 2;
            if (pOut == NULL)
            {
                return 1;
            }
        }
store:
        *pOut = fadeType;
        return 1;
    }
    case 29:
        fadeType = 46;
check:
        if (pOut != NULL)
        {
            goto store;
        }
        return 1;
    default:
        return 0;
    }
}
#else
INCLUDE_ASM(evtMiscGetFadeType);
#endif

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
