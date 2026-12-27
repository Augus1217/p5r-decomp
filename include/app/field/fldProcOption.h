#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
/// Size 0x20.
class gameProcOption
{
public:
    utlAllocator *m_pAllocator; ///< 0x8
    utlRefCounted2 *m_pRefA; ///< 0x10
    utlRefCounted2 *m_pRefB; ///< 0x18

    virtual ~gameProcOption();
    virtual void *GetInfo();
    s32 IsOptionSet();
    s64 SetFlag(s64 a0);
    s32 IsFlagSet();
    void SetFlagExt(char a0);
    gameProcOption(utlAllocator *pAllocator);
    s64 GetEntry();

    static void operator delete(void *p);
};
SIZE_ASSERT(gameProcOption, 32);
OFFSET_ASSERT(gameProcOption, m_pAllocator, 8);
OFFSET_ASSERT(gameProcOption, m_pRefA, 16);
OFFSET_ASSERT(gameProcOption, m_pRefB, 24);
#endif

#ifdef __cplusplus
class royalMypalaceOption
{
public:
    // layout unknown: no IDB struct
    void SetOptionFlag();
    static s32 GetValue();
};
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
s32 fldProcOptionGetBit7(void);
void fldProcOptionSetFlagBit7(s64 a0);
s32 fldProcOptionGetBit9(void);
void fldProcOptionSetFlagBit9(s64 a0);
s32 fldGameFlagBit6Get(void);
void fldOptionSetGameFlagBit6(s64 a0);
s32 fldProcOptionGetFlagByIndex(s64 a1);
void fldProcOptionSetFlagByIndex(s64 a0, char a1);
s32 fldProcOptionGetSysScriptFlag(s64 a1);
void fldOptionSetSysScriptFlag(s64 a0, char a1);
s32 fldProcOptionGetVideoViewedFlag(s64 a1);
void fldProcOptionSetVideoViewedFlag(s64 a0, char a1);
void fldProcOptionSetVideoNewFlag(s64 a0, char a1);
s32 fldProcOptionGetVideoUnlockFlag(s64 a1);
void fldProcOptionSetVideoUnlockFlag(s64 a0, char a1);
s32 fldProcOptionGetSoundOwnedFlag(s64 a1);
void fldProcOptionSetSoundOwnedFlag(s64 a0, char a1);
s32 fldOptionGetSoundTrackUnlockFlag(s64 a1);
void fldProcOptionSetSoundNewFlag(s64 a0, char a1);
s32 fldOptionGetSoundTrackSeenFlag(s64 a1);
void fldOptionSetSoundTrackSeenFlag(s64 a0, char a1);
void fldProcOptionSetSoundSelectedFlag(s64 a0, char a1);
s32 fldProcOptionGetSoundHiddenFlag(s64 a1);
void fldProcOptionSetSoundHiddenFlag(s64 a0, char a1);
s32 fldProcOptionGetImageViewedFlag(s64 a1);
void fldProcOptionSetImageViewedFlag(s64 a0, char a1);
s32 fldOptionGetImageUnlockFlag(s64 a1);
s64 fldProcOptionSetImageSeenFlag(s64 imageId, s64 bSeen);
s32 fldOptionGetImageSeenFlag(s64 a1);
void fldOptionSetImageSeenFlag(s64 imageId, bool bSeen);
void fldProcOptionSetImageNewFlag(s64 imageId, bool bNew);
s32 fldProcOptionGetGalleryViewedFlag(s64 a1);
void fldProcOptionSetBitFlag(s64 id, bool bSet);
s32 fldProcOptionGetNpcValue(s64 a1);
void khFontTestProcOptionSetWord(s64 a0, s16 a1);
s32 fldProcOptionCheckBitFlag(s64 a1);
void khFontTestProcOptionSetOwnedBit(s64 id, bool bOwned);
s32 fldProcOptionCheckBitFlagB(s64 a1);
s64 fldProcOptionSetTitleKeysExtraFlag(s64 id, s64 bSet);
s32 fldOptionGetMovieSeenFlag(s64 a1);
void fldOptionSetMovieSeenFlag(s64 movieId, bool bSeen);
s32 fldProcOptionTestFlagA(s64 a1);
s64 khFontTestProcOptionSetNewBit(s64 id, s64 bNew);
s32 fldProcOptionTestFlagB(s64 a1);
void khFontTestProcOptionSetSeenBit(s64 a0, char a1);
s32 fldGameDataGetFlagBit(s64 a1, s64 a2);
extern u32 fldProcOptionFlags[1] HIDDEN;
extern u8 fldGameFlagByte HIDDEN;
extern u8 fldProcOptionDirty HIDDEN;
#ifdef __cplusplus
}
#endif
