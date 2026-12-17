#pragma once

#include "types.h"
#include "forward.h"

struct evtArgBuffer_tag
{
    u8 unk0[56];
    s64 pData;
};
SIZE_ASSERT(evtArgBuffer_tag, 64);
OFFSET_ASSERT(evtArgBuffer_tag, unk0, 0);
OFFSET_ASSERT(evtArgBuffer_tag, pData, 56);

struct evtAssetQuery_tag
{
    u8 unk0[8];
    s16 ready;
    u8 unka[2];
    s32 assetId;
    u8 unk10[40];
    evtCommandTransformState_tag *pTransform;
};
SIZE_ASSERT(evtAssetQuery_tag, 64);
OFFSET_ASSERT(evtAssetQuery_tag, unk0, 0);
OFFSET_ASSERT(evtAssetQuery_tag, ready, 8);
OFFSET_ASSERT(evtAssetQuery_tag, unka, 10);
OFFSET_ASSERT(evtAssetQuery_tag, assetId, 12);
OFFSET_ASSERT(evtAssetQuery_tag, unk10, 16);
OFFSET_ASSERT(evtAssetQuery_tag, pTransform, 56);

struct evtCommandArgModelAlphaInit_tag
{
    u8 unk0[12];
    s32 assetId;
    u8 unk10[40];
    evtLightOutput_tag *pParam;
};
SIZE_ASSERT(evtCommandArgModelAlphaInit_tag, 64);
OFFSET_ASSERT(evtCommandArgModelAlphaInit_tag, unk0, 0);
OFFSET_ASSERT(evtCommandArgModelAlphaInit_tag, assetId, 12);
OFFSET_ASSERT(evtCommandArgModelAlphaInit_tag, unk10, 16);
OFFSET_ASSERT(evtCommandArgModelAlphaInit_tag, pParam, 56);

struct evtCommandArgOutputMove_tag
{
    u8 unk0[56];
    evtCommandMoveParam_tag *pParam;
};
SIZE_ASSERT(evtCommandArgOutputMove_tag, 64);
OFFSET_ASSERT(evtCommandArgOutputMove_tag, unk0, 0);
OFFSET_ASSERT(evtCommandArgOutputMove_tag, pParam, 56);

struct evtCommandMoveParam_tag
{
    f32 posX;
    f32 posY;
    f32 posZ;
    f32 rotX;
    f32 rotY;
    f32 rotZ;
    s32 moveType;
    s32 frames;
    s32 flags;
    f32 speed;
    s32 flagMask;
    s32 delay;
    s32 easeType;
};
SIZE_ASSERT(evtCommandMoveParam_tag, 52);
OFFSET_ASSERT(evtCommandMoveParam_tag, posX, 0);
OFFSET_ASSERT(evtCommandMoveParam_tag, posY, 4);
OFFSET_ASSERT(evtCommandMoveParam_tag, posZ, 8);
OFFSET_ASSERT(evtCommandMoveParam_tag, rotX, 12);
OFFSET_ASSERT(evtCommandMoveParam_tag, rotY, 16);
OFFSET_ASSERT(evtCommandMoveParam_tag, rotZ, 20);
OFFSET_ASSERT(evtCommandMoveParam_tag, moveType, 24);
OFFSET_ASSERT(evtCommandMoveParam_tag, frames, 28);
OFFSET_ASSERT(evtCommandMoveParam_tag, flags, 32);
OFFSET_ASSERT(evtCommandMoveParam_tag, speed, 36);
OFFSET_ASSERT(evtCommandMoveParam_tag, flagMask, 40);
OFFSET_ASSERT(evtCommandMoveParam_tag, delay, 44);
OFFSET_ASSERT(evtCommandMoveParam_tag, easeType, 48);

struct evtCommandTransformState_tag
{
    u8 unk0[4];
    s32 valX;
    s32 valY;
    u8 unkc[8];
    s32 valZ;
};
SIZE_ASSERT(evtCommandTransformState_tag, 24);
OFFSET_ASSERT(evtCommandTransformState_tag, unk0, 0);
OFFSET_ASSERT(evtCommandTransformState_tag, valX, 4);
OFFSET_ASSERT(evtCommandTransformState_tag, valY, 8);
OFFSET_ASSERT(evtCommandTransformState_tag, unkc, 12);
OFFSET_ASSERT(evtCommandTransformState_tag, valZ, 20);

struct evtLightOutput_tag
{
    u8 unk0[8];
    s32 dirZ;
    s32 unkc;
    u8 unk10[8];
    s32 specular;
};
SIZE_ASSERT(evtLightOutput_tag, 28);
OFFSET_ASSERT(evtLightOutput_tag, unk0, 0);
OFFSET_ASSERT(evtLightOutput_tag, dirZ, 8);
OFFSET_ASSERT(evtLightOutput_tag, unkc, 12);
OFFSET_ASSERT(evtLightOutput_tag, unk10, 16);
OFFSET_ASSERT(evtLightOutput_tag, specular, 24);

struct evtLoadCtx_tag
{
    u8 unk0[56];
    s64 pLocalValues;
};
SIZE_ASSERT(evtLoadCtx_tag, 64);
OFFSET_ASSERT(evtLoadCtx_tag, unk0, 0);
OFFSET_ASSERT(evtLoadCtx_tag, pLocalValues, 56);

struct evtMiscModelAlphaCmdWork_tag
{
    u8 unk0[56];
    s64 pParam;
};
SIZE_ASSERT(evtMiscModelAlphaCmdWork_tag, 64);
OFFSET_ASSERT(evtMiscModelAlphaCmdWork_tag, unk0, 0);
OFFSET_ASSERT(evtMiscModelAlphaCmdWork_tag, pParam, 56);

struct evtMiscModelAlphaSource_tag
{
    u8 unk0[56];
    s64 pValues;
};
SIZE_ASSERT(evtMiscModelAlphaSource_tag, 64);
OFFSET_ASSERT(evtMiscModelAlphaSource_tag, unk0, 0);
OFFSET_ASSERT(evtMiscModelAlphaSource_tag, pValues, 56);

struct evtMiscMoverOwner_tag
{
    u8 unk0[56];
    s64 pMoverWork;
};
SIZE_ASSERT(evtMiscMoverOwner_tag, 64);
OFFSET_ASSERT(evtMiscMoverOwner_tag, unk0, 0);
OFFSET_ASSERT(evtMiscMoverOwner_tag, pMoverWork, 56);

struct evtStoreCtx_tag
{
    u8 unk0[56];
    s64 pArgValues;
};
SIZE_ASSERT(evtStoreCtx_tag, 64);
OFFSET_ASSERT(evtStoreCtx_tag, unk0, 0);
OFFSET_ASSERT(evtStoreCtx_tag, pArgValues, 56);

#ifdef __cplusplus
extern "C" {
#endif
s64 evtCommandNoop(void);
s64 evtCommandCheckAssetReadyA(evtModelCommand_tag *a0);
void evtCmdDummyDestroy(s64 a0);
void evtArgBufferClear(s64 a0, evtArgBuffer_tag *a1);
s64 evtLocalLoadArgs(evtLoadCtx_tag *a0, void *a1, s64 a2);
void evtLocalStoreArgs(void *a0, evtStoreCtx_tag *a1, u8 a2);
s64 evtCommandRequestModelAlpha(evtCommandRunContext_tag *a0);
bool evtCommandUpdateModelAlpha(evtCommandRunContext_tag *a0);
void evtMiscDestroyMoverHandle(evtMiscMoverOwner_tag *a0);
s64 evtFileParamInit_MODEL_ALPHA(evtFileWork_s *a1, evtCommandArgModelAlphaInit_tag *a1_);
s64 evtMiscReadModelAlphaParam(evtMiscModelAlphaCmdWork_tag *a0, void *a1, s64 a2);
s64 evtMiscWriteModelAlphaParam(void *a0, evtMiscModelAlphaSource_tag *a1, u8 a2);
char evtCommandRequest_MODEL_SET_DIRECT(evtCommandWork_s *work);
u32 evtCommandUpdate_MODEL_SET_DIRECT(evtCommandWork_s *work);
void evtCommandDestroyEmpty(s64 a0);
s64 evtCommandRequestAssetTransform(evtFileWork_s *a0, evtAssetQuery_tag *a1);
s64 evtCommandInputMoveParam(evtCmdWork_tag *a0, void *a1, u8 a2);
void evtCommandOutputMoveParam(void *a0, evtCommandArgOutputMove_tag *a1, u8 a2);
#ifdef __cplusplus
}
#endif
