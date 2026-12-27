#include "include_asm.h"
#include "app/system/itfBustup.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/math/gfdMath.h"

INCLUDE_ASM(itfBustupParticleSpawn);
INCLUDE_ASM(itfBustupWorkReset);
#ifdef NON_MATCHING
// 5/12 words differ
gfdTask *itfBustupFlagClear(void)
{
    gfdTask *pTask = gfdTaskFindByName("fguBustupTask");
    gfdTask_tag_48_t *pWork = pTask->workData;
    memset(&pWork->listCount, 0, 15);
    return pTask;
}

#else
#ifdef NON_MATCHING
// 5/12 words differ
gfdTask *itfBustupFlagClear(void)
{
    gfdTask *pTask = gfdTaskFindByName("fguBustupTask");
    gfdTask_tag_48_t *pWork = pTask->workData;
    memset(&pWork->listCount, 0, 15);
    return pTask;
}

#else
INCLUDE_ASM(itfBustupFlagClear);
#endif

#endif

INCLUDE_ASM(itfBustupSparkleUpdate);
INCLUDE_ASM(itfBustupAnimUpdate);
INCLUDE_ASM(itfBustupEffectDraw);
INCLUDE_ASM(itfBustupDrawExpression);
INCLUDE_ASM(itfBustupDrawPartSprite);
INCLUDE_ASM(itfBustupSetDimFlag);
INCLUDE_ASM(itfBustupDrawSlot);
INCLUDE_ASM(itfMsgDrawFrameMask);
INCLUDE_ASM(itfMsgBustupDrawSprite);
INCLUDE_ASM(itfMsgDrawPolyOutline);
#ifdef NON_MATCHING
// 9/12 words differ
gfdTask *itfMsgBustupResetWork(void)
{
    gfdTask *pTask = gfdTaskFindByName("fguBustupTask");
    itfBustupLipWork *pWork = (itfBustupLipWork *)pTask->workData;
    pWork->lipLimitFirst = 0;
    pWork->lipLo = 0;
    pWork->lipHi = 0;
    pWork->lastLipFrame = 0;
    pWork->lipCallCounter = 0;
    return pTask;
}

#else
INCLUDE_ASM(itfMsgBustupResetWork);
#endif

INCLUDE_ASM(itfBustupTaskCreate);
INCLUDE_ASM(itfMsgBustupTaskUpdate);
INCLUDE_ASM(itfBustupTaskDestroy);
INCLUDE_ASM(itfBustupResourceClear);
INCLUDE_ASM(itfBustupSlotsClear);
void itfBustupSetDrawFlag(s64 bDraw)
{
    u8 flag = bDraw & 1;
    gfdTask *pTask = gfdTaskFindByName("fguBustupTask");
    itfBustupWork *pWork = (itfBustupWork *)pTask->workData;
    pWork->crowdUnit.unk1[0] = flag;
}


INCLUDE_ASM(j_gfdTaskKill_1);
INCLUDE_ASM(itfBustupLoadRequest);
INCLUDE_ASM(itfBustupReleaseTextures);
INCLUDE_ASM(itfBustupDrawFrameQuads);
#ifdef NON_MATCHING
// 110/156 words differ
s32 itfBustupCalcLipFrame(itfBustupLipWork *pWork, s32 index)
{
    s16 *pLimit = (s16 *)&(&pWork->lipLimitFirst)[index];
    s32 prev = *pLimit;
    s32 delta = pWork->lastLipFrame - prev;
    s32 best = 0;
    bool bRetry;
    do
    {
        s32 next = *(s32 *)pLimit + gfdRand() % 10;
        if (next > 10)
        {
            next -= 10;
        }
        *(s32 *)pLimit = next;
        bRetry = false;
        if (pWork->lipBits != 0)
        {
            s32 first = pWork->lipLimitFirst;
            best = first & ~(first >> 31);
            if (index != 0 && first == next)
            {
                bRetry = true;
            }
        }
        if (!bRetry && pWork->pFrameTable != 0)
        {
            s32 lo = pWork->lipLo;
            if (lo > (s16)best)
            {
                best = lo;
            }
            if (index != 1 && lo == next)
            {
                bRetry = true;
            }
        }
        if (!bRetry && pWork->pPakFile != 0)
        {
            s32 hi = pWork->lipHi;
            if (index != 2 && hi == next)
            {
                bRetry = true;
            }
            else if (hi > (s16)best)
            {
                best = hi;
            }
        }
        if (bRetry)
        {
            *(s32 *)pLimit = prev;
        }
    } while (bRetry);
    s32 counter = (pWork->lipCallCounter + 1) % 3;
    pWork->lipCallCounter = counter;
    if (counter == 0)
    {
        pWork->lastLipFrame = (s16)best;
    }
    s32 add = (s16)delta;
    if (delta <= 0)
    {
        add = 0;
    }
    return *(s32 *)pLimit + add;
}
#else
INCLUDE_ASM(itfBustupCalcLipFrame);
#endif

INCLUDE_ASM(itfMsgBustupGetLipFrame);
INCLUDE_ASM(itfMsgBustupUpdateBlink);
gfdTask *itfBustupSetCaptureParams(s64 frameDims, s64 pSprWork, s64 pStatusSubState)
{
    gfdTask *pTask = gfdTaskFindByName("fguBustupTask");
    gfdTask_tag_48_t *pWork = pTask->workData;
    pWork->frameDims = frameDims;
    pWork->pSprWork = pSprWork;
    pWork->pStatusSubState = (shdPersonaStatusSubState *)pStatusSubState;
    return pTask;
}


INCLUDE_ASM(itfBustupTaskCheckLoaded);
INCLUDE_ASM(itfBustupShow);
INCLUDE_ASM(itfBustupStartAnim);
#ifdef NON_MATCHING
// 19/36 words differ
gfdTask *itfBustupVoiceSetMouthType(s32 slot, u32 *pType)
{
    gfdTask *pTask = gfdTaskFindByName("fguBustupTask");
    gfdTask_tag_48_t *pWork = (gfdTask_tag_48_t *)pTask->workData;
    itfBustupSlotWork **ppSlots = (itfBustupSlotWork **)&pWork->pHideDone;
    itfBustupSlotWork *pSlot = ppSlots[slot];
    if (pSlot)
    {
        s16 mouth;
        pSlot->unk2f8[8] = 1;
        switch (*pType)
        {
        case 2:
        case 3:
        case 4:
            mouth = 4;
            break;
        case 1:
        case 5:
            mouth = 5;
            break;
        default:
            mouth = 3;
            break;
        }
        ppSlots[slot]->partKind = mouth;
    }
    return pTask;
}
#else
INCLUDE_ASM(itfBustupVoiceSetMouthType);
#endif

INCLUDE_ASM(itfBustupVoiceSlotClear);
gfdTask *itfBustupSetVisible(char bVisible)
{
    s8 flag = bVisible & 1;
    gfdTask *pTask = gfdTaskFindByName("fguBustupTask");
    itfBustupWork *pWork = (itfBustupWork *)pTask->workData;
    pWork->crowdUnit.isActive = flag;
    return pTask;
}


INCLUDE_ASM(itfBustupRemove);
INCLUDE_ASM(itfBustupChangeExpression);
INCLUDE_ASM(itfBustupResetFadeParam);
INCLUDE_ASM(itfBustupSetMoveParam);
gfdTask *itfBustupSlotFlagClear(s32 slot)
{
    gfdTask *pTask = gfdTaskFindByName("fguBustupTask");
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    itfBustupSlotFlags *pFlags = &pWorkData->slotFlags;
    if (slot == -1)
    {
        pFlags->isActive = 0;
        pFlags->isShown = 0;
        pFlags->isDone = 0;
    }
    else
    {
        s64 offset = (s64)slot * 28;
        (&pFlags->isActive)[offset] = 0;
    }
    return pTask;
}

INCLUDE_ASM(itfBustupInterpolateRect);
INCLUDE_ASM(itfBustupBuildOutlineQuad);
INCLUDE_ASM(itfBustupDrawAll);
INCLUDE_ASM(itfBustupDrawCapture);
INCLUDE_ASM(itfBustupDrawQuadOutline);
INCLUDE_ASM(itfBustupRequestHide);
INCLUDE_ASM(itfBustupStop);
INCLUDE_ASM(itfBustupIsHideDone);
void itfBustupSetEnable(s64 bEnable)
{
    u8 flag = bEnable & 1;
    gfdTask *pTask = gfdTaskFindByName("fguBustupTask");
    itfBustupWork *pWork = (itfBustupWork *)pTask->workData;
    pWork->crowdUnit.visible = flag;
}

