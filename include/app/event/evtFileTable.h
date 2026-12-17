#pragma once

#include "types.h"
#include "forward.h"

struct evtFileInitRangeParam_tag
{
    u8 unk0[56];
    s64 pRange;
};
SIZE_ASSERT(evtFileInitRangeParam_tag, 64);
OFFSET_ASSERT(evtFileInitRangeParam_tag, unk0, 0);
OFFSET_ASSERT(evtFileInitRangeParam_tag, pRange, 56);

struct evtFileInt32TableWriteSrc_tag
{
    u8 unk0[56];
    s64 pInt32Table;
};
SIZE_ASSERT(evtFileInt32TableWriteSrc_tag, 64);
OFFSET_ASSERT(evtFileInt32TableWriteSrc_tag, unk0, 0);
OFFSET_ASSERT(evtFileInt32TableWriteSrc_tag, pInt32Table, 56);

struct evtFileParamTableWriteSrc_tag
{
    u8 unk0[56];
    evtFileWriteParamTable_tag *pParamTable;
};
SIZE_ASSERT(evtFileParamTableWriteSrc_tag, 64);
OFFSET_ASSERT(evtFileParamTableWriteSrc_tag, unk0, 0);
OFFSET_ASSERT(evtFileParamTableWriteSrc_tag, pParamTable, 56);

struct evtFileReadParamState_tag
{
    u8 unk0[56];
    s64 pHeader;
};
SIZE_ASSERT(evtFileReadParamState_tag, 64);
OFFSET_ASSERT(evtFileReadParamState_tag, unk0, 0);
OFFSET_ASSERT(evtFileReadParamState_tag, pHeader, 56);

struct evtFileReleaseParam_tag
{
    u8 unk0[56];
    s64 pRelease;
};
SIZE_ASSERT(evtFileReleaseParam_tag, 64);
OFFSET_ASSERT(evtFileReleaseParam_tag, unk0, 0);
OFFSET_ASSERT(evtFileReleaseParam_tag, pRelease, 56);

struct evtFileWriteParamTable_tag
{
    s32 first;
    s32 second;
    s32 third;
    s32 fourth;
    s32 fifth;
    s32 sixth;
};
SIZE_ASSERT(evtFileWriteParamTable_tag, 24);
OFFSET_ASSERT(evtFileWriteParamTable_tag, first, 0);
OFFSET_ASSERT(evtFileWriteParamTable_tag, second, 4);
OFFSET_ASSERT(evtFileWriteParamTable_tag, third, 8);
OFFSET_ASSERT(evtFileWriteParamTable_tag, fourth, 12);
OFFSET_ASSERT(evtFileWriteParamTable_tag, fifth, 16);
OFFSET_ASSERT(evtFileWriteParamTable_tag, sixth, 20);

struct evtMoviePlayInitParam_tag
{
    u8 unk0[56];
    s64 pRenderInit;
};
SIZE_ASSERT(evtMoviePlayInitParam_tag, 64);
OFFSET_ASSERT(evtMoviePlayInitParam_tag, unk0, 0);
OFFSET_ASSERT(evtMoviePlayInitParam_tag, pRenderInit, 56);

#ifdef __cplusplus
extern "C" {
#endif
void evtFileResetParamWork(s64 a0, evtCmdWork_tag *a1);
s64 evtFileReadParamInt32Table(evtCmdWork_tag *a0, void *a1, s64 a2);
void evtFileWriteInt32Table(void *a0, evtFileInt32TableWriteSrc_tag *a1, u8 a2);
s64 evtFileNoopReturnZero(void);
s64 evtFileCheckAssetReadyWait(evtTask_tag *a0);
s64 evtFileReleaseHandle(evtFileReleaseParam_tag *a0);
void evtFileInitRange(s64 a0, evtFileInitRangeParam_tag *a1);
s64 evtFileReadParamHeader(evtFileReadParamState_tag *a0, void *a1, s64 a2);
void evtFileWriteParamTable(void *a0, evtFileParamTableWriteSrc_tag *a1, u8 a2);
s64 evtFileBuildFlags(evtTask_tag *a0);
u32 evtCommandUpdate_FREE_MOTION(evtCommandWork_s *work);
void evtFileStubInit(s64 pWork);
void evtFileStubDestroy(s64 a0);
void evtFileInitMoviePlayParam(s64 a0, evtMoviePlayInitParam_tag *a1);
#ifdef __cplusplus
}
#endif
