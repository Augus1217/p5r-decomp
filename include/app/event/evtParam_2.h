#pragma once

#include "types.h"
#include "forward.h"

struct evtMiscBlockRecordRef_tag
{
    u8 unk0[56];
    s64 pRecord;
};
SIZE_ASSERT(evtMiscBlockRecordRef_tag, 64);
OFFSET_ASSERT(evtMiscBlockRecordRef_tag, unk0, 0);
OFFSET_ASSERT(evtMiscBlockRecordRef_tag, pRecord, 56);

struct evtParamBlockResetCmd_tag
{
    u8 unk0[56];
    s64 pParams;
};
SIZE_ASSERT(evtParamBlockResetCmd_tag, 64);
OFFSET_ASSERT(evtParamBlockResetCmd_tag, unk0, 0);
OFFSET_ASSERT(evtParamBlockResetCmd_tag, pParams, 56);

struct evtParamBlockWork_tag
{
    u8 unk0[56];
    s64 pParamBlock;
};
SIZE_ASSERT(evtParamBlockWork_tag, 64);
OFFSET_ASSERT(evtParamBlockWork_tag, unk0, 0);
OFFSET_ASSERT(evtParamBlockWork_tag, pParamBlock, 56);

struct evtParamInitRecord_tag
{
    u8 unk0[56];
    s64 pBlock;
};
SIZE_ASSERT(evtParamInitRecord_tag, 64);
OFFSET_ASSERT(evtParamInitRecord_tag, unk0, 0);
OFFSET_ASSERT(evtParamInitRecord_tag, pBlock, 56);

struct evtParamU32Work_tag
{
    u8 unk0[56];
    s64 pArgs;
};
SIZE_ASSERT(evtParamU32Work_tag, 64);
OFFSET_ASSERT(evtParamU32Work_tag, unk0, 0);
OFFSET_ASSERT(evtParamU32Work_tag, pArgs, 56);

struct evtU32OutputParam_tag
{
    u8 unk0[56];
    s64 pValues;
};
SIZE_ASSERT(evtU32OutputParam_tag, 64);
OFFSET_ASSERT(evtU32OutputParam_tag, unk0, 0);
OFFSET_ASSERT(evtU32OutputParam_tag, pValues, 56);

#ifdef __cplusplus
extern "C" {
#endif
void evtParamBlockInit(s64 a0, evtParamInitRecord_tag *a1);
s64 evtParamBlockInput(evtParamBlockWork_tag *a0, void *a1, s64 a2);
void evtMiscWriteBlockRecord(void *a0, evtMiscBlockRecordRef_tag *a1, u8 a2);
s64 evtCmdReturnZero(void);
s64 evtCommandCheckAssetReadyB(evtModelCommand_tag *a0);
void evtCmdDummyUpdate(s64 a0);
void evtParamBlockReset(s64 a0, evtParamBlockResetCmd_tag *a1);
s64 evtParamInputU32(evtParamU32Work_tag *a0, void *a1, s64 a2);
void evtParamOutputU32(void *a0, evtU32OutputParam_tag *a1, u8 a2);
#ifdef __cplusplus
}
#endif
