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

/// Size 0x60.
typedef struct gfdRenderStateCmd_tag
{
    s64 pNext; ///< 0x0
    s64 pData; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s64 pCallback; ///< 0x18
    u8 unk20[48]; ///< 0x20
    s32 stateId; ///< 0x50
    u8 unk54[4]; ///< 0x54
    s64 param; ///< 0x58
} gfdRenderStateCmd;
SIZE_ASSERT(gfdRenderStateCmd, 96);
OFFSET_ASSERT(gfdRenderStateCmd, pNext, 0);
OFFSET_ASSERT(gfdRenderStateCmd, pData, 8);
OFFSET_ASSERT(gfdRenderStateCmd, unk10, 16);
OFFSET_ASSERT(gfdRenderStateCmd, pCallback, 24);
OFFSET_ASSERT(gfdRenderStateCmd, unk20, 32);
OFFSET_ASSERT(gfdRenderStateCmd, stateId, 80);
OFFSET_ASSERT(gfdRenderStateCmd, unk54, 84);
OFFSET_ASSERT(gfdRenderStateCmd, param, 88);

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
