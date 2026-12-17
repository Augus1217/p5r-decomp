#pragma once

#include "types.h"
#include "forward.h"

struct evtCommandAnimFlags_tag
{
    u8 unk0[7];
    u8 flags;
    u8 unk8[24];
    s32 animFlags;
};
SIZE_ASSERT(evtCommandAnimFlags_tag, 36);
OFFSET_ASSERT(evtCommandAnimFlags_tag, unk0, 0);
OFFSET_ASSERT(evtCommandAnimFlags_tag, flags, 7);
OFFSET_ASSERT(evtCommandAnimFlags_tag, unk8, 8);
OFFSET_ASSERT(evtCommandAnimFlags_tag, animFlags, 32);

struct evtCommandAnimInputParam_tag
{
    u8 unk0[4];
    f32 inRate;
    s32 inFrame;
    s32 inId;
};
SIZE_ASSERT(evtCommandAnimInputParam_tag, 16);
OFFSET_ASSERT(evtCommandAnimInputParam_tag, unk0, 0);
OFFSET_ASSERT(evtCommandAnimInputParam_tag, inRate, 4);
OFFSET_ASSERT(evtCommandAnimInputParam_tag, inFrame, 8);
OFFSET_ASSERT(evtCommandAnimInputParam_tag, inId, 12);

struct evtCommandAnimOutputParam_tag
{
    s32 outId;
    f32 outRate;
    s32 outFrame;
    s32 outCount;
};
SIZE_ASSERT(evtCommandAnimOutputParam_tag, 16);
OFFSET_ASSERT(evtCommandAnimOutputParam_tag, outId, 0);
OFFSET_ASSERT(evtCommandAnimOutputParam_tag, outRate, 4);
OFFSET_ASSERT(evtCommandAnimOutputParam_tag, outFrame, 8);
OFFSET_ASSERT(evtCommandAnimOutputParam_tag, outCount, 12);

struct evtCommandAnimState_tag
{
};

struct evtCommandArgInputAnim_tag
{
    u8 unk0[56];
    evtCommandAnimInputParam_tag *pParam;
};
SIZE_ASSERT(evtCommandArgInputAnim_tag, 64);
OFFSET_ASSERT(evtCommandArgInputAnim_tag, unk0, 0);
OFFSET_ASSERT(evtCommandArgInputAnim_tag, pParam, 56);

struct evtCommandArgOutputAnim_tag
{
    u8 unk0[56];
    evtCommandAnimOutputParam_tag *pParam;
};
SIZE_ASSERT(evtCommandArgOutputAnim_tag, 64);
OFFSET_ASSERT(evtCommandArgOutputAnim_tag, unk0, 0);
OFFSET_ASSERT(evtCommandArgOutputAnim_tag, pParam, 56);

struct evtCommandHeader_tag
{
    u8 unk0[12];
    s32 assetId;
    u8 unk10[8];
    f32 paramValue;
    u8 unk1c[28];
    evtCommandAnimFlags_tag *pParam;
};
SIZE_ASSERT(evtCommandHeader_tag, 64);
OFFSET_ASSERT(evtCommandHeader_tag, unk0, 0);
OFFSET_ASSERT(evtCommandHeader_tag, assetId, 12);
OFFSET_ASSERT(evtCommandHeader_tag, unk10, 16);
OFFSET_ASSERT(evtCommandHeader_tag, paramValue, 24);
OFFSET_ASSERT(evtCommandHeader_tag, unk1c, 28);
OFFSET_ASSERT(evtCommandHeader_tag, pParam, 56);

struct evtCommandRunContext_tag
{
    u8 unk0[16];
    s64 pFileWork;
    u8 unk18[8];
    evtCommandHeader_tag *pHeader;
    u8 unk28[16];
    evtCommandAnimState_tag *pState;
};
SIZE_ASSERT(evtCommandRunContext_tag, 64);
OFFSET_ASSERT(evtCommandRunContext_tag, unk0, 0);
OFFSET_ASSERT(evtCommandRunContext_tag, pFileWork, 16);
OFFSET_ASSERT(evtCommandRunContext_tag, unk18, 24);
OFFSET_ASSERT(evtCommandRunContext_tag, pHeader, 32);
OFFSET_ASSERT(evtCommandRunContext_tag, unk28, 40);
OFFSET_ASSERT(evtCommandRunContext_tag, pState, 56);

struct evtInitCtx_tag
{
    u8 unk0[56];
    s64 pRec;
};
SIZE_ASSERT(evtInitCtx_tag, 64);
OFFSET_ASSERT(evtInitCtx_tag, unk0, 0);
OFFSET_ASSERT(evtInitCtx_tag, pRec, 56);

struct evtInitFullCtx_tag
{
    u8 unk0[56];
    s64 pRec;
};
SIZE_ASSERT(evtInitFullCtx_tag, 64);
OFFSET_ASSERT(evtInitFullCtx_tag, unk0, 0);
OFFSET_ASSERT(evtInitFullCtx_tag, pRec, 56);

struct evtLoadParamCtx_tag
{
    u8 unk0[56];
    evtLoadRec_tag *pRec;
};
SIZE_ASSERT(evtLoadParamCtx_tag, 64);
OFFSET_ASSERT(evtLoadParamCtx_tag, unk0, 0);
OFFSET_ASSERT(evtLoadParamCtx_tag, pRec, 56);

struct evtLoadRec_tag
{
    u8 unk0[4];
    s32 kind;
    s32 count;
    f32 time;
    s32 mode;
    f32 delay;
    s32 flags;
    s32 value;
};
SIZE_ASSERT(evtLoadRec_tag, 32);
OFFSET_ASSERT(evtLoadRec_tag, unk0, 0);
OFFSET_ASSERT(evtLoadRec_tag, kind, 4);
OFFSET_ASSERT(evtLoadRec_tag, count, 8);
OFFSET_ASSERT(evtLoadRec_tag, time, 12);
OFFSET_ASSERT(evtLoadRec_tag, mode, 16);
OFFSET_ASSERT(evtLoadRec_tag, delay, 20);
OFFSET_ASSERT(evtLoadRec_tag, flags, 24);
OFFSET_ASSERT(evtLoadRec_tag, value, 28);

struct evtLoadTableCtx_tag
{
    u8 unk0[56];
    s64 pTable;
};
SIZE_ASSERT(evtLoadTableCtx_tag, 64);
OFFSET_ASSERT(evtLoadTableCtx_tag, unk0, 0);
OFFSET_ASSERT(evtLoadTableCtx_tag, pTable, 56);

struct evtSaveBasicCtx_tag
{
    u8 unk0[56];
    evtSaveBasicRec_tag *pRec;
};
SIZE_ASSERT(evtSaveBasicCtx_tag, 64);
OFFSET_ASSERT(evtSaveBasicCtx_tag, unk0, 0);
OFFSET_ASSERT(evtSaveBasicCtx_tag, pRec, 56);

struct evtSaveBasicRec_tag
{
    s32 id;
    s32 count;
    s32 level;
    f32 scale;
};
SIZE_ASSERT(evtSaveBasicRec_tag, 16);
OFFSET_ASSERT(evtSaveBasicRec_tag, id, 0);
OFFSET_ASSERT(evtSaveBasicRec_tag, count, 4);
OFFSET_ASSERT(evtSaveBasicRec_tag, level, 8);
OFFSET_ASSERT(evtSaveBasicRec_tag, scale, 12);

struct evtSaveCtx_tag
{
    u8 unk0[56];
    evtSaveRec_tag *pRec;
};
SIZE_ASSERT(evtSaveCtx_tag, 64);
OFFSET_ASSERT(evtSaveCtx_tag, unk0, 0);
OFFSET_ASSERT(evtSaveCtx_tag, pRec, 56);

struct evtSaveFullCtx_tag
{
    u8 unk0[56];
    s64 pRec;
};
SIZE_ASSERT(evtSaveFullCtx_tag, 64);
OFFSET_ASSERT(evtSaveFullCtx_tag, unk0, 0);
OFFSET_ASSERT(evtSaveFullCtx_tag, pRec, 56);

struct evtSaveRec_tag
{
    s32 id;
    s32 lvl;
    s32 mode;
    f32 scale;
    s32 flags;
    f32 speed;
    s32 kind;
    s32 count;
};
SIZE_ASSERT(evtSaveRec_tag, 32);
OFFSET_ASSERT(evtSaveRec_tag, id, 0);
OFFSET_ASSERT(evtSaveRec_tag, lvl, 4);
OFFSET_ASSERT(evtSaveRec_tag, mode, 8);
OFFSET_ASSERT(evtSaveRec_tag, scale, 12);
OFFSET_ASSERT(evtSaveRec_tag, flags, 16);
OFFSET_ASSERT(evtSaveRec_tag, speed, 20);
OFFSET_ASSERT(evtSaveRec_tag, kind, 24);
OFFSET_ASSERT(evtSaveRec_tag, count, 28);

struct evtSaveTableCtx_tag
{
    u8 unk0[56];
    s64 pTable;
};
SIZE_ASSERT(evtSaveTableCtx_tag, 64);
OFFSET_ASSERT(evtSaveTableCtx_tag, unk0, 0);
OFFSET_ASSERT(evtSaveTableCtx_tag, pTable, 56);

#ifdef __cplusplus
extern "C" {
#endif
s64 evtCommandInputAnimParam(evtCommandArgInputAnim_tag *a0, void *a1, s64 a2);
void evtCommandOutputAnimParam(void *a0, evtCommandArgOutputAnim_tag *a1, u8 a2);
appResrcUnit_tag *evtCommandRequestModelAnim(evtCommandRunContext_tag *a0);
s64 evtCommandUpdateModelAnim(evtCommandArgEnv_tag *a0);
void evtNoOp(s64 a0);
void evtCmdParamInitDefault(s64 a0, evtCmdWork_tag *a1);
s64 evtParamLoadFull(evtCmdWork_tag *a0, void *a1, s64 a2);
void evtParamSaveFull(void *a0, evtSaveFullCtx_tag *a1, u8 a2);
appResrcUnit_tag *evtCommandRequestEmoteAnim(evtCommandRunContext_tag *a0);
bool evtAnimIsCommandChanged(evtCommandRunContext_tag *a0);
void evtStateInit(s64 a0, evtInitCtx_tag *a1);
s64 evtParamLoad(evtLoadParamCtx_tag *a0, void *a1, s64 a2);
void evtParamSave(void *a0, evtSaveCtx_tag *a1, u8 a2);
s64 evtAnimEmotePlay(evtCommandRunContext_tag *a0);
bool evtAnimCommandDiffers(evtCommandRunContext_tag *a0);
void evtStateInitSmall(s64 a0, evtCmdWork_tag *a1);
void evtParamLoadBasic(evtCmdWork_tag *a0, void *a1, s64 a2);
void evtParamSaveBasic(void *a0, evtSaveBasicCtx_tag *a1, u8 a2);
s64 evtCommandRequestAnimSequence(evtCommandRunContext_tag *a0);
s64 evtCommandUpdateAnimSequence(evtCommandRunContext_tag *a0);
void evtNoOpSlot(s64 a0);
void evtStateInitFull(s64 a0, evtInitFullCtx_tag *a1);
void evtParamLoadTable(evtLoadTableCtx_tag *a0, void *a1, s64 a2);
void evtParamSaveTable(void *a0, evtSaveTableCtx_tag *a1, u8 a2);
#ifdef __cplusplus
}
#endif
