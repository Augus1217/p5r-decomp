#include "include_asm.h"
#include "app/facility/fclCommonExt.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "app/shared/shdPersona.h"
#include "target/ps3/src/device/gfdDeviceRenderScreen.h"
#include "app/calendar/cldAlert.h"
#include "app/script/scrTraceCode.h"
#include "app/system/shared/shdPrimitive.h"

INCLUDE_ASM(fclCommonGetCmbHelp);
INCLUDE_ASM(fclScript_CALL_EXROOT_END_DRAW);
#ifdef NON_MATCHING
// 8/17 words differ
s64 cldHitSpreadFinish(gfdTask *a1)
{
    gfdMesh *pMesh = (gfdMesh *)a1->workData;

    if (!(gfdMeshCheckPrepared(pMesh) & 1))
    {
        return 0;
    }
    gfdMeshReleaseDelayed(pMesh);
    return -1;
}

#else
INCLUDE_ASM(cldHitSpreadFinish);
#endif

#ifdef NON_MATCHING
// 28/39 words differ
s64 cldFadeDraw(s64 a0, cldFadeDrawState *a1)
{
    s32 screenWidth;
    f32 screenHeight;
    s32 alpha;
    u32 color;
    gfdRect rect;

    cldSetDrawRenderState();
    screenWidth = gfdDeviceRenderGetScreenWidth();
    screenHeight = (f32)gfdDeviceRenderGetScreenHeight();
    alpha = (s32)(a1->alpha * 0.5f * 255.0f);
    if (alpha >= 255)
    {
        alpha = 255;
    }
    alpha &= ~(alpha >> 31);
    rect.x = 0.0f;
    rect.y = 0.0f;
    rect.w = (f32)screenWidth * 1.5f;
    rect.h = screenHeight * 1.5f;
    color = __builtin_bswap32(alpha);
    shdPrimRectangle2DCurrentPrio(&color, &rect, 0, 0.0f);
    return 0;
}
#else
INCLUDE_ASM(cldFadeDraw);
#endif

#ifdef NON_MATCHING
// 34/39 words differ
void cldSetDrawRenderState(void)
{
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 1, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 3, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 9, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 4, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 32, 15);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 5, 1);
    gfdRenderSetStencilTestEnable(shdPrimCurrentRenderPrio(), 0);
    gfdRenderSetBlendMode(shdPrimCurrentRenderPrio(), 1);
}

#else
INCLUDE_ASM(cldSetDrawRenderState);
#endif
