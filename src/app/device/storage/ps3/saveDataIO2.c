#include "include_asm.h"
#include "app/device/storage/ps3/saveDataIO2.h"
#include "app/device/nx/appSave.h"

INCLUDE_ASM(cnv_data_to_header);
#ifdef NON_MATCHING
// 19/22 words differ
s32 utlUtf8GetCharLength(s64 firstByte)
{
    u8 c = firstByte;
    if ((c & 0x80) == 0) {
        return 1;
    }
    if ((c & 0x20) == 0) {
        return 2;
    }
    if ((c & 0x10) == 0) {
        return 3;
    }
    if ((c & 8) == 0) {
        return 4;
    }
    if ((c & 4) == 0) {
        return 5;
    }
    if ((c & 2) == 0) {
        return 6;
    }
    if ((c & 1) != 0) {
        return 0;
    }
    return 7;
}
#else
INCLUDE_ASM(utlUtf8GetCharLength);
#endif

s32 utlUtf8CopyChar(s64 dstAddr, s32 dstSize, u8 *pSrc)
{
    s32 length;
    if ((*pSrc & 0x80) == 0) {
        length = 1;
    } else if ((*pSrc & 0x20) == 0) {
        length = 2;
    } else if ((*pSrc & 0x10) == 0) {
        length = 3;
    } else if ((*pSrc & 8) == 0) {
        length = 4;
    } else if ((*pSrc & 4) == 0) {
        length = 5;
    } else if ((*pSrc & 2) == 0) {
        length = 6;
    } else if ((*pSrc & 1) != 0) {
        length = 0;
    } else {
        length = 7;
    }
    if (dstAddr != 0) {
        if (length >= dstSize) {
            return 0;
        }
        j_memcpy_got((void *)dstAddr, pSrc, (u64)(u32)length);
    }
    return length;
}

#ifdef NON_MATCHING
// 52/83 words differ
s32 saveDataBuildHeaderFromInfoShort(nxSavedataBlock *pSavedataBlock, s64 infoAddr)
{
    if (infoAddr == 0 || appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)infoAddr) & 1) {
        return 0;
    }
    saveDataInitHeader((saveDataHeaderInit *)pSavedataBlock);
    saveDataSetHeaderTimestamp((saveDataHeaderTimestamp *)pSavedataBlock, appSaveDataHeaderGetLength((saveDataInfoTimestamp *)infoAddr));
    pSavedataBlock->hasFormat = appSaveDataHeaderHasFormat((nxSaveHeaderBase *)infoAddr);
    pSavedataBlock->headerFlags = appSaveHeaderGetField1((nxSaveHeaderBase *)infoAddr);
    pSavedataBlock->edition = saveDataGetInfoEdition((saveDataInfoEdition *)infoAddr);
    pSavedataBlock->format = appSaveDataHeaderGetFormat((nxSaveHeaderBase *)infoAddr);
    if ((appSaveHeaderIsSizeLimited((appSaveDataFlagInfo *)infoAddr) & 1) != 0) {
        saveDataSetHeaderCompressedSize((saveDataHeaderCompressedSize *)pSavedataBlock, appSaveHeaderGetLimitSize((nxSavedataBlock *)infoAddr));
        saveDataSetHeaderRawSize(pSavedataBlock, appSaveHeaderGetDataSize((nxSavedataBlock *)infoAddr));
        saveDataSetHeaderBodySize(pSavedataBlock, appSaveHeaderGetAlignedLimitSize((nxSavedataBlock *)infoAddr));
        saveDataSetHeaderCompressedFlag((saveDataHeaderFlags *)pSavedataBlock, 1);
    } else {
        saveDataSetHeaderBodySize(pSavedataBlock, appSaveHeaderGetDataSize((nxSavedataBlock *)infoAddr));
    }
    saveDataSetHeaderCrc((saveDataHeaderCrc *)pSavedataBlock, appSaveDataHeaderGetVersion((appSaveDataWriteInfo *)infoAddr));
    saveDataSetHeaderTitle((s64)pSavedataBlock, appSaveDataHeaderGetTitle(infoAddr));
    saveDataSetHeaderSubtitle((s64)pSavedataBlock, appSaveDataHeaderGetSubtitle(infoAddr));
    saveDataSetHeaderDetail((s64)pSavedataBlock, appSaveHeaderGetTitle(infoAddr));
    return 1;
}
#else
INCLUDE_ASM(saveDataBuildHeaderFromInfoShort);
#endif
