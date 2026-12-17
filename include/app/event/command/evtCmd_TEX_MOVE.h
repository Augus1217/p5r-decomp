#pragma once

#include "types.h"
#include "forward.h"

struct evtCmdTexMoveWork_tag
{
    u8 unk0[56];
    s64 ppMover;
};
SIZE_ASSERT(evtCmdTexMoveWork_tag, 64);
OFFSET_ASSERT(evtCmdTexMoveWork_tag, unk0, 0);
OFFSET_ASSERT(evtCmdTexMoveWork_tag, ppMover, 56);

struct evtPairOutputParam_tag
{
    u8 unk0[56];
    evtParamOutputPairBlock_tag *pBlock;
};
SIZE_ASSERT(evtPairOutputParam_tag, 64);
OFFSET_ASSERT(evtPairOutputParam_tag, unk0, 0);
OFFSET_ASSERT(evtPairOutputParam_tag, pBlock, 56);

struct evtParamInputPairBlock_tag
{
    u8 unk0[4];
    s32 mode;
    f32 valX;
    f32 valY;
};
SIZE_ASSERT(evtParamInputPairBlock_tag, 16);
OFFSET_ASSERT(evtParamInputPairBlock_tag, unk0, 0);
OFFSET_ASSERT(evtParamInputPairBlock_tag, mode, 4);
OFFSET_ASSERT(evtParamInputPairBlock_tag, valX, 8);
OFFSET_ASSERT(evtParamInputPairBlock_tag, valY, 12);

struct evtParamOutputPairBlock_tag
{
    s32 kind;
    s32 mode;
    f32 valX;
    f32 valY;
};
SIZE_ASSERT(evtParamOutputPairBlock_tag, 16);
OFFSET_ASSERT(evtParamOutputPairBlock_tag, kind, 0);
OFFSET_ASSERT(evtParamOutputPairBlock_tag, mode, 4);
OFFSET_ASSERT(evtParamOutputPairBlock_tag, valX, 8);
OFFSET_ASSERT(evtParamOutputPairBlock_tag, valY, 12);

struct evtParamPairWork_tag
{
    u8 unk0[56];
    evtParamInputPairBlock_tag *pBlock;
};
SIZE_ASSERT(evtParamPairWork_tag, 64);
OFFSET_ASSERT(evtParamPairWork_tag, unk0, 0);
OFFSET_ASSERT(evtParamPairWork_tag, pBlock, 56);

struct evtSaveTransformCmd_tag
{
    u8 unk0[56];
    evtSaveTransformParam_tag *pParam;
};
SIZE_ASSERT(evtSaveTransformCmd_tag, 64);
OFFSET_ASSERT(evtSaveTransformCmd_tag, unk0, 0);
OFFSET_ASSERT(evtSaveTransformCmd_tag, pParam, 56);

struct evtSaveTransformParam_tag
{
    s32 flags;
    s32 kind;
    s32 mode;
    s32 group;
    f32 posX;
    f32 posY;
    f32 posZ;
    f32 rotX;
    f32 rotY;
    f32 rotZ;
    f32 scale;
};
SIZE_ASSERT(evtSaveTransformParam_tag, 44);
OFFSET_ASSERT(evtSaveTransformParam_tag, flags, 0);
OFFSET_ASSERT(evtSaveTransformParam_tag, kind, 4);
OFFSET_ASSERT(evtSaveTransformParam_tag, mode, 8);
OFFSET_ASSERT(evtSaveTransformParam_tag, group, 12);
OFFSET_ASSERT(evtSaveTransformParam_tag, posX, 16);
OFFSET_ASSERT(evtSaveTransformParam_tag, posY, 20);
OFFSET_ASSERT(evtSaveTransformParam_tag, posZ, 24);
OFFSET_ASSERT(evtSaveTransformParam_tag, rotX, 28);
OFFSET_ASSERT(evtSaveTransformParam_tag, rotY, 32);
OFFSET_ASSERT(evtSaveTransformParam_tag, rotZ, 36);
OFFSET_ASSERT(evtSaveTransformParam_tag, scale, 40);

#ifdef __cplusplus
extern "C" {
#endif
char evtCommandRequest_TEX_MOVE(evtCommandWork_s *pWork);
u32 evtCommandUpdate_TEX_MOVE(evtCommandWork_s *pWork);
void evtCommandRender_TEX_MOVE(evtCommandWork_s *pWork);
void evtCommandDestroy_TEX_MOVE(evtCmdTexMoveWork_tag *a0);
void evtInitCommandParam_TEX_MOVE(evtFileWork_s *hFile, evtModelRotateCommonWork_tag *a1);
void evtParamInputPair(evtParamPairWork_tag *a0, void *a1, s64 a2);
void evtParamOutputPair(void *a0, evtPairOutputParam_tag *a1, u8 a2);
s64 evtModelCommandRegisterFieldAsset(evtModelCommand_tag *a0);
void evtParamBlockClear(s64 a0, evtCmdWork_tag *a1);
void evtParamInputFull(evtCmdWork_tag *a0, void *a1, s64 a2);
void evtSaveTransform(void *a0, evtSaveTransformCmd_tag *a1, u8 a2);
#ifdef __cplusplus
}
#endif
