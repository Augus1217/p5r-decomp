#include "include_asm.h"
#include "app/field/panel/fldPanelLmap.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "target/core/src/graphics/gfdPrimitive.h"
#include "app/camp/cmpPersonaFront.h"
#include "app/utility/utlFont.h"
#include "lib/nn/gfx/detail.h"
#include "app/field/fldCarCtrl.h"

INCLUDE_ASM(fldPanelLmapDrawMarkers);
INCLUDE_ASM(fldPanelLmapDrawMarkerSprite);
#ifdef NON_MATCHING
// 15/56 words differ
void fldPanelLmapDrawFlashQuad(fldPair *pPos, u8 alpha)
{
    gfdIm2DVertex vtx[4];
    f32 left;
    f32 right;
    f32 top;
    f32 bottom;

    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 9, 1);
    gfdRenderSetBlendOp(shdPrimCurrentRenderPrio(), 0, 0);
    gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 0, 1, 1, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 32, 8);
    left = pPos->posX + -200.0f;
    right = pPos->posX + 200.0f;
    top = pPos->posY + -200.0f;
    bottom = pPos->posY + 200.0f;
    vtx[0].z = 0.0f;
    vtx[0].rgba = alpha | 0xFFFF0000;
    vtx[1].z = 0.0f;
    vtx[1].rgba = vtx[0].rgba;
    vtx[2].z = 0.0f;
    vtx[2].rgba = vtx[0].rgba;
    vtx[3].z = 0.0f;
    vtx[3].rgba = vtx[0].rgba;
    vtx[0].x = left;
    vtx[0].y = top;
    vtx[1].x = right;
    vtx[1].y = top;
    vtx[2].x = left;
    vtx[2].y = bottom;
    vtx[3].x = right;
    vtx[3].y = bottom;
    shdIm2DRenderPrimitive(4, vtx, 4, 0, NULL);
}
#else
INCLUDE_ASM(fldPanelLmapDrawFlashQuad);
#endif

INCLUDE_ASM(fldPanelLmapDrawIconOutline);
INCLUDE_ASM(fldPanelLmapDrawIconSprite);
INCLUDE_ASM(fldPanelLmapDrawIconPolygon);
INCLUDE_ASM(fldPanelLmapDrawPinSprite);
INCLUDE_ASM(fldPanelLmapDrawPinSpriteNoColor);
INCLUDE_ASM(fldPanelLmapDrawPinOverlay);
INCLUDE_ASM(fldPanelLmapDrawSpriteRotate);
INCLUDE_ASM(fldPanelLmapDrawSpriteMatrix);
INCLUDE_ASM(fldPanelLmapDrawSprite);
INCLUDE_ASM(fldPanelLmapDrawCameraArea);
INCLUDE_ASM(fldPanelLmapDrawPinSpriteB);
INCLUDE_ASM(fldPanelLmapDrawSpriteScaleMatrix);
INCLUDE_ASM(fldPanelLmapDrawMarkerIcon);
INCLUDE_ASM(fldPanelLmapDrawMarkerCount);
INCLUDE_ASM(fldPanelLmapDrawSpriteScale);
INCLUDE_ASM(fldPanelLmapDrawNumber);
INCLUDE_ASM(fldPanelLmapDrawMaskedCursor);
INCLUDE_ASM(fldPanelLmapDrawFrame);
INCLUDE_ASM(fldPanelLmapDrawFrameBase);
INCLUDE_ASM(fldPanelLmapDrawNpcMarker);
INCLUDE_ASM(fldPanelLmapDrawTileStrip);
INCLUDE_ASM(fldPanelLmapDrawNpcDial);
INCLUDE_ASM(fldPanelLmapDrawAreaName);
#ifdef NON_MATCHING
// 72/92 words differ
u64 fldPanelLmapDrawAreaText(fldPanelLmapState *pState, fldPCDPosQuery *pPos)
{
    u32 *pId;
    u64 id;
    u8 *pBase;
    u32 alpha;
    u64 result;

    pId = (u32 *)&pState->unk4f5c[160];
    if (pState->state & 0x1000) {
        pId = (u32 *)&pState->npcList.id;
    }
    id = *pId;
    pBase = &pState->pCell->unk0[(u64)(u32)pState->pCell->index + 16];
    alpha = (u32)(s32)(pPos->posZ * 255.0f);
    if (j_strlen_got((char *)&pBase[416 * id + 48]) >= 5) {
        utlFontDrawScaled(alpha, 0, 1, (char *)&pBase[416 * id + 48], 0, (pPos->posX + -197.5f) + 0.0f, ((pPos->posY + -223.0f) + 12.0f) + -11.0f, 0.0f, 0);
    }
    result = j_strlen_got((char *)&pBase[416 * id + 112]);
    if (result >= 5) {
        return utlFontDrawScaled(alpha, 0, 1, (char *)&pBase[416 * id + 112], 0, (pPos->posX + -197.5f) + 0.0f, ((pPos->posY + -197.0f) + 12.0f) + -11.0f, 0.0f, 0);
    }
    return result;
}
#else
INCLUDE_ASM(fldPanelLmapDrawAreaText);
#endif

INCLUDE_ASM(fldPanelLmapDrawFrameOutline);
void fldPanelLmapFillScreenBlend(void)
{
    gfdRect rect;
    gfdRGBA color;

    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 9, 1);
    gfdRenderSetBlendOp(shdPrimCurrentRenderPrio(), 0, 0);
    gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 0, 1, 1, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 32, 8);
    rect.x = 0.0f;
    rect.y = 0.0f;
    rect.w = 2880.0f;
    rect.h = 1620.0f;
    color.r = 0xFF;
    color.g = 0xFF;
    color.b = 0;
    color.a = 0;
    shdPrimRectangle2DCurrentPrio(&color, &rect, 0, 0.0f);
}

INCLUDE_ASM(fldPanelLmapDrawQuadFeather);
INCLUDE_ASM(fldPanelLmapGetNpcIconId);
INCLUDE_ASM(fldPanelLmapIsAreaFlagSet);
INCLUDE_ASM(fldPanelLmapIsAreaEventAvailable);
INCLUDE_ASM(fldPanelLmapDrawSpriteOffset);
