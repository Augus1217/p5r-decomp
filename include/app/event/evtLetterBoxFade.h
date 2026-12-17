#pragma once

#include "types.h"
#include "forward.h"

struct evtLetterBoxInitParam_tag
{
    u8 unk0[8];
    s16 mode;
    u8 unka[14];
    s32 frameRate;
    u8 unk1c[28];
    s64 pState;
};
SIZE_ASSERT(evtLetterBoxInitParam_tag, 64);
OFFSET_ASSERT(evtLetterBoxInitParam_tag, unk0, 0);
OFFSET_ASSERT(evtLetterBoxInitParam_tag, mode, 8);
OFFSET_ASSERT(evtLetterBoxInitParam_tag, unka, 10);
OFFSET_ASSERT(evtLetterBoxInitParam_tag, frameRate, 24);
OFFSET_ASSERT(evtLetterBoxInitParam_tag, unk1c, 28);
OFFSET_ASSERT(evtLetterBoxInitParam_tag, pState, 56);

struct evtMiscFadeRecordTarget_tag
{
    u8 unk0[56];
    s64 pTimed;
};
SIZE_ASSERT(evtMiscFadeRecordTarget_tag, 64);
OFFSET_ASSERT(evtMiscFadeRecordTarget_tag, unk0, 0);
OFFSET_ASSERT(evtMiscFadeRecordTarget_tag, pTimed, 56);

struct evtMiscTimedRecordTarget_tag
{
    u8 unk0[56];
    s64 pRecord;
};
SIZE_ASSERT(evtMiscTimedRecordTarget_tag, 64);
OFFSET_ASSERT(evtMiscTimedRecordTarget_tag, unk0, 0);
OFFSET_ASSERT(evtMiscTimedRecordTarget_tag, pRecord, 56);

#ifdef __cplusplus
extern "C" {
#endif
s64 evtLetterBoxUpdateRequest(evtTask_tag *a0);
s64 evtLetterBoxCheckState(evtTask_tag *a0);
void evtLetterBoxNoop(s64 a0);
s64 evtLetterBoxInitUpdateUser(s64 a0, evtCmdWork_tag *a1);
s64 evtLetterBoxParseUserArgs(evtCmdWork_tag *a0, void *a1, s64 a2);
void evtMiscWriteTimedRecord(void *a0, evtMiscTimedRecordTarget_tag *a1, char a2);
s64 evtMiscUpdateFade(evtCommandArgEnv_tag *a0);
s64 evtMiscCheckFadeEnd(evtTask_tag *a0);
void evtLetterBoxNoopEnd(s64 a0);
s64 evtMiscGetFadeType(s32 *a1, char a1_);
void evtLetterBoxInitFade(evtFileWork_s *a1, evtLetterBoxInitParam_tag *a1_);
s64 evtLetterBoxParseFadeArgs(evtCmdWork_tag *a0, void *a1, s64 a2);
void evtMiscWriteFadeRecord(void *a0, evtMiscFadeRecordTarget_tag *a1, char a2);
#ifdef __cplusplus
}
#endif
