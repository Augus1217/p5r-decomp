#include "include_asm.h"
#include "app/system/font/itfMesManagerSignal.h"
#include "app/graphics/sprite/sprMain.h"
#include "app/camp/cmpMain.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "app/device/pakFile.h"
#include "app/graphics/polygon/polygon.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(itfMesManagerDrawPanel);
INCLUDE_ASM(itfMesManagerDrawStrip);
INCLUDE_ASM(itfMesManagerDrawSpriteMode);
INCLUDE_ASM(itfMesManagerDrawCursor);
INCLUDE_ASM(itfMesManagerDrawTutorial);
#ifdef NON_MATCHING
// 33/71 words differ
s64 itfMesManagerDrawSprite(s32 spriteId, u32 color, u32 prio, bool centered, f32 x, f32 y, f32 z, f32 rot, f32 scaleX, f32 scaleY)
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
    return sprInitSprite(pSpr);
}

#else
INCLUDE_ASM(itfMesManagerDrawSprite);
#endif

INCLUDE_ASM(itfMesManagerDrawSelect);
void itfSetRenderState(void)
{
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 1, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 3, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 9, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 4, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 32, 15);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 5, 1);
    gfdRenderSetBlendMode(shdPrimCurrentRenderPrio(), 1);
    gfdRenderSetBlendOp(shdPrimCurrentRenderPrio(), 0, 0);
    gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 4, 5, 4, 5);
}

INCLUDE_ASM(itfMesManagerDrawSelectItem);
INCLUDE_ASM(itfGreetingSpriteRender);
INCLUDE_ASM(itfTimeLimitStart);
INCLUDE_ASM(itfTimeLimitUpdate);
void itfTimeLimitDestroy(gfdTask *pTask)
{
    gfdTask_tag_48_t *work = pTask->workData;

    if (work->pRes) {
        freePakFile((PAK_FILE *)work->pRes);
        work->pRes = NULL;
    }
    if (work->pNode) {
        plgHandleDestroy((plgHandle_t *)work->pNode);
        work->pNode = NULL;
    }
    gfdMemFree(work);
}

void itfMesSignalSetPending(itfMesSignalWork *pWork)
{
    *pWork->pFlags |= 4;
}

bool itfMesSignalCheckFlag(itfMesSignalFlagWork *pWork)
{
    return pWork->pState->level > 5;
}

s32 itfMesSignalGetValue(itfMesSignalValueWork *pWork, u16 *pValue)
{
    itfMesSignalValueState *pState = pWork->pState;

    if ((pState->flags & 1) == 0)
    {
        return 0;
    }
    if (pValue)
    {
        *pValue = pState->value;
    }
    return 1;
}

void itfMesSignalSetType(itfMesSignalTypeWork *pWork, s16 type)
{
    itfMesSignalTypeState *pState = pWork->pState;

    if (pState->mode <= 6)
    {
        pState->flags |= 2;
        pState->value = type;
    }
}

void itfMesSignalSetId(itfMesSignalIdWork *pWork)
{
    *pWork->pSignal |= 8;
}

bool itfMesSignalCheckPos(itfMesSignalPosWork *pWork)
{
    return pWork->pState->level > 9;
}

void itfMesSignalSetCount(itfMesSignalCountWork *pWork)
{
    *pWork->pSignal |= 0x10;
}

INCLUDE_ASM(itfTimeLimitDraw);
