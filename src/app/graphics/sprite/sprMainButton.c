#include "include_asm.h"
#include "app/graphics/sprite/sprMainButton.h"
#include "app/graphics/sprite/sprMain.h"

bool sprMainIsSpriteSetReady(sprMainSpriteSet *pSet)
{
    return pSet->state == 3;
}

INCLUDE_ASM(subButtonEntryListAppend);
INCLUDE_ASM(sprMainFindSpriteIndex);
INCLUDE_ASM(sprMainGetSpriteSetEntry);
INCLUDE_ASM(subButtonInfoLoadTaskUpdate);
INCLUDE_ASM(subButtonInfoLoadTaskEnd);
void subButtonDrawInit(sprButtonDraw *pDraw)
{
    pDraw->scale = 0x3F800000;
    pDraw->pSprite = 0;
    pDraw->pMaterial = 0;
    pDraw->pTexture = 0;
    pDraw->isEnabled = 1;
}

void subButtonDrawNoop()
{
}

#ifdef NON_MATCHING
// 2/5 words differ
void subButtonDrawReset(sprButtonDraw *pDraw)
{
    pDraw->pSprite = 0;
    pDraw->pMaterial = 0;
    pDraw->pTexture = 0;
    pDraw->scale = 0x3F800000;
}

#else
#ifdef NON_MATCHING
// 2/5 words differ
void subButtonDrawReset(sprButtonDraw *pDraw)
{
    pDraw->pMaterial = 0;
    pDraw->pSprite = 0;
    pDraw->pTexture = 0;
    pDraw->scale = 0x3F800000;
}

#else
#ifdef NON_MATCHING
// 2/5 words differ
void subButtonDrawReset(sprButtonDraw *pDraw)
{
    pDraw->pSprite = 0;
    pDraw->pMaterial = 0;
    pDraw->pTexture = 0;
    pDraw->scale = 0x3F800000;
}
#else
INCLUDE_ASM(subButtonDrawReset);
#endif

#endif

#endif

s32 fldMouseWorkRectGetFlag(fldMouseWorkRect *pRect)
{
    return pRect->mode;
}

void sprButtonDrawSetFlag(sprButtonDraw * pDraw, bool bEnable)
{
    pDraw->isEnabled = bEnable & 1;
}

void fldMouseWorkItemSetFlag(fldMouseWorkItem *pItem)
{
    pItem->state = 1;
}

void cmpButtonDrawStateReset(fldButtonDrawState *pState)
{
    pState->alpha = 0;
    pState->visible = 0;
    pState->state = 1;
}

void itfButtonDrawStateReset(fldButtonDrawState *pState)
{
    pState->alpha = 0x3F800000;
    pState->state = 0x3DCCCCCD00000002LL;
}

INCLUDE_ASM(appMouseListUpdate);
void appScaleSourceDrawSprite(appScaleSource *pSource, u32 prio, sprWork_s *pSprite, s32 spriteNo, s32 colorArg, f32 x, f32 y, f32 angle)
{
    f32 scaleBase;
    f32 scaleCur;
    s32 color;
    f32 halfW;
    f32 texH;

    if (pSource->enabled) {
        return;
    }
    scaleBase = pSource->scaleBase;
    if (!(scaleBase <= 0.0f)) {
        scaleCur = pSource->scaleCur <= 0.0f ? 1.0f : pSource->scaleCur;
        color = (colorArg & 0xFFFFFF00) | (s32)(scaleBase * (f32)(u8)colorArg);
        sprMainSelectSpriteReset(pSprite, spriteNo);
        halfW = sprGetTexWidth(pSprite) * 0.5f;
        texH = sprGetTexHeight(pSprite);
        sprMainSetBasePosAll(pSprite, halfW, texH * 0.5f);
        sprSetPos(pSprite, x, y, 0.0f);
        sprSetRotDegZ(pSprite, angle);
        sprSetScaleRatio(pSprite, scaleCur, scaleCur);
        sprInitSprite_0(pSprite, color);
        sprSetRenderPrio(pSprite, prio, 0);
        sprSetRenderEnvFlag(pSprite, 0);
        sprInitSprite(pSprite);
    }
}
