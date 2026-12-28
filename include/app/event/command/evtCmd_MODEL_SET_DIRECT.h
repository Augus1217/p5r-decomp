#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x40.
typedef struct evtArgBuffer_tag
{
    u8 unk0[56]; ///< 0x0
    u32 *pData; ///< 0x38
} evtArgBuffer;
SIZE_ASSERT(evtArgBuffer, 64);
OFFSET_ASSERT(evtArgBuffer, unk0, 0);
OFFSET_ASSERT(evtArgBuffer, pData, 56);

/// Size 0x40.
typedef struct evtAssetQuery_tag
{
    u8 unk0[8]; ///< 0x0
    s16 ready; ///< 0x8
    u8 unka[2]; ///< 0xA
    s32 assetId; ///< 0xC
    u8 unk10[40]; ///< 0x10
    evtCommandTransformState *pTransform; ///< 0x38
} evtAssetQuery;
SIZE_ASSERT(evtAssetQuery, 64);
OFFSET_ASSERT(evtAssetQuery, unk0, 0);
OFFSET_ASSERT(evtAssetQuery, ready, 8);
OFFSET_ASSERT(evtAssetQuery, unka, 10);
OFFSET_ASSERT(evtAssetQuery, assetId, 12);
OFFSET_ASSERT(evtAssetQuery, unk10, 16);
OFFSET_ASSERT(evtAssetQuery, pTransform, 56);

/// Size 0x40.
typedef struct evtCommandArgModelAlphaInit_tag
{
    u8 unk0[12]; ///< 0x0
    s32 assetId; ///< 0xC
    u8 unk10[40]; ///< 0x10
    evtLightOutput *pParam; ///< 0x38
} evtCommandArgModelAlphaInit;
SIZE_ASSERT(evtCommandArgModelAlphaInit, 64);
OFFSET_ASSERT(evtCommandArgModelAlphaInit, unk0, 0);
OFFSET_ASSERT(evtCommandArgModelAlphaInit, assetId, 12);
OFFSET_ASSERT(evtCommandArgModelAlphaInit, unk10, 16);
OFFSET_ASSERT(evtCommandArgModelAlphaInit, pParam, 56);

/// Size 0x40.
typedef struct evtCommandArgOutputMove_tag
{
    u8 unk0[56]; ///< 0x0
    evtCommandMoveParam *pParam; ///< 0x38
} evtCommandArgOutputMove;
SIZE_ASSERT(evtCommandArgOutputMove, 64);
OFFSET_ASSERT(evtCommandArgOutputMove, unk0, 0);
OFFSET_ASSERT(evtCommandArgOutputMove, pParam, 56);

/// Size 0x34.
typedef struct evtCommandMoveParam_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 posZ; ///< 0x8
    f32 rotX; ///< 0xC
    f32 rotY; ///< 0x10
    f32 rotZ; ///< 0x14
    s32 moveType; ///< 0x18
    s32 frames; ///< 0x1C
    s32 flags; ///< 0x20
    f32 speed; ///< 0x24
    s32 flagMask; ///< 0x28
    s32 delay; ///< 0x2C
    s32 easeType; ///< 0x30
} evtCommandMoveParam;
SIZE_ASSERT(evtCommandMoveParam, 52);
OFFSET_ASSERT(evtCommandMoveParam, posX, 0);
OFFSET_ASSERT(evtCommandMoveParam, posY, 4);
OFFSET_ASSERT(evtCommandMoveParam, posZ, 8);
OFFSET_ASSERT(evtCommandMoveParam, rotX, 12);
OFFSET_ASSERT(evtCommandMoveParam, rotY, 16);
OFFSET_ASSERT(evtCommandMoveParam, rotZ, 20);
OFFSET_ASSERT(evtCommandMoveParam, moveType, 24);
OFFSET_ASSERT(evtCommandMoveParam, frames, 28);
OFFSET_ASSERT(evtCommandMoveParam, flags, 32);
OFFSET_ASSERT(evtCommandMoveParam, speed, 36);
OFFSET_ASSERT(evtCommandMoveParam, flagMask, 40);
OFFSET_ASSERT(evtCommandMoveParam, delay, 44);
OFFSET_ASSERT(evtCommandMoveParam, easeType, 48);

/// Size 0x18.
typedef struct evtCommandTransformState_tag
{
    s32 valW; ///< 0x0
    s32 valX; ///< 0x4
    s32 valY; ///< 0x8
    s32 scale; ///< 0xC
    s32 valU; ///< 0x10
    s32 valZ; ///< 0x14
} evtCommandTransformState;
SIZE_ASSERT(evtCommandTransformState, 24);
OFFSET_ASSERT(evtCommandTransformState, valW, 0);
OFFSET_ASSERT(evtCommandTransformState, valX, 4);
OFFSET_ASSERT(evtCommandTransformState, valY, 8);
OFFSET_ASSERT(evtCommandTransformState, scale, 12);
OFFSET_ASSERT(evtCommandTransformState, valU, 16);
OFFSET_ASSERT(evtCommandTransformState, valZ, 20);

/// Size 0x1C.
typedef struct evtLightOutput_tag
{
    s32 dirX; ///< 0x0
    s32 flags; ///< 0x4
    s32 dirZ; ///< 0x8
    s32 unkc; ///< 0xC
    s32 ambient; ///< 0x10
    s32 diffuse; ///< 0x14
    s32 specular; ///< 0x18
} evtLightOutput;
SIZE_ASSERT(evtLightOutput, 28);
OFFSET_ASSERT(evtLightOutput, dirX, 0);
OFFSET_ASSERT(evtLightOutput, flags, 4);
OFFSET_ASSERT(evtLightOutput, dirZ, 8);
OFFSET_ASSERT(evtLightOutput, unkc, 12);
OFFSET_ASSERT(evtLightOutput, ambient, 16);
OFFSET_ASSERT(evtLightOutput, diffuse, 20);
OFFSET_ASSERT(evtLightOutput, specular, 24);

/// Size 0x40.
typedef struct evtLoadCtx_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pLocalValues; ///< 0x38
} evtLoadCtx;
SIZE_ASSERT(evtLoadCtx, 64);
OFFSET_ASSERT(evtLoadCtx, unk0, 0);
OFFSET_ASSERT(evtLoadCtx, pLocalValues, 56);

/// Size 0x40.
typedef struct evtMiscModelAlphaCmdWork_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pParam; ///< 0x38
} evtMiscModelAlphaCmdWork;
SIZE_ASSERT(evtMiscModelAlphaCmdWork, 64);
OFFSET_ASSERT(evtMiscModelAlphaCmdWork, unk0, 0);
OFFSET_ASSERT(evtMiscModelAlphaCmdWork, pParam, 56);

/// Size 0x40.
typedef struct evtMiscModelAlphaSource_tag
{
    u8 unk0[56]; ///< 0x0
    evtMiscModelAlphaValues *pValues; ///< 0x38
} evtMiscModelAlphaSource;
SIZE_ASSERT(evtMiscModelAlphaSource, 64);
OFFSET_ASSERT(evtMiscModelAlphaSource, unk0, 0);
OFFSET_ASSERT(evtMiscModelAlphaSource, pValues, 56);

/// Size 0x10.
typedef struct evtMiscModelAlphaValues_tag
{
    s32 alphaMode; ///< 0x0
    u8 alphaStart; ///< 0x4
    u8 alphaEnd; ///< 0x5
    u8 alphaMin; ///< 0x6
    u8 alphaMax; ///< 0x7
    s32 alphaTime; ///< 0x8
    u8 alphaLayer; ///< 0xC
    u8 alphaBlend; ///< 0xD
    u8 alphaPriority; ///< 0xE
    u8 alphaFlags; ///< 0xF
} evtMiscModelAlphaValues;
SIZE_ASSERT(evtMiscModelAlphaValues, 16);
OFFSET_ASSERT(evtMiscModelAlphaValues, alphaMode, 0);
OFFSET_ASSERT(evtMiscModelAlphaValues, alphaStart, 4);
OFFSET_ASSERT(evtMiscModelAlphaValues, alphaEnd, 5);
OFFSET_ASSERT(evtMiscModelAlphaValues, alphaMin, 6);
OFFSET_ASSERT(evtMiscModelAlphaValues, alphaMax, 7);
OFFSET_ASSERT(evtMiscModelAlphaValues, alphaTime, 8);
OFFSET_ASSERT(evtMiscModelAlphaValues, alphaLayer, 12);
OFFSET_ASSERT(evtMiscModelAlphaValues, alphaBlend, 13);
OFFSET_ASSERT(evtMiscModelAlphaValues, alphaPriority, 14);
OFFSET_ASSERT(evtMiscModelAlphaValues, alphaFlags, 15);

/// Size 0x40.
typedef struct evtMiscMoverOwner_tag
{
    u8 unk0[56]; ///< 0x0
    utlMoverWork_s **pMoverWork; ///< 0x38
} evtMiscMoverOwner;
SIZE_ASSERT(evtMiscMoverOwner, 64);
OFFSET_ASSERT(evtMiscMoverOwner, unk0, 0);
OFFSET_ASSERT(evtMiscMoverOwner, pMoverWork, 56);

/// Size 0x40.
typedef struct evtStoreCtx_tag
{
    u8 unk0[56]; ///< 0x0
    u32 *pArgValues; ///< 0x38
} evtStoreCtx;
SIZE_ASSERT(evtStoreCtx, 64);
OFFSET_ASSERT(evtStoreCtx, unk0, 0);
OFFSET_ASSERT(evtStoreCtx, pArgValues, 56);

#ifdef __cplusplus
extern "C" {
#endif
s64 evtCommandNoop(void);
bool evtCommandCheckAssetReadyA(evtModelCommand *pModelCommand);
void evtCmdDummyDestroy(s64 a0);
void evtArgBufferClear(s64 a0, evtArgBuffer *a1);
s64 evtLocalLoadArgs(evtLoadCtx *a0, void *a1, s64 a2);
void evtLocalStoreArgs(void *pBuffer, evtStoreCtx *pStoreCtx, u8 endianType);
s64 evtCommandRequestModelAlpha(evtCommandRunContext *a0);
bool evtCommandUpdateModelAlpha(evtCommandRunContext *pContext);
void evtMiscDestroyMoverHandle(evtMiscMoverOwner *pMiscMoverOwner);
s64 evtFileParamInit_MODEL_ALPHA(evtFileWork_s *a1, evtCommandArgModelAlphaInit *a2);
s64 evtMiscReadModelAlphaParam(evtMiscModelAlphaCmdWork *a0, void *a1, s64 a2);
s64 evtMiscWriteModelAlphaParam(void *a0, evtMiscModelAlphaSource *a1, u8 a2);
char evtCommandRequest_MODEL_SET_DIRECT(evtCommandWork_s *work);
u32 evtCommandUpdate_MODEL_SET_DIRECT(evtCommandWork_s *work);
void evtCommandDestroyEmpty(s64 a0);
s64 evtCommandRequestAssetTransform(evtFileWork_s *a0, evtAssetQuery *a1);
s64 evtCommandInputMoveParam(evtCmdWork *a0, void *a1, u8 a2);
void evtCommandOutputMoveParam(void *pBuffer, evtCommandArgOutputMove *pCommandArgOutputMove, u8 endianType);
#ifdef __cplusplus
}
#endif
