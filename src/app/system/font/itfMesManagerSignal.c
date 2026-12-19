#include "include_asm.h"
#include "app/system/font/itfMesManagerSignal.h"
#include "app/graphics/sprite/sprMain.h"
#include "app/camp/cmpMain.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdRender_2.h"

INCLUDE_ASM(itfMesManagerDrawPanel);
INCLUDE_ASM(itfMesManagerDrawStrip);
INCLUDE_ASM(itfMesManagerDrawSpriteMode);
INCLUDE_ASM(itfMesManagerDrawCursor);
INCLUDE_ASM(itfMesManagerDrawTutorial);
#ifdef NON_MATCHING
// 33/71 words differ
s64 itfMesManagerDrawSprite(s32 spriteId, u32 color, u32 prio, char centered, f32 x, f32 y, f32 z, f32 rot, f32 scaleX, f32 scaleY)
{
    sprWork_s *pSpr = cmpCmnGetSpr(0);

    sprMainSelectSpriteReset(pSpr, spriteId);
    if (centered & 1)
    {
        f32 halfWidth = sprGetTexWidth(pSpr) * 0.5f;
        f32 height = sprGetTexHeight(pSpr);
        sprMainSetBasePosAll(pSpr, halfWidth, height * 0.5f);
    }
    sprSetPos(pSpr, x * 1.5f, y * 1.5f, z);
    sprSetRotDegZ(pSpr, rot);
    sprSetScaleRatio(pSpr, scaleX, scaleY);
    sprInitSprite_0(pSpr, color);
    sprSetRenderPrio(pSpr, prio, 0);
    sprSetRenderEnvFlag(pSpr, 0);
    return sprInitSprite(pSpr, 0);
}
#else
INCLUDE_ASM(itfMesManagerDrawSprite);
#endif

INCLUDE_ASM(itfMesManagerDrawSelect);
INCLUDE_ASM(itfSetRenderState);
INCLUDE_ASM(itfMesManagerDrawSelectItem);
INCLUDE_ASM(itfGreetingSpriteRender);
INCLUDE_ASM(itfTimeLimitStart);
INCLUDE_ASM(itfTimeLimitUpdate);
INCLUDE_ASM(itfTimeLimitDestroy);
void itfMesSignalSetPending(itfMesSignalWork *a0)
{
    *(u16 *)a0->pFlags |= 4;
}

bool itfMesSignalCheckFlag(itfMesSignalFlagWork *a0)
{
    return a0->pState->level > 5;
}

INCLUDE_ASM(itfMesSignalGetValue);
INCLUDE_ASM(itfMesSignalSetType);
void itfMesSignalSetId(itfMesSignalIdWork *a0)
{
    *(u16 *)a0->pSignal |= 8;
}

bool itfMesSignalCheckPos(itfMesSignalPosWork *a0)
{
    return a0->pState->level > 9;
}

void itfMesSignalSetCount(itfMesSignalCountWork *a0)
{
    *(u16 *)a0->pSignal |= 0x10;
}

INCLUDE_ASM(itfTimeLimitDraw);
