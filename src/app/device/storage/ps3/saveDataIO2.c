#include "include_asm.h"
#include "app/device/storage/ps3/saveDataIO2.h"
#include "app/device/nx/appSave.h"

INCLUDE_ASM(cnv_data_to_header);
#ifdef NON_MATCHING
// 19/22 words differ
s32 utlUtf8GetCharLength(s64 a1)
{
    u8 c = a1;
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

s32 utlUtf8CopyChar(s64 a1, s32 a2, u8 *a3)
{
    s32 length;
    if ((*a3 & 0x80) == 0) {
        length = 1;
    } else if ((*a3 & 0x20) == 0) {
        length = 2;
    } else if ((*a3 & 0x10) == 0) {
        length = 3;
    } else if ((*a3 & 8) == 0) {
        length = 4;
    } else if ((*a3 & 4) == 0) {
        length = 5;
    } else if ((*a3 & 2) == 0) {
        length = 6;
    } else if ((*a3 & 1) != 0) {
        length = 0;
    } else {
        length = 7;
    }
    if (a1 != 0) {
        if (length >= a2) {
            return 0;
        }
        j_memcpy_got((void *)a1, a3, (u64)(u32)length);
    }
    return length;
}

#ifdef NON_MATCHING
// 52/83 words differ
s32 saveDataBuildHeaderFromInfoShort(nxSavedataBlock *a0, s64 a1)
{
    if (a1 == 0 || appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)a1) & 1) {
        return 0;
    }
    saveDataInitHeader((saveDataHeaderInit *)a0);
    saveDataSetHeaderTimestamp((saveDataHeaderTimestamp *)a0, appSaveDataHeaderGetLength((saveDataInfoTimestamp *)a1));
    a0->hasFormat = appSaveDataHeaderHasFormat((nxSaveHeaderBase *)a1);
    a0->headerFlags = appSaveHeaderGetField1((nxSaveHeaderBase *)a1);
    a0->edition = saveDataGetInfoEdition((saveDataInfoEdition *)a1);
    a0->format = appSaveDataHeaderGetFormat((nxSaveHeaderBase *)a1);
    if ((appSaveHeaderIsSizeLimited((appSaveDataFlagInfo *)a1) & 1) != 0) {
        saveDataSetHeaderCompressedSize((saveDataHeaderCompressedSize *)a0, appSaveHeaderGetLimitSize((nxSavedataBlock *)a1));
        saveDataSetHeaderRawSize(a0, appSaveHeaderGetDataSize((nxSavedataBlock *)a1));
        saveDataSetHeaderBodySize(a0, appSaveHeaderGetAlignedLimitSize((nxSavedataBlock *)a1));
        saveDataSetHeaderCompressedFlag((saveDataHeaderFlags *)a0, 1);
    } else {
        saveDataSetHeaderBodySize(a0, appSaveHeaderGetDataSize((nxSavedataBlock *)a1));
    }
    saveDataSetHeaderCrc((saveDataHeaderCrc *)a0, appSaveDataHeaderGetVersion((appSaveDataWriteInfo *)a1));
    saveDataSetHeaderTitle((s64)a0, appSaveDataHeaderGetTitle(a1));
    saveDataSetHeaderSubtitle((s64)a0, appSaveDataHeaderGetSubtitle(a1));
    saveDataSetHeaderDetail((s64)a0, appSaveHeaderGetTitle(a1));
    return 1;
}
#else
INCLUDE_ASM(saveDataBuildHeaderFromInfoShort);
#endif
