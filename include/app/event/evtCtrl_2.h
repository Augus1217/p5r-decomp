#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x30.
typedef struct evtCtrlFadeRenderArg_tag
{
    u8 unk0[3]; ///< 0x0
    u8 alpha; ///< 0x3
    u8 unk4[36]; ///< 0x4
    s64 pTexture; ///< 0x28
} evtCtrlFadeRenderArg;
SIZE_ASSERT(evtCtrlFadeRenderArg, 48);
OFFSET_ASSERT(evtCtrlFadeRenderArg, unk0, 0);
OFFSET_ASSERT(evtCtrlFadeRenderArg, alpha, 3);
OFFSET_ASSERT(evtCtrlFadeRenderArg, unk4, 4);
OFFSET_ASSERT(evtCtrlFadeRenderArg, pTexture, 40);

#ifdef __cplusplus
extern "C" {
#endif
void *evtCtrlFadeUpdateTask(gfdTask *a_TaskID, f32 a_DeltaTime);
void evtCtrlRenderFadeOT_func(void *a_pData, evtCtrlFadeRenderArg *a1);
void evtCtrlRenderScnShotOT_func(void *a_pData, void *a_pUserData);
s64 evtCtrlPfxUpdateTask(gfdTask *a_TaskID, f32 a_DeltaTime);
#ifdef __cplusplus
}
#endif
