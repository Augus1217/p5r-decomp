#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x28.
typedef struct evtCommandArgEplAlpha_tag
{
    u8 unk0[32]; ///< 0x0
    evtEplAlphaArg *pArg; ///< 0x20
} evtCommandArgEplAlpha;
SIZE_ASSERT(evtCommandArgEplAlpha, 40);
OFFSET_ASSERT(evtCommandArgEplAlpha, unk0, 0);
OFFSET_ASSERT(evtCommandArgEplAlpha, pArg, 32);

/// Size 0x40.
typedef struct evtEplAlphaArg_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pParam; ///< 0x38
} evtEplAlphaArg;
SIZE_ASSERT(evtEplAlphaArg, 64);
OFFSET_ASSERT(evtEplAlphaArg, unk0, 0);
OFFSET_ASSERT(evtEplAlphaArg, pParam, 56);

/// Size 0x50.
typedef struct evtExtParam_tag
{
    s32 argId; ///< 0x0
    s32 argType; ///< 0x4
    s32 argCount; ///< 0x8
    s32 argOffset; ///< 0xC
    s32 argMin; ///< 0x10
    s32 argMax; ///< 0x14
    s32 argStep; ///< 0x18
    s16 argSmallX; ///< 0x1C
    s16 argSmallY; ///< 0x1E
    s32 argMode; ///< 0x20
    f32 argFloatX; ///< 0x24
    f32 argFloatY; ///< 0x28
    s32 argExtra; ///< 0x2C
    s32 argBase; ///< 0x30
    s32 argLimit; ///< 0x34
    s32 argRef; ///< 0x38
    s16 argSmallZ; ///< 0x3C
    s16 argSmallW; ///< 0x3E
    s32 argIndex; ///< 0x40
    f32 argWeightX; ///< 0x44
    f32 argWeightY; ///< 0x48
    s32 argEnd; ///< 0x4C
} evtExtParam;
SIZE_ASSERT(evtExtParam, 80);
OFFSET_ASSERT(evtExtParam, argId, 0);
OFFSET_ASSERT(evtExtParam, argType, 4);
OFFSET_ASSERT(evtExtParam, argCount, 8);
OFFSET_ASSERT(evtExtParam, argOffset, 12);
OFFSET_ASSERT(evtExtParam, argMin, 16);
OFFSET_ASSERT(evtExtParam, argMax, 20);
OFFSET_ASSERT(evtExtParam, argStep, 24);
OFFSET_ASSERT(evtExtParam, argSmallX, 28);
OFFSET_ASSERT(evtExtParam, argSmallY, 30);
OFFSET_ASSERT(evtExtParam, argMode, 32);
OFFSET_ASSERT(evtExtParam, argFloatX, 36);
OFFSET_ASSERT(evtExtParam, argFloatY, 40);
OFFSET_ASSERT(evtExtParam, argExtra, 44);
OFFSET_ASSERT(evtExtParam, argBase, 48);
OFFSET_ASSERT(evtExtParam, argLimit, 52);
OFFSET_ASSERT(evtExtParam, argRef, 56);
OFFSET_ASSERT(evtExtParam, argSmallZ, 60);
OFFSET_ASSERT(evtExtParam, argSmallW, 62);
OFFSET_ASSERT(evtExtParam, argIndex, 64);
OFFSET_ASSERT(evtExtParam, argWeightX, 68);
OFFSET_ASSERT(evtExtParam, argWeightY, 72);
OFFSET_ASSERT(evtExtParam, argEnd, 76);

/// Size 0x40.
typedef struct evtMiscEventRecordParam_tag
{
    u8 unk0[56]; ///< 0x0
    evtMiscEventRecord *pRecord; ///< 0x38
} evtMiscEventRecordParam;
SIZE_ASSERT(evtMiscEventRecordParam, 64);
OFFSET_ASSERT(evtMiscEventRecordParam, unk0, 0);
OFFSET_ASSERT(evtMiscEventRecordParam, pRecord, 56);

/// Size 0x10.
typedef struct evtMiscEventRecord_tag
{
    s32 eventId; ///< 0x0
    s32 param; ///< 0x4
    u8 type; ///< 0x8
    u8 group; ///< 0x9
    u8 slot; ///< 0xA
    u8 flags; ///< 0xB
    s32 duration; ///< 0xC
} evtMiscEventRecord;
SIZE_ASSERT(evtMiscEventRecord, 16);
OFFSET_ASSERT(evtMiscEventRecord, eventId, 0);
OFFSET_ASSERT(evtMiscEventRecord, param, 4);
OFFSET_ASSERT(evtMiscEventRecord, type, 8);
OFFSET_ASSERT(evtMiscEventRecord, group, 9);
OFFSET_ASSERT(evtMiscEventRecord, slot, 10);
OFFSET_ASSERT(evtMiscEventRecord, flags, 11);
OFFSET_ASSERT(evtMiscEventRecord, duration, 12);

/// Size 0x40.
typedef struct evtMiscMoveRecordParam_tag
{
    u8 unk0[56]; ///< 0x0
    evtMiscMoveRecord *pRecord; ///< 0x38
} evtMiscMoveRecordParam;
SIZE_ASSERT(evtMiscMoveRecordParam, 64);
OFFSET_ASSERT(evtMiscMoveRecordParam, unk0, 0);
OFFSET_ASSERT(evtMiscMoveRecordParam, pRecord, 56);

/// Size 0x10.
typedef struct evtMiscMoveRecord_tag
{
    s32 moveId; ///< 0x0
    u8 moveMode; ///< 0x4
    u8 moveSub; ///< 0x5
    u8 moveCount; ///< 0x6
    u8 moveFlags; ///< 0x7
    s32 moveTime; ///< 0x8
    s32 moveValue; ///< 0xC
} evtMiscMoveRecord;
SIZE_ASSERT(evtMiscMoveRecord, 16);
OFFSET_ASSERT(evtMiscMoveRecord, moveId, 0);
OFFSET_ASSERT(evtMiscMoveRecord, moveMode, 4);
OFFSET_ASSERT(evtMiscMoveRecord, moveSub, 5);
OFFSET_ASSERT(evtMiscMoveRecord, moveCount, 6);
OFFSET_ASSERT(evtMiscMoveRecord, moveFlags, 7);
OFFSET_ASSERT(evtMiscMoveRecord, moveTime, 8);
OFFSET_ASSERT(evtMiscMoveRecord, moveValue, 12);

/// Size 0x40.
typedef struct evtMoverCmd_tag
{
    u8 unk0[56]; ///< 0x0
    s64 moverHandle; ///< 0x38
} evtMoverCmd;
SIZE_ASSERT(evtMoverCmd, 64);
OFFSET_ASSERT(evtMoverCmd, unk0, 0);
OFFSET_ASSERT(evtMoverCmd, moverHandle, 56);

/// Size 0x40.
typedef struct evtSaveExtCmd_tag
{
    u8 unk0[56]; ///< 0x0
    evtExtParam *pParam; ///< 0x38
} evtSaveExtCmd;
SIZE_ASSERT(evtSaveExtCmd, 64);
OFFSET_ASSERT(evtSaveExtCmd, unk0, 0);
OFFSET_ASSERT(evtSaveExtCmd, pParam, 56);

/// Size 0x40.
typedef struct evtSaveIdCmd_tag
{
    u8 unk0[56]; ///< 0x0
    evtSaveIdParam *pParam; ///< 0x38
} evtSaveIdCmd;
SIZE_ASSERT(evtSaveIdCmd, 64);
OFFSET_ASSERT(evtSaveIdCmd, unk0, 0);
OFFSET_ASSERT(evtSaveIdCmd, pParam, 56);

/// Size 0x10.
typedef struct evtSaveIdParam_tag
{
    s32 id; ///< 0x0
    s32 subId; ///< 0x4
    s32 groupId; ///< 0x8
    s32 tableId; ///< 0xC
} evtSaveIdParam;
SIZE_ASSERT(evtSaveIdParam, 16);
OFFSET_ASSERT(evtSaveIdParam, id, 0);
OFFSET_ASSERT(evtSaveIdParam, subId, 4);
OFFSET_ASSERT(evtSaveIdParam, groupId, 8);
OFFSET_ASSERT(evtSaveIdParam, tableId, 12);

/// Size 0x40.
typedef struct evtSaveStateCmd_tag
{
    u8 unk0[56]; ///< 0x0
    evtSaveStateParam_t *pParam; ///< 0x38
} evtSaveStateCmd;
SIZE_ASSERT(evtSaveStateCmd, 64);
OFFSET_ASSERT(evtSaveStateCmd, unk0, 0);
OFFSET_ASSERT(evtSaveStateCmd, pParam, 56);

/// Size 0x50.
typedef struct evtSaveStateParam_tag
{
    s32 id; ///< 0x0
    s32 lvl; ///< 0x4
    s32 mode; ///< 0x8
    s32 kind; ///< 0xC
    s32 flags; ///< 0x10
    s32 param; ///< 0x14
    s32 count; ///< 0x18
    s32 index; ///< 0x1C
    s32 mask; ///< 0x20
    f32 scale; ///< 0x24
    s32 speed; ///< 0x28
    s32 timer; ///< 0x2C
    s32 rate; ///< 0x30
    s32 phase; ///< 0x34
    s32 frame; ///< 0x38
    s32 total; ///< 0x3C
    s32 prio; ///< 0x40
    f32 weight; ///< 0x44
    s32 stage; ///< 0x48
    s32 step; ///< 0x4C
} evtSaveStateParam_t;
SIZE_ASSERT(evtSaveStateParam_t, 80);
OFFSET_ASSERT(evtSaveStateParam_t, id, 0);
OFFSET_ASSERT(evtSaveStateParam_t, lvl, 4);
OFFSET_ASSERT(evtSaveStateParam_t, mode, 8);
OFFSET_ASSERT(evtSaveStateParam_t, kind, 12);
OFFSET_ASSERT(evtSaveStateParam_t, flags, 16);
OFFSET_ASSERT(evtSaveStateParam_t, param, 20);
OFFSET_ASSERT(evtSaveStateParam_t, count, 24);
OFFSET_ASSERT(evtSaveStateParam_t, index, 28);
OFFSET_ASSERT(evtSaveStateParam_t, mask, 32);
OFFSET_ASSERT(evtSaveStateParam_t, scale, 36);
OFFSET_ASSERT(evtSaveStateParam_t, speed, 40);
OFFSET_ASSERT(evtSaveStateParam_t, timer, 44);
OFFSET_ASSERT(evtSaveStateParam_t, rate, 48);
OFFSET_ASSERT(evtSaveStateParam_t, phase, 52);
OFFSET_ASSERT(evtSaveStateParam_t, frame, 56);
OFFSET_ASSERT(evtSaveStateParam_t, total, 60);
OFFSET_ASSERT(evtSaveStateParam_t, prio, 64);
OFFSET_ASSERT(evtSaveStateParam_t, weight, 68);
OFFSET_ASSERT(evtSaveStateParam_t, stage, 72);
OFFSET_ASSERT(evtSaveStateParam_t, step, 76);

#ifdef __cplusplus
extern "C" {
#endif
char evtCommandRequest_FIELD_OBJ_DISP(evtCommandWork_s *work);
void evtInitIdState(s64 a0, evtCmdWork *a1);
s64 evtLoadIdState(evtCmdWork *a0, void *a1, s64 a2);
void evtSaveIdState(void *a0, evtSaveIdCmd *a1, u8 a2);
s64 evtCommandRequestEplAlpha(evtCommandArgEplAlpha *a0);
void evtInitHandleState(s64 a0, evtCmdWork *a1);
s64 evtLoadHandleState(evtCmdWork *a0, void *a1, s64 a2);
void evtMiscWriteEventRecord(void *pBuffer, evtMiscEventRecordParam *pParam, u8 endianType);
s64 evtCommandRequestFieldAnim(evtCommandRunContext *a0, long double a1, long double a2);
s64 evtCommandUpdateFieldAnim(evtCommandRunContext *a0);
void evtNoopCmd(s64 a0);
void evtInitTransformState(s64 a0, evtCmdWork *a1);
s64 evtLoadStateParam(evtCmdWork *a0, void *a1, s64 a2);
void evtSaveStateParam(void *a0, evtSaveStateCmd *a1, u8 a2);
bool evtCommandRequestFieldAnimTrack(evtCommandRunContext *pContext);
s64 evtCommandUpdateFieldAnimTrack(evtCommandRunContext *a0);
void evtInitStateParam(s64 a0, evtCmdWork *a1);
s64 evtLoadExtParam(evtCmdWork *a0, void *a1, s64 a2);
void evtSaveExtParam(void *a0, evtSaveExtCmd *a1, u8 a2);
s64 evtReturnZero(void);
s64 evtReturnOne(void);
void evtDestroyMoverHandle(evtMoverCmd *a0);
void evtInitGameDataState(s64 a0, evtCmdWork *a1);
s64 evtLoadByteState(evtCmdWork *a0, void *a1, s64 a2);
void evtMiscWriteMoveRecord(void *pBuffer, evtMiscMoveRecordParam *pParam, u8 endianType);
s64 evtSetAssetVisible(evtModelCommand *a0);
void evtClearCmdWork(s64 a0, evtCmdWork *a1);
extern u32 g_EvtCmd_InterpParam[4];
#ifdef __cplusplus
}
#endif
