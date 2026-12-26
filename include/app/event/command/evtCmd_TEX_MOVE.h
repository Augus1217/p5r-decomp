#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x40.
typedef struct evtCmdTexMoveWork_tag
{
    u8 unk0[56]; ///< 0x0
    utlMoverWork_s **ppMover; ///< 0x38
} evtCmdTexMoveWork;
SIZE_ASSERT(evtCmdTexMoveWork, 64);
OFFSET_ASSERT(evtCmdTexMoveWork, unk0, 0);
OFFSET_ASSERT(evtCmdTexMoveWork, ppMover, 56);

/// Size 0x40.
typedef struct evtPairOutputParam_tag
{
    u8 unk0[56]; ///< 0x0
    evtParamOutputPairBlock *pBlock; ///< 0x38
} evtPairOutputParam;
SIZE_ASSERT(evtPairOutputParam, 64);
OFFSET_ASSERT(evtPairOutputParam, unk0, 0);
OFFSET_ASSERT(evtPairOutputParam, pBlock, 56);

/// Size 0x10.
typedef struct evtParamInputPairBlock_tag
{
    s32 blockType; ///< 0x0
    s32 mode; ///< 0x4
    f32 valX; ///< 0x8
    f32 valY; ///< 0xC
} evtParamInputPairBlock;
SIZE_ASSERT(evtParamInputPairBlock, 16);
OFFSET_ASSERT(evtParamInputPairBlock, blockType, 0);
OFFSET_ASSERT(evtParamInputPairBlock, mode, 4);
OFFSET_ASSERT(evtParamInputPairBlock, valX, 8);
OFFSET_ASSERT(evtParamInputPairBlock, valY, 12);

/// Size 0x10.
typedef struct evtParamOutputPairBlock_tag
{
    s32 kind; ///< 0x0
    s32 mode; ///< 0x4
    f32 valX; ///< 0x8
    f32 valY; ///< 0xC
} evtParamOutputPairBlock;
SIZE_ASSERT(evtParamOutputPairBlock, 16);
OFFSET_ASSERT(evtParamOutputPairBlock, kind, 0);
OFFSET_ASSERT(evtParamOutputPairBlock, mode, 4);
OFFSET_ASSERT(evtParamOutputPairBlock, valX, 8);
OFFSET_ASSERT(evtParamOutputPairBlock, valY, 12);

/// Size 0x40.
typedef struct evtParamPairWork_tag
{
    u8 unk0[56]; ///< 0x0
    evtParamInputPairBlock *pBlock; ///< 0x38
} evtParamPairWork;
SIZE_ASSERT(evtParamPairWork, 64);
OFFSET_ASSERT(evtParamPairWork, unk0, 0);
OFFSET_ASSERT(evtParamPairWork, pBlock, 56);

/// Size 0x40.
typedef struct evtSaveTransformCmd_tag
{
    u8 unk0[56]; ///< 0x0
    evtSaveTransformParam *pParam; ///< 0x38
} evtSaveTransformCmd;
SIZE_ASSERT(evtSaveTransformCmd, 64);
OFFSET_ASSERT(evtSaveTransformCmd, unk0, 0);
OFFSET_ASSERT(evtSaveTransformCmd, pParam, 56);

/// Size 0x2C.
typedef struct evtSaveTransformParam_tag
{
    s32 flags; ///< 0x0
    s32 kind; ///< 0x4
    s32 mode; ///< 0x8
    s32 group; ///< 0xC
    f32 posX; ///< 0x10
    f32 posY; ///< 0x14
    f32 posZ; ///< 0x18
    f32 rotX; ///< 0x1C
    f32 rotY; ///< 0x20
    f32 rotZ; ///< 0x24
    f32 scale; ///< 0x28
} evtSaveTransformParam;
SIZE_ASSERT(evtSaveTransformParam, 44);
OFFSET_ASSERT(evtSaveTransformParam, flags, 0);
OFFSET_ASSERT(evtSaveTransformParam, kind, 4);
OFFSET_ASSERT(evtSaveTransformParam, mode, 8);
OFFSET_ASSERT(evtSaveTransformParam, group, 12);
OFFSET_ASSERT(evtSaveTransformParam, posX, 16);
OFFSET_ASSERT(evtSaveTransformParam, posY, 20);
OFFSET_ASSERT(evtSaveTransformParam, posZ, 24);
OFFSET_ASSERT(evtSaveTransformParam, rotX, 28);
OFFSET_ASSERT(evtSaveTransformParam, rotY, 32);
OFFSET_ASSERT(evtSaveTransformParam, rotZ, 36);
OFFSET_ASSERT(evtSaveTransformParam, scale, 40);

#ifdef __cplusplus
extern "C" {
#endif
char evtCommandRequest_TEX_MOVE(evtCommandWork_s *pWork);
u32 evtCommandUpdate_TEX_MOVE(evtCommandWork_s *pWork);
void evtCommandRender_TEX_MOVE(evtCommandWork_s *pWork);
void evtCommandDestroy_TEX_MOVE(evtCmdTexMoveWork *pCmdTexMoveWork);
void evtInitCommandParam_TEX_MOVE(evtFileWork_s *hFile, evtModelRotateCommonWork *pCommonWork);
void evtParamInputPair(evtParamPairWork *a0, void *a1, s64 a2);
void evtParamOutputPair(void *pBuffer, evtPairOutputParam *pPairOutputParam, u8 endianType);
s64 evtModelCommandRegisterFieldAsset(evtModelCommand *a0);
void evtParamBlockClear(s64 a0, evtCmdWork *a1);
void evtParamInputFull(evtCmdWork *a0, void *a1, s64 a2);
void evtSaveTransform(void *pBuffer, evtSaveTransformCmd *pCmd, u8 endianType);
#ifdef __cplusplus
}
#endif
