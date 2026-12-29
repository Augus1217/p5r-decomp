#include "include_asm.h"
#include "app/device/nx/appSave.h"
#include "app/field/fldMDT.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/kernel/initRead.h"
#include "app/kernel/appResrc.h"
#include "app/system/itfButton.h"
#include "app/unknown/gfdRsdx.h"
#include "app/device/nx/savedata/appSave_3.h"
#include "lib/nn/gfx/detail.h"

void saveDataInitHeader(saveDataHeaderInit *pHeader)
{
    if (pHeader)
    {
        gfdDevMemSetZero(pHeader, 0x800);
        pHeader->magic = 0x800000045564153LL;
        pHeader->formatVersion = 1;
        pHeader->voiceLanguageId = appResrcSysGetVoiceLanguage();
        pHeader->languageId = appGetLangId();
        pHeader->textLanguageId = appGetLanguage();
    }
}

bool appSaveDataHeaderIsValid(appSaveDataSaveHeader *pHeader, u64 size)
{
    if (pHeader && size >= 16)
    {
        return pHeader->magic == 0x45564153 && !pHeader->isDirty && !pHeader->saveVersion;
    }
    return false;
}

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
s32 appSaveDataInflateEntryResize(nxSavedataBlock *pBlock, appSaveDataHeapBuffer *pBuffer)
{
    if (!pBuffer)
    {
        return 0;
    }
    u64 headerSize = (u16)pBlock->headerSize;
    u64 needed;
    if ((pBlock->stateFlags & 2) == 0)
    {
        needed = (u32)pBlock->payloadSize + headerSize;
    }
    else
    {
        needed = (((u32)pBlock->tailSize + 15LL) & 0x1FFFFFFF0LL) + headerSize;
    }
    u64 size = pBuffer->size;
    if (size < needed)
    {
        gfdRsdxHeapBufferResize((s64 *)&pBuffer->pData, needed);
        size = pBuffer->size;
    }
    return appSaveDataInflateEntry(pBlock, (appDatEntryHeader *)pBuffer->pData, size);
}

s32 appSaveDataHeaderGetMagic(u32 *pHeader)
{
    return *pHeader;
}

s32 fldCrowdUnitGetType(fldLocalCrowdUnit *pUnit)
{
    return pUnit->visible;
}

u64 fldRangeGetEnd(nxSavedataBlock *pBlock)
{
    u64 headerSize = (u16)pBlock->headerSize;
    return (u32)pBlock->payloadSize + headerSize;
}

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
#ifdef NON_MATCHING
// 2/21 words differ
s32 appSaveHeaderGetFlagA(appSaveHeaderFlagA *pHeader)
{
    if (appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pHeader))
        return -1;
    if (appSaveDataHeaderIsExtended((appSaveDataFlagInfo *)pHeader))
        return -1;
    return (s8)pHeader->isLoaded;
}

#else
s32 appSaveHeaderGetFlagA(appSaveHeaderFlagA *pHeader)
{
    if (appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pHeader))
    {
        return -1;
    }
    if (appSaveDataHeaderIsExtended((appSaveDataFlagInfo *)pHeader))
    {
        return -1;
    }
    return (s8)pHeader->isLoaded;
}

#endif

#ifdef NON_MATCHING
// 2/21 words differ
s32 appSaveHeaderGetFlagB(appSaveHeaderFlagB *pHeader)
{
    if (appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pHeader))
        return -1;
    if (appSaveDataHeaderIsExtended((appSaveDataFlagInfo *)pHeader))
        return -1;
    return (s8)pHeader->isSaved;
}

#else
s32 appSaveHeaderGetFlagB(appSaveHeaderFlagB *pHeader)
{
    if (appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pHeader))
    {
        return -1;
    }
    if (appSaveDataHeaderIsExtended((appSaveDataFlagInfo *)pHeader))
    {
        return -1;
    }
    return (s8)pHeader->isSaved;
}

#endif

NOINLINE void nxTimeInitTimeStamp(nxSaveTimeStamp *pStamp)
{
    if (pStamp) {
        gfdDevMemSetZero(pStamp, 0x20);
        pStamp->magic = 0x53504143;
        s64 now;
        j__ZN2nn4time23StandardUserSystemClock14GetCurrentTimeEPNS0_9PosixTimeE_got(reinterpret_cast<nn::time::PosixTime *>(&now));
        pStamp->time = (now & 0x7FFFFFFFFFFFFFFFLL) | (pStamp->time & 0x8000000000000000ULL);
    }
}

void appSaveHeaderSetMagic(u32 * a0, s32 a1)
{
    *a0 = a1;
}

INCLUDE_ASM(appSaveHeaderSetId);
INCLUDE_ASM(fldHeaderIsValid);
#ifdef NON_MATCHING
// 4/7 words differ
void appSaveDataHeaderSetEmpty(saveDataInfoTimestamp *pInfo, char bEmpty)
{
    if (bEmpty & 1)
    {
        pInfo->timestamp = 0x8000000000000000ULL | (pInfo->timestamp & 0x7FFFFFFFFFFFFFFFLL);
    }
    else
    {
        pInfo->timestamp = pInfo->timestamp & 0x7FFFFFFFFFFFFFFFLL;
    }
}

#else
void appSaveDataHeaderSetEmpty(saveDataInfoTimestamp *pInfo, bool bEmpty)
{
    s64 timestamp = pInfo->timestamp;
    u64 flag = bEmpty ? 0x8000000000000000ULL : 0;
    pInfo->timestamp = flag | (timestamp & 0x7FFFFFFFFFFFFFFFLL);
}

#endif

NOINLINE bool appSaveDataHeaderIsEmpty(appSaveDataBufferHeader *pHeader)
{
    return (u64)pHeader->lengthAndEmptyFlag >> 63;
}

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
void nxSaveHeaderInit(nxSaveHeaderBase *pHeader)
{
    if (pHeader)
    {
        nxTimeInitTimeStamp((nxSaveTimeStamp *)pHeader);
        gfdDevMemSetZero(&pHeader->unk0[32], 0x20);
        if (!appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pHeader))
        {
            pHeader->flags = (pHeader->flags & 0xFFFFF0FF) | 0x100;
        }
        u32 langId = appGetLangId();
        bool bEmpty = appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pHeader);
        if (langId <= 14 && !bEmpty)
        {
            pHeader->flags = (pHeader->flags & 0xFFFF0FFF) | ((langId & 0xF) << 12);
        }
        u32 voiceLanguage = appResrcSysGetVoiceLanguage();
        bEmpty = appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pHeader);
        if (voiceLanguage <= 14 && !bEmpty)
        {
            pHeader->flags = (pHeader->flags & 0xFFF0FFFF) | ((voiceLanguage & 0xF) << 16);
        }
        u32 language = appGetLanguage();
        bEmpty = appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pHeader);
        if (language <= 14 && !bEmpty)
        {
            pHeader->flags = (pHeader->flags & 0xFF0FFFFF) | ((language & 0xF) << 20);
        }
    }
}

#ifdef NON_MATCHING
// 1/15 words differ
void appSaveHeaderSetField0(nxSaveHeaderBase *pHeader, u32 value)
{
    s64 isEmpty = appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pHeader);
    if (value < 15 && !isEmpty)
        pHeader->flags = (pHeader->flags & ~(0xF << 8)) | ((value & 0xF) << 8);
}

#else
void appSaveHeaderSetField0(nxSaveHeaderBase *pHeader, u32 value)
{
    bool isEmpty = appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pHeader);
    if (value < 15 && !isEmpty)
    {
        pHeader->flags = (pHeader->flags & 0xFFFFF0FF) | ((value & 0xF) << 8);
    }
}

#endif

#ifdef NON_MATCHING
// 1/15 words differ
void appSaveHeaderSetField1(nxSaveHeaderBase *pHeader, u32 value)
{
    s64 isEmpty = appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pHeader);
    if (value < 15 && !isEmpty)
        pHeader->flags = (pHeader->flags & ~(0xF << 12)) | ((value & 0xF) << 12);
}

#else
void appSaveHeaderSetField1(nxSaveHeaderBase *pHeader, u32 value)
{
    bool isEmpty = appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pHeader);
    if (value < 15 && !isEmpty)
    {
        pHeader->flags = (pHeader->flags & 0xFFFF0FFF) | ((value & 0xF) << 12);
    }
}

#endif

#ifdef NON_MATCHING
// 1/15 words differ
void appSaveHeaderSetField2(nxSaveHeaderBase *pHeader, u32 value)
{
    s64 isEmpty = appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pHeader);
    if (value < 15 && !isEmpty)
        pHeader->flags = (pHeader->flags & ~(0xF << 16)) | ((value & 0xF) << 16);
}

#else
void appSaveHeaderSetField2(nxSaveHeaderBase *pHeader, u32 value)
{
    bool isEmpty = appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pHeader);
    if (value < 15 && !isEmpty)
    {
        pHeader->flags = (pHeader->flags & 0xFFF0FFFF) | ((value & 0xF) << 16);
    }
}

#endif

#ifdef NON_MATCHING
// 1/15 words differ
void appSaveHeaderSetField3(nxSaveHeaderBase *pHeader, u32 value)
{
    s64 isEmpty = appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pHeader);
    if (value < 15 && !isEmpty)
        pHeader->flags = (pHeader->flags & ~(0xF << 20)) | ((value & 0xF) << 20);
}

#else
void appSaveHeaderSetField3(nxSaveHeaderBase *pHeader, u32 value)
{
    bool isEmpty = appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pHeader);
    if (value < 15 && !isEmpty)
    {
        pHeader->flags = (pHeader->flags & 0xFF0FFFFF) | ((value & 0xF) << 20);
    }
}

#endif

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
#ifdef NON_MATCHING
// 1/15 words differ
bool appSaveDataHeaderIsExtended(appSaveDataFlagInfo *pHeader)
{
    if (appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pHeader))
    {
        return 0;
    }
    return pHeader->flags & 1;
}

#else
NOINLINE bool appSaveDataHeaderIsExtended(appSaveDataFlagInfo *pHeader)
{
    if (appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pHeader))
    {
        return false;
    }
    return pHeader->flags & 1;
}

#endif

INCLUDE_ASM(saveDataSetInfoExtraHeaderFlag);
INCLUDE_ASM(appSaveDataHeaderGetUnpackBuffer);
INCLUDE_ASM(appSaveDataInflateChunkPair);
#ifdef NON_MATCHING
// 1/15 words differ
s32 appSaveHeaderIsSizeLimited(appSaveDataFlagInfo *pInfo)
{
    if (appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pInfo))
    {
        return 0;
    }
    return (pInfo->flags >> 1) & 1;
}

#else
s32 appSaveHeaderIsSizeLimited(appSaveDataFlagInfo *pInfo)
{
    if (appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pInfo))
    {
        return 0;
    }
    return (pInfo->flags >> 1) & 1;
}

#endif

INCLUDE_ASM(appSaveHeaderGetLimitSize);
#ifdef NON_MATCHING
// 11/17 words differ
void appSaveHeaderSetSizeLimited(nxSaveHeaderBase *pHeader, char bLimited)
{
    if (!appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pHeader))
    {
        if (bLimited & 1)
        {
            pHeader->flags = (pHeader->flags & ~2) | 2;
        }
        else
        {
            pHeader->flags = pHeader->flags & ~2;
        }
    }
}

#else
void appSaveHeaderSetSizeLimited(nxSaveHeaderBase *pHeader, bool bLimited)
{
    if (!appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pHeader))
    {
        s32 flags = pHeader->flags;
        s32 bit = bLimited ? 2 : 0;
        pHeader->flags = (flags & 0xFFFFFFFD) | bit;
    }
}

#endif

INCLUDE_ASM(appSaveDataInflateChunkResize);
s32 appSaveDataHeaderHasFormat(nxSaveHeaderBase *pHeader)
{
    return (pHeader->flags >> 8) & 0xF;
}

s32 appSaveHeaderGetField1(nxSaveHeaderBase *pHeader)
{
    return (pHeader->flags >> 12) & 0xF;
}

s32 saveDataGetInfoEdition(saveDataInfoEdition *pInfo)
{
    return pInfo->editionFlags & 0xF;
}

s32 appSaveDataHeaderGetFormat(nxSaveHeaderBase *pHeader)
{
    return (pHeader->flags >> 20) & 0xF;
}

#ifdef NON_MATCHING
// 1/17 words differ
void appSaveHeaderSetHeaderSize(nxSavedataBlock *pHeader, u64 size)
{
    s64 isEmpty = appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pHeader);
    if ((size >> 16) == 0 && !isEmpty && ((size + 15) & ~15ULL) == size)
    {
        pHeader->alignedSize = size;
    }
}

#else
void appSaveHeaderSetHeaderSize(nxSavedataBlock *pHeader, u64 size)
{
    bool bEmpty = appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pHeader);
    if (!(size >> 16) && !bEmpty && ((size + 15) & ~15ULL) == size)
    {
        pHeader->alignedSize = size;
    }
}

#endif

#ifdef NON_MATCHING
// 1/17 words differ
void appSaveHeaderSetDataSize(nxSavedataBlock *pHeader, u64 size)
{
    s64 isEmpty = appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pHeader);
    if ((size >> 32) == 0 && !isEmpty && ((size + 15) & ~15ULL) == size)
    {
        pHeader->bodySize = size;
    }
}

#else
void appSaveHeaderSetDataSize(nxSavedataBlock *pHeader, u64 size)
{
    bool bEmpty = appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pHeader);
    if (!(size >> 32) && !bEmpty && ((size + 15) & ~15ULL) == size)
    {
        pHeader->bodySize = size;
    }
}

#endif

INCLUDE_ASM(saveDataSetInfoExtraHeaderSize);
#ifdef NON_MATCHING
// 1/13 words differ
void appSaveHeaderSetLimitSize(nxSavedataBlock *pHeader, u64 size)
{
    s64 isEmpty = appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pHeader);
    if ((size >> 32) == 0 && !isEmpty)
    {
        pHeader->bodyRawSize = size;
    }
}

#else
void appSaveHeaderSetLimitSize(nxSavedataBlock *pHeader, u64 size)
{
    bool bEmpty = appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pHeader);
    if (!(size >> 32) && !bEmpty)
    {
        pHeader->bodyRawSize = size;
    }
}

#endif

#ifdef NON_MATCHING
// 9/25 words differ
void appSaveHeaderSetParam(appSaveDataWriteInfo *pInfo, s32 version)
{
    if (!appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pInfo))
    {
        pInfo->version = version;
    }
}

#else
void appSaveHeaderSetParam(appSaveDataWriteInfo *pInfo, s32 version)
{
    if (!appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pInfo))
    {
        pInfo->version = version;
    }
}

#endif

#ifdef NON_MATCHING
// 1/14 words differ
s32 appSaveDataHeaderGetVersion(appSaveDataWriteInfo *pInfo)
{
    if (appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pInfo))
        return 0;
    return pInfo->version;
}

#else
s32 appSaveDataHeaderGetVersion(appSaveDataWriteInfo *pInfo)
{
    if (appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pInfo))
    {
        return 0;
    }
    return pInfo->version;
}

#endif

INCLUDE_ASM(saveDataGetBodyPtr);
INCLUDE_ASM(saveDataGetBodyConstPtr);
#ifdef NON_MATCHING
// 1/13 words differ
void appSaveHeaderSetVersion(saveDataInfoFormatWrite *pInfo, u32 version)
{
    s64 isEmpty = appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pInfo);
    if (version < 255 && !isEmpty)
    {
        pInfo->formatType = version;
    }
}

#else
void appSaveHeaderSetVersion(saveDataInfoFormatWrite *pInfo, u32 version)
{
    bool bEmpty = appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pInfo);
    if (version <= 254 && !bEmpty)
    {
        pInfo->formatType = version;
    }
}

#endif

s32 fldCrowdUnitGetMode(saveDataInfoFormatRead *pInfo)
{
    return pInfo->formatType;
}

INCLUDE_ASM(saveDataInitInfoFormat2);
INCLUDE_ASM(appSaveHeaderInitFromSmall);
INCLUDE_ASM(saveDataSetInfoDetail);
INCLUDE_ASM(saveDataSetInfoLangId);
INCLUDE_ASM(saveDataSetInfoSlotLangId);
#ifdef NON_MATCHING
// 2/21 words differ
s32 appSaveDataHeaderGetPlayTime(appSaveDataPlayTimeInfo *pInfo)
{
    if (appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pInfo))
        return 0;
    if (appSaveDataHeaderIsExtended((appSaveDataFlagInfo *)pInfo))
        return 0;
    return pInfo->playTime;
}

#else
s32 appSaveDataHeaderGetPlayTime(appSaveDataPlayTimeInfo *pInfo)
{
    if (appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pInfo))
    {
        return 0;
    }
    if (appSaveDataHeaderIsExtended((appSaveDataFlagInfo *)pInfo))
    {
        return 0;
    }
    return pInfo->playTime;
}

#endif

INCLUDE_ASM(saveDataSetInfoPlayTime);
s32 appSaveDataHeaderGetYear(appSaveDataYearInfo *pInfo)
{
    if (appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pInfo))
    {
        return 0;
    }
    if (appSaveDataHeaderIsExtended((appSaveDataFlagInfo *)pInfo))
    {
        return 0;
    }
    return pInfo->year;
}

INCLUDE_ASM(appSaveEntrySetPlayTime);
#ifdef NON_MATCHING
// 2/21 words differ
s32 appSaveDataHeaderGetMonth(appSaveDataMonthInfo *pInfo)
{
    if (appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pInfo))
    {
        return 0;
    }
    if (appSaveDataHeaderIsExtended((appSaveDataFlagInfo *)pInfo))
    {
        return 0;
    }
    return (s8)pInfo->month;
}

#else
s32 appSaveDataHeaderGetMonth(appSaveDataMonthInfo *pInfo)
{
    if (appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pInfo))
    {
        return 0;
    }
    if (appSaveDataHeaderIsExtended((appSaveDataFlagInfo *)pInfo))
    {
        return 0;
    }
    return (s8)pInfo->month;
}

#endif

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

#ifdef NON_MATCHING
// 2/21 words differ
s32 appSaveDataHeaderGetDifficulty(appSaveDataDifficultyInfo *pInfo)
{
    if (appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pInfo))
    {
        return 2;
    }
    if (appSaveDataHeaderIsExtended((appSaveDataFlagInfo *)pInfo))
    {
        return 2;
    }
    return pInfo->difficulty;
}

#else
s32 appSaveDataHeaderGetDifficulty(appSaveDataDifficultyInfo *pInfo)
{
    if (appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pInfo))
    {
        return 2;
    }
    if (appSaveDataHeaderIsExtended((appSaveDataFlagInfo *)pInfo))
    {
        return 2;
    }
    return pInfo->difficulty;
}

#endif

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
s32 appSaveDataHeaderGetPartyCount(appSaveDataPartyInfo *pPartyInfo)
{
    if (appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pPartyInfo))
    {
        return 0;
    }
    if (appSaveDataHeaderIsExtended((appSaveDataFlagInfo *)pPartyInfo))
    {
        return 0;
    }
    return pPartyInfo->partyCount;
}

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
s32 appSaveDataHeaderGetClearFlag(appSaveDataClearInfo *pClearInfo)
{
    if (appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pClearInfo))
    {
        return 0;
    }
    if (appSaveDataHeaderIsExtended((appSaveDataFlagInfo *)pClearInfo))
    {
        return 0;
    }
    return pClearInfo->clearFlag;
}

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
s32 appSaveDataHeaderGetNewGameFlag(appSaveDataNewGameInfo *pNewGameInfo)
{
    if (appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pNewGameInfo))
    {
        return 0;
    }
    if (appSaveDataHeaderIsExtended((appSaveDataFlagInfo *)pNewGameInfo))
    {
        return 0;
    }
    return pNewGameInfo->newGameFlag;
}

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

#ifdef NON_MATCHING
// 2/21 words differ
s32 appSaveDataHeaderGetLanguage(saveDataInfoSlotLangId *pInfo)
{
    if (appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pInfo))
        return -1;
    if (appSaveDataHeaderIsExtended((appSaveDataFlagInfo *)pInfo))
        return -1;
    return (s8)pInfo->slotLangId;
}

#else
s32 appSaveDataHeaderGetLanguage(saveDataInfoSlotLangId *pInfo)
{
    if (appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pInfo))
    {
        return -1;
    }
    if (appSaveDataHeaderIsExtended((appSaveDataFlagInfo *)pInfo))
    {
        return -1;
    }
    return (s8)pInfo->slotLangId;
}

#endif

#ifdef NON_MATCHING
// 2/21 words differ
s32 appSaveDataHeaderGetRegion(saveDataInfoLangId *pInfo)
{
    if (appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pInfo))
        return -1;
    if (appSaveDataHeaderIsExtended((appSaveDataFlagInfo *)pInfo))
        return -1;
    return (s8)pInfo->langId;
}

#else
INCLUDE_ASM(appSaveDataHeaderGetRegion);
#endif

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
        pFile->pHeader->pHandler(pFile);
    }
}
