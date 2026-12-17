#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
struct gameProcOption
{
    virtual ~gameProcOption();
    virtual s64 GetInfo();
    s64 IsOptionSet();
    s64 SetFlag(long a0);
    s64 IsFlagSet();
    void SetFlagExt(char a0);
    gameProcOption(utlAllocator_tag*a0);
    s64 GetEntry();
};
#else
struct gameProcOption
{
    gameProcOption_vtbl *__vftable;
};
#endif
SIZE_ASSERT(gameProcOption, 8);

struct gameProcOption_vtbl
{
    u32 *(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetInfo)(void);
    s64(*IsOptionSet)(void);
    s64(*SetFlag)(s64);
    s64(*IsFlagSet)(void);
    void(*SetFlagExt)(char);
    s64(*GetEntry)(void);
    s64(*GetValue)(void);
    void(*Reset)(void);
};
SIZE_ASSERT(gameProcOption_vtbl, 80);
OFFSET_ASSERT(gameProcOption_vtbl, dtor, 0);
OFFSET_ASSERT(gameProcOption_vtbl, dtor_del, 8);
OFFSET_ASSERT(gameProcOption_vtbl, GetInfo, 16);
OFFSET_ASSERT(gameProcOption_vtbl, IsOptionSet, 24);
OFFSET_ASSERT(gameProcOption_vtbl, SetFlag, 32);
OFFSET_ASSERT(gameProcOption_vtbl, IsFlagSet, 40);
OFFSET_ASSERT(gameProcOption_vtbl, SetFlagExt, 48);
OFFSET_ASSERT(gameProcOption_vtbl, GetEntry, 56);
OFFSET_ASSERT(gameProcOption_vtbl, GetValue, 64);
OFFSET_ASSERT(gameProcOption_vtbl, Reset, 72);

#ifdef __cplusplus
struct royalMypalaceOption
{
    // layout unknown: no IDB struct
    void SetOptionFlag();
    static s64 GetValue();
};
#else
#endif

#ifdef __cplusplus
extern "C" {
#endif
s64 fldProcOptionGetFlagBit3(void);
void fldProcOptionSetFlagBit3(s64 a0);
s64 fldProcOptionGetFlagBit4(void);
void fldProcOptionSetFlagBit4(s64 a0);
s64 fldProcOptionGetFlagBit5(void);
s64 fldProcOptionGetBit6(void);
void fldProcOptionSetBit6(s64 a0);
s64 fldProcOptionGetBit7(void);
void fldProcOptionSetFlagBit7(s64 a0);
s64 fldProcOptionGetBit9(void);
void fldProcOptionSetFlagBit9(s64 a0);
s64 fldGameFlagBit6Get(void);
void fldOptionSetGameFlagBit6(s64 a0);
s64 fldProcOptionGetFlagByIndex(s64 a1);
void fldProcOptionSetFlagByIndex(s64 a0, char a1);
s64 fldProcOptionGetSysScriptFlag(s64 a1);
void fldOptionSetSysScriptFlag(s64 a0, char a1);
s64 fldProcOptionGetVideoViewedFlag(s64 a1);
void fldProcOptionSetVideoViewedFlag(s64 a0, char a1);
void fldProcOptionSetVideoNewFlag(s64 a0, char a1);
s64 fldProcOptionGetVideoUnlockFlag(s64 a1);
void fldProcOptionSetVideoUnlockFlag(s64 a0, char a1);
s64 fldProcOptionGetSoundOwnedFlag(s64 a1);
void fldProcOptionSetSoundOwnedFlag(s64 a0, char a1);
s64 fldOptionGetSoundTrackUnlockFlag(s64 a1);
void fldProcOptionSetSoundNewFlag(s64 a0, char a1);
s64 fldOptionGetSoundTrackSeenFlag(s64 a1);
void fldOptionSetSoundTrackSeenFlag(s64 a0, char a1);
void fldProcOptionSetSoundSelectedFlag(s64 a0, char a1);
s64 fldProcOptionGetSoundHiddenFlag(s64 a1);
void fldProcOptionSetSoundHiddenFlag(s64 a0, char a1);
s64 fldProcOptionGetImageViewedFlag(s64 a1);
void fldProcOptionSetImageViewedFlag(s64 a0, char a1);
s64 fldOptionGetImageUnlockFlag(s64 a1);
s64 fldProcOptionSetImageSeenFlag(s64 a1, s64 a1_);
s64 fldOptionGetImageSeenFlag(s64 a1);
void fldOptionSetImageSeenFlag(s64 a0, char a1);
void fldProcOptionSetImageNewFlag(s64 a0, char a1);
s64 fldProcOptionGetGalleryViewedFlag(s64 a1);
void fldProcOptionSetBitFlag(s64 a0, char a1);
s64 fldProcOptionGetNpcValue(s64 a1);
void khFontTestProcOptionSetWord(s64 a0, s16 a1);
s64 fldProcOptionCheckBitFlag(s64 a1);
void khFontTestProcOptionSetOwnedBit(s64 a0, char a1);
s64 fldProcOptionCheckBitFlagB(s64 a1);
s64 fldProcOptionSetTitleKeysExtraFlag(s64 a1, s64 a1_);
s64 fldOptionGetMovieSeenFlag(s64 a1);
void fldOptionSetMovieSeenFlag(s64 a0, char a1);
s64 fldProcOptionTestFlagA(s64 a1);
s64 khFontTestProcOptionSetNewBit(s64 a1, s64 a1_);
s64 fldProcOptionTestFlagB(s64 a1);
void khFontTestProcOptionSetSeenBit(s64 a0, char a1);
s64 fldGameDataGetFlagBit(s64 a1, s64 a1_);
#ifdef __cplusplus
}
#endif
