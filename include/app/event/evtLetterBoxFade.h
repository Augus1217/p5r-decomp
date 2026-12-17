#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x40.
typedef struct evtLetterBoxInitParam_tag
{
    u8 unk0[8]; ///< 0x0
    s16 mode; ///< 0x8
    u8 unka[14]; ///< 0xA
    s32 frameRate; ///< 0x18
    u8 unk1c[28]; ///< 0x1C
    s64 pState; ///< 0x38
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
    s64 pTimed; ///< 0x38
} evtMiscFadeRecordTarget;
SIZE_ASSERT(evtMiscFadeRecordTarget, 64);
OFFSET_ASSERT(evtMiscFadeRecordTarget, unk0, 0);
OFFSET_ASSERT(evtMiscFadeRecordTarget, pTimed, 56);

/// Size 0x40.
typedef struct evtMiscTimedRecordTarget_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pRecord; ///< 0x38
} evtMiscTimedRecordTarget;
SIZE_ASSERT(evtMiscTimedRecordTarget, 64);
OFFSET_ASSERT(evtMiscTimedRecordTarget, unk0, 0);
OFFSET_ASSERT(evtMiscTimedRecordTarget, pRecord, 56);

#ifdef __cplusplus
extern "C" {
#endif
s64 evtLetterBoxUpdateRequest(evtTask *a0);
s64 evtLetterBoxCheckState(evtTask *a0);
void evtLetterBoxNoop(s64 a0);
s64 evtLetterBoxInitUpdateUser(s64 a0, evtCmdWork *a1);
s64 evtLetterBoxParseUserArgs(evtCmdWork *a0, void *a1, s64 a2);
void evtMiscWriteTimedRecord(void *a0, evtMiscTimedRecordTarget *a1, char a2);
s64 evtMiscUpdateFade(evtCommandArgEnv *a0);
s64 evtMiscCheckFadeEnd(evtTask *a0);
void evtLetterBoxNoopEnd(s64 a0);
s64 evtMiscGetFadeType(s32 *a1, char a1_);
void evtLetterBoxInitFade(evtFileWork_s *a1, evtLetterBoxInitParam *a1_);
s64 evtLetterBoxParseFadeArgs(evtCmdWork *a0, void *a1, s64 a2);
void evtMiscWriteFadeRecord(void *a0, evtMiscFadeRecordTarget *a1, char a2);
#ifdef __cplusplus
}
#endif
