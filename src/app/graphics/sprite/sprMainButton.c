#include "include_asm.h"
#include "app/graphics/sprite/sprMainButton.h"
#include "app/graphics/sprite/sprMain.h"
#include "app/utility/utlMover.h"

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
INCLUDE_ASM(subButtonDrawReset);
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

#ifdef NON_MATCHING
// 112/198 words differ
void appMouseListUpdate(appMouseListState *pState, f32 dt)
{
    f32 t;
    f32 step;

    if (pState->mode == 1) {
        t = pState->scrollPos + dt;
        pState->scrollPos = t;
        if (t < 0.1f) {
            *(f32 *)&pState->smoothT = utlMoverCalcSmoothStep(t / 0.1f);
        } else {
            *(f32 *)&pState->smoothT = 1.0f;
            pState->mode = 0;
            pState->scrollPos = 0.1f;
        }
    } else if (pState->mode == 2) {
        t = pState->scrollPos - dt;
        pState->scrollPos = t;
        if (t <= 0.0f) {
            pState->smoothT = 0;
            pState->mode = 0;
            pState->scrollPos = 0.0f;
            pState->enabled = 1;
        } else {
            *(f32 *)&pState->smoothT = utlMoverCalcSmoothStep(t / 0.1f);
        }
    }
    if (pState->state == 1) {
        t = pState->dragPos + dt;
        pState->dragPos = t;
        if (t < 0.1f) {
            step = utlMoverCalcSmoothStep(t / 0.1f);
            pState->scale = step;
            pState->speed = step * 0.3f + 1.0f;
        } else {
            pState->scale = 1.0f;
            pState->speed = 1.3f;
            pState->state = 2;
            pState->dragPos = 0.0f;
        }
    } else if (pState->state == 2) {
        t = pState->dragPos + dt;
        pState->dragPos = t;
        if (t < 0.1f) {
            step = utlMoverCalcSmoothStep(t / -0.1f + 1.0f);
            pState->scale = step;
            pState->speed = step * 0.3f + 1.0f;
        } else {
            pState->scale = 0.0f;
            pState->speed = 1.0f;
            pState->state = 0;
            pState->dragPos = 0.0f;
        }
    } else if (pState->state == 0) {
        pState->speed = 1.0f;
        pState->dragPos = 0.0f;
        pState->scale = 0.0f;
    }
}
#else
INCLUDE_ASM(appMouseListUpdate);
#endif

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
