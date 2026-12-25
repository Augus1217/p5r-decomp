#include "include_asm.h"
#include "app/system/itfSelect.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"
#include "app/camp/cmpDrawRate.h"
#include "app/camp/cmpDraw.h"

INCLUDE_ASM(itfSelectSetIndex);
INCLUDE_ASM(itfSetValue);
INCLUDE_ASM(frFontItfThunk);
INCLUDE_ASM(itfSelectEffectClear);
#ifdef NON_MATCHING
// 1/12 words differ
void itfSelectEffectInit(itfSelectEffect *a0)
{
    a0->delay = 0.0f;
    a0->elapsed = 0.0f;
    itfSelectEffectReset(a0);
    a0->flags |= 3;
}
#else
INCLUDE_ASM(itfSelectEffectInit);
#endif

INCLUDE_ASM(itfSelectEffectReset);
#ifdef NON_MATCHING
// 1/77 words differ
s32 itfSelectEffectUpdate(itfSelectEffect *a0)
{
    s32 result;
    if (a0->flags & 2)
    {
        if (cmpAdvanceByFrameTime(&a0->elapsed, a0->delay, 1.0f))
        {
            a0->flags &= ~2;
            result = 1;
        }
        else
        {
            result = 2;
        }
    }
    else if (a0->flags & 4)
    {
        if (cmpAdvanceByFrameTime(&a0->elapsed, a0->delay, 1.0f))
        {
            a0->flags &= ~5;
            return 0;
        }
        result = 3;
    }
    else
    {
        result = 1;
    }
    if (!(a0->flags & 1))
    {
        return result;
    }
    f32 *pTimer = (f32 *)&a0->timer;
    f32 rate = cmpDrawCalcRate(*pTimer, 0.0f, a0->duration, 2);
    a0->curX = cmpDrawCalcBlend(a0->startX, a0->endX, rate);
    a0->curY = cmpDrawCalcBlend(a0->startY, a0->endY, rate);
    *(f32 *)&a0->alpha = cmpDrawCalcBlend(1.0f, 0.7f, rate);
    if (cmpAdvanceByFrameTime(pTimer, a0->duration, 1.0f))
    {
        itfSelectEffectReset(a0);
    }
    return result;
}
#else
INCLUDE_ASM(itfSelectEffectUpdate);
#endif

INCLUDE_ASM(itfGreetingSpriteDraw);
INCLUDE_ASM(itfMsgDrawPolyOutlineG4);
void mesGetSpriteMessageGreeting(itfGreetingSprite *a1, u8 a2, f32 a3, f32 a4, long double a5, f32 a6, f32 a7)
{
    itfGreetingSpriteDraw(a1, 255, 255, 255, a2, a3, a4, a5, a6, a7);
}

INCLUDE_ASM(itfSbmTaskCreate);
INCLUDE_ASM(itfSbmTaskUpdate);
INCLUDE_ASM(itfSbmTaskDestroy);
INCLUDE_ASM(itfSbmTaskRequestOpen);
INCLUDE_ASM(itfMsgSbmTaskIsActive);
INCLUDE_ASM(itfMsgSbmTaskReset);
INCLUDE_ASM(itfSbmTaskRequestClose);
INCLUDE_ASM(frFontSetSbmTask);
INCLUDE_ASM(itfSbmTaskGetSelection);
INCLUDE_ASM(frFontSetItfData);
INCLUDE_ASM(itfSelectButtonTaskCreate);
INCLUDE_ASM(itfSelectButtonTaskUpdate);
INCLUDE_ASM(itfTaskFree);
INCLUDE_ASM(itfSelectButtonTaskRequestClose);
INCLUDE_ASM(itfSelectButtonSetFrame);
void itfSelectButtonSetSelect(itfSelectButtonTask *a0, s32 a1)
{
    a0->pFrame->buttonVal = a1;
}

#ifdef NON_MATCHING
// 7/8 words differ
void itfSelectButtonTaskSetEnable(itfSelectButtonFlags *a0, char a1)
{
    u16 *flags = a0->pFlags;
    u16 value = *flags & 0xFFEF;

    if (a1 & 1) {
        *flags = value;
    } else {
        *flags = value | 16;
    }
}

#else
INCLUDE_ASM(itfSelectButtonTaskSetEnable);
#endif
