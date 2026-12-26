#include "include_asm.h"
#include "app/field/fldLocalShop.h"
#include "app/shared/shdPersona.h"
#include "app/resource/resrcApp.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/device/pakFile.h"
#include "app/system/font/mesMisc.h"
#include "app/field/fldLocal.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/field/fldCrowdHit.h"
#include "app/field/fldLocal_3.h"
#include "app/field/fldEnemy.h"
#include "app/field/fldPC.h"

INCLUDE_ASM(fldLocalUpdateScnChange);
void fldScrWorkFreeShutdown(gfdTask *pTask)
{
    gfdMemFree(pTask->workData);
}

#ifdef NON_MATCHING
// 2/36 words differ
gfdTask *fldDialyTaskStart(void)
{
    gfdTask *result = fldLocalGetFieldTask();
    if (result != NULL) {
        fldDialyWork *work = (fldDialyWork *)result->workData;
        if (work != NULL) {
            void *buf = gfdMemCalloc(1, 1536);
            result = gfdTaskStartCore(((gfdTask_tag_48_t *)work)->pCallback ? (gfdTask *)((gfdTask_tag_48_t *)work)->pCallback : NULL, "fld_dialy", 8, 0, 0, 0, (s32 (*)(gfdTask *, f32))fldLocalUpdateHeldItem, NULL, (void (*)(gfdTask *))fldSummonCloneRelease, buf, NULL);
            work->pTask = result;
            work->taskId = result->uid;
        }
    }
    return result;
}
#else
INCLUDE_ASM(fldDialyTaskStart);
#endif

INCLUDE_ASM(fldLocalUpdateHeldItem);
INCLUDE_ASM(fldSummonCloneRelease);
INCLUDE_ASM(fldDialySetFlag);
INCLUDE_ASM(fldDialyCheckStatus);
#ifdef NON_MATCHING
// 12/32 words differ
void fldSaveSeqStart(s32 slotId)
{
    fldScrSaveSequence *pWork = (fldScrSaveSequence *)gfdMemCalloc(1, sizeof(fldScrSaveSequence));

    gfdTaskStartCore(NULL, "fld_save_seq", 8, 0, 0, 0, (s32 (*)(gfdTask *, f32))fldScrSaveSequenceUpdate, NULL, (void (*)(gfdTask *))fldLoadTaskFree, pWork, NULL);
    pWork->messageId = -1;
    pWork->slotId = slotId;
}

#else
#ifdef NON_MATCHING
// 12/32 words differ
void fldSaveSeqStart(s32 slotId)
{
    fldScrSaveSequence *pWork = (fldScrSaveSequence *)gfdMemCalloc(1, sizeof(fldScrSaveSequence));

    gfdTaskStartCore(NULL, "fld_save_seq", 8, 0, 0, 0, (s32 (*)(gfdTask *, f32))fldScrSaveSequenceUpdate, NULL, (void (*)(gfdTask *))fldLoadTaskFree, pWork, NULL);
    pWork->messageId = -1;
    pWork->slotId = slotId;
}

#else
#ifdef NON_MATCHING
// 12/32 words differ
void fldSaveSeqStart(s32 slotId)
{
    fldScrSaveSequence *pWork = (fldScrSaveSequence *)gfdMemCalloc(1, sizeof(fldScrSaveSequence));

    gfdTaskStartCore(NULL, "fld_save_seq", 8, 0, 0, 0, (s32 (*)(gfdTask *, f32))fldScrSaveSequenceUpdate, NULL, (void (*)(gfdTask *))fldLoadTaskFree, pWork, NULL);
    pWork->messageId = -1;
    pWork->slotId = slotId;
}

#else
#ifdef NON_MATCHING
// 2/32 words differ
void fldSaveSeqStart(s32 slotId)
{
    fldScrSaveSequence *work = (fldScrSaveSequence *)gfdMemCalloc(1, sizeof(fldScrSaveSequence));
    gfdTaskStartCore(NULL, "fld_save_seq", 8, 0, 0, 0, (s32 (*)(gfdTask *, f32))fldScrSaveSequenceUpdate, NULL, (void (*)(gfdTask *))fldLoadTaskFree, work, NULL);
    work->messageId = -1;
    work->slotId = slotId;
}
#else
INCLUDE_ASM(fldSaveSeqStart);
#endif

#endif

#endif

#endif

INCLUDE_ASM(fldScrSaveSequenceUpdate);
s64 fldLoadTaskFree(gfdTask *pTask)
{
    fldScrSaveSequence *work = (fldScrSaveSequence *)pTask->workData;

    if (work->pPakFile)
    {
        freePakFile(work->pPakFile);
    }
    s8 setId = work->messageId;
    if (setId >= 0)
    {
        mesDestroyMessageSetId(setId);
    }
    gfdMemFree(work);
}

#ifdef NON_MATCHING
// 2/19 words differ
s32 fldSaveSeqIsReady(void)
{
    gfdTask *pTask = gfdTaskFindByName("fld_save_seq");
    if (pTask == NULL)
    {
        return 1;
    }
    fldScrSaveSequence *pWork = (fldScrSaveSequence *)pTask->workData;
    if (pWork->state >= 9)
    {
        pWork->flags |= 2;
        return 1;
    }
    return 0;
}

#else
INCLUDE_ASM(fldSaveSeqIsReady);
#endif

#ifdef NON_MATCHING
// 2/11 words differ
s32 fldSaveSeqGetFlag(void)
{
    gfdTask *pTask = gfdTaskFindByName("fld_save_seq");
    if (pTask != NULL)
    {
        return (((fldScrSaveSequence *)pTask->workData)->flags >> 2) & 1;
    }
    return 0;
}

#else
INCLUDE_ASM(fldSaveSeqGetFlag);
#endif

INCLUDE_ASM(fldSysMsgStart);
INCLUDE_ASM(fldSysMsgUpdate);
INCLUDE_ASM(fldTaskFreeWork_1);
INCLUDE_ASM(fldSysMsgGetResult);
INCLUDE_ASM(fldStartRecoverEffect);
INCLUDE_ASM(fldLoadTaskStep);
INCLUDE_ASM(fldTaskFreeNoRes);
bool fldLocalIsStateActive(gfdTask *pTask)
{
    fldRecoverFlag *state = (fldRecoverFlag *)pTask->workData;

    return (state->flags & 3) == 1;
}

void fldRecoverFlagSet(fldRecoverOwner *pOwner)
{
    pOwner->pFlag->flags |= 2;
}

INCLUDE_ASM(fldSupportEffectStart);
INCLUDE_ASM(fldSupportEffectStartSearch);
INCLUDE_ASM(fldAlertEffHide);
INCLUDE_ASM(fldAlertEffHideUpdate);
#ifdef NON_MATCHING
// 27/44 words differ
gfdTask *fldSubjectModeSet(char bSubject)
{
    gfdTask *pTask = fldLocalGetFieldTask();
    if (pTask == NULL)
    {
        return NULL;
    }
    gfdTask_tag_48_t *pWork = pTask->workData;
    if (pWork == NULL)
    {
        return NULL;
    }
    fldEnemyResetStateAll((gfdTask *)pWork->pCallback);
    bool active = fldLocalGetStatusBit3() & 1;
    if (active)
    {
        fldLocalAnimHitUpdate((fldMainWork_t *)pWork, false);
        return gfdTaskStartCore((gfdTask *)pWork->pCallback, "fld_subject_mode", 8, 0, 0, 0, (s32 (*)(gfdTask *, f32))fldSubjectModeUpdate, NULL, NULL, NULL, NULL);
    }
    fldPCSetSubjectMode((gfdTask *)pWork->pCallback, bSubject & 1);
    return NULL;
}

#else
INCLUDE_ASM(fldSubjectModeSet);
#endif

INCLUDE_ASM(fldSubjectModeUpdate);
INCLUDE_ASM(fldAtdngShopEnterStart);
INCLUDE_ASM(fldMmtMapDemoUpdate);
void fldAtdngShopArgFree(fldAtdngShopPackageSlotOwner *pOwner)
{
    appResrcUnit **slot = pOwner->pPackageTextSlot;

    if (slot[0])
    {
        appResrcRemoveAsync(slot[0]);
    }
    if (slot[1])
    {
        appResrcRemoveAsync(slot[1]);
    }
    if (slot[2])
    {
        appResrcRemoveAsync(slot[2]);
    }
    gfdMemFree(slot);
}

s32 fldLocalGetFlag0(gfdTask *pTask)
{
    return ((fldAtdngShopTaskWork *)pTask->workData)->flags & 1;
}

sub_CA1AC0_ret_t *fldLocalGetArg(gfdTask *pTask)
{
    return ((fldAtdngShopTaskWork *)pTask->workData)->pArg;
}

s64 fldLocalSetFlag1(gfdTask *result)
{
    ((fldAtdngShopTaskWork *)result->workData)->flags |= 2;
    return (s64)result;
}

#ifdef NON_MATCHING
// 14/24 words differ
gfdTask *fldAtdngShopEffStart(void)
{
    fldMementosShopEventWork *pWork = (fldMementosShopEventWork *)gfdMemCalloc(1, 72);
    return gfdTaskStartCore(NULL, "atdng_shop_eff", 8, 0, 0, 0, (s32 (*)(gfdTask *, f32))fldMementosShopEventTaskUpdate, NULL, (void (*)(gfdTask *))fldResrcTaskFree, pWork, NULL);
}

#else
INCLUDE_ASM(fldAtdngShopEffStart);
#endif

INCLUDE_ASM(fldMementosShopEventTaskUpdate);
s64 fldResrcTaskFree(gfdTask *pTask)
{
    fldMementosShopEventWork *work = (fldMementosShopEventWork *)pTask->workData;

    if (work->pUnit)
    {
        appResrcRemoveAsync(work->pUnit);
    }
    if (work->pUnitParent)
    {
        appResrcRemoveAsync(work->pUnitParent);
    }
    if (work->pUnitChild)
    {
        appResrcRemoveAsync(work->pUnitChild);
    }
    if (work->pUnitCamera)
    {
        appResrcRemoveAsync(work->pUnitCamera);
    }
    gfdMemFree(work);
}

s32 fldShopEffGetFlag(fldShopEffArgs *pArgs)
{
    return pArgs->pExtra->flags & 1;
}

gfdTask *fldLocalSetFlag2(gfdTask *result)
{
    fldMementosShopEventWork *pWork = (fldMementosShopEventWork *)result->workData;
    pWork->flags |= 2;
    return result;
}

#ifdef NON_MATCHING
// 14/44 words differ
gfdTask *fldAtdngPitfallEnterStart(void)
{
    gfdTask *pTask = fldLocalGetFieldTask();

    if (pTask == NULL)
    {
        return NULL;
    }
    fldMainWork_t *pWork = (fldMainWork_t *)pTask->workData;
    if (pWork == NULL || (fldLocalCheckDngSubRoute(pWork) & 1) == 0 || (fldLocalCheckDungeonFlag(pWork) & 1) != 0 || pWork->resource.h[130] != 100)
    {
        return NULL;
    }
    void *pEnterWork = gfdMemCalloc(1, 64);
    return gfdTaskStartCore(NULL, "atdng_pitfall_enter", 8, 0, 0, 0, (s32 (*)(gfdTask *, f32))fldLocalUpdateEplUnit, NULL, (void (*)(gfdTask *))fldCrowdTaskFreeWork, pEnterWork, NULL);
}

#else
#ifdef NON_MATCHING
// 14/44 words differ
gfdTask *fldAtdngPitfallEnterStart(void)
{
    gfdTask *pTask = fldLocalGetFieldTask();

    if (pTask == NULL)
    {
        return NULL;
    }
    fldMainWork_t *pWork = (fldMainWork_t *)pTask->workData;
    if (pWork == NULL || (fldLocalCheckDngSubRoute(pWork) & 1) == 0 || (fldLocalCheckDungeonFlag(pWork) & 1) != 0 || pWork->resource.h[130] != 100)
    {
        return NULL;
    }
    void *pEnterWork = gfdMemCalloc(1, 64);
    return gfdTaskStartCore(NULL, "atdng_pitfall_enter", 8, 0, 0, 0, (s32 (*)(gfdTask *, f32))fldLocalUpdateEplUnit, NULL, (void (*)(gfdTask *))fldCrowdTaskFreeWork, pEnterWork, NULL);
}

#else
#ifdef NON_MATCHING
// 14/44 words differ
gfdTask *fldAtdngPitfallEnterStart(void)
{
    gfdTask *pTask = fldLocalGetFieldTask();

    if (pTask == NULL)
    {
        return NULL;
    }
    fldMainWork_t *pWork = (fldMainWork_t *)pTask->workData;
    if (pWork == NULL || (fldLocalCheckDngSubRoute(pWork) & 1) == 0 || (fldLocalCheckDungeonFlag(pWork) & 1) != 0 || pWork->resource.h[130] != 100)
    {
        return NULL;
    }
    void *pEnterWork = gfdMemCalloc(1, 64);
    return gfdTaskStartCore(NULL, "atdng_pitfall_enter", 8, 0, 0, 0, (s32 (*)(gfdTask *, f32))fldLocalUpdateEplUnit, NULL, (void (*)(gfdTask *))fldCrowdTaskFreeWork, pEnterWork, NULL);
}

#else
INCLUDE_ASM(fldAtdngPitfallEnterStart);
#endif

#endif

#endif

INCLUDE_ASM(fldLocalUpdateEplUnit);
