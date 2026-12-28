#include "include_asm.h"
#include "app/field/fldProcOption.h"
extern u32 fldProcOptionFlags[] __attribute__((visibility("hidden")));
extern u8 fldProcOptionDirty __attribute__((visibility("hidden")));

INCLUDE_ASM(fldProcOptionGetFlagBit3);
INCLUDE_ASM(fldProcOptionSetFlagBit3);
INCLUDE_ASM(fldProcOptionGetFlagBit4);
INCLUDE_ASM(fldProcOptionSetFlagBit4);
INCLUDE_ASM(fldProcOptionGetFlagBit5);
#ifdef NON_MATCHING
// 7/12 words differ
void royalMypalaceOption::SetOptionFlag()
{
    u32 bEnable = reinterpret_cast<u64>(this);
    u32 flags = fldProcOptionFlags[0];
    fldProcOptionFlags[0] = (flags & ~0x20u) | ((bEnable & 1) ? 0x20 : 0);
    fldProcOptionDirty = 1;
}

#else
#ifdef NON_MATCHING
// 7/12 words differ
void royalMypalaceOption::SetOptionFlag()
{
    u8 low = static_cast<u8>(reinterpret_cast<u64>(this));
    u32 v = 0;
    if (low & 1)
    {
        v = 32;
    }
    fldProcOptionFlags[0] = (fldProcOptionFlags[0] & 0xFFFFFFDF) | v;
    fldProcOptionDirty = 1;
}
#else
INCLUDE_ASM(_ZN19royalMypalaceOption13SetOptionFlagEv);
#endif

#endif

INCLUDE_ASM(fldProcOptionGetBit6);
INCLUDE_ASM(fldProcOptionSetBit6);
s32 fldProcOptionGetBit7(void)
{
    return ((u8 *)fldProcOptionFlags)[0] >> 7;
}

INCLUDE_ASM(fldProcOptionSetFlagBit7);
s32 fldProcOptionGetBit9(void)
{
    return (((u8 *)fldProcOptionFlags)[1] >> 1) & 1;
}

INCLUDE_ASM(fldProcOptionSetFlagBit9);
s32 fldGameFlagBit6Get(void)
{
    return (fldGameFlagByte >> 6) & 1;
}

INCLUDE_ASM(fldOptionSetGameFlagBit6);
INCLUDE_ASM(fldProcOptionGetFlagByIndex);
INCLUDE_ASM(fldProcOptionSetFlagByIndex);
INCLUDE_ASM(fldProcOptionGetSysScriptFlag);
INCLUDE_ASM(fldOptionSetSysScriptFlag);
INCLUDE_ASM(fldProcOptionGetVideoViewedFlag);
INCLUDE_ASM(fldProcOptionSetVideoViewedFlag);
#ifdef NON_MATCHING
// 9/12 words differ
s32 gameProcOption::IsOptionSet()
{
    u32 bit = reinterpret_cast<u64>(this);
    u32 *pWords = &fldProcOptionFlags[20];
    return (pWords[(bit >> 5) & 0x7FF] >> bit) & 1;
}

#else
INCLUDE_ASM(_ZN14gameProcOption11IsOptionSetEv);
#endif

INCLUDE_ASM(_ZN14gameProcOption7SetFlagEl);
#ifdef NON_MATCHING
// 9/12 words differ
s32 gameProcOption::IsFlagSet()
{
    u32 bit = reinterpret_cast<u64>(this);
    return (fldProcOptionFlags[24 + ((u16)bit >> 5)] >> bit) & 1;
}

#else
INCLUDE_ASM(_ZN14gameProcOption9IsFlagSetEv);
#endif

#ifdef NON_MATCHING
// 16/20 words differ
void gameProcOption::SetFlagExt(char bEnable)
{
    u32 bit = reinterpret_cast<u64>(this);
    u32 *pWord = &fldProcOptionFlags[24 + ((bit & 0xFFFF) >> 5)];
    if (bEnable & 1)
    {
        *pWord |= 1 << bit;
    }
    else
    {
        *pWord &= ~(1 << bit);
    }
    fldProcOptionDirty = 1;
}

#else
#ifdef NON_MATCHING
// 17/20 words differ
void gameProcOption::SetFlagExt(char bEnable)
{
    u32 bit = static_cast<u32>(reinterpret_cast<u64>(this));
    u32 *pWord = &fldProcOptionFlags[(bit & 0xFFFF) >> 5];
    u32 mask = 1 << bit;
    if (bEnable & 1)
    {
        pWord[24] = pWord[24] | mask;
    }
    else
    {
        pWord[24] = pWord[24] & ~mask;
    }
    fldProcOptionDirty = 1;
}
#else
INCLUDE_ASM(_ZN14gameProcOption10SetFlagExtEc);
#endif

#endif

INCLUDE_ASM(fldProcOptionSetVideoNewFlag);
INCLUDE_ASM(fldProcOptionGetVideoUnlockFlag);
INCLUDE_ASM(fldProcOptionSetVideoUnlockFlag);
INCLUDE_ASM(fldProcOptionGetSoundOwnedFlag);
INCLUDE_ASM(fldProcOptionSetSoundOwnedFlag);
INCLUDE_ASM(fldOptionGetSoundTrackUnlockFlag);
INCLUDE_ASM(fldProcOptionSetSoundNewFlag);
INCLUDE_ASM(fldOptionGetSoundTrackSeenFlag);
INCLUDE_ASM(fldOptionSetSoundTrackSeenFlag);
INCLUDE_ASM(fldProcOptionSetSoundSelectedFlag);
INCLUDE_ASM(fldProcOptionGetSoundHiddenFlag);
INCLUDE_ASM(fldProcOptionSetSoundHiddenFlag);
INCLUDE_ASM(fldProcOptionGetImageViewedFlag);
INCLUDE_ASM(fldProcOptionSetImageViewedFlag);
INCLUDE_ASM(fldOptionGetImageUnlockFlag);

#ifdef NON_MATCHING
// 12/17 words differ
s64 fldProcOptionSetImageSeenFlag(s64 imageId, s64 bSeen)
{
    u32 *flags = &fldProcOptionFlags[68 + ((u32)(u16)imageId >> 5)];
    if (bSeen & 1)
    {
        *flags |= 1 << imageId;
    }
    else
    {
        *flags &= ~(1 << imageId);
    }
    fldProcOptionDirty = 1;
    return imageId;
}

#else
INCLUDE_ASM(fldProcOptionSetImageSeenFlag);
#endif

INCLUDE_ASM(fldOptionGetImageSeenFlag);

#ifdef NON_MATCHING
// 12/17 words differ
void fldOptionSetImageSeenFlag(s64 imageId, bool bSeen)
{
    u32 *flags = &fldProcOptionFlags[75 + ((u32)(u16)imageId >> 5)];
    if (bSeen & 1)
    {
        *flags |= 1 << imageId;
    }
    else
    {
        *flags &= ~(1 << imageId);
    }
    fldProcOptionDirty = 1;
}

#else
#ifdef NON_MATCHING
// 16/20 words differ
void fldOptionSetImageSeenFlag(s64 imageId, bool bSeen)
{
    u32 *pFlags = &fldProcOptionFlags[75 + ((u16)imageId >> 5)];
    u32 bit = 1 << imageId;
    if (bSeen)
    {
        *pFlags = *pFlags | bit;
    }
    else
    {
        *pFlags = *pFlags & ~bit;
    }
    fldProcOptionDirty = 1;
}

#else
void fldOptionSetImageSeenFlag(s64 imageId, bool bSeen)
{
    u32 *pBase = &fldProcOptionFlags[75];
    u32 word = (u16)imageId >> 5;
    u32 bit = 1 << imageId;
    if (bSeen)
    {
        pBase[word] |= bit;
    }
    else
    {
        pBase[word] &= ~bit;
    }
    fldProcOptionDirty = 1;
}

#endif

#endif

#ifdef NON_MATCHING
// 12/17 words differ
void fldProcOptionSetImageNewFlag(s64 imageId, bool bNew)
{
    u32 *flags = &fldProcOptionFlags[82 + ((u32)(u16)imageId >> 5)];
    if (bNew & 1)
    {
        *flags |= 1 << imageId;
    }
    else
    {
        *flags &= ~(1 << imageId);
    }
    fldProcOptionDirty = 1;
}

#else
void fldProcOptionSetImageNewFlag(s64 imageId, bool bNew)
{
    u32 *pBase = &fldProcOptionFlags[82];
    u32 word = (u16)imageId >> 5;
    u32 bit = 1 << imageId;
    if (bNew)
    {
        pBase[word] |= bit;
    }
    else
    {
        pBase[word] &= ~bit;
    }
    fldProcOptionDirty = 1;
}

#endif

INCLUDE_ASM(fldProcOptionGetGalleryViewedFlag);

#ifdef NON_MATCHING
// 12/17 words differ
void fldProcOptionSetBitFlag(s64 id, bool bSet)
{
    u32 *flags = &fldProcOptionFlags[89 + ((u32)(u16)id >> 5)];
    if (bSet)
    {
        *flags |= 1 << id;
    }
    else
    {
        *flags &= ~(1 << id);
    }
    fldProcOptionDirty = 1;
}

#else
#ifdef NON_MATCHING
// 11/20 words differ
void fldProcOptionSetBitFlag(s64 id, bool bSet)
{
    s32 bitId = (s32)id;
    u32 *pFlags = &fldProcOptionFlags[(u16)bitId >> 5];
    u32 bit = 1 << bitId;
    if (bSet)
    {
        pFlags[89] |= bit;
    }
    else
    {
        pFlags[89] &= ~bit;
    }
    fldProcOptionDirty = 1;
}

#else
void fldProcOptionSetBitFlag(s64 id, bool bSet)
{
    u32 *pBase = &fldProcOptionFlags[89];
    u32 word = (u16)id >> 5;
    u32 bit = 1 << id;
    if (bSet)
    {
        pBase[word] |= bit;
    }
    else
    {
        pBase[word] &= ~bit;
    }
    fldProcOptionDirty = 1;
}

#endif

#endif

INCLUDE_ASM(fldProcOptionGetNpcValue);
INCLUDE_ASM(khFontTestProcOptionSetWord);
INCLUDE_ASM(fldProcOptionCheckBitFlag);

#ifdef NON_MATCHING
// 12/17 words differ
void khFontTestProcOptionSetOwnedBit(s64 id, bool bOwned)
{
    u32 *flags = &fldProcOptionFlags[160 + ((u32)(u16)id >> 5)];
    if (bOwned)
    {
        *flags |= 1 << id;
    }
    else
    {
        *flags &= ~(1 << id);
    }
    fldProcOptionDirty = 1;
}

#else
void khFontTestProcOptionSetOwnedBit(s64 id, bool bOwned)
{
    u32 *pBase = &fldProcOptionFlags[160];
    u32 word = (u16)id >> 5;
    u32 bit = 1 << id;
    if (bOwned)
    {
        pBase[word] |= bit;
    }
    else
    {
        pBase[word] &= ~bit;
    }
    fldProcOptionDirty = 1;
}

#endif

INCLUDE_ASM(fldProcOptionCheckBitFlagB);

#ifdef NON_MATCHING
// 12/17 words differ
s64 fldProcOptionSetTitleKeysExtraFlag(s64 id, s64 bSet)
{
    u32 *flags = &fldProcOptionFlags[163 + ((u32)(u16)id >> 5)];
    if (bSet & 1)
    {
        *flags |= 1 << id;
    }
    else
    {
        *flags &= ~(1 << id);
    }
    fldProcOptionDirty = 1;
    return id;
}

#else
INCLUDE_ASM(fldProcOptionSetTitleKeysExtraFlag);
#endif

INCLUDE_ASM(fldOptionGetMovieSeenFlag);

#ifdef NON_MATCHING
// 12/17 words differ
void fldOptionSetMovieSeenFlag(s64 movieId, bool bSeen)
{
    u32 *flags = &fldProcOptionFlags[166 + ((u32)(u16)movieId >> 5)];
    if (bSeen)
    {
        *flags |= 1 << movieId;
    }
    else
    {
        *flags &= ~(1 << movieId);
    }
    fldProcOptionDirty = 1;
}

#else
void fldOptionSetMovieSeenFlag(s64 id, bool bSeen)
{
    u32 *pBase = &fldProcOptionFlags[166];
    u32 word = (u16)id >> 5;
    u32 bit = 1 << id;
    if (bSeen)
    {
        pBase[word] |= bit;
    }
    else
    {
        pBase[word] &= ~bit;
    }
    fldProcOptionDirty = 1;
}

#endif

INCLUDE_ASM(fldProcOptionTestFlagA);

#ifdef NON_MATCHING
// 12/17 words differ
s64 khFontTestProcOptionSetNewBit(s64 id, s64 bNew)
{
    u32 *flags = &fldProcOptionFlags[169 + ((u32)(u16)id >> 5)];
    if (bNew & 1)
    {
        *flags |= 1 << id;
    }
    else
    {
        *flags &= ~(1 << id);
    }
    fldProcOptionDirty = 1;
    return id;
}

#else
INCLUDE_ASM(khFontTestProcOptionSetNewBit);
#endif

INCLUDE_ASM(fldProcOptionTestFlagB);
INCLUDE_ASM(khFontTestProcOptionSetSeenBit);
INCLUDE_ASM(fldGameDataGetFlagBit);
