#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x1C.
typedef struct evtParamInputTransformBlock_tag
{
    s32 blockType; ///< 0x0
    f32 posX; ///< 0x4
    f32 posY; ///< 0x8
    f32 posZ; ///< 0xC
    f32 rotX; ///< 0x10
    f32 rotY; ///< 0x14
    f32 rotZ; ///< 0x18
} evtParamInputTransformBlock;
SIZE_ASSERT(evtParamInputTransformBlock, 28);
OFFSET_ASSERT(evtParamInputTransformBlock, blockType, 0);
OFFSET_ASSERT(evtParamInputTransformBlock, posX, 4);
OFFSET_ASSERT(evtParamInputTransformBlock, posY, 8);
OFFSET_ASSERT(evtParamInputTransformBlock, posZ, 12);
OFFSET_ASSERT(evtParamInputTransformBlock, rotX, 16);
OFFSET_ASSERT(evtParamInputTransformBlock, rotY, 20);
OFFSET_ASSERT(evtParamInputTransformBlock, rotZ, 24);

/// Size 0x1C.
typedef struct evtParamOutputTransformBlock_tag
{
    s32 mode; ///< 0x0
    f32 posX; ///< 0x4
    f32 posY; ///< 0x8
    f32 posZ; ///< 0xC
    f32 rotX; ///< 0x10
    f32 rotY; ///< 0x14
    f32 rotZ; ///< 0x18
} evtParamOutputTransformBlock;
SIZE_ASSERT(evtParamOutputTransformBlock, 28);
OFFSET_ASSERT(evtParamOutputTransformBlock, mode, 0);
OFFSET_ASSERT(evtParamOutputTransformBlock, posX, 4);
OFFSET_ASSERT(evtParamOutputTransformBlock, posY, 8);
OFFSET_ASSERT(evtParamOutputTransformBlock, posZ, 12);
OFFSET_ASSERT(evtParamOutputTransformBlock, rotX, 16);
OFFSET_ASSERT(evtParamOutputTransformBlock, rotY, 20);
OFFSET_ASSERT(evtParamOutputTransformBlock, rotZ, 24);

/// Size 0x40.
typedef struct evtParamTransformWork_tag
{
    u8 unk0[56]; ///< 0x0
    evtParamInputTransformBlock *pBlock; ///< 0x38
} evtParamTransformWork;
SIZE_ASSERT(evtParamTransformWork, 64);
OFFSET_ASSERT(evtParamTransformWork, unk0, 0);
OFFSET_ASSERT(evtParamTransformWork, pBlock, 56);

/// Size 0x40.
typedef struct evtTransformOutputParam_tag
{
    u8 unk0[56]; ///< 0x0
    evtParamOutputTransformBlock *pBlock; ///< 0x38
} evtTransformOutputParam;
SIZE_ASSERT(evtTransformOutputParam, 64);
OFFSET_ASSERT(evtTransformOutputParam, unk0, 0);
OFFSET_ASSERT(evtTransformOutputParam, pBlock, 56);

#ifdef __cplusplus
extern "C" {
#endif
char evtCommandRequest_EFFECT_SET_DIRECT(evtCommandWork_s *work);
u32 evtCommandUpdate_EFFECT_SET_DIRECT(evtCommandWork_s *work);
s64 evtFileAssetGetTransform(evtFileWork_s *a1, evtCommandArgModelAlphaInit *a2);
void evtParamInputTransform(evtParamTransformWork *a0, void *a1, s64 a2);
void evtParamOutputTransform(void *pBuffer, evtTransformOutputParam *pTransformOutputParam, u8 endianType);
#ifdef __cplusplus
}
#endif
