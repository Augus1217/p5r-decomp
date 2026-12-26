#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x28.
typedef struct evtModelAttachData_tag
{
    s32 flags; ///< 0x0
    f32 scale; ///< 0x4
    s32 assetId; ///< 0x8
    u8 unkc[4]; ///< 0xC
    f32 offsetX; ///< 0x10
    f32 offsetY; ///< 0x14
    f32 offsetZ; ///< 0x18
    f32 rotateX; ///< 0x1C
    f32 rotateY; ///< 0x20
    f32 rotateZ; ///< 0x24
} evtModelAttachData;
SIZE_ASSERT(evtModelAttachData, 40);
OFFSET_ASSERT(evtModelAttachData, flags, 0);
OFFSET_ASSERT(evtModelAttachData, scale, 4);
OFFSET_ASSERT(evtModelAttachData, assetId, 8);
OFFSET_ASSERT(evtModelAttachData, unkc, 12);
OFFSET_ASSERT(evtModelAttachData, offsetX, 16);
OFFSET_ASSERT(evtModelAttachData, offsetY, 20);
OFFSET_ASSERT(evtModelAttachData, offsetZ, 24);
OFFSET_ASSERT(evtModelAttachData, rotateX, 28);
OFFSET_ASSERT(evtModelAttachData, rotateY, 32);
OFFSET_ASSERT(evtModelAttachData, rotateZ, 36);

/// Size 0x40.
typedef struct evtModelCommandData_tag
{
    u8 unk0[12]; ///< 0x0
    s32 assetId; ///< 0xC
    u8 unk10[4]; ///< 0x10
    f32 startTime; ///< 0x14
    u8 unk18[32]; ///< 0x18
    evtModelAttachData *pAttachData; ///< 0x38
} evtModelCommandData;
SIZE_ASSERT(evtModelCommandData, 64);
OFFSET_ASSERT(evtModelCommandData, unk0, 0);
OFFSET_ASSERT(evtModelCommandData, assetId, 12);
OFFSET_ASSERT(evtModelCommandData, unk10, 16);
OFFSET_ASSERT(evtModelCommandData, startTime, 20);
OFFSET_ASSERT(evtModelCommandData, unk18, 24);
OFFSET_ASSERT(evtModelCommandData, pAttachData, 56);

/// Size 0x28.
typedef struct evtModelCommand_tag
{
    u8 unk0[16]; ///< 0x0
    evtFileWork_s *fileWork; ///< 0x10
    u8 unk18[8]; ///< 0x18
    evtModelCommandData *pData; ///< 0x20
} evtModelCommand;
SIZE_ASSERT(evtModelCommand, 40);
OFFSET_ASSERT(evtModelCommand, unk0, 0);
OFFSET_ASSERT(evtModelCommand, fileWork, 16);
OFFSET_ASSERT(evtModelCommand, unk18, 24);
OFFSET_ASSERT(evtModelCommand, pData, 32);

/// Size 0x40.
typedef struct evtSubParamSetCommand_tag
{
    u8 unk0[56]; ///< 0x0
    evtSubParamSetData *pData; ///< 0x38
} evtSubParamSetCommand;
SIZE_ASSERT(evtSubParamSetCommand, 64);
OFFSET_ASSERT(evtSubParamSetCommand, unk0, 0);
OFFSET_ASSERT(evtSubParamSetCommand, pData, 56);

/// Size 0x10.
typedef struct evtSubParamSetData_tag
{
    s32 kind; ///< 0x0
    s32 mode; ///< 0x4
    s32 index; ///< 0x8
    s32 value; ///< 0xC
} evtSubParamSetData;
SIZE_ASSERT(evtSubParamSetData, 16);
OFFSET_ASSERT(evtSubParamSetData, kind, 0);
OFFSET_ASSERT(evtSubParamSetData, mode, 4);
OFFSET_ASSERT(evtSubParamSetData, index, 8);
OFFSET_ASSERT(evtSubParamSetData, value, 12);

/// Size 0x10.
typedef struct evtTexMoveParamBlock_tag
{
    s32 curveType; ///< 0x0
    f32 speed; ///< 0x4
    s32 startFrame; ///< 0x8
    s32 endFrame; ///< 0xC
} evtTexMoveParamBlock;
SIZE_ASSERT(evtTexMoveParamBlock, 16);
OFFSET_ASSERT(evtTexMoveParamBlock, curveType, 0);
OFFSET_ASSERT(evtTexMoveParamBlock, speed, 4);
OFFSET_ASSERT(evtTexMoveParamBlock, startFrame, 8);
OFFSET_ASSERT(evtTexMoveParamBlock, endFrame, 12);

/// Size 0x40.
typedef struct evtTexMoveParamWork_tag
{
    u8 unk0[56]; ///< 0x0
    evtTexMoveParamBlock *pBlock; ///< 0x38
} evtTexMoveParamWork;
SIZE_ASSERT(evtTexMoveParamWork, 64);
OFFSET_ASSERT(evtTexMoveParamWork, unk0, 0);
OFFSET_ASSERT(evtTexMoveParamWork, pBlock, 56);

#ifdef __cplusplus
extern "C" {
#endif
s32 evtFileSetShoesType(evtModelCommand *pModelCommand);
s64 evtFileGetShoesType(evtFileWork_s *hFile, evtAssetQuery *pAssetQuery);
s64 evtSubParamGet(evtCmdWork *a0, void *a1, s64 a2);
void evtSubParamSet(void *pBuffer, evtSubParamSetCommand *pSubParamSetCommand, u8 endianType);
s32 evtFileAssetApplyResrc(evtModelCommand *pModelCommand);
void evtParamInit(s64 a0, evtCmdWork *pWork);
s64 evtTexMoveParamInput(evtCmdWork *pCmdWork, void *pBuffer, s64 endianType);
void evtTexMoveParamOutput(void *pBuffer, evtTexMoveParamWork *pTexMoveParamWork, u8 endianType);
s32 evtFileAssetApplyResrcArg(evtModelCommand *a0);
#ifdef __cplusplus
}
#endif
