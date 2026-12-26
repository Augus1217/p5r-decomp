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

/// Size 0x70.
typedef struct gfdDevicePostEffectLightSetA_tag
{
    u8 unk0[76]; ///< 0x0
    s32 lightMode; ///< 0x4C
    u8 unk50[12]; ///< 0x50
    s32 lightFlags; ///< 0x5C
    u8 unk60[12]; ///< 0x60
    s32 lightCount; ///< 0x6C
} gfdDevicePostEffectLightSetA;
SIZE_ASSERT(gfdDevicePostEffectLightSetA, 112);
OFFSET_ASSERT(gfdDevicePostEffectLightSetA, unk0, 0);
OFFSET_ASSERT(gfdDevicePostEffectLightSetA, lightMode, 76);
OFFSET_ASSERT(gfdDevicePostEffectLightSetA, unk50, 80);
OFFSET_ASSERT(gfdDevicePostEffectLightSetA, lightFlags, 92);
OFFSET_ASSERT(gfdDevicePostEffectLightSetA, unk60, 96);
OFFSET_ASSERT(gfdDevicePostEffectLightSetA, lightCount, 108);

/// Size 0x1A8.
typedef struct gfdRenderState_tag
{
    u8 unk0[56]; ///< 0x0
    void *pLight; ///< 0x38
    gfdDevicePostEffectLightSetA *pLightSetBuf[2]; ///< 0x40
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
OFFSET_ASSERT(gfdRenderState, pLight, 56);
OFFSET_ASSERT(gfdRenderState, pLightSetBuf, 64);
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
void gfdRenderSetScene(u32 index, gfdScene *pScene);
gfdRenderState *gfdRenderGetState(u32 index);
gfdCamera *gfdRenderGetSceneCamera(u32 no);
gfdLight *gfdRenderGetSceneLight(u32 type, u32 index);
void gfdRenderStateSet(u32 prio, u32 state, s64 value);
s64 gfdRenderApplyState(s64 unusedArg, gfdCallbackNode *arg) HIDDEN;
#ifdef __cplusplus
}
#endif
