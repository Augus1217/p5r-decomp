#include "include_asm.h"
#include "app/device/nx/appSave.h"
#include "app/field/fldMDT.h"

INCLUDE_ASM(saveDataInitHeader);
INCLUDE_ASM(appSaveDataHeaderIsValid);
INCLUDE_ASM(nxSaveHeaderVerify);
INCLUDE_ASM(appSaveDataHeaderGetDataOffset);
INCLUDE_ASM(appSaveSrcGetPayloadSize);
INCLUDE_ASM(appSaveDataHeaderGetData);
INCLUDE_ASM(appSaveDataInflateEntry);
s32 appSaveSrcIsSizeLimited(appSaveSourceFlags * a0)
{
    return (a0->flags >> 1) & 1;
}

INCLUDE_ASM(appSaveSrcGetLimitOffset);
INCLUDE_ASM(appSaveSrcGetLimitSize);
INCLUDE_ASM(appSaveDataHeaderGetBody);
void saveDataSetHeaderBodySize(nxSavedataBlock *pBlock, s32 size)
{
    pBlock->payloadSize = size;
}

INCLUDE_ASM(saveDataSetHeaderCompressedFlag);
INCLUDE_ASM(appSaveDataInflateEntryResize);
s32 appSaveDataHeaderGetMagic(u32 *pHeader)
{
    return *pHeader;
}

s32 fldCrowdUnitGetType(fldLocalCrowdUnit *pUnit)
{
    return pUnit->visible;
}

INCLUDE_ASM(fldRangeGetEnd);
s32 appSaveSrcGetTimeField0(nxSavedataBlock *pBlock)
{
    return pBlock->hasFormat;
}

s32 appSaveSrcGetTimeField1(nxSavedataBlock *pBlock)
{
    return pBlock->edition;
}

s32 appSaveSrcGetTimeField2(nxSavedataBlock *pBlock)
{
    return pBlock->headerFlags;
}

s32 appSaveSrcGetTimeField3(nxSavedataBlock *pBlock)
{
    return pBlock->format;
}

void saveDataSetHeaderCompressedSize(saveDataHeaderCompressedSize *pHeader, s32 size)
{
    pHeader->compressedSize = size;
}

void saveDataSetHeaderRawSize(nxSavedataBlock *pBlock, s32 size)
{
    pBlock->tailSize = size;
}

void saveDataSetHeaderCrc(saveDataHeaderCrc *pHeader, s32 crc)
{
    pHeader->crc = crc;
}

s32 appSaveSrcGetParam(saveDataHeaderCrc *pHeader)
{
    return pHeader->crc;
}

INCLUDE_ASM(saveDataSetHeaderTimestamp);
INCLUDE_ASM(appSaveSrcGetId);
INCLUDE_ASM(saveDataSetHeaderTitle);
INCLUDE_ASM(appSaveSrcGetTitle);
INCLUDE_ASM(saveDataSetHeaderSubtitle);
INCLUDE_ASM(appSaveSrcGetSubTitle);
INCLUDE_ASM(saveDataSetHeaderDetail);
INCLUDE_ASM(appSaveSrcGetDescription);
s32 appSaveSrcGetFlagA(appSaveSourceFlagA *pSrc)
{
    return (s8)pSrc->flag;
}

void saveDataSetHeaderLangId(appSaveSourceFlagA *pSrc, char langId)
{
    pSrc->flag = langId;
}

s32 appSaveSrcGetFlagB(appSaveSourceFlagB *pSrc)
{
    return (s8)pSrc->flag;
}

void saveDataSetHeaderSlotLangId(appSaveSourceFlagB *pSrc, char langId)
{
    pSrc->flag = langId;
}

INCLUDE_ASM(appSaveDataHeaderSetTitle);
#ifdef NON_MATCHING
// 3/18 words differ
s64 appSaveDataHeaderGetTitle(s64 headerAddr)
{
    appSaveDataBufferHeader *h = (appSaveDataBufferHeader *)headerAddr;
    if (appSaveDataHeaderIsEmpty(h))
        return 0;
    if (appSaveDataHeaderIsExtended((appSaveDataFlagInfo *)h))
        return 0;
    return headerAddr + 64;
}

#else
INCLUDE_ASM(appSaveDataHeaderGetTitle);
#endif

INCLUDE_ASM(appSaveDataHeaderSetSubtitle);
#ifdef NON_MATCHING
// 3/18 words differ
s64 appSaveDataHeaderGetSubtitle(s64 headerAddr)
{
    appSaveDataBufferHeader *h = (appSaveDataBufferHeader *)headerAddr;
    if (appSaveDataHeaderIsEmpty(h))
        return 0;
    if (appSaveDataHeaderIsExtended((appSaveDataFlagInfo *)h))
        return 0;
    return headerAddr + 192;
}

#else
INCLUDE_ASM(appSaveDataHeaderGetSubtitle);
#endif

INCLUDE_ASM(appSaveEntrySetComment);
INCLUDE_ASM(appSaveHeaderGetTitle);
INCLUDE_ASM(appSaveHeaderInitFromLarge);
INCLUDE_ASM(saveDataInitInfoFromHeader);
INCLUDE_ASM(appSaveHeaderGetFlagA);
INCLUDE_ASM(appSaveHeaderGetFlagB);
INCLUDE_ASM(nxTimeInitTimeStamp);
void appSaveHeaderSetMagic(u32 * a0, s32 a1)
{
    *a0 = a1;
}

INCLUDE_ASM(appSaveHeaderSetId);
INCLUDE_ASM(fldHeaderIsValid);
INCLUDE_ASM(appSaveDataHeaderSetEmpty);
INCLUDE_ASM(appSaveDataHeaderIsEmpty);
INCLUDE_ASM(fldHeaderSetDigest);
INCLUDE_ASM(appSaveDataHeaderGetIvPtr);
s64 appSaveDataHeaderGetIvSize(nxSavedataBlock *)
{
    return 16;
}

s32 fldHeaderGetMagic(u32 *pHeader)
{
    return *pHeader;
}

void appSaveEntrySetSlotIndex(appSaveDataWriteBuffer *pBuffer, s32 size)
{
    pBuffer->size = size;
}

s32 fldMmtMapPositionGetId(fldMmtMapPosition *pPos)
{
    return pPos->flags;
}

s64 appSaveGetMaxSlotCount()
{
    return 8;
}

INCLUDE_ASM(appSaveDataHeaderGetLength);
INCLUDE_ASM(nxSaveHeaderInit);
INCLUDE_ASM(appSaveHeaderSetField0);
INCLUDE_ASM(appSaveHeaderSetField1);
INCLUDE_ASM(appSaveHeaderSetField2);
INCLUDE_ASM(appSaveHeaderSetField3);
INCLUDE_ASM(saveDataGetHeaderSize);
INCLUDE_ASM(appSaveHeaderGetAlignedLimitSize);
INCLUDE_ASM(appSaveHeaderGetDataSize);
INCLUDE_ASM(saveDataGetTotalSize);
INCLUDE_ASM(nxSaveDataVerifyDataHeader);
INCLUDE_ASM(fldHeaderGetSize);
INCLUDE_ASM(appSaveDataHeaderGetTotalSize);
INCLUDE_ASM(appSaveDataHeaderGetPayloadSize);
s64 fldEntryGetSize()
{
    return 64;
}

INCLUDE_ASM(saveDataComputeHash);
INCLUDE_ASM(saveDataGetBodySize);
INCLUDE_ASM(appSaveDataInflateChunk);
INCLUDE_ASM(appSaveDataHeaderIsExtended);
INCLUDE_ASM(saveDataSetInfoExtraHeaderFlag);
INCLUDE_ASM(appSaveDataHeaderGetUnpackBuffer);
INCLUDE_ASM(appSaveDataInflateChunkPair);
INCLUDE_ASM(appSaveHeaderIsSizeLimited);
INCLUDE_ASM(appSaveHeaderGetLimitSize);
INCLUDE_ASM(appSaveHeaderSetSizeLimited);
INCLUDE_ASM(appSaveDataInflateChunkResize);
s32 appSaveDataHeaderHasFormat(nxSaveHeaderBase *pHeader)
{
    return (pHeader->flags >> 8) & 0xF;
}

INCLUDE_ASM(appSaveHeaderGetField1);
INCLUDE_ASM(saveDataGetInfoEdition);
INCLUDE_ASM(appSaveDataHeaderGetFormat);
INCLUDE_ASM(appSaveHeaderSetHeaderSize);
INCLUDE_ASM(appSaveHeaderSetDataSize);
INCLUDE_ASM(saveDataSetInfoExtraHeaderSize);
INCLUDE_ASM(appSaveHeaderSetLimitSize);
INCLUDE_ASM(appSaveHeaderSetParam);
INCLUDE_ASM(appSaveDataHeaderGetVersion);
INCLUDE_ASM(saveDataGetBodyPtr);
INCLUDE_ASM(saveDataGetBodyConstPtr);
INCLUDE_ASM(appSaveHeaderSetVersion);
s32 fldCrowdUnitGetMode(saveDataInfoFormatRead *pInfo)
{
    return pInfo->formatType;
}

INCLUDE_ASM(saveDataInitInfoFormat2);
INCLUDE_ASM(appSaveHeaderInitFromSmall);
INCLUDE_ASM(saveDataSetInfoDetail);
INCLUDE_ASM(saveDataSetInfoLangId);
INCLUDE_ASM(saveDataSetInfoSlotLangId);
INCLUDE_ASM(appSaveDataHeaderGetPlayTime);
INCLUDE_ASM(saveDataSetInfoPlayTime);
INCLUDE_ASM(appSaveDataHeaderGetYear);
INCLUDE_ASM(appSaveEntrySetPlayTime);
INCLUDE_ASM(appSaveDataHeaderGetMonth);
#ifdef NON_MATCHING
// 12/23 words differ
s64 appSaveEntrySetLevel(appSaveDataMonthInfo *pSaveDataMonthInfo, s32 value)
{
    s32 v;
    if (appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pSaveDataMonthInfo))
        return 0;
    if (appSaveDataHeaderIsExtended((appSaveDataFlagInfo *)pSaveDataMonthInfo))
        return 0;
    v = value & ~(value >> 31);
    if (v >= 127)
        v = 127;
    pSaveDataMonthInfo->month = v;
    return 0;
}

#else
INCLUDE_ASM(appSaveEntrySetLevel);
#endif

#ifdef NON_MATCHING
// 17/23 words differ
s64 appSaveEntrySetMonth(saveDataInfoSummaryByteE *pSaveDataInfoSummaryByteE, s32 value)
{
    s32 v;
    if (appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pSaveDataInfoSummaryByteE))
        return 0;
    if (appSaveDataHeaderIsExtended((appSaveDataFlagInfo *)pSaveDataInfoSummaryByteE))
        return 0;
    v = value & ~(value >> 31);
    if (v >= 255)
        v = 255;
    pSaveDataInfoSummaryByteE->summaryByte = v;
    return 0;
}

#else
INCLUDE_ASM(appSaveEntrySetMonth);
#endif

INCLUDE_ASM(appSaveDataHeaderGetDifficulty);
INCLUDE_ASM(appSaveEntrySetDifficulty);
#ifdef NON_MATCHING
// 17/23 words differ
s64 appSaveEntrySetDay(saveDataInfoSummaryByteC *pSaveDataInfoSummaryByteC, s32 value)
{
    s32 v;
    if (appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pSaveDataInfoSummaryByteC))
        return 0;
    if (appSaveDataHeaderIsExtended((appSaveDataFlagInfo *)pSaveDataInfoSummaryByteC))
        return 0;
    v = value & ~(value >> 31);
    if (v >= 255)
        v = 255;
    pSaveDataInfoSummaryByteC->summaryByte = v;
    return 0;
}

#else
INCLUDE_ASM(appSaveEntrySetDay);
#endif

#ifdef NON_MATCHING
// 2/21 words differ
s32 appSaveDataHeaderGetPartyCount(appSaveDataPartyInfo *pPartyInfo)
{
    if (appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pPartyInfo)) {
        return 0;
    }
    if (appSaveDataHeaderIsExtended((appSaveDataFlagInfo *)pPartyInfo)) {
        return 0;
    }
    return pPartyInfo->partyCount;
}
#else
INCLUDE_ASM(appSaveDataHeaderGetPartyCount);
#endif

#ifdef NON_MATCHING
// 17/23 words differ
s64 appSaveEntrySetWeather(appSaveDataPartyInfo *pSaveDataPartyInfo, s32 value)
{
    s32 v;
    if (appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pSaveDataPartyInfo))
        return 0;
    if (appSaveDataHeaderIsExtended((appSaveDataFlagInfo *)pSaveDataPartyInfo))
        return 0;
    v = value & ~(value >> 31);
    if (v >= 255)
        v = 255;
    pSaveDataPartyInfo->partyCount = v;
    return 0;
}

#else
INCLUDE_ASM(appSaveEntrySetWeather);
#endif

#ifdef NON_MATCHING
// 2/21 words differ
s32 appSaveDataHeaderGetClearFlag(appSaveDataClearInfo *pClearInfo)
{
    if (appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pClearInfo)) {
        return 0;
    }
    if (appSaveDataHeaderIsExtended((appSaveDataFlagInfo *)pClearInfo)) {
        return 0;
    }
    return pClearInfo->clearFlag;
}
#else
INCLUDE_ASM(appSaveDataHeaderGetClearFlag);
#endif

#ifdef NON_MATCHING
// 17/23 words differ
s64 appSaveEntrySetPlace(appSaveDataClearInfo *pSaveDataClearInfo, s32 value)
{
    s32 v;
    if (appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pSaveDataClearInfo))
        return 0;
    if (appSaveDataHeaderIsExtended((appSaveDataFlagInfo *)pSaveDataClearInfo))
        return 0;
    v = value & ~(value >> 31);
    if (v >= 255)
        v = 255;
    pSaveDataClearInfo->clearFlag = v;
    return 0;
}

#else
INCLUDE_ASM(appSaveEntrySetPlace);
#endif

#ifdef NON_MATCHING
// 2/21 words differ
s32 appSaveDataHeaderGetNewGameFlag(appSaveDataNewGameInfo *pNewGameInfo)
{
    if (appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pNewGameInfo)) {
        return 0;
    }
    if (appSaveDataHeaderIsExtended((appSaveDataFlagInfo *)pNewGameInfo)) {
        return 0;
    }
    return pNewGameInfo->newGameFlag;
}
#else
INCLUDE_ASM(appSaveDataHeaderGetNewGameFlag);
#endif

#ifdef NON_MATCHING
// 17/23 words differ
s64 appSaveEntrySetStatus(appSaveDataNewGameInfo *pSaveDataNewGameInfo, s32 value)
{
    s32 v;
    if (appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pSaveDataNewGameInfo))
        return 0;
    if (appSaveDataHeaderIsExtended((appSaveDataFlagInfo *)pSaveDataNewGameInfo))
        return 0;
    v = value & ~(value >> 31);
    if (v >= 255)
        v = 255;
    pSaveDataNewGameInfo->newGameFlag = v;
    return 0;
}

#else
INCLUDE_ASM(appSaveEntrySetStatus);
#endif

INCLUDE_ASM(appSaveDataHeaderGetLanguage);
INCLUDE_ASM(appSaveDataHeaderGetRegion);
INCLUDE_ASM(appSaveEntrySetName);
INCLUDE_ASM(appSaveDataHeaderGetNameText);
INCLUDE_ASM(appSaveEntrySetTitle);
INCLUDE_ASM(appSaveDataHeaderGetPlaceText);
INCLUDE_ASM(appSaveDataHeaderGetStampText);
INCLUDE_ASM(saveDataInitInfoFromOldInfo);
INCLUDE_ASM(saveDataInitInfoFormat1);
INCLUDE_ASM(appSaveEntryInit);
INCLUDE_ASM(saveDataInitInfoFormat2Empty);
INCLUDE_ASM(saveDataBuildHeaderFromInfo);
INCLUDE_ASM(_ZN15gameRainTextureC1EP13fldSubArg_tag);
INCLUDE_ASM(_ZN15gameRainTextureD1Ev);
INCLUDE_ASM(_ZN15gameRainTextureD0Ev);
void fldObjectDestroy(appSaveDataFile *pFile)
{
    if (pFile != NULL) {
        ((void (*)(appSaveDataFile *))pFile->pHeader->pHandler)(pFile);
    }
}
