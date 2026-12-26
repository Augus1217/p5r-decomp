#include "include_asm.h"
#include "app/system/itfBustup.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"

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
#ifdef NON_MATCHING
// 2/13 words differ
void itfBustupSetDrawFlag(s64 bDraw)
{
    u8 flag = bDraw & 1;
    gfdTask *pTask = gfdTaskFindByName("fguBustupTask");
    itfBustupWork *pWork = (itfBustupWork *)pTask->workData;
    pWork->crowdUnit.unk1[0] = flag;
}

#else
#ifdef NON_MATCHING
// 2/13 words differ
void itfBustupSetDrawFlag(s64 bDraw)
{
    u8 flag = bDraw & 1;
    gfdTask *pTask = gfdTaskFindByName("fguBustupTask");
    itfBustupWork *pWork = (itfBustupWork *)pTask->workData;
    pWork->crowdUnit.unk1[0] = flag;
}
#else
INCLUDE_ASM(itfBustupSetDrawFlag);
#endif

#endif

INCLUDE_ASM(j_gfdTaskKill_1);
INCLUDE_ASM(itfBustupLoadRequest);
INCLUDE_ASM(itfBustupReleaseTextures);
INCLUDE_ASM(itfBustupDrawFrameQuads);
INCLUDE_ASM(itfBustupCalcLipFrame);
INCLUDE_ASM(itfMsgBustupGetLipFrame);
INCLUDE_ASM(itfMsgBustupUpdateBlink);
#ifdef NON_MATCHING
// 2/18 words differ
gfdTask *itfBustupSetCaptureParams(s64 frameDims, s64 pSprWork, s64 pStatusSubState)
{
    gfdTask *pTask = gfdTaskFindByName("fguBustupTask");
    gfdTask_tag_48_t *pWork = pTask->workData;
    pWork->frameDims = frameDims;
    pWork->pSprWork = pSprWork;
    pWork->pStatusSubState = (shdPersonaStatusSubState *)pStatusSubState;
    return pTask;
}

#else
#ifdef NON_MATCHING
// 2/18 words differ
gfdTask *itfBustupSetCaptureParams(s64 frameDims, s64 pSprWork, s64 pStatusSubState)
{
    gfdTask *pTask = gfdTaskFindByName("fguBustupTask");
    gfdTask_tag_48_t *pWork = pTask->workData;
    pWork->frameDims = frameDims;
    pWork->pSprWork = pSprWork;
    pWork->pStatusSubState = (shdPersonaStatusSubState *)pStatusSubState;
    return pTask;
}
#else
INCLUDE_ASM(itfBustupSetCaptureParams);
#endif

#endif

INCLUDE_ASM(itfBustupTaskCheckLoaded);
INCLUDE_ASM(itfBustupShow);
INCLUDE_ASM(itfBustupStartAnim);
INCLUDE_ASM(itfBustupVoiceSetMouthType);
INCLUDE_ASM(itfBustupVoiceSlotClear);
#ifdef NON_MATCHING
// 2/13 words differ
gfdTask *itfBustupSetVisible(char bVisible)
{
    s8 flag = bVisible & 1;
    gfdTask *pTask = gfdTaskFindByName("fguBustupTask");
    itfBustupWork *pWork = (itfBustupWork *)pTask->workData;
    pWork->crowdUnit.isActive = flag;
    return pTask;
}

#else
#ifdef NON_MATCHING
// 2/13 words differ
gfdTask *itfBustupSetVisible(char bVisible)
{
    s8 flag = bVisible & 1;
    gfdTask *pTask = gfdTaskFindByName("fguBustupTask");
    itfBustupWork *pWork = (itfBustupWork *)pTask->workData;
    pWork->crowdUnit.isActive = flag;
    return pTask;
}
#else
INCLUDE_ASM(itfBustupSetVisible);
#endif

#endif

INCLUDE_ASM(itfBustupRemove);
INCLUDE_ASM(itfBustupChangeExpression);
INCLUDE_ASM(itfBustupResetFadeParam);
INCLUDE_ASM(itfBustupSetMoveParam);
#ifdef NON_MATCHING
// 2/25 words differ
gfdTask *itfBustupSlotFlagClear(s32 slot)
{
    gfdTask *pTask = gfdTaskFindByName("fguBustupTask");
    itfBustupSlotFlags *pFlags = &pTask->workData->slotFlags;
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
#else
INCLUDE_ASM(itfBustupSlotFlagClear);
#endif

INCLUDE_ASM(itfBustupInterpolateRect);
INCLUDE_ASM(itfBustupBuildOutlineQuad);
INCLUDE_ASM(itfBustupDrawAll);
INCLUDE_ASM(itfBustupDrawCapture);
INCLUDE_ASM(itfBustupDrawQuadOutline);
INCLUDE_ASM(itfBustupRequestHide);
INCLUDE_ASM(itfBustupStop);
INCLUDE_ASM(itfBustupIsHideDone);
#ifdef NON_MATCHING
// 2/13 words differ
void itfBustupSetEnable(s64 bEnable)
{
    u8 flag = bEnable & 1;
    gfdTask *pTask = gfdTaskFindByName("fguBustupTask");
    itfBustupWork *pWork = (itfBustupWork *)pTask->workData;
    pWork->crowdUnit.visible = flag;
}

#else
#ifdef NON_MATCHING
// 2/13 words differ
void itfBustupSetEnable(s64 bEnable)
{
    u8 flag = bEnable & 1;
    gfdTask *pTask = gfdTaskFindByName("fguBustupTask");
    itfBustupWork *pWork = (itfBustupWork *)pTask->workData;
    pWork->crowdUnit.visible = flag;
}
#else
INCLUDE_ASM(itfBustupSetEnable);
#endif

#endif
