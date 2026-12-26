#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
typedef struct evtLetterBoxFadeState_tag
{
    s32 flags; ///< 0x0
    s16 fadeStep; ///< 0x4
    u8 unk6[2]; ///< 0x6
} evtLetterBoxFadeState;
SIZE_ASSERT(evtLetterBoxFadeState, 8);
OFFSET_ASSERT(evtLetterBoxFadeState, flags, 0);
OFFSET_ASSERT(evtLetterBoxFadeState, fadeStep, 4);
OFFSET_ASSERT(evtLetterBoxFadeState, unk6, 6);

/// Size 0x40.
typedef struct evtLetterBoxInitParam_tag
{
    u8 unk0[8]; ///< 0x0
    s16 mode; ///< 0x8
    u8 unka[14]; ///< 0xA
    u32 frameRate; ///< 0x18
    u8 unk1c[28]; ///< 0x1C
    evtLetterBoxFadeState *pState; ///< 0x38
} evtLetterBoxInitParam;
SIZE_ASSERT(evtLetterBoxInitParam, 64);
OFFSET_ASSERT(evtLetterBoxInitParam, unk0, 0);
OFFSET_ASSERT(evtLetterBoxInitParam, mode, 8);
OFFSET_ASSERT(evtLetterBoxInitParam, unka, 10);
OFFSET_ASSERT(evtLetterBoxInitParam, frameRate, 24);
OFFSET_ASSERT(evtLetterBoxInitParam, unk1c, 28);
OFFSET_ASSERT(evtLetterBoxInitParam, pState, 56);

/// Size 0x40.
typedef struct evtMiscFadeRecordTarget_tag
{
    u8 unk0[56]; ///< 0x0
    evtMiscTimedRecord *pTimed; ///< 0x38
} evtMiscFadeRecordTarget;
SIZE_ASSERT(evtMiscFadeRecordTarget, 64);
OFFSET_ASSERT(evtMiscFadeRecordTarget, unk0, 0);
OFFSET_ASSERT(evtMiscFadeRecordTarget, pTimed, 56);

/// Size 0x40.
typedef struct evtMiscTimedRecordTarget_tag
{
    u8 unk0[56]; ///< 0x0
    evtMiscTimedRecord *pRecord; ///< 0x38
} evtMiscTimedRecordTarget;
SIZE_ASSERT(evtMiscTimedRecordTarget, 64);
OFFSET_ASSERT(evtMiscTimedRecordTarget, unk0, 0);
OFFSET_ASSERT(evtMiscTimedRecordTarget, pRecord, 56);

/// Size 0x10.
typedef struct evtMiscTimedRecord_tag
{
    s32 timedId; ///< 0x0
    u8 timedType; ///< 0x4
    u8 timedFlags; ///< 0x5
    s16 timedStart; ///< 0x6
    s16 timedEnd; ///< 0x8
    s16 timedStep; ///< 0xA
    u8 unkc[4]; ///< 0xC
} evtMiscTimedRecord;
SIZE_ASSERT(evtMiscTimedRecord, 16);
OFFSET_ASSERT(evtMiscTimedRecord, timedId, 0);
OFFSET_ASSERT(evtMiscTimedRecord, timedType, 4);
OFFSET_ASSERT(evtMiscTimedRecord, timedFlags, 5);
OFFSET_ASSERT(evtMiscTimedRecord, timedStart, 6);
OFFSET_ASSERT(evtMiscTimedRecord, timedEnd, 8);
OFFSET_ASSERT(evtMiscTimedRecord, timedStep, 10);
OFFSET_ASSERT(evtMiscTimedRecord, unkc, 12);

#ifdef __cplusplus
extern "C" {
#endif
s64 evtLetterBoxUpdateRequest(evtTask *a0);
s64 evtLetterBoxCheckState(evtTask *a0);
void evtLetterBoxNoop(s64 a0);
s64 evtLetterBoxInitUpdateUser(s64 a0, evtCmdWork *a1);
s64 evtLetterBoxParseUserArgs(evtCmdWork *a0, void *a1, s64 a2);
void evtMiscWriteTimedRecord(void *pBuffer, evtMiscTimedRecordTarget *pTarget, char bBigEndian);
s64 evtMiscUpdateFade(evtCommandArgEnv *a0);
s64 evtMiscCheckFadeEnd(evtTask *a0);
void evtLetterBoxNoopEnd(s64 a0);
s32 evtMiscGetFadeType(s32 *a1, char a2);
void evtLetterBoxInitFade(evtFileWork_s *pFile, evtLetterBoxInitParam *pParam);
s64 evtLetterBoxParseFadeArgs(evtCmdWork *a0, void *a1, s64 a2);
void evtMiscWriteFadeRecord(void *pBuffer, evtMiscFadeRecordTarget *pTarget, char bBigEndian);
#ifdef __cplusplus
}
#endif
