#include "include_asm.h"
#include "app/field/fldDraw.h"
#include "app/graphics/sprite/sprMain.h"
#include "app/shared/shdPersona.h"
#include "app/field/fldLocalExt_3.h"
#include "app/field/fldMisc.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/kernel/initRead.h"
#include "app/system/itfButton.h"

INCLUDE_ASM(fldDrawPanel);
INCLUDE_ASM(fldDrawEntryText);
INCLUDE_ASM(fldDrawRotatedQuad);
INCLUDE_ASM(fldResultViewDrawTitle);
INCLUDE_ASM(fldResultViewDrawNumberStamp);
INCLUDE_ASM(fldResultViewDrawLabel);
#ifdef NON_MATCHING
// 69/82 words differ
s64 fldDrawEntryIcon(fldResultView *pView, fldEntryView *pEntry, s32 index, f32 x, f32 y, f32 width, f32 height, f32 opacity)
{
    u32 rank = (u16)(pEntry->pExtra->lastIndex - 1);
    const char *names;
    f32 alpha;
    const s32 *key;
    f32 halfH;
    f32 halfW;
    u32 color;
    sprMainSpriteInstance *spr;
    f32 w;
    f32 h;

    names = rank > 2 ? 0 : fldRankSpriteNames[(s16)rank];
    alpha = opacity * 204.0f * pEntry->scale;
    key = (const s32 *)names + index * 4;
    halfH = height * 0.5f;
    halfW = width * 0.5f;
    if (alpha > 255.0f) {
        color = 0x1E1E1EFF;
    } else {
        color = (u32)alpha | 0x1E1E1E00;
    }
    if (alpha < 0.0f) {
        color = 0x1E1E1E00;
    }
    sprMainSelectSpriteReset((sprWork_s *)pView->pSprite, key[0]);
    sprSetPos((sprWork_s *)pView->pSprite, (halfW + x + ((const f32 *)key)[1]) * 1.5f, (y - halfH + ((const f32 *)key)[2]) * 1.5f, 0.9f);
    spr = (sprMainSpriteInstance *)pView->pSprite;
    w = sprMainGetResourceScrWidth(spr) * 0.5f;
    h = sprMainGetResourceScrHeight((sprMainSpriteInstance *)pView->pSprite) * 0.5f;
    sprMainSetBasePosAll((sprWork_s *)spr, w, h);
    sprInitSprite_0((sprWork_s *)pView->pSprite, color);
    sprSetRenderEnvFlag((sprWork_s *)pView->pSprite, 0);
    return sprMainInitSpriteRender(pView->pSprite);
}

#else
INCLUDE_ASM(fldDrawEntryIcon);
#endif

INCLUDE_ASM(fldDrawLabelText);
INCLUDE_ASM(fldPanelMypShortCutStart);
