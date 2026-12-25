#include "include_asm.h"
#include "app/graphics/sprite/sprMainButton.h"
#include "app/graphics/sprite/sprMain.h"

bool sprMainIsSpriteSetReady(sprMainSpriteSet *a0)
{
    return a0->state == 3;
}

INCLUDE_ASM(subButtonEntryListAppend);
INCLUDE_ASM(sprMainFindSpriteIndex);
INCLUDE_ASM(sprMainGetSpriteSetEntry);
INCLUDE_ASM(subButtonInfoLoadTaskUpdate);
INCLUDE_ASM(subButtonInfoLoadTaskEnd);
void subButtonDrawInit(sprButtonDraw *a0)
{
    a0->scale = 0x3F800000;
    a0->pSprite = 0;
    a0->pMaterial = 0;
    a0->pTexture = 0;
    a0->isEnabled = 1;
}

INCLUDE_ASM(subButtonDrawNoop);
#ifdef NON_MATCHING
// 2/5 words differ
void subButtonDrawReset(sprButtonDraw *a0)
{
    a0->pSprite = 0;
    a0->pMaterial = 0;
    a0->pTexture = 0;
    a0->scale = 0x3F800000;
}
#else
INCLUDE_ASM(subButtonDrawReset);
#endif

s32 fldMouseWorkRectGetFlag(fldMouseWorkRect *a0)
{
    return a0->mode;
}

void sprButtonDrawSetFlag(sprButtonDraw * a0, bool a1)
{
    a0->isEnabled = a1 & 1;
}

void fldMouseWorkItemSetFlag(fldMouseWorkItem *a0)
{
    a0->state = 1;
}

void cmpButtonDrawStateReset(fldButtonDrawState *a0)
{
    a0->alpha = 0;
    a0->visible = 0;
    a0->state = 1;
}

void itfButtonDrawStateReset(fldButtonDrawState *a0)
{
    a0->alpha = 0x3F800000;
    a0->state = 0x3DCCCCCD00000002LL;
}

INCLUDE_ASM(appMouseListUpdate);
#ifdef NON_MATCHING
// 15/78 words differ
void appScaleSourceDrawSprite(appScaleSource *a0, u32 a1, sprWork_s *a2, s32 a3, s32 a4, f32 a5, f32 a6, f32 a7)
{
    f32 scaleBase;
    f32 scaleCur;
    s32 color;
    f32 halfW;
    f32 texH;

    if (a0->enabled) {
        return;
    }
    scaleBase = a0->scaleBase;
    if (!(scaleBase <= 0.0f)) {
        scaleCur = a0->scaleCur <= 0.0f ? 1.0f : a0->scaleCur;
        color = (a4 & 0xFFFFFF00) | (s32)(scaleBase * (f32)(u8)a4);
        sprMainSelectSpriteReset(a2, a3);
        halfW = sprGetTexWidth(a2) * 0.5f;
        texH = sprGetTexHeight(a2);
        sprMainSetBasePosAll(a2, halfW, texH * 0.5f);
        sprSetPos(a2, a5, a6, 0.0f);
        sprSetRotDegZ(a2, a7);
        sprSetScaleRatio(a2, scaleCur, scaleCur);
        sprInitSprite_0(a2, color);
        sprSetRenderPrio(a2, a1, 0);
        sprSetRenderEnvFlag(a2, 0);
        sprInitSprite(a2, 0);
    }
}
#else
INCLUDE_ASM(appScaleSourceDrawSprite);
#endif
