#include "include_asm.h"
#include "app/lips/fldEntry.h"
#include "app/graphics/sprite/sprMain.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/core/src/kernel/gfdTask.h"

INCLUDE_ASM(lpsSprDrawCenter);
INCLUDE_ASM(loadingIconInit);
INCLUDE_ASM(lpsLoadingIconUpdate);
INCLUDE_ASM(fldStubReturn);
INCLUDE_ASM(loadingIconShow);
#ifdef NON_MATCHING
// 25/30 words differ
void loadingIconShowDelayed(void)
{
    if ((loadingIconFlags & 1) == 0 && loadingDelayTask == NULL) {
        fldLoadingActive[0] = 0;
        loadingDelayTask = gfdTaskStartCore(NULL, "loading_delay", 0, 0, 0, 0, (s32 (*)(gfdTask *, f32))loadingDelayUpdate, NULL, NULL, NULL, NULL);
    }
}

#else
#ifdef NON_MATCHING
// 26/32 words differ
void loadingIconShowDelayed(void)
{
    if ((loadingIconFlags & 1) == 0 && loadingDelayTask == NULL)
    {
        fldLoadingActive[0] = 0;
        loadingDelayTask = gfdTaskStartCore(NULL, "loading_delay", 0, 0, 0, 0, (s32 (*)(gfdTask *, f32))loadingDelayUpdate, NULL, NULL, NULL, NULL);
    }
}
#else
INCLUDE_ASM(loadingIconShowDelayed);
#endif

#endif

INCLUDE_ASM(loadingDelayUpdate);
INCLUDE_ASM(loadingIconHide);
INCLUDE_ASM(fldLoadingDelayCancel);
INCLUDE_ASM(fldLoadingIconInit);
INCLUDE_ASM(fldEntryButtonDraw);
INCLUDE_ASM(fldEntryButtonSpriteDraw);
INCLUDE_ASM(fldEntryButtonShadowDraw);
INCLUDE_ASM(fldEntryCenterIconDraw);
INCLUDE_ASM(fldEntryCornerIconDraw);
INCLUDE_ASM(fldEntryLabelIconDraw);
#ifdef NON_MATCHING
// 16/40 words differ
void fldEntryCursorSpriteDraw(fldEntryCornerDraw *pDraw, f32 z, s64 a2, f32 *pPos, s32 colorArg, u8 alpha)
{
    s32 layer = pDraw->layerOffset + 20;
    void *pSpr = (void *)pDraw->pSpr;
    f32 x = (pPos[0] + -22.0f) + 0.0f;
    f32 y = (pPos[1] + -55.0f) + 0.0f;
    u32 color = (colorArg & 0xFFFFFF00) | alpha;
    u32 prio = shdPrimCurrentRenderPrio();
    j_sprMainSetSpriteParams(pSpr, layer, color, prio, x, y, z, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f);
}

#else
INCLUDE_ASM(fldEntryCursorSpriteDraw);
#endif
