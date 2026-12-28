#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x40.
typedef struct evtMiscBlockRecordRef_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pRecord; ///< 0x38
} evtMiscBlockRecordRef;
SIZE_ASSERT(evtMiscBlockRecordRef, 64);
OFFSET_ASSERT(evtMiscBlockRecordRef, unk0, 0);
OFFSET_ASSERT(evtMiscBlockRecordRef, pRecord, 56);

/// Size 0x40.
typedef struct evtParamBlockResetCmd_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pParams; ///< 0x38
} evtParamBlockResetCmd;
SIZE_ASSERT(evtParamBlockResetCmd, 64);
OFFSET_ASSERT(evtParamBlockResetCmd, unk0, 0);
OFFSET_ASSERT(evtParamBlockResetCmd, pParams, 56);

/// Size 0x40.
typedef struct evtParamBlockWork_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pParamBlock; ///< 0x38
} evtParamBlockWork;
SIZE_ASSERT(evtParamBlockWork, 64);
OFFSET_ASSERT(evtParamBlockWork, unk0, 0);
OFFSET_ASSERT(evtParamBlockWork, pParamBlock, 56);

/// Size 0x40.
typedef struct evtParamInitRecord_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pBlock; ///< 0x38
} evtParamInitRecord;
SIZE_ASSERT(evtParamInitRecord, 64);
OFFSET_ASSERT(evtParamInitRecord, unk0, 0);
OFFSET_ASSERT(evtParamInitRecord, pBlock, 56);

/// Size 0x40.
typedef struct evtParamU32Work_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pArgs; ///< 0x38
} evtParamU32Work;
SIZE_ASSERT(evtParamU32Work, 64);
OFFSET_ASSERT(evtParamU32Work, unk0, 0);
OFFSET_ASSERT(evtParamU32Work, pArgs, 56);

/// Size 0x40.
typedef struct evtU32OutputParam_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pValues; ///< 0x38
} evtU32OutputParam;
SIZE_ASSERT(evtU32OutputParam, 64);
OFFSET_ASSERT(evtU32OutputParam, unk0, 0);
OFFSET_ASSERT(evtU32OutputParam, pValues, 56);

#ifdef __cplusplus
extern "C" {
#endif
void evtParamBlockInit(s64 a0, evtParamInitRecord *a1);
s64 evtParamBlockInput(evtParamBlockWork *a0, void *a1, s64 a2);
void evtMiscWriteBlockRecord(void *a0, evtMiscBlockRecordRef *a1, u8 a2);
s64 evtCmdReturnZero(void);
s64 evtCommandCheckAssetReadyB(evtModelCommand *a0);
void evtCmdDummyUpdate(s64 a0);
void evtParamBlockReset(s64 a0, evtParamBlockResetCmd *a1);
s64 evtParamInputU32(evtParamU32Work *a0, void *a1, s64 a2);
void evtParamOutputU32(void *pBuffer, evtU32OutputParam *pParam, u8 endianType);
#ifdef __cplusplus
}
#endif
