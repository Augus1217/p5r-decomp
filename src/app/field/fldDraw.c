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
s64 fldDrawEntryIcon(fldResultView *a0, fldEntryView *a1, s32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7)
{
    u32 rank = (u16)(a1->pExtra->lastIndex - 1);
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
    alpha = a7 * 204.0f * a1->scale;
    key = (const s32 *)names + a2 * 4;
    halfH = a6 * 0.5f;
    halfW = a5 * 0.5f;
    if (alpha > 255.0f) {
        color = 0x1E1E1EFF;
    } else {
        color = (u32)alpha | 0x1E1E1E00;
    }
    if (alpha < 0.0f) {
        color = 0x1E1E1E00;
    }
    sprMainSelectSpriteReset((sprWork_s *)a0->pSprite, key[0]);
    sprSetPos((sprWork_s *)a0->pSprite, (halfW + a3 + ((const f32 *)key)[1]) * 1.5f, (a4 - halfH + ((const f32 *)key)[2]) * 1.5f, 0.9f);
    spr = (sprMainSpriteInstance *)a0->pSprite;
    w = sprMainGetResourceScrWidth(spr) * 0.5f;
    h = sprMainGetResourceScrHeight((sprMainSpriteInstance *)a0->pSprite) * 0.5f;
    sprMainSetBasePosAll((sprWork_s *)spr, w, h);
    sprInitSprite_0((sprWork_s *)a0->pSprite, color);
    sprSetRenderEnvFlag((sprWork_s *)a0->pSprite, 0);
    return sprMainInitSpriteRender(a0->pSprite);
}
#else
INCLUDE_ASM(fldDrawEntryIcon);
#endif

INCLUDE_ASM(fldDrawLabelText);
INCLUDE_ASM(fldPanelMypShortCutStart);
