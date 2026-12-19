#include "include_asm.h"
#include "app/mission/fldOption.h"

INCLUDE_ASM(fldOptionInitDefaults);
#ifdef NON_MATCHING
// 6/20 words differ
s64 fldOptionInitLanguage(fldOptionLanguage *a0)
{
    s16 lang = 6614;
    s32 result = appResrcSysGetMovieFlag();
    if (!(result & 1)) {
        result = (s32)(s64)appGetLangId();
        lang = ((u32)(result - 8) < 3) ? 6614 : 6598;
    }
    a0->langId = lang;
    a0->setting = 0x200000064LL;
    return result;
}

#else
INCLUDE_ASM(fldOptionInitLanguage);
#endif

void fldOptionSwapEndian(gameDeviceBuffer *a0)
{
    a0->size = __builtin_bswap32(a0->size);
    a0->count = __builtin_bswap32(a0->count);
    a0->offset = __builtin_bswap32(a0->offset);
    a0->entryNum = __builtin_bswap32(a0->entryNum);
    a0->version = __builtin_bswap16(a0->version);
    a0->flags = __builtin_bswap16(a0->flags);
    a0->dataSize = __builtin_bswap32(a0->dataSize);
    a0->crc = __builtin_bswap32(a0->crc);
    a0->unitNum = __builtin_bswap32(a0->unitNum);
}

INCLUDE_ASM(fldOptionReset);
INCLUDE_ASM(fldOptionSetDefaultFlags);
INCLUDE_ASM(fldProcOptionSetGameWordFlag);
INCLUDE_ASM(fldProcOptionClearDirty);
INCLUDE_ASM(fldOptionGetFeatureFlag);
INCLUDE_ASM(fldOptionSetFeatureFlag);
INCLUDE_ASM(fldOptionGetCalendarFlag);
INCLUDE_ASM(fldOptionSetCalendarFlag);
INCLUDE_ASM(fldOptionGetOrnamentUnlockFlag);
INCLUDE_ASM(fldProcOptionSetTitleKeysFlag);
INCLUDE_ASM(fldOptionGetOrnamentSeenFlag);
INCLUDE_ASM(fldOptionSetOrnamentSeenFlag);
INCLUDE_ASM(fldProcOptionGetTitleKeysFlag);
INCLUDE_ASM(fldOptionSetFlagExt);
INCLUDE_ASM(fldOptionGetDirty);
INCLUDE_ASM(fldProcOptionGetFlag);
INCLUDE_ASM(fldOptionSetFlag);
INCLUDE_ASM(fldOptionGetFlagBit1);
INCLUDE_ASM(fldOptionSetFlagBit1);
INCLUDE_ASM(cmpCheckProcOptionFlagBit2);
INCLUDE_ASM(fldOptionSetFlagBit2);
