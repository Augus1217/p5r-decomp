#pragma once

#include "types.h"
#include "forward.h"

struct evtCommandArgEplAlpha_tag
{
    u8 unk0[32];
    evtEplAlphaArg_tag *pArg;
};
SIZE_ASSERT(evtCommandArgEplAlpha_tag, 40);
OFFSET_ASSERT(evtCommandArgEplAlpha_tag, unk0, 0);
OFFSET_ASSERT(evtCommandArgEplAlpha_tag, pArg, 32);

struct evtEplAlphaArg_tag
{
    u8 unk0[56];
    s64 pParam;
};
SIZE_ASSERT(evtEplAlphaArg_tag, 64);
OFFSET_ASSERT(evtEplAlphaArg_tag, unk0, 0);
OFFSET_ASSERT(evtEplAlphaArg_tag, pParam, 56);

struct evtMiscEventRecordParam_tag
{
    u8 unk0[56];
    s64 pRecord;
};
SIZE_ASSERT(evtMiscEventRecordParam_tag, 64);
OFFSET_ASSERT(evtMiscEventRecordParam_tag, unk0, 0);
OFFSET_ASSERT(evtMiscEventRecordParam_tag, pRecord, 56);

struct evtMiscMoveRecordParam_tag
{
    u8 unk0[56];
    s64 pRecord;
};
SIZE_ASSERT(evtMiscMoveRecordParam_tag, 64);
OFFSET_ASSERT(evtMiscMoveRecordParam_tag, unk0, 0);
OFFSET_ASSERT(evtMiscMoveRecordParam_tag, pRecord, 56);

struct evtMoverCmd_tag
{
    u8 unk0[56];
    s64 moverHandle;
};
SIZE_ASSERT(evtMoverCmd_tag, 64);
OFFSET_ASSERT(evtMoverCmd_tag, unk0, 0);
OFFSET_ASSERT(evtMoverCmd_tag, moverHandle, 56);

struct evtSaveExtCmd_tag
{
    u8 unk0[56];
    s64 pParam;
};
SIZE_ASSERT(evtSaveExtCmd_tag, 64);
OFFSET_ASSERT(evtSaveExtCmd_tag, unk0, 0);
OFFSET_ASSERT(evtSaveExtCmd_tag, pParam, 56);

struct evtSaveIdCmd_tag
{
    u8 unk0[56];
    evtSaveIdParam_tag *pParam;
};
SIZE_ASSERT(evtSaveIdCmd_tag, 64);
OFFSET_ASSERT(evtSaveIdCmd_tag, unk0, 0);
OFFSET_ASSERT(evtSaveIdCmd_tag, pParam, 56);

struct evtSaveIdParam_tag
{
    s32 id;
    s32 subId;
    s32 groupId;
    s32 tableId;
};
SIZE_ASSERT(evtSaveIdParam_tag, 16);
OFFSET_ASSERT(evtSaveIdParam_tag, id, 0);
OFFSET_ASSERT(evtSaveIdParam_tag, subId, 4);
OFFSET_ASSERT(evtSaveIdParam_tag, groupId, 8);
OFFSET_ASSERT(evtSaveIdParam_tag, tableId, 12);

struct evtSaveStateCmd_tag
{
    u8 unk0[56];
    evtSaveStateParam_tag *pParam;
};
SIZE_ASSERT(evtSaveStateCmd_tag, 64);
OFFSET_ASSERT(evtSaveStateCmd_tag, unk0, 0);
OFFSET_ASSERT(evtSaveStateCmd_tag, pParam, 56);

struct evtSaveStateParam_tag
{
    s32 id;
    s32 lvl;
    s32 mode;
    s32 kind;
    s32 flags;
    s32 param;
    s32 count;
    s32 index;
    s32 mask;
    f32 scale;
    s32 speed;
    s32 timer;
    s32 rate;
    s32 phase;
    s32 frame;
    s32 total;
    s32 prio;
    f32 weight;
    s32 stage;
    s32 step;
};
SIZE_ASSERT(evtSaveStateParam_tag, 80);
OFFSET_ASSERT(evtSaveStateParam_tag, id, 0);
OFFSET_ASSERT(evtSaveStateParam_tag, lvl, 4);
OFFSET_ASSERT(evtSaveStateParam_tag, mode, 8);
OFFSET_ASSERT(evtSaveStateParam_tag, kind, 12);
OFFSET_ASSERT(evtSaveStateParam_tag, flags, 16);
OFFSET_ASSERT(evtSaveStateParam_tag, param, 20);
OFFSET_ASSERT(evtSaveStateParam_tag, count, 24);
OFFSET_ASSERT(evtSaveStateParam_tag, index, 28);
OFFSET_ASSERT(evtSaveStateParam_tag, mask, 32);
OFFSET_ASSERT(evtSaveStateParam_tag, scale, 36);
OFFSET_ASSERT(evtSaveStateParam_tag, speed, 40);
OFFSET_ASSERT(evtSaveStateParam_tag, timer, 44);
OFFSET_ASSERT(evtSaveStateParam_tag, rate, 48);
OFFSET_ASSERT(evtSaveStateParam_tag, phase, 52);
OFFSET_ASSERT(evtSaveStateParam_tag, frame, 56);
OFFSET_ASSERT(evtSaveStateParam_tag, total, 60);
OFFSET_ASSERT(evtSaveStateParam_tag, prio, 64);
OFFSET_ASSERT(evtSaveStateParam_tag, weight, 68);
OFFSET_ASSERT(evtSaveStateParam_tag, stage, 72);
OFFSET_ASSERT(evtSaveStateParam_tag, step, 76);

#ifdef __cplusplus
extern "C" {
#endif
char evtCommandRequest_FIELD_OBJ_DISP(evtCommandWork_s *work);
void evtInitIdState(s64 a0, evtCmdWork_tag *a1);
s64 evtLoadIdState(evtCmdWork_tag *a0, void *a1, s64 a2);
void evtSaveIdState(void *a0, evtSaveIdCmd_tag *a1, u8 a2);
s64 evtCommandRequestEplAlpha(evtCommandArgEplAlpha_tag *a0);
void evtInitHandleState(s64 a0, evtCmdWork_tag *a1);
s64 evtLoadHandleState(evtCmdWork_tag *a0, void *a1, s64 a2);
void evtMiscWriteEventRecord(void *a0, evtMiscEventRecordParam_tag *a1, u8 a2);
s64 evtCommandRequestFieldAnim(evtCommandRunContext_tag *a0, long double a1, long double a2);
s64 evtCommandUpdateFieldAnim(evtCommandRunContext_tag *a0);
void evtNoopCmd(s64 a0);
void evtInitTransformState(s64 a0, evtCmdWork_tag *a1);
s64 evtLoadStateParam(evtCmdWork_tag *a0, void *a1, s64 a2);
void evtSaveStateParam(void *a0, evtSaveStateCmd_tag *a1, u8 a2);
gfdAnimController_tag *evtCommandRequestFieldAnimTrack(evtCommandRunContext_tag *a0);
s64 evtCommandUpdateFieldAnimTrack(evtCommandRunContext_tag *a0);
void evtInitStateParam(s64 a0, evtCmdWork_tag *a1);
s64 evtLoadExtParam(evtCmdWork_tag *a0, void *a1, s64 a2);
void evtSaveExtParam(void *a0, evtSaveExtCmd_tag *a1, u8 a2);
s64 evtReturnZero(void);
s64 evtReturnOne(void);
void evtDestroyMoverHandle(evtMoverCmd_tag *a0);
void evtInitGameDataState(s64 a0, evtCmdWork_tag *a1);
s64 evtLoadByteState(evtCmdWork_tag *a0, void *a1, s64 a2);
void evtMiscWriteMoveRecord(void *a0, evtMiscMoveRecordParam_tag *a1, u8 a2);
s64 evtSetAssetVisible(evtModelCommand_tag *a0);
void evtClearCmdWork(s64 a0, evtCmdWork_tag *a1);
#ifdef __cplusplus
}
#endif
