#include "include_asm.h"
#include "app/mission/fldOption.h"
#include "app/field/fldProcOption.h"
#include "app/kernel/appResrc.h"
#include "app/data/datTable.h"
#include "app/kernel/initRead.h"

INCLUDE_ASM(fldOptionInitDefaults);
#ifdef NON_MATCHING
// 6/20 words differ
void fldOptionInitLanguage(fldOptionLanguage *options)
{
    s16 lang = 6614;
    s32 result = appResrcSysGetMovieFlag();
    if (!(result & 1)) {
        result = (s32)(s64)appGetLangId();
        lang = ((u32)(result - 8) < 3) ? 6614 : 6598;
    }
    options->langId = lang;
    options->setting = 0x200000064LL;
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

void fldOptionSwapEndian(gameDeviceBuffer *pBuffer)
{
    pBuffer->size = __builtin_bswap32(pBuffer->size);
    pBuffer->count = __builtin_bswap32(pBuffer->count);
    pBuffer->offset = __builtin_bswap32(pBuffer->offset);
    pBuffer->entryNum = __builtin_bswap32(pBuffer->entryNum);
    pBuffer->version = __builtin_bswap16(pBuffer->version);
    pBuffer->flags = __builtin_bswap16(pBuffer->flags);
    pBuffer->dataSize = __builtin_bswap32(pBuffer->dataSize);
    pBuffer->crc = __builtin_bswap32(pBuffer->crc);
    pBuffer->unitNum = __builtin_bswap32(pBuffer->unitNum);
}

INCLUDE_ASM(fldOptionReset);
INCLUDE_ASM(fldOptionSetDefaultFlags);
void fldProcOptionSetGameWordFlag(s32 mode)
{
    u32 mask;

    if (appResrcSysGetVoiceLanguage() == 1) {
        mask = 0x80000000;
    } else {
        mask = 0x40000000;
    }
    if (mode == 1) {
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

void fldOptionSetFlagBit2(bool bEnable)
{
    u32 bit = 0;
    if (bEnable)
    {
        bit = 4;
    }
    fldProcOptionFlags[0] = (fldProcOptionFlags[0] & ~4u) | bit;
    fldProcOptionDirty = 1;
}
