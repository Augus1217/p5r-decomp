#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct gfdCallbackNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} gfdCallbackNode;
SIZE_ASSERT(gfdCallbackNode, 16);
OFFSET_ASSERT(gfdCallbackNode, unk0, 0);
OFFSET_ASSERT(gfdCallbackNode, pNext, 8);

/// Size 0x1A8.
typedef struct gfdRenderState_tag
{
    u8 unk0[80]; ///< 0x0
    s64 pRootNode; ///< 0x50
    u8 unk58[280]; ///< 0x58
    f32 timer; ///< 0x170
    u8 unk174[4]; ///< 0x174
    s64 pUpdateFunc; ///< 0x178
    s64 pUpdateData; ///< 0x180
    u8 unk188[16]; ///< 0x188
    s64 pViewFunc; ///< 0x198
    s64 pViewData; ///< 0x1A0
} gfdRenderState;
SIZE_ASSERT(gfdRenderState, 424);
OFFSET_ASSERT(gfdRenderState, unk0, 0);
OFFSET_ASSERT(gfdRenderState, pRootNode, 80);
OFFSET_ASSERT(gfdRenderState, unk58, 88);
OFFSET_ASSERT(gfdRenderState, timer, 368);
OFFSET_ASSERT(gfdRenderState, unk174, 372);
OFFSET_ASSERT(gfdRenderState, pUpdateFunc, 376);
OFFSET_ASSERT(gfdRenderState, pUpdateData, 384);
OFFSET_ASSERT(gfdRenderState, unk188, 392);
OFFSET_ASSERT(gfdRenderState, pViewFunc, 408);
OFFSET_ASSERT(gfdRenderState, pViewData, 416);

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdRenderSetScene(s64 a0, gfdScene *a1);
gfdRenderState *gfdRenderGetState(s64 index);
gfdCamera *gfdRenderGetSceneCamera(u32 no);
gfdLight *gfdRenderGetSceneLight(u64 a0, u64 a1);
s64 gfdRenderStateSet(s64 a1, s64 a1_, s64 a3);
s64 gfdRenderApplyState(s64 unusedArg, gfdCallbackNode *arg);
#ifdef __cplusplus
}
#endif
