#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x40.
typedef struct evtFileInitRangeParam_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pRange; ///< 0x38
} evtFileInitRangeParam;
SIZE_ASSERT(evtFileInitRangeParam, 64);
OFFSET_ASSERT(evtFileInitRangeParam, unk0, 0);
OFFSET_ASSERT(evtFileInitRangeParam, pRange, 56);

/// Size 0x40.
typedef struct evtFileInt32TableWriteSrc_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pInt32Table; ///< 0x38
} evtFileInt32TableWriteSrc;
SIZE_ASSERT(evtFileInt32TableWriteSrc, 64);
OFFSET_ASSERT(evtFileInt32TableWriteSrc, unk0, 0);
OFFSET_ASSERT(evtFileInt32TableWriteSrc, pInt32Table, 56);

/// Size 0x40.
typedef struct evtFileParamTableWriteSrc_tag
{
    u8 unk0[56]; ///< 0x0
    evtFileWriteParamTable_t *pParamTable; ///< 0x38
} evtFileParamTableWriteSrc;
SIZE_ASSERT(evtFileParamTableWriteSrc, 64);
OFFSET_ASSERT(evtFileParamTableWriteSrc, unk0, 0);
OFFSET_ASSERT(evtFileParamTableWriteSrc, pParamTable, 56);

/// Size 0x40.
typedef struct evtFileReadParamState_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pHeader; ///< 0x38
} evtFileReadParamState;
SIZE_ASSERT(evtFileReadParamState, 64);
OFFSET_ASSERT(evtFileReadParamState, unk0, 0);
OFFSET_ASSERT(evtFileReadParamState, pHeader, 56);

/// Size 0x40.
typedef struct evtFileReleaseParam_tag
{
    u8 unk0[56]; ///< 0x0
    s32 *pRelease; ///< 0x38
} evtFileReleaseParam;
SIZE_ASSERT(evtFileReleaseParam, 64);
OFFSET_ASSERT(evtFileReleaseParam, unk0, 0);
OFFSET_ASSERT(evtFileReleaseParam, pRelease, 56);

/// Size 0x18.
typedef struct evtFileWriteParamTable_tag
{
    s32 first; ///< 0x0
    s32 second; ///< 0x4
    s32 third; ///< 0x8
    s32 fourth; ///< 0xC
    s32 fifth; ///< 0x10
    s32 sixth; ///< 0x14
} evtFileWriteParamTable_t;
SIZE_ASSERT(evtFileWriteParamTable_t, 24);
OFFSET_ASSERT(evtFileWriteParamTable_t, first, 0);
OFFSET_ASSERT(evtFileWriteParamTable_t, second, 4);
OFFSET_ASSERT(evtFileWriteParamTable_t, third, 8);
OFFSET_ASSERT(evtFileWriteParamTable_t, fourth, 12);
OFFSET_ASSERT(evtFileWriteParamTable_t, fifth, 16);
OFFSET_ASSERT(evtFileWriteParamTable_t, sixth, 20);

/// Size 0x40.
typedef struct evtMoviePlayInitParam_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pRenderInit; ///< 0x38
} evtMoviePlayInitParam;
SIZE_ASSERT(evtMoviePlayInitParam, 64);
OFFSET_ASSERT(evtMoviePlayInitParam, unk0, 0);
OFFSET_ASSERT(evtMoviePlayInitParam, pRenderInit, 56);

#ifdef __cplusplus
extern "C" {
#endif
void evtFileResetParamWork(s64 a0, evtCmdWork *pWork);
s64 evtFileReadParamInt32Table(evtCmdWork *a0, void *a1, s64 a2);
void evtFileWriteInt32Table(void *a0, evtFileInt32TableWriteSrc *a1, u8 a2);
s64 evtFileNoopReturnZero(void);
s64 evtFileCheckAssetReadyWait(evtTask *a0);
s64 evtFileReleaseHandle(evtFileReleaseParam *pFileReleaseParam);
void evtFileInitRange(s64 a0, evtFileInitRangeParam *a1);
s64 evtFileReadParamHeader(evtFileReadParamState *a0, void *a1, s64 a2);
void evtFileWriteParamTable(void *pBuffer, evtFileParamTableWriteSrc *pFileParamTableWriteSrc, u8 endianType);
s64 evtFileBuildFlags(evtTask *a0);
u32 evtCommandUpdate_FREE_MOTION(evtCommandWork_s *work);
void evtFileStubInit(s64 pWork);
void evtFileStubDestroy(s64 a0);
void evtFileInitMoviePlayParam(s64 a0, evtMoviePlayInitParam *a1);
#ifdef __cplusplus
}
#endif
