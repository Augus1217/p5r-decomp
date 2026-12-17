#pragma once

#include "types.h"
#include "forward.h"

struct evtCtrlFadeRenderArg_tag
{
    u8 unk0[3];
    u8 alpha;
    u8 unk4[36];
    s64 pTexture;
};
SIZE_ASSERT(evtCtrlFadeRenderArg_tag, 48);
OFFSET_ASSERT(evtCtrlFadeRenderArg_tag, unk0, 0);
OFFSET_ASSERT(evtCtrlFadeRenderArg_tag, alpha, 3);
OFFSET_ASSERT(evtCtrlFadeRenderArg_tag, unk4, 4);
OFFSET_ASSERT(evtCtrlFadeRenderArg_tag, pTexture, 40);

#ifdef __cplusplus
extern "C" {
#endif
void *evtCtrlFadeUpdateTask(gfdTask_tag *a_TaskID, f32 a_DeltaTime);
void evtCtrlRenderFadeOT_func(void *a_pData, evtCtrlFadeRenderArg_tag *a1);
void evtCtrlRenderScnShotOT_func(void *a_pData, void *a_pUserData);
s64 evtCtrlPfxUpdateTask(gfdTask_tag *a_TaskID, f32 a_DeltaTime);
#ifdef __cplusplus
}
#endif
