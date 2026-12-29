#pragma once

#include "types.h"
#include "forward.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/core/src/graphics/gfdPrimitive.h"

/// Size 0x30.
typedef struct evtCtrlFadeRenderArg_tag
{
    gfdRGBA color; ///< 0x0
    gfdRect dstRect; ///< 0x4
    gfdRect srcRect; ///< 0x14
    u8 unk24[4]; ///< 0x24
    s64 pTexture; ///< 0x28
} evtCtrlFadeRenderArg;
SIZE_ASSERT(evtCtrlFadeRenderArg, 48);
OFFSET_ASSERT(evtCtrlFadeRenderArg, color, 0);
OFFSET_ASSERT(evtCtrlFadeRenderArg, dstRect, 4);
OFFSET_ASSERT(evtCtrlFadeRenderArg, srcRect, 20);
OFFSET_ASSERT(evtCtrlFadeRenderArg, unk24, 36);
OFFSET_ASSERT(evtCtrlFadeRenderArg, pTexture, 40);

#ifdef __cplusplus
extern "C" {
#endif
void *evtCtrlFadeUpdateTask(gfdTask *pTask, f32 deltaTime) HIDDEN;
void evtCtrlRenderFadeOT_func(void *a_pData, evtCtrlFadeRenderArg *pArg) HIDDEN;
void evtCtrlRenderScnShotOT_func(void *a_pData, void *a_pUserData) HIDDEN;
s64 evtCtrlPfxUpdateTask(gfdTask *a_TaskID, f32 a_DeltaTime) HIDDEN;
#ifdef __cplusplus
}
#endif
