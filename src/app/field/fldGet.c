#include "include_asm.h"
#include "app/field/fldGet.h"
#include "app/system/shared/shdOt.h"
#include "app/system/drawTask/drawTask.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "app/field/fldUmbrella.h"
#include "app/camp/cmpPress.h"

s64 fldGetOverlayTaskSize(void)
{
    return 1024;
}

void fldCaptureOverlayTexture(fldOverlayCapture *pCapture, long double a1)
{
    if (pCapture->pTexture == 0) {
        pCapture->pTexture = (s64)gfdTextureCreateBlank(j_gfdDeviceGetWidthA(), j_gfdDeviceGetHeight(), 4, 16);
    }
    if (!(pCapture->flags & 0x800)) {
        gfdRenderCaptureEx(87, (gfdTexture *)pCapture->pTexture, 0);
        pCapture->flags |= 0x800;
    }
}

#ifdef NON_MATCHING
// 15/18 words differ
u64 *fldAddOverlayDrawPacket(fldOverlayTask *pTask, f32 timer, s64 a2, char *a3, s64 a4)
{
    pTask->timer = timer;
    shdOtAllocatePacket_ret_t *pPacket = shdOtAllocatePacket();
    pPacket->pCallback = (s64)fldDrawOverlay;
    pPacket->pData = (s64)pTask;
    return (u64 *)shdOtLink(drawTaskOT(53), pPacket);
}

#else
INCLUDE_ASM(fldAddOverlayDrawPacket);
#endif

void fldDrawOverlay(void *ctx, fldOverlay *pOverlay)
{
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 1, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 3, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 9, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 4, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 32, 15);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 5, 1);
    gfdRenderSetBlendMode(shdPrimCurrentRenderPrio(), 1);
    fldDrawOverlayQuad(pOverlay);
}

INCLUDE_ASM(fldScrWipeRainLoad);
