#pragma once

#include "types.h"
#include "forward.h"

struct evtParamInputTransformBlock_tag
{
    u8 unk0[4];
    f32 posX;
    f32 posY;
    f32 posZ;
    f32 rotX;
    f32 rotY;
    f32 rotZ;
};
SIZE_ASSERT(evtParamInputTransformBlock_tag, 28);
OFFSET_ASSERT(evtParamInputTransformBlock_tag, unk0, 0);
OFFSET_ASSERT(evtParamInputTransformBlock_tag, posX, 4);
OFFSET_ASSERT(evtParamInputTransformBlock_tag, posY, 8);
OFFSET_ASSERT(evtParamInputTransformBlock_tag, posZ, 12);
OFFSET_ASSERT(evtParamInputTransformBlock_tag, rotX, 16);
OFFSET_ASSERT(evtParamInputTransformBlock_tag, rotY, 20);
OFFSET_ASSERT(evtParamInputTransformBlock_tag, rotZ, 24);

struct evtParamOutputTransformBlock_tag
{
    s32 mode;
    f32 posX;
    f32 posY;
    f32 posZ;
    f32 rotX;
    f32 rotY;
    f32 rotZ;
};
SIZE_ASSERT(evtParamOutputTransformBlock_tag, 28);
OFFSET_ASSERT(evtParamOutputTransformBlock_tag, mode, 0);
OFFSET_ASSERT(evtParamOutputTransformBlock_tag, posX, 4);
OFFSET_ASSERT(evtParamOutputTransformBlock_tag, posY, 8);
OFFSET_ASSERT(evtParamOutputTransformBlock_tag, posZ, 12);
OFFSET_ASSERT(evtParamOutputTransformBlock_tag, rotX, 16);
OFFSET_ASSERT(evtParamOutputTransformBlock_tag, rotY, 20);
OFFSET_ASSERT(evtParamOutputTransformBlock_tag, rotZ, 24);

struct evtParamTransformWork_tag
{
    u8 unk0[56];
    evtParamInputTransformBlock_tag *pBlock;
};
SIZE_ASSERT(evtParamTransformWork_tag, 64);
OFFSET_ASSERT(evtParamTransformWork_tag, unk0, 0);
OFFSET_ASSERT(evtParamTransformWork_tag, pBlock, 56);

struct evtTransformOutputParam_tag
{
    u8 unk0[56];
    evtParamOutputTransformBlock_tag *pBlock;
};
SIZE_ASSERT(evtTransformOutputParam_tag, 64);
OFFSET_ASSERT(evtTransformOutputParam_tag, unk0, 0);
OFFSET_ASSERT(evtTransformOutputParam_tag, pBlock, 56);

#ifdef __cplusplus
extern "C" {
#endif
char evtCommandRequest_EFFECT_SET_DIRECT(evtCommandWork_s *work);
u32 evtCommandUpdate_EFFECT_SET_DIRECT(evtCommandWork_s *work);
s64 evtFileAssetGetTransform(evtFileWork_s *a1, evtCommandArgModelAlphaInit_tag *a1_);
void evtParamInputTransform(evtParamTransformWork_tag *a0, void *a1, s64 a2);
void evtParamOutputTransform(void *a0, evtTransformOutputParam_tag *a1, u8 a2);
#ifdef __cplusplus
}
#endif
