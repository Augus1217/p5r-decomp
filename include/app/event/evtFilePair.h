#pragma once

#include "types.h"
#include "forward.h"

struct evtFileReadMixedPairState_tag
{
    u8 unk0[56];
    s64 pArgValues;
};
SIZE_ASSERT(evtFileReadMixedPairState_tag, 64);
OFFSET_ASSERT(evtFileReadMixedPairState_tag, unk0, 0);
OFFSET_ASSERT(evtFileReadMixedPairState_tag, pArgValues, 56);

struct evtFileResetPairParam_tag
{
    u8 unk0[56];
    evtFileResetPair_tag *pPair;
};
SIZE_ASSERT(evtFileResetPairParam_tag, 64);
OFFSET_ASSERT(evtFileResetPairParam_tag, unk0, 0);
OFFSET_ASSERT(evtFileResetPairParam_tag, pPair, 56);

struct evtFileResetPair_tag
{
    u8 unk0[8];
    s64 value;
};
SIZE_ASSERT(evtFileResetPair_tag, 16);
OFFSET_ASSERT(evtFileResetPair_tag, unk0, 0);
OFFSET_ASSERT(evtFileResetPair_tag, value, 8);

struct evtFileWriteMixedPairCmd_tag
{
    u8 unk0[56];
    evtFileWriteMixedPair_tag *pData;
};
SIZE_ASSERT(evtFileWriteMixedPairCmd_tag, 64);
OFFSET_ASSERT(evtFileWriteMixedPairCmd_tag, unk0, 0);
OFFSET_ASSERT(evtFileWriteMixedPairCmd_tag, pData, 56);

struct evtFileWriteMixedPair_tag
{
    s32 first;
    s32 second;
    s32 third;
    s32 fourth;
};
SIZE_ASSERT(evtFileWriteMixedPair_tag, 16);
OFFSET_ASSERT(evtFileWriteMixedPair_tag, first, 0);
OFFSET_ASSERT(evtFileWriteMixedPair_tag, second, 4);
OFFSET_ASSERT(evtFileWriteMixedPair_tag, third, 8);
OFFSET_ASSERT(evtFileWriteMixedPair_tag, fourth, 12);

struct evtMiscFlagRecordCmd_tag
{
    u8 unk0[56];
    s64 pRecord;
};
SIZE_ASSERT(evtMiscFlagRecordCmd_tag, 64);
OFFSET_ASSERT(evtMiscFlagRecordCmd_tag, unk0, 0);
OFFSET_ASSERT(evtMiscFlagRecordCmd_tag, pRecord, 56);

#ifdef __cplusplus
extern "C" {
#endif
void evtFileResetPairWork(s64 a0, evtFileResetPairParam_tag *a1);
s64 evtFileReadMixedPair(evtFileReadMixedPairState_tag *a0, void *a1, s64 a2);
void evtFileWriteMixedPair(void *a0, evtFileWriteMixedPairCmd_tag *a1, u8 a2);
s64 evtFileUpdateMovieResrc(evtModelCommand_tag *a0);
s64 evtFileAssetUpdateMovie(evtModelCommand_tag *a0);
void evtFileResetArgWork(s64 a0, evtCmdWork_tag *a1);
s64 evtFileReadCommandArgs(evtCmdWork_tag *a0, void *a1, s64 a2);
void evtMiscWriteFlagRecord(void *a0, evtMiscFlagRecordCmd_tag *a1, char a2);
#ifdef __cplusplus
}
#endif
