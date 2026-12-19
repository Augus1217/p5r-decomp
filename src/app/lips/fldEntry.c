#include "include_asm.h"
#include "app/lips/fldEntry.h"
#include "app/graphics/sprite/sprMain.h"
#include "app/system/shared/shdPrimitive.h"

INCLUDE_ASM(lpsSprDrawCenter);
INCLUDE_ASM(loadingIconInit);
INCLUDE_ASM(lpsLoadingIconUpdate);
INCLUDE_ASM(fldStubReturn);
INCLUDE_ASM(loadingIconShow);
INCLUDE_ASM(loadingIconShowDelayed);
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
void fldEntryCursorSpriteDraw(fldEntryCornerDraw *a0, f32 a1, s64 a2, f32 *a3, s32 a4, u8 a5)
{
    s32 layer = a0->layerOffset + 20;
    void *pSpr = (void *)a0->pSpr;
    f32 x = (a3[0] + -22.0f) + 0.0f;
    f32 y = (a3[1] + -55.0f) + 0.0f;
    u32 color = (a4 & 0xFFFFFF00) | a5;
    u32 prio = shdPrimCurrentRenderPrio();
    j_sprMainSetSpriteParams(pSpr, layer, color, prio, x, y, a1, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f);
}
#else
INCLUDE_ASM(fldEntryCursorSpriteDraw);
#endif
