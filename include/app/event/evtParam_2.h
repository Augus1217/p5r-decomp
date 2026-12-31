#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x40.
typedef struct evtMiscBlockRecordRef_tag
{
    u8 unk0[56]; ///< 0x0
    evtMiscBlockRecord *pRecord; ///< 0x38
} evtMiscBlockRecordRef;
SIZE_ASSERT(evtMiscBlockRecordRef, 64);
OFFSET_ASSERT(evtMiscBlockRecordRef, unk0, 0);
OFFSET_ASSERT(evtMiscBlockRecordRef, pRecord, 56);

/// Size 0x20.
typedef struct evtMiscBlockRecord_tag
{
    s32 id; ///< 0x0
    u8 type; ///< 0x4
    u8 mode; ///< 0x5
    u8 flags; ///< 0x6
    u8 state; ///< 0x7
    u8 level; ///< 0x8
    u8 slot; ///< 0x9
    u8 index; ///< 0xA
    u8 group; ///< 0xB
    u8 priority; ///< 0xC
    u8 subType; ///< 0xD
    u8 subId; ///< 0xE
    u8 sound; ///< 0xF
    s16 timer; ///< 0x10
    s16 delay; ///< 0x12
    s32 paramSet; ///< 0x14
    s32 paramAdd; ///< 0x18
    s32 paramMax; ///< 0x1C
} evtMiscBlockRecord;
SIZE_ASSERT(evtMiscBlockRecord, 32);
OFFSET_ASSERT(evtMiscBlockRecord, id, 0);
OFFSET_ASSERT(evtMiscBlockRecord, type, 4);
OFFSET_ASSERT(evtMiscBlockRecord, mode, 5);
OFFSET_ASSERT(evtMiscBlockRecord, flags, 6);
OFFSET_ASSERT(evtMiscBlockRecord, state, 7);
OFFSET_ASSERT(evtMiscBlockRecord, level, 8);
OFFSET_ASSERT(evtMiscBlockRecord, slot, 9);
OFFSET_ASSERT(evtMiscBlockRecord, index, 10);
OFFSET_ASSERT(evtMiscBlockRecord, group, 11);
OFFSET_ASSERT(evtMiscBlockRecord, priority, 12);
OFFSET_ASSERT(evtMiscBlockRecord, subType, 13);
OFFSET_ASSERT(evtMiscBlockRecord, subId, 14);
OFFSET_ASSERT(evtMiscBlockRecord, sound, 15);
OFFSET_ASSERT(evtMiscBlockRecord, timer, 16);
OFFSET_ASSERT(evtMiscBlockRecord, delay, 18);
OFFSET_ASSERT(evtMiscBlockRecord, paramSet, 20);
OFFSET_ASSERT(evtMiscBlockRecord, paramAdd, 24);
OFFSET_ASSERT(evtMiscBlockRecord, paramMax, 28);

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
void evtMiscWriteBlockRecord(void *pBuffer, evtMiscBlockRecordRef *pRef, u8 endianType);
s64 evtCmdReturnZero(void);
s64 evtCommandCheckAssetReadyB(evtModelCommand *a0);
void evtCmdDummyUpdate(s64 a0);
void evtParamBlockReset(s64 a0, evtParamBlockResetCmd *a1);
s64 evtParamInputU32(evtParamU32Work *a0, void *a1, s64 a2);
void evtParamOutputU32(void *pBuffer, evtU32OutputParam *pParam, u8 endianType);
#ifdef __cplusplus
}
#endif
