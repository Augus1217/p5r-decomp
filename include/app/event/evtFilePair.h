#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x40.
typedef struct evtFileReadMixedPairState_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pArgValues; ///< 0x38
} evtFileReadMixedPairState;
SIZE_ASSERT(evtFileReadMixedPairState, 64);
OFFSET_ASSERT(evtFileReadMixedPairState, unk0, 0);
OFFSET_ASSERT(evtFileReadMixedPairState, pArgValues, 56);

/// Size 0x40.
typedef struct evtFileResetPairParam_tag
{
    u8 unk0[56]; ///< 0x0
    evtFileResetPair *pPair; ///< 0x38
} evtFileResetPairParam;
SIZE_ASSERT(evtFileResetPairParam, 64);
OFFSET_ASSERT(evtFileResetPairParam, unk0, 0);
OFFSET_ASSERT(evtFileResetPairParam, pPair, 56);

/// Size 0x10.
typedef struct evtFileResetPair_tag
{
    s64 key; ///< 0x0
    s64 value; ///< 0x8
} evtFileResetPair;
SIZE_ASSERT(evtFileResetPair, 16);
OFFSET_ASSERT(evtFileResetPair, key, 0);
OFFSET_ASSERT(evtFileResetPair, value, 8);

/// Size 0x40.
typedef struct evtFileWriteMixedPairCmd_tag
{
    u8 unk0[56]; ///< 0x0
    evtFileWriteMixedPair_t *pData; ///< 0x38
} evtFileWriteMixedPairCmd;
SIZE_ASSERT(evtFileWriteMixedPairCmd, 64);
OFFSET_ASSERT(evtFileWriteMixedPairCmd, unk0, 0);
OFFSET_ASSERT(evtFileWriteMixedPairCmd, pData, 56);

/// Size 0x10.
typedef struct evtFileWriteMixedPair_tag
{
    s32 first; ///< 0x0
    s32 second; ///< 0x4
    s32 third; ///< 0x8
    s32 fourth; ///< 0xC
} evtFileWriteMixedPair_t;
SIZE_ASSERT(evtFileWriteMixedPair_t, 16);
OFFSET_ASSERT(evtFileWriteMixedPair_t, first, 0);
OFFSET_ASSERT(evtFileWriteMixedPair_t, second, 4);
OFFSET_ASSERT(evtFileWriteMixedPair_t, third, 8);
OFFSET_ASSERT(evtFileWriteMixedPair_t, fourth, 12);

/// Size 0x40.
typedef struct evtMiscFlagRecordCmd_tag
{
    u8 unk0[56]; ///< 0x0
    evtMiscFlagRecord *pRecord; ///< 0x38
} evtMiscFlagRecordCmd;
SIZE_ASSERT(evtMiscFlagRecordCmd, 64);
OFFSET_ASSERT(evtMiscFlagRecordCmd, unk0, 0);
OFFSET_ASSERT(evtMiscFlagRecordCmd, pRecord, 56);

/// Size 0x10.
typedef struct evtMiscFlagRecord_tag
{
    s32 flagId; ///< 0x0
    s32 mask; ///< 0x4
    u8 op; ///< 0x8
    u8 state; ///< 0x9
    s16 index; ///< 0xA
    s32 count; ///< 0xC
} evtMiscFlagRecord;
SIZE_ASSERT(evtMiscFlagRecord, 16);
OFFSET_ASSERT(evtMiscFlagRecord, flagId, 0);
OFFSET_ASSERT(evtMiscFlagRecord, mask, 4);
OFFSET_ASSERT(evtMiscFlagRecord, op, 8);
OFFSET_ASSERT(evtMiscFlagRecord, state, 9);
OFFSET_ASSERT(evtMiscFlagRecord, index, 10);
OFFSET_ASSERT(evtMiscFlagRecord, count, 12);

#ifdef __cplusplus
extern "C" {
#endif
void evtFileResetPairWork(s64 a0, evtFileResetPairParam *pFileResetPairParam);
s64 evtFileReadMixedPair(evtFileReadMixedPairState *a0, void *a1, s64 a2);
void evtFileWriteMixedPair(void *pBuffer, evtFileWriteMixedPairCmd *pFileWriteMixedPairCmd, u8 endianType);
s64 evtFileUpdateMovieResrc(evtModelCommand *a0);
s64 evtFileAssetUpdateMovie(evtModelCommand *pModelCommand);
void evtFileResetArgWork(s64 a0, evtCmdWork *pWork);
s64 evtFileReadCommandArgs(evtCmdWork *a0, void *a1, s64 a2);
void evtMiscWriteFlagRecord(void *pBuffer, evtMiscFlagRecordCmd *pMiscFlagRecordCmd, char endianType);
#ifdef __cplusplus
}
#endif
