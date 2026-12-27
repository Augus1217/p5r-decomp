#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct gfdCallbackNode_tag
{
    s64 pFunc; ///< 0x0
    s64 pNext; ///< 0x8
} gfdCallbackNode;
SIZE_ASSERT(gfdCallbackNode, 16);
OFFSET_ASSERT(gfdCallbackNode, pFunc, 0);
OFFSET_ASSERT(gfdCallbackNode, pNext, 8);

#ifdef __cplusplus
extern "C" {
#endif
void gfdRenderSetScene(u32 index, gfdScene *pScene);
gfdScene *gfdRenderGetState(u32 index);
gfdCamera *gfdRenderGetSceneCamera(u32 no);
gfdLight *gfdRenderGetSceneLight(u32 type, u32 index);
void gfdRenderStateSet(u32 prio, u32 state, s64 value);
s64 gfdRenderApplyState(s64 unusedArg, gfdCallbackNode *arg) HIDDEN;
#ifdef __cplusplus
}
#endif
