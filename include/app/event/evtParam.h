#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x24.
typedef struct evtCommandAnimFlags_tag
{
    u8 unk0[7]; ///< 0x0
    u8 flags; ///< 0x7
    u8 unk8[24]; ///< 0x8
    s32 animFlags; ///< 0x20
} evtCommandAnimFlags;
SIZE_ASSERT(evtCommandAnimFlags, 36);
OFFSET_ASSERT(evtCommandAnimFlags, unk0, 0);
OFFSET_ASSERT(evtCommandAnimFlags, flags, 7);
OFFSET_ASSERT(evtCommandAnimFlags, unk8, 8);
OFFSET_ASSERT(evtCommandAnimFlags, animFlags, 32);

/// Size 0x10.
typedef struct evtCommandAnimInputParam_tag
{
    s32 inType; ///< 0x0
    f32 inRate; ///< 0x4
    s32 inFrame; ///< 0x8
    s32 inId; ///< 0xC
} evtCommandAnimInputParam;
SIZE_ASSERT(evtCommandAnimInputParam, 16);
OFFSET_ASSERT(evtCommandAnimInputParam, inType, 0);
OFFSET_ASSERT(evtCommandAnimInputParam, inRate, 4);
OFFSET_ASSERT(evtCommandAnimInputParam, inFrame, 8);
OFFSET_ASSERT(evtCommandAnimInputParam, inId, 12);

/// Size 0x10.
typedef struct evtCommandAnimOutputParam_tag
{
    s32 outId; ///< 0x0
    f32 outRate; ///< 0x4
    s32 outFrame; ///< 0x8
    s32 outCount; ///< 0xC
} evtCommandAnimOutputParam;
SIZE_ASSERT(evtCommandAnimOutputParam, 16);
OFFSET_ASSERT(evtCommandAnimOutputParam, outId, 0);
OFFSET_ASSERT(evtCommandAnimOutputParam, outRate, 4);
OFFSET_ASSERT(evtCommandAnimOutputParam, outFrame, 8);
OFFSET_ASSERT(evtCommandAnimOutputParam, outCount, 12);

typedef struct evtCommandAnimState_tag
{
} evtCommandAnimState;

/// Size 0x40.
typedef struct evtCommandArgInputAnim_tag
{
    u8 unk0[56]; ///< 0x0
    evtCommandAnimInputParam *pParam; ///< 0x38
} evtCommandArgInputAnim;
SIZE_ASSERT(evtCommandArgInputAnim, 64);
OFFSET_ASSERT(evtCommandArgInputAnim, unk0, 0);
OFFSET_ASSERT(evtCommandArgInputAnim, pParam, 56);

/// Size 0x40.
typedef struct evtCommandArgOutputAnim_tag
{
    u8 unk0[56]; ///< 0x0
    evtCommandAnimOutputParam *pParam; ///< 0x38
} evtCommandArgOutputAnim;
SIZE_ASSERT(evtCommandArgOutputAnim, 64);
OFFSET_ASSERT(evtCommandArgOutputAnim, unk0, 0);
OFFSET_ASSERT(evtCommandArgOutputAnim, pParam, 56);

/// Size 0x40.
typedef struct evtCommandHeader_tag
{
    s32 commandId; ///< 0x0
    u8 unk4[8]; ///< 0x4
    s32 assetId; ///< 0xC
    u8 unk10[8]; ///< 0x10
    f32 paramValue; ///< 0x18
    u8 unk1c[28]; ///< 0x1C
    evtCommandAnimFlags *pParam; ///< 0x38
} evtCommandHeader;
SIZE_ASSERT(evtCommandHeader, 64);
OFFSET_ASSERT(evtCommandHeader, commandId, 0);
OFFSET_ASSERT(evtCommandHeader, unk4, 4);
OFFSET_ASSERT(evtCommandHeader, assetId, 12);
OFFSET_ASSERT(evtCommandHeader, unk10, 16);
OFFSET_ASSERT(evtCommandHeader, paramValue, 24);
OFFSET_ASSERT(evtCommandHeader, unk1c, 28);
OFFSET_ASSERT(evtCommandHeader, pParam, 56);

/// Size 0x40.
typedef struct evtCommandRunContext_tag
{
    u8 unk0[16]; ///< 0x0
    evtFileWork_s *pFileWork; ///< 0x10
    u8 unk18[8]; ///< 0x18
    evtCommandHeader *pHeader; ///< 0x20
    u8 unk28[16]; ///< 0x28
    evtCommandAnimState *pState; ///< 0x38
} evtCommandRunContext;
SIZE_ASSERT(evtCommandRunContext, 64);
OFFSET_ASSERT(evtCommandRunContext, unk0, 0);
OFFSET_ASSERT(evtCommandRunContext, pFileWork, 16);
OFFSET_ASSERT(evtCommandRunContext, unk18, 24);
OFFSET_ASSERT(evtCommandRunContext, pHeader, 32);
OFFSET_ASSERT(evtCommandRunContext, unk28, 40);
OFFSET_ASSERT(evtCommandRunContext, pState, 56);

/// Size 0x40.
typedef struct evtInitCtx_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pRec; ///< 0x38
} evtInitCtx;
SIZE_ASSERT(evtInitCtx, 64);
OFFSET_ASSERT(evtInitCtx, unk0, 0);
OFFSET_ASSERT(evtInitCtx, pRec, 56);

/// Size 0x40.
typedef struct evtInitFullCtx_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pRec; ///< 0x38
} evtInitFullCtx;
SIZE_ASSERT(evtInitFullCtx, 64);
OFFSET_ASSERT(evtInitFullCtx, unk0, 0);
OFFSET_ASSERT(evtInitFullCtx, pRec, 56);

/// Size 0x40.
typedef struct evtLoadParamCtx_tag
{
    u8 unk0[56]; ///< 0x0
    evtLoadRec *pRec; ///< 0x38
} evtLoadParamCtx;
SIZE_ASSERT(evtLoadParamCtx, 64);
OFFSET_ASSERT(evtLoadParamCtx, unk0, 0);
OFFSET_ASSERT(evtLoadParamCtx, pRec, 56);

/// Size 0x20.
typedef struct evtLoadRec_tag
{
    s32 index; ///< 0x0
    s32 kind; ///< 0x4
    s32 count; ///< 0x8
    f32 time; ///< 0xC
    s32 mode; ///< 0x10
    f32 delay; ///< 0x14
    s32 flags; ///< 0x18
    s32 value; ///< 0x1C
} evtLoadRec;
SIZE_ASSERT(evtLoadRec, 32);
OFFSET_ASSERT(evtLoadRec, index, 0);
OFFSET_ASSERT(evtLoadRec, kind, 4);
OFFSET_ASSERT(evtLoadRec, count, 8);
OFFSET_ASSERT(evtLoadRec, time, 12);
OFFSET_ASSERT(evtLoadRec, mode, 16);
OFFSET_ASSERT(evtLoadRec, delay, 20);
OFFSET_ASSERT(evtLoadRec, flags, 24);
OFFSET_ASSERT(evtLoadRec, value, 28);

/// Size 0x40.
typedef struct evtLoadTableCtx_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pTable; ///< 0x38
} evtLoadTableCtx;
SIZE_ASSERT(evtLoadTableCtx, 64);
OFFSET_ASSERT(evtLoadTableCtx, unk0, 0);
OFFSET_ASSERT(evtLoadTableCtx, pTable, 56);

/// Size 0x40.
typedef struct evtSaveBasicCtx_tag
{
    u8 unk0[56]; ///< 0x0
    evtSaveBasicRec *pRec; ///< 0x38
} evtSaveBasicCtx;
SIZE_ASSERT(evtSaveBasicCtx, 64);
OFFSET_ASSERT(evtSaveBasicCtx, unk0, 0);
OFFSET_ASSERT(evtSaveBasicCtx, pRec, 56);

/// Size 0x10.
typedef struct evtSaveBasicRec_tag
{
    s32 id; ///< 0x0
    s32 count; ///< 0x4
    s32 level; ///< 0x8
    f32 scale; ///< 0xC
} evtSaveBasicRec;
SIZE_ASSERT(evtSaveBasicRec, 16);
OFFSET_ASSERT(evtSaveBasicRec, id, 0);
OFFSET_ASSERT(evtSaveBasicRec, count, 4);
OFFSET_ASSERT(evtSaveBasicRec, level, 8);
OFFSET_ASSERT(evtSaveBasicRec, scale, 12);

/// Size 0x40.
typedef struct evtSaveCtx_tag
{
    u8 unk0[56]; ///< 0x0
    evtSaveRec *pRec; ///< 0x38
} evtSaveCtx;
SIZE_ASSERT(evtSaveCtx, 64);
OFFSET_ASSERT(evtSaveCtx, unk0, 0);
OFFSET_ASSERT(evtSaveCtx, pRec, 56);

/// Size 0x40.
typedef struct evtSaveFullCtx_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pRec; ///< 0x38
} evtSaveFullCtx;
SIZE_ASSERT(evtSaveFullCtx, 64);
OFFSET_ASSERT(evtSaveFullCtx, unk0, 0);
OFFSET_ASSERT(evtSaveFullCtx, pRec, 56);

/// Size 0x20.
typedef struct evtSaveRec_tag
{
    s32 id; ///< 0x0
    s32 lvl; ///< 0x4
    s32 mode; ///< 0x8
    f32 scale; ///< 0xC
    s32 flags; ///< 0x10
    f32 speed; ///< 0x14
    s32 kind; ///< 0x18
    s32 count; ///< 0x1C
} evtSaveRec;
SIZE_ASSERT(evtSaveRec, 32);
OFFSET_ASSERT(evtSaveRec, id, 0);
OFFSET_ASSERT(evtSaveRec, lvl, 4);
OFFSET_ASSERT(evtSaveRec, mode, 8);
OFFSET_ASSERT(evtSaveRec, scale, 12);
OFFSET_ASSERT(evtSaveRec, flags, 16);
OFFSET_ASSERT(evtSaveRec, speed, 20);
OFFSET_ASSERT(evtSaveRec, kind, 24);
OFFSET_ASSERT(evtSaveRec, count, 28);

/// Size 0x40.
typedef struct evtSaveTableCtx_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pTable; ///< 0x38
} evtSaveTableCtx;
SIZE_ASSERT(evtSaveTableCtx, 64);
OFFSET_ASSERT(evtSaveTableCtx, unk0, 0);
OFFSET_ASSERT(evtSaveTableCtx, pTable, 56);

#ifdef __cplusplus
extern "C" {
#endif
s64 evtCommandInputAnimParam(evtCommandArgInputAnim *a0, void *a1, s64 a2);
void evtCommandOutputAnimParam(void *pBuffer, evtCommandArgOutputAnim *pCommandArgOutputAnim, u8 endianType);
appResrcUnit *evtCommandRequestModelAnim(evtCommandRunContext *a0);
s64 evtCommandUpdateModelAnim(evtCommandArgEnv *a0);
void evtNoOp(s64 a0);
void evtCmdParamInitDefault(s64 a0, evtCmdWork *a1);
s64 evtParamLoadFull(evtCmdWork *a0, void *a1, s64 a2);
void evtParamSaveFull(void *a0, evtSaveFullCtx *a1, u8 a2);
appResrcUnit *evtCommandRequestEmoteAnim(evtCommandRunContext *a0);
bool evtAnimIsCommandChanged(evtCommandRunContext *a0);
void evtStateInit(s64 a0, evtInitCtx *a1);
s64 evtParamLoad(evtLoadParamCtx *a0, void *a1, s64 a2);
void evtParamSave(void *pBuffer, evtSaveCtx *pSaveCtx, u8 endianType);
s64 evtAnimEmotePlay(evtCommandRunContext *a0);
bool evtAnimCommandDiffers(evtCommandRunContext *a0);
void evtStateInitSmall(s64 a0, evtCmdWork *a1);
void evtParamLoadBasic(evtCmdWork *a0, void *a1, s64 a2);
void evtParamSaveBasic(void *pBuffer, evtSaveBasicCtx *pSaveBasicCtx, u8 endianType);
s64 evtCommandRequestAnimSequence(evtCommandRunContext *a0);
s64 evtCommandUpdateAnimSequence(evtCommandRunContext *a0);
void evtNoOpSlot(s64 a0);
void evtStateInitFull(s64 a0, evtInitFullCtx *a1);
void evtParamLoadTable(evtLoadTableCtx *a0, void *a1, s64 a2);
void evtParamSaveTable(void *pBuffer, evtSaveTableCtx *pCtx, u8 endianType);
extern s32 evtEmoteAnimIds[15] HIDDEN;
#ifdef __cplusplus
}
#endif
