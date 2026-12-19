#include "include_asm.h"
#include "app/event/evtCtrl_2.h"
#include "app/system/drawTask/drawTask.h"
#include "target/core/src/graphics/gfdPrimitive.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(evtCtrlFadeUpdateTask);
INCLUDE_ASM(evtCtrlRenderFadeOT_func);
#ifdef NON_MATCHING
// 39/43 words differ
void evtCtrlRenderScnShotOT_func(void *a_pData, void *a_pUserData)
{
    u32 prio;
    gfdRect rect;

    prio = drawTaskCurrentPrio();
    gfdRenderStateSet(prio, 1, 0);
    gfdRenderStateSet(prio, 3, 0);
    gfdRenderStateSet(prio, 9, 1);
    gfdRenderSetBlendMode(prio, 1);
    rect.x = 0.0f;
    rect.y = 0.0f;
    rect.w = (f32)gfdDeviceRenderGetBaseWidth();
    rect.h = (f32)gfdDeviceRenderGetBaseHeight();
    gfdPrimRectangle2D(prio, (gfdRGBA *)a_pUserData, &rect, 0.0f);
    gfdMemFree(a_pUserData);
}
#else
INCLUDE_ASM(evtCtrlRenderScnShotOT_func);
#endif

INCLUDE_ASM(evtCtrlPfxUpdateTask);
