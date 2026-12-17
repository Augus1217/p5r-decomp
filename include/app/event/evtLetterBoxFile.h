#pragma once

#include "types.h"
#include "forward.h"

struct evtFileUIntPairWriteSrc_tag
{
    u8 unk0[56];
    evtFileWriteUIntPairValue_tag *pSequenceFlags;
};
SIZE_ASSERT(evtFileUIntPairWriteSrc_tag, 64);
OFFSET_ASSERT(evtFileUIntPairWriteSrc_tag, unk0, 0);
OFFSET_ASSERT(evtFileUIntPairWriteSrc_tag, pSequenceFlags, 56);

struct evtFileWriteUIntPairValue_tag
{
    u8 unk0[4];
    s32 unk4;
};
SIZE_ASSERT(evtFileWriteUIntPairValue_tag, 8);
OFFSET_ASSERT(evtFileWriteUIntPairValue_tag, unk0, 0);
OFFSET_ASSERT(evtFileWriteUIntPairValue_tag, unk4, 4);

struct evtLetterBoxMoverCmdWork_tag
{
    u8 unk0[56];
    s64 pMoverWork;
};
SIZE_ASSERT(evtLetterBoxMoverCmdWork_tag, 64);
OFFSET_ASSERT(evtLetterBoxMoverCmdWork_tag, unk0, 0);
OFFSET_ASSERT(evtLetterBoxMoverCmdWork_tag, pMoverWork, 56);

#ifdef __cplusplus
extern "C" {
#endif
void evtLetterBoxDestroyMover(evtLetterBoxMoverCmdWork_tag *a0);
void evtLetterBoxInitFrameRate(evtFileWork_s *a1, evtLetterBoxInitParam_tag *a1_);
s64 evtLetterBoxParseStateArgs(evtCmdWork_tag *a0, u32 *a1, s64 a2);
void evtFileWriteUIntPair(void *a0, evtFileUIntPairWriteSrc_tag *a1, u8 a2);
s64 evtFileReturnZero(void);
#ifdef __cplusplus
}
#endif
