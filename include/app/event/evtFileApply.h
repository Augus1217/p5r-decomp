#pragma once

#include "types.h"
#include "forward.h"

struct evtModelAttachData_tag
{
    s32 flags;
    u8 unk4[4];
    s32 assetId;
    u8 unkc[4];
    f32 offsetX;
    f32 offsetY;
    f32 offsetZ;
    f32 rotateX;
    f32 rotateY;
    f32 rotateZ;
};
SIZE_ASSERT(evtModelAttachData_tag, 40);
OFFSET_ASSERT(evtModelAttachData_tag, flags, 0);
OFFSET_ASSERT(evtModelAttachData_tag, unk4, 4);
OFFSET_ASSERT(evtModelAttachData_tag, assetId, 8);
OFFSET_ASSERT(evtModelAttachData_tag, unkc, 12);
OFFSET_ASSERT(evtModelAttachData_tag, offsetX, 16);
OFFSET_ASSERT(evtModelAttachData_tag, offsetY, 20);
OFFSET_ASSERT(evtModelAttachData_tag, offsetZ, 24);
OFFSET_ASSERT(evtModelAttachData_tag, rotateX, 28);
OFFSET_ASSERT(evtModelAttachData_tag, rotateY, 32);
OFFSET_ASSERT(evtModelAttachData_tag, rotateZ, 36);

struct evtModelCommandData_tag
{
    u8 unk0[12];
    s32 assetId;
    u8 unk10[4];
    f32 startTime;
    u8 unk18[32];
    evtModelAttachData_tag *pAttachData;
};
SIZE_ASSERT(evtModelCommandData_tag, 64);
OFFSET_ASSERT(evtModelCommandData_tag, unk0, 0);
OFFSET_ASSERT(evtModelCommandData_tag, assetId, 12);
OFFSET_ASSERT(evtModelCommandData_tag, unk10, 16);
OFFSET_ASSERT(evtModelCommandData_tag, startTime, 20);
OFFSET_ASSERT(evtModelCommandData_tag, unk18, 24);
OFFSET_ASSERT(evtModelCommandData_tag, pAttachData, 56);

struct evtModelCommand_tag
{
    u8 unk0[16];
    s64 fileWork;
    u8 unk18[8];
    evtModelCommandData_tag *pData;
};
SIZE_ASSERT(evtModelCommand_tag, 40);
OFFSET_ASSERT(evtModelCommand_tag, unk0, 0);
OFFSET_ASSERT(evtModelCommand_tag, fileWork, 16);
OFFSET_ASSERT(evtModelCommand_tag, unk18, 24);
OFFSET_ASSERT(evtModelCommand_tag, pData, 32);

struct evtSubParamSetCommand_tag
{
    u8 unk0[56];
    evtSubParamSetData_tag *pData;
};
SIZE_ASSERT(evtSubParamSetCommand_tag, 64);
OFFSET_ASSERT(evtSubParamSetCommand_tag, unk0, 0);
OFFSET_ASSERT(evtSubParamSetCommand_tag, pData, 56);

struct evtSubParamSetData_tag
{
    s32 kind;
    s32 mode;
    s32 index;
    s32 value;
};
SIZE_ASSERT(evtSubParamSetData_tag, 16);
OFFSET_ASSERT(evtSubParamSetData_tag, kind, 0);
OFFSET_ASSERT(evtSubParamSetData_tag, mode, 4);
OFFSET_ASSERT(evtSubParamSetData_tag, index, 8);
OFFSET_ASSERT(evtSubParamSetData_tag, value, 12);

struct evtTexMoveParamBlock_tag
{
    s32 curveType;
    f32 speed;
    s32 startFrame;
    s32 endFrame;
};
SIZE_ASSERT(evtTexMoveParamBlock_tag, 16);
OFFSET_ASSERT(evtTexMoveParamBlock_tag, curveType, 0);
OFFSET_ASSERT(evtTexMoveParamBlock_tag, speed, 4);
OFFSET_ASSERT(evtTexMoveParamBlock_tag, startFrame, 8);
OFFSET_ASSERT(evtTexMoveParamBlock_tag, endFrame, 12);

struct evtTexMoveParamWork_tag
{
    u8 unk0[56];
    evtTexMoveParamBlock_tag *pBlock;
};
SIZE_ASSERT(evtTexMoveParamWork_tag, 64);
OFFSET_ASSERT(evtTexMoveParamWork_tag, unk0, 0);
OFFSET_ASSERT(evtTexMoveParamWork_tag, pBlock, 56);

#ifdef __cplusplus
extern "C" {
#endif
s64 evtFileSetShoesType(evtModelCommand_tag *a0);
s64 evtFileGetShoesType(evtFileWork_s *a0, evtAssetQuery_tag *a1);
s64 evtSubParamGet(evtCmdWork_tag *a0, void *a1, s64 a2);
void evtSubParamSet(void *a0, evtSubParamSetCommand_tag *a1, u8 a2);
s64 evtFileAssetApplyResrc(evtModelCommand_tag *a0);
void evtParamInit(s64 a0, evtCmdWork_tag *a1);
s64 evtTexMoveParamInput(evtCmdWork_tag *a0, void *a1, s64 a2);
void evtTexMoveParamOutput(void *a0, evtTexMoveParamWork_tag *a1, u8 a2);
s64 evtFileAssetApplyResrcArg(evtModelCommand_tag *a0);
#ifdef __cplusplus
}
#endif
