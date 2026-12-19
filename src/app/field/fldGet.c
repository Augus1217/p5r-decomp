#include "include_asm.h"
#include "app/field/fldGet.h"
#include "app/system/shared/shdOt.h"
#include "app/system/drawTask/drawTask.h"

s64 fldGetOverlayTaskSize(void)
{
    return 1024;
}

INCLUDE_ASM(fldCaptureOverlayTexture);
#ifdef NON_MATCHING
// 15/18 words differ
u64 *fldAddOverlayDrawPacket(fldOverlayTask *a0, f32 a1, s64 a2, char *a3, s64 a4)
{
    a0->timer = a1;
    shdOtAllocatePacket_ret_t *pPacket = shdOtAllocatePacket((s64)a0, a2, (s64)a3, a4);
    pPacket->pCallback = (s64)fldDrawOverlay;
    pPacket->pData = (s64)a0;
    return (u64 *)shdOtLink(drawTaskOT(53), pPacket);
}

#else
INCLUDE_ASM(fldAddOverlayDrawPacket);
#endif

INCLUDE_ASM(fldDrawOverlay);
INCLUDE_ASM(fldScrWipeRainLoad);
