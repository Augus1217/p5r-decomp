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
#ifdef NON_MATCHING
// 1/12 words differ
void itfSelectEffectInit(itfSelectEffect *a0)
{
    a0->elapsed = 0.0f;
    a0->delay = 0.0f;
    itfSelectEffectReset(a0);
    a0->flags |= 3;
}
#else
INCLUDE_ASM(itfSelectEffectInit);
#endif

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
#ifdef NON_MATCHING
// 1/80 words differ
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
// 3/20 words differ
gfdTask *frFontSetSbmTask(u64 a0, u64 a1)
{
    u32 slot = a0;
    gfdTask *pTask = gfdTaskFindByName("ITF_MPW_SBM_TASK");

    if (pTask != NULL)
    {
        void *pWork = pTask->workData;
        u8 *pBytes = (u8 *)pWork;
        pBytes[9] = slot;
        pBytes[8] = 0;
        *(u16 *)pWork |= 8;
    }
    return pTask;
}
#else
INCLUDE_ASM(frFontSetSbmTask);
#endif

#ifdef NON_MATCHING
// 2/20 words differ
gfdTask *itfSbmTaskGetSelection(u8 *a1, u8 *a2)
{
    gfdTask *pTask = gfdTaskFindByName("ITF_MPW_SBM_TASK");

    if (pTask != NULL)
    {
        void *pWork = pTask->workData;
        u8 *pBytes = (u8 *)pWork;
        if (a1 != NULL)
        {
            *a1 = pBytes[9];
        }
        if (a2 != NULL)
        {
            *a2 = pBytes[8];
        }
        return (gfdTask *)1;
    }
    return pTask;
}
#else
INCLUDE_ASM(itfSbmTaskGetSelection);
#endif

INCLUDE_ASM(frFontSetItfData);
INCLUDE_ASM(itfSelectButtonTaskCreate);
INCLUDE_ASM(itfSelectButtonTaskUpdate);
INCLUDE_ASM(itfTaskFree);
void itfSelectButtonTaskRequestClose(itfSelectButtonTask *a0)
{
    *(u16 *)a0->pFrame->unk0 |= 2;
}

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
