#include "include_asm.h"
#include "app/mission/fldOption.h"
#include "app/field/fldProcOption.h"
#include "app/kernel/appResrc.h"
#include "app/data/datTable.h"
#include "app/kernel/initRead.h"

INCLUDE_ASM(fldOptionInitDefaults);
#ifdef NON_MATCHING
// 6/20 words differ
void fldOptionInitLanguage(fldOptionLanguage *a0)
{
    s16 lang = 6614;
    s32 result = appResrcSysGetMovieFlag();
    if (!(result & 1)) {
        result = (s32)(s64)appGetLangId();
        lang = ((u32)(result - 8) < 3) ? 6614 : 6598;
    }
    a0->langId = lang;
    a0->setting = 0x200000064LL;
}

#else
#ifdef NON_MATCHING
// 4/19 words differ
void fldOptionInitLanguage(fldOptionLanguage *options)
{
    s16 lang = 6614;

    if ((appResrcSysGetMovieFlag() & 1) == 0)
    {
        u32 id = appGetLangId();

        lang = (id - 8 < 3) ? 6614 : 6598;
    }
    options->langId = lang;
    options->setting = 0x200000064LL;
}

#else
#ifdef NON_MATCHING
// 2/19 words differ
void fldOptionInitLanguage(fldOptionLanguage *options)
{
    s32 langId = 6614;

    if (!(appResrcSysGetMovieFlag() & 1)) {
        switch (appGetLangId()) {
        case 8:
        case 9:
        case 10:
            break;
        default:
            langId = 6598;
            break;
        }
    }
    options->langId = langId;
    options->setting = 0x200000064LL;
}
#else
INCLUDE_ASM(fldOptionInitLanguage);
#endif

#endif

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
void fldProcOptionSetGameWordFlag(s32 a0)
{
    u32 mask;

    if (appResrcSysGetVoiceLanguage() == 1) {
        mask = 0x80000000;
    } else {
        mask = 0x40000000;
    }
    if (a0 == 1) {
        datProcOptionGameWord &= ~mask;
    } else {
        datProcOptionGameWord |= mask;
    }
    fldProcOptionDirty = 1;
}

void fldProcOptionClearDirty(void)
{
    fldProcOptionDirty = 0;
}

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
s32 fldOptionGetDirty(void)
{
    return fldProcOptionDirty;
}

INCLUDE_ASM(fldProcOptionGetFlag);
INCLUDE_ASM(fldOptionSetFlag);
s32 fldOptionGetFlagBit1(void)
{
    return (((u8 *)fldProcOptionFlags)[0] >> 1) & 1;
}

INCLUDE_ASM(fldOptionSetFlagBit1);
s32 cmpCheckProcOptionFlagBit2(void)
{
    return (((u8 *)fldProcOptionFlags)[0] >> 2) & 1;
}

INCLUDE_ASM(fldOptionSetFlagBit2);
