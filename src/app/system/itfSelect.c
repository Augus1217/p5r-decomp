#include "include_asm.h"
#include "app/system/itfSelect.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"
#include "app/camp/cmpDrawRate.h"
#include "app/camp/cmpDraw.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(itfSelectSetIndex);
INCLUDE_ASM(itfSetValue);
INCLUDE_ASM(frFontItfThunk);
INCLUDE_ASM(itfSelectEffectClear);
void itfSelectEffectInit(itfSelectEffect *pEffect)
{
    pEffect->delay = 0.0f;
    pEffect->elapsed = 0.0f;
    itfSelectEffectReset(pEffect);
    pEffect->flags |= 3;
}


INCLUDE_ASM(itfSelectEffectReset);
s32 itfSelectEffectUpdate(itfSelectEffect *pEffect)
{
    s32 result;
    if (pEffect->flags & 2)
    {
        if (cmpAdvanceByFrameTime(&pEffect->elapsed, pEffect->delay, 1.0f))
        {
            pEffect->flags &= ~2;
            result = 1;
        }
        else
        {
            result = 2;
        }
    }
    else if (pEffect->flags & 4)
    {
        if (cmpAdvanceByFrameTime(&pEffect->elapsed, pEffect->delay, 1.0f))
        {
            pEffect->flags &= ~5;
            return 0;
        }
        result = 3;
    }
    else
    {
        result = 1;
    }
    if (!(pEffect->flags & 1))
    {
        return result;
    }
    f32 *pTimer = &pEffect->timer;
    f32 rate = cmpDrawCalcRate(*pTimer, 0.0f, pEffect->duration, 2);
    pEffect->curX = cmpDrawCalcBlend(pEffect->startX, pEffect->endX, rate);
    pEffect->curY = cmpDrawCalcBlend(pEffect->startY, pEffect->endY, rate);
    pEffect->alpha = cmpDrawCalcBlend(1.0f, 0.7f, rate);
    if (cmpAdvanceByFrameTime(pTimer, pEffect->duration, 1.0f))
    {
        itfSelectEffectReset(pEffect);
    }
    return result;
}


INCLUDE_ASM(itfGreetingSpriteDraw);
INCLUDE_ASM(itfMsgDrawPolyOutlineG4);
void mesGetSpriteMessageGreeting(itfGreetingSprite *pSprite, u8 alpha, f32 posX, f32 posY, long double a5, f32 scaleX, f32 scaleY)
{
    itfGreetingSpriteDraw(pSprite, 255, 255, 255, alpha, posX, posY, a5, scaleX, scaleY);
}

INCLUDE_ASM(itfSbmTaskCreate);
INCLUDE_ASM(itfSbmTaskUpdate);
s64 itfSbmTaskDestroy(gfdTask * a0)
{
    gfdMemFree(a0->workData);
}

#ifdef NON_MATCHING
// 2/16 words differ
gfdTask *itfSbmTaskRequestOpen(void)
{
    gfdTask *pTask = gfdTaskFindByName("ITF_MPW_SBM_TASK");

    if (pTask != NULL)
    {
        void *pWork = pTask->workData;
        u16 *pFlags = (u16 *)pWork;
        *pFlags = (*pFlags & 0xFFFC) | 1;
    }
    return pTask;
}

#else
INCLUDE_ASM(itfSbmTaskRequestOpen);
#endif

#ifdef NON_MATCHING
// 2/16 words differ
s32 itfMsgSbmTaskIsActive(void)
{
    gfdTask *pTask = gfdTaskFindByName("ITF_MPW_SBM_TASK");

    if (pTask != NULL)
    {
        void *pWork = pTask->workData;
        u16 flags = *(u16 *)pWork;
        if (flags & 1)
        {
            return (flags >> 2) & 1;
        }
    }
    return 1;
}

#else
INCLUDE_ASM(itfMsgSbmTaskIsActive);
#endif

#ifdef NON_MATCHING
// 2/16 words differ
void itfMsgSbmTaskReset(void)
{
    gfdTask *pTask = gfdTaskFindByName("ITF_MPW_SBM_TASK");

    if (pTask != NULL)
    {
        void *pWork = pTask->workData;
        u16 *pFlags = (u16 *)pWork;
        pFlags[4] = 0;
        pFlags[0] = (pFlags[0] & 0xFFF4) | 2;
    }
}

#else
INCLUDE_ASM(itfMsgSbmTaskReset);
#endif

#ifdef NON_MATCHING
// 2/16 words differ
gfdTask *itfSbmTaskRequestClose(void)
{
    gfdTask *pTask = gfdTaskFindByName("ITF_MPW_SBM_TASK");

    if (pTask != NULL)
    {
        void *pWork = pTask->workData;
        u16 *pFlags = (u16 *)pWork;
        pFlags[4] = 0;
        pFlags[0] = (pFlags[0] & 0xFFF4) | 2;
    }
    return pTask;
}

#else
INCLUDE_ASM(itfSbmTaskRequestClose);
#endif

#ifdef NON_MATCHING
// 2/20 words differ
void frFontSetSbmTask(u8 slotIndex)
{
    gfdTask *pTask = gfdTaskFindByName("ITF_MPW_SBM_TASK");

    if (pTask != NULL)
    {
        u8 *pBytes = (u8 *)pTask->workData;
        u16 *pFlags = (u16 *)pTask->workData;
        u16 flags;

        pBytes[9] = slotIndex;
        flags = *pFlags | 8;
        pBytes[8] = 0;
        *pFlags = flags;
    }
}

#else
INCLUDE_ASM(frFontSetSbmTask);
#endif

#ifdef NON_MATCHING
// 2/20 words differ
bool itfSbmTaskGetSelection(u8 *pSubKind, u8 *pKind)
{
    gfdTask *pTask = gfdTaskFindByName("ITF_MPW_SBM_TASK");

    if (pTask != NULL)
    {
        void *pWork = pTask->workData;
        u8 *pBytes = (u8 *)pWork;
        if (pSubKind != NULL)
        {
            *pSubKind = pBytes[9];
        }
        if (pKind != NULL)
        {
            *pKind = pBytes[8];
        }
        return true;
    }
    return false;
}

#else
INCLUDE_ASM(itfSbmTaskGetSelection);
#endif

INCLUDE_ASM(frFontSetItfData);
INCLUDE_ASM(itfSelectButtonTaskCreate);
INCLUDE_ASM(itfSelectButtonTaskUpdate);
s64 itfTaskFree(gfdTask * a0)
{
    gfdMemFree(a0->workData);
}

void itfSelectButtonTaskRequestClose(itfSelectButtonTask *pTask)
{
    pTask->pFrame->flags |= 2;
}

void itfSelectButtonSetFrame(itfSelectButtonTask *pTask, f32 x, f32 y, f32 w, f32 h)
{
    itfSelectButtonFrame *pFrame = pTask->pFrame;

    pFrame->frameX = x;
    pFrame->frameY = y;
    pFrame->frameW = w;
    pFrame->frameH = h;
}

void itfSelectButtonSetSelect(itfSelectButtonTask *pTask, s32 selectNo)
{
    pTask->pFrame->buttonVal = selectNo;
}

void itfSelectButtonTaskSetEnable(itfSelectButtonFlags *pFlags, bool bEnable)
{
    u16 *flags = pFlags->pFlags;
    u16 value = *flags & 0xFFEF;

    if (bEnable & 1) {
        *flags = value;
    } else {
        *flags = value | 16;
    }
}

