#include "include_asm.h"
#include "app/field/panel/fldPanelRoadmapMap.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "target/core/src/graphics/gfdPrimitive.h"

INCLUDE_ASM(fldPanelRoadmapDrawTextured);
INCLUDE_ASM(fldPanelRoadmapDrawFieldPanel);
INCLUDE_ASM(fldPanelRoadmapDrawFull);
INCLUDE_ASM(fldPanelRoadmapResetRenderState);
void fldPanelRoadmapDrawBackground(fldPanelRoadmapDrawState *pState)
{
    s32 flags = pState->flags;

    if (flags & 0x80) {
        if (flags & 0x40000) {
            pState->flags = flags & ~0x40000;
        } else {
            gfdRect rect;
            gfdRect uv;
            gfdRGBA rgba;

            rect.x = 0.0f;
            rect.y = 0.0f;
            rect.w = 1920.0f;
            rect.h = 1080.0f;
            uv.x = 0.0f;
            uv.y = 0.0f;
            uv.w = 1.0f;
            uv.h = 1.0f;
            rgba.r = 0xFF;
            rgba.g = 0xFF;
            rgba.b = 0xFF;
            rgba.a = 0xFF;
            gfdRenderSetBlendMode(shdPrimCurrentRenderPrio(), 0);
            shdPrimSprite2D(&rgba, &rect, &uv, 0.0f, (gfdTexture *)pState->pTexture, 0);
            gfdRenderSetBlendMode(shdPrimCurrentRenderPrio(), 1);
        }
    }
}

INCLUDE_ASM(fldPanelRoadmapDrawFadeOverlay);
INCLUDE_ASM(fldPanelRoadmapDraw);
INCLUDE_ASM(fldPanelRoadmapDrawCategoryIcons);
INCLUDE_ASM(fldPanelRoadmapDrawEmblem);
INCLUDE_ASM(fldPanelRoadmapDrawSymbolList);
INCLUDE_ASM(fldPanelRoadmapDrawRing);
INCLUDE_ASM(_ZN7fldDataD1Ev);
INCLUDE_ASM(_ZN7fldData6DeleteEv);
INCLUDE_ASM(fldInputBindingInit);
INCLUDE_ASM(fldKeyhelpSlotSetPos);
INCLUDE_ASM(fldKeyhelpSlotListSetPos);
INCLUDE_ASM(fldNoop_2);
INCLUDE_ASM(fldMmtMapCreate);
INCLUDE_ASM(fldMmtMapUpdate);
INCLUDE_ASM(fldMmtMapFree);
INCLUDE_ASM(fldMmtMapStart);
