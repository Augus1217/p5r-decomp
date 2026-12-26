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
void itfSelectEffectInit(itfSelectEffect *pEffect)
{
    pEffect->delay = 0.0f;
    pEffect->elapsed = 0.0f;
    itfSelectEffectReset(pEffect);
    pEffect->flags |= 3;
}

#else
#ifdef NON_MATCHING
// 1/12 words differ
void itfSelectEffectInit(itfSelectEffect *pEffect)
{
    pEffect->elapsed = 0.0f;
    pEffect->delay = 0.0f;
    itfSelectEffectReset(pEffect);
    pEffect->flags |= 3;
}

#else
#ifdef NON_MATCHING
// 1/12 words differ
void itfSelectEffectInit(itfSelectEffect *pEffect)
{
    pEffect->delay = 0.0f;
    pEffect->elapsed = 0.0f;
    itfSelectEffectReset(pEffect);
    pEffect->flags |= 3;
}

#else
#ifdef NON_MATCHING
// 1/12 words differ
void itfSelectEffectInit(itfSelectEffect *pEffect)
{
    pEffect->delay = 0.0f;
    pEffect->elapsed = 0.0f;
    itfSelectEffectReset(pEffect);
    pEffect->flags |= 3;
}

#else
#ifdef NON_MATCHING
// 1/12 words differ
void itfSelectEffectInit(itfSelectEffect *pEffect)
{
    pEffect->elapsed = 0.0f;
    pEffect->delay = 0.0f;
    itfSelectEffectReset(pEffect);
    pEffect->flags |= 3;
}
#else
INCLUDE_ASM(itfSelectEffectInit);
#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(itfSelectEffectReset);
#ifdef NON_MATCHING
// 1/77 words differ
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
    f32 *pTimer = (f32 *)&pEffect->timer;
    f32 rate = cmpDrawCalcRate(*pTimer, 0.0f, pEffect->duration, 2);
    pEffect->curX = cmpDrawCalcBlend(pEffect->startX, pEffect->endX, rate);
    pEffect->curY = cmpDrawCalcBlend(pEffect->startY, pEffect->endY, rate);
    *(f32 *)&pEffect->alpha = cmpDrawCalcBlend(1.0f, 0.7f, rate);
    if (cmpAdvanceByFrameTime(pTimer, pEffect->duration, 1.0f))
    {
        itfSelectEffectReset(pEffect);
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 1/80 words differ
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
    f32 *pTimer = (f32 *)&pEffect->timer;
    f32 rate = cmpDrawCalcRate(*pTimer, 0.0f, pEffect->duration, 2);
    pEffect->curX = cmpDrawCalcBlend(pEffect->startX, pEffect->endX, rate);
    pEffect->curY = cmpDrawCalcBlend(pEffect->startY, pEffect->endY, rate);
    *(f32 *)&pEffect->alpha = cmpDrawCalcBlend(1.0f, 0.7f, rate);
    if (cmpAdvanceByFrameTime(pTimer, pEffect->duration, 1.0f))
    {
        itfSelectEffectReset(pEffect);
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 1/80 words differ
s32 itfSelectEffectUpdate(itfSelectEffect *pEffect)
{
    s32 result;
    f32 *pTimer;
    f32 rate;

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
    pTimer = (f32 *)&pEffect->timer;
    rate = cmpDrawCalcRate(*pTimer, 0.0f, pEffect->duration, 2);
    pEffect->curX = cmpDrawCalcBlend(pEffect->startX, pEffect->endX, rate);
    pEffect->curY = cmpDrawCalcBlend(pEffect->startY, pEffect->endY, rate);
    *(f32 *)&pEffect->alpha = cmpDrawCalcBlend(1.0f, 0.7f, rate);
    if (cmpAdvanceByFrameTime(pTimer, pEffect->duration, 1.0f))
    {
        itfSelectEffectReset(pEffect);
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 42/80 words differ
s32 itfSelectEffectUpdate(itfSelectEffect *pEffect)
{
    s32 result;
    f32 *pTimer;
    f32 rate;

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
    pTimer = (f32 *)&pEffect->timer;
    rate = cmpDrawCalcRate(*pTimer, 0.0f, pEffect->duration, 2);
    pEffect->curX = cmpDrawCalcBlend(pEffect->startX, pEffect->endX, rate);
    pEffect->curY = cmpDrawCalcBlend(pEffect->startY, pEffect->endY, rate);
    *(f32 *)&pEffect->alpha = cmpDrawCalcBlend(1.0f, 0.7f, rate);
    if (cmpAdvanceByFrameTime(pTimer, pEffect->duration, 1.0f))
    {
        itfSelectEffectReset(pEffect);
    }
    return result;
}
#else
INCLUDE_ASM(itfSelectEffectUpdate);
#endif

#endif

#endif

#endif

INCLUDE_ASM(itfGreetingSpriteDraw);
INCLUDE_ASM(itfMsgDrawPolyOutlineG4);
void mesGetSpriteMessageGreeting(itfGreetingSprite *pSprite, u8 alpha, f32 posX, f32 posY, long double a5, f32 scaleX, f32 scaleY)
{
    itfGreetingSpriteDraw(pSprite, 255, 255, 255, alpha, posX, posY, a5, scaleX, scaleY);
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
#ifdef NON_MATCHING
// 2/16 words differ
gfdTask *itfSbmTaskRequestOpen(void)
{
    gfdTask *pTask = gfdTaskFindByName("ITF_MPW_SBM_TASK");

    if (pTask != NULL)
    {
        u16 *pFlags = (u16 *)pTask->workData;
        *pFlags = (*pFlags & 0xFFFC) | 1;
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
gfdTask *itfSbmTaskRequestOpen(void)
{
    gfdTask *pTask = gfdTaskFindByName("ITF_MPW_SBM_TASK");

    if (pTask != NULL) {
        u16 *pFlags = (u16 *)pTask->workData;

        *pFlags = (*pFlags & 0xFFFC) | 1;
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
gfdTask *itfSbmTaskRequestOpen(void)
{
    gfdTask *pTask = gfdTaskFindByName("ITF_MPW_SBM_TASK");

    if (pTask != NULL)
    {
        u16 *pFlags = (u16 *)pTask->workData;
        *pFlags = (*pFlags & 0xFFFC) | 1;
    }
    return pTask;
}
#else
INCLUDE_ASM(itfSbmTaskRequestOpen);
#endif

#endif

#endif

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
#ifdef NON_MATCHING
// 2/16 words differ
s32 itfMsgSbmTaskIsActive(void)
{
    gfdTask *pTask = gfdTaskFindByName("ITF_MPW_SBM_TASK");

    if (pTask != NULL)
    {
        u16 flags = *(u16 *)pTask->workData;

        if (flags & 1)
        {
            return (flags >> 2) & 1;
        }
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
s32 itfMsgSbmTaskIsActive(void)
{
    gfdTask *pTask = gfdTaskFindByName("ITF_MPW_SBM_TASK");

    if (pTask != NULL) {
        u16 flags = *(u16 *)pTask->workData;

        if (flags & 1) {
            return (flags >> 2) & 1;
        }
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
s32 itfMsgSbmTaskIsActive(void)
{
    gfdTask *pTask = gfdTaskFindByName("ITF_MPW_SBM_TASK");

    if (pTask != NULL)
    {
        u16 flags = *(u16 *)pTask->workData;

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

#endif

#endif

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
#ifdef NON_MATCHING
// 2/16 words differ
void itfMsgSbmTaskReset(void)
{
    gfdTask *pTask = gfdTaskFindByName("ITF_MPW_SBM_TASK");

    if (pTask != NULL)
    {
        u16 *pFlags = (u16 *)pTask->workData;
        pFlags[4] = 0;
        *pFlags = (*pFlags & 0xFFF4) | 2;
    }
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
void itfMsgSbmTaskReset(void)
{
    gfdTask *pTask = gfdTaskFindByName("ITF_MPW_SBM_TASK");

    if (pTask != NULL) {
        u16 *pFlags = (u16 *)pTask->workData;

        pFlags[4] = 0;
        *pFlags = (*pFlags & 0xFFF4) | 2;
    }
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
void itfMsgSbmTaskReset(void)
{
    gfdTask *pTask = gfdTaskFindByName("ITF_MPW_SBM_TASK");

    if (pTask != NULL)
    {
        gfdTask_tag_48_t *pWork = pTask->workData;
        u16 *pFlags = (u16 *)pWork;

        *(u16 *)&pWork->pWorkPart = 0;
        *pFlags = (*pFlags & 0xFFF4) | 2;
    }
}
#else
INCLUDE_ASM(itfMsgSbmTaskReset);
#endif

#endif

#endif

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
#ifdef NON_MATCHING
// 2/16 words differ
gfdTask *itfSbmTaskRequestClose(void)
{
    gfdTask *pTask = gfdTaskFindByName("ITF_MPW_SBM_TASK");

    if (pTask != NULL)
    {
        u16 *pFlags = (u16 *)pTask->workData;
        pFlags[4] = 0;
        *pFlags = (*pFlags & 0xFFF4) | 2;
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
gfdTask *itfSbmTaskRequestClose(void)
{
    gfdTask *pTask = gfdTaskFindByName("ITF_MPW_SBM_TASK");

    if (pTask != NULL) {
        u16 *pFlags = (u16 *)pTask->workData;

        pFlags[4] = 0;
        *pFlags = (*pFlags & 0xFFF4) | 2;
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
gfdTask *itfSbmTaskRequestClose(void)
{
    gfdTask *pTask = gfdTaskFindByName("ITF_MPW_SBM_TASK");

    if (pTask != NULL)
    {
        gfdTask_tag_48_t *pWork = pTask->workData;
        u16 *pFlags = (u16 *)pWork;

        *(u16 *)&pWork->pWorkPart = 0;
        *pFlags = (*pFlags & 0xFFF4) | 2;
    }
    return pTask;
}
#else
INCLUDE_ASM(itfSbmTaskRequestClose);
#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 3/20 words differ
void frFontSetSbmTask(u8 slotIndex)
{
    u32 slot = slotIndex;
    gfdTask *pTask = gfdTaskFindByName("ITF_MPW_SBM_TASK");

    if (pTask != NULL)
    {
        void *pWork = pTask->workData;
        u8 *pBytes = (u8 *)pWork;
        pBytes[9] = slot;
        pBytes[8] = 0;
        *(u16 *)pWork |= 8;
    }
}

#else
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
#ifdef NON_MATCHING
// 2/20 words differ
void frFontSetSbmTask(u8 slotIndex)
{
    gfdTask *pTask = gfdTaskFindByName("ITF_MPW_SBM_TASK");

    if (pTask != NULL) {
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

#endif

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
#ifdef NON_MATCHING
// 2/20 words differ
bool itfSbmTaskGetSelection(u8 *pSubKind, u8 *pKind)
{
    gfdTask *pTask = gfdTaskFindByName("ITF_MPW_SBM_TASK");

    if (pTask != NULL)
    {
        u8 *pBytes = (u8 *)pTask->workData;

        if (pSubKind != NULL)
        {
            *pSubKind = pBytes[9];
        }
        if (pKind != NULL)
        {
            *pKind = pBytes[8];
        }
        return (gfdTask *)1;
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 2/20 words differ
bool itfSbmTaskGetSelection(u8 *pSubKind, u8 *pKind)
{
    gfdTask *pTask = gfdTaskFindByName("ITF_MPW_SBM_TASK");

    if (pTask == NULL) {
        return false;
    }
    u8 *pBytes = (u8 *)pTask->workData;

    if (pSubKind != NULL) {
        *pSubKind = pBytes[9];
    }
    if (pKind != NULL) {
        *pKind = pBytes[8];
    }
    return true;
}

#else
INCLUDE_ASM(itfSbmTaskGetSelection);
#endif

#endif

#endif

INCLUDE_ASM(frFontSetItfData);
INCLUDE_ASM(itfSelectButtonTaskCreate);
INCLUDE_ASM(itfSelectButtonTaskUpdate);
INCLUDE_ASM(itfTaskFree);
void itfSelectButtonTaskRequestClose(itfSelectButtonTask *pTask)
{
    *(u16 *)pTask->pFrame->unk0 |= 2;
}

INCLUDE_ASM(itfSelectButtonSetFrame);
void itfSelectButtonSetSelect(itfSelectButtonTask *pTask, s32 selectNo)
{
    pTask->pFrame->buttonVal = selectNo;
}

#ifdef NON_MATCHING
// 7/8 words differ
void itfSelectButtonTaskSetEnable(itfSelectButtonFlags *pFlags, char bEnable)
{
    u16 *flags = pFlags->pFlags;
    u16 value = *flags & 0xFFEF;

    if (bEnable & 1) {
        *flags = value;
    } else {
        *flags = value | 16;
    }
}

#else
#ifdef NON_MATCHING
// 8/12 words differ
void itfSelectButtonTaskSetEnable(itfSelectButtonFlags *pFlags, char bEnable)
{
    s16 bits;

    if (bEnable & 1)
    {
        bits = 0;
    }
    else
    {
        bits = 16;
    }
    *pFlags->pFlags = *pFlags->pFlags & 0xFFEF | bits;
}

#else
#ifdef NON_MATCHING
// 8/12 words differ
void itfSelectButtonTaskSetEnable(itfSelectButtonFlags *pFlags, char bEnable)
{
    u16 *pFlags = pFlags->pFlags;
    bool enable = bEnable & 1;
    u16 bit = 0x10;

    if (enable) {
        bit = 0;
    }
    *pFlags = (*pFlags & ~0x10) | bit;
}

#else
#ifdef NON_MATCHING
// 8/12 words differ
void itfSelectButtonTaskSetEnable(itfSelectButtonFlags *pFlags, char bEnable)
{
    u16 *pBits = pFlags->pFlags;
    u16 bit = 16;

    if (bEnable == 1)
    {
        bit = 0;
    }
    *pBits = (*pBits & 0xFFEF) | bit;
}
#else
INCLUDE_ASM(itfSelectButtonTaskSetEnable);
#endif

#endif

#endif

#endif
