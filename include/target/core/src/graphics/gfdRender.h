#pragma once

#include "types.h"
#include "forward.h"

struct gfdCallbackNode_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(gfdCallbackNode_tag, 16);
OFFSET_ASSERT(gfdCallbackNode_tag, unk0, 0);
OFFSET_ASSERT(gfdCallbackNode_tag, pNext, 8);

struct gfdRenderState_tag
{
    u8 unk0[80];
    s64 pRootNode;
    u8 unk58[288];
    s64 pUpdateFunc;
    s64 pUpdateData;
    u8 unk188[16];
    s64 pViewFunc;
    s64 pViewData;
};
SIZE_ASSERT(gfdRenderState_tag, 424);
OFFSET_ASSERT(gfdRenderState_tag, unk0, 0);
OFFSET_ASSERT(gfdRenderState_tag, pRootNode, 80);
OFFSET_ASSERT(gfdRenderState_tag, unk58, 88);
OFFSET_ASSERT(gfdRenderState_tag, pUpdateFunc, 376);
OFFSET_ASSERT(gfdRenderState_tag, pUpdateData, 384);
OFFSET_ASSERT(gfdRenderState_tag, unk188, 392);
OFFSET_ASSERT(gfdRenderState_tag, pViewFunc, 408);
OFFSET_ASSERT(gfdRenderState_tag, pViewData, 416);

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdRenderSetScene(s64 a0, gfdScene_tag *a1);
gfdRenderState_tag *gfdRenderGetState(s64 index);
gfdCamera_tag *gfdRenderGetSceneCamera(u32 no);
gfdLight_tag *gfdRenderGetSceneLight(u64 a0, u64 a1);
s64 gfdRenderStateSet(s64 a1, s64 a1_, s64 a3);
s64 gfdRenderApplyState(s64 unusedArg, gfdCallbackNode_tag *arg);
#ifdef __cplusplus
}
#endif
