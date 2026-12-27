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
#include "app/graphics/fade/fade.h"

INCLUDE_ASM(fldLocalUpdateScnChange);
void fldScrWorkFreeShutdown(gfdTask *pTask)
{
    gfdMemFree(pTask->workData);
}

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

INCLUDE_ASM(fldLocalUpdateHeldItem);
INCLUDE_ASM(fldSummonCloneRelease);
void fldDialySetFlag(void)
{
    gfdTask *pField = fldLocalGetFieldTask();
    if (pField != NULL) {
        fldDialyWork *pWork = (fldDialyWork *)pField->workData;
        if (pWork != NULL) {
            if (fldLocalCheckTaskRun(pWork->pTask, pWork->taskId) & 1) {
                gfdTask_tag_48_t *pTaskData = (gfdTask_tag_48_t *)pWork->pTask->workData;
                ((u16 *)&pTaskData->endTime)[1] |= 2;
            }
        }
    }
}

s32 fldDialyCheckStatus(void)
{
    gfdTask *pField = fldLocalGetFieldTask();
    if (pField != NULL) {
        fldDialyWork *pWork = pField->workData;
        if (pWork != NULL) {
            if (fldLocalCheckTaskRun(pWork->pTask, pWork->taskId) & 1) {
                gfdTask_tag_48_t *pTaskData = pWork->pTask->workData;
                u16 status = pTaskData->endTime;
                if (status == 4 || status == 7) {
                    return 1;
                }
                return 0;
            }
        }
    }
    return 1;
}

void fldSaveSeqStart(s32 slotId)
{
    fldScrSaveSequence *pWork = (fldScrSaveSequence *)gfdMemCalloc(1, sizeof(fldScrSaveSequence));

    gfdTaskStartCore(NULL, "fld_save_seq", 8, 0, 0, 0, (s32 (*)(gfdTask *, f32))fldScrSaveSequenceUpdate, NULL, (void (*)(gfdTask *))fldLoadTaskFree, pWork, NULL);
    pWork->messageId = -1;
    pWork->slotId = slotId;
}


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


s32 fldSaveSeqGetFlag(void)
{
    gfdTask *pTask = gfdTaskFindByName("fld_save_seq");
    if (pTask != NULL)
    {
        return (((fldScrSaveSequence *)pTask->workData)->flags >> 2) & 1;
    }
    return 0;
}


INCLUDE_ASM(fldSysMsgStart);
INCLUDE_ASM(fldSysMsgUpdate);
void fldTaskFreeWork_1(gfdTask *a0)
{
    gfdMemFree(a0->workData);
}

s32 fldSysMsgGetResult(void)
{
    gfdTask *pTask = gfdTaskFindByName("fld_smp_sys_msg");
    if (pTask) {
        fldSysMsgState *pState = (fldSysMsgState *)pTask->workData;
        u16 flags = pState->flags;
        if (!(flags & 1)) {
            return -1;
        }
        if (!(flags & 2)) {
            pState->flags = flags | 2;
        }
        return pState->taskId;
    }
    return 0;
}

INCLUDE_ASM(fldStartRecoverEffect);
INCLUDE_ASM(fldLoadTaskStep);
void fldTaskFreeNoRes(gfdTask *a0)
{
    gfdMemFree(a0->workData);
}

bool fldLocalIsStateActive(gfdTask *pTask)
{
    fldRecoverFlag *state = (fldRecoverFlag *)pTask->workData;

    return (state->flags & 3) == 1;
}

void fldRecoverFlagSet(fldRecoverOwner *pOwner)
{
    pOwner->pFlag->flags |= 2;
}

gfdTask *fldSupportEffectStart(void)
{
    gfdTask *pField = fldLocalGetFieldTask();
    if (pField == NULL) {
        return NULL;
    }
    gfdTask_tag_48_t *pData = (gfdTask_tag_48_t *)pField->workData;
    if (pData == NULL) {
        return NULL;
    }
    fldSchObjStateRecord *pWork = (fldSchObjStateRecord *)gfdMemCalloc(1, 48);
    pWork->state = 0;
    return gfdTaskStartCore((gfdTask *)pData->pCallback, "fld_support_effect", 8, 0, 0, 0, (s32 (*)(gfdTask *, f32))fldTaskUpdate, NULL, (void (*)(gfdTask *))fldShopEffFree, pWork, NULL);
}

gfdTask *fldSupportEffectStartSearch(void)
{
    gfdTask *pField = fldLocalGetFieldTask();
    if (pField == NULL) {
        return NULL;
    }
    gfdTask_tag_48_t *pData = (gfdTask_tag_48_t *)pField->workData;
    if (pData == NULL) {
        return NULL;
    }
    fldSchObjStateRecord *pWork = (fldSchObjStateRecord *)gfdMemCalloc(1, 48);
    pWork->state = 1;
    return gfdTaskStartCore((gfdTask *)pData->pCallback, "fld_support_effect", 8, 0, 0, 0, (s32 (*)(gfdTask *, f32))fldTaskUpdate, NULL, (void (*)(gfdTask *))fldShopEffFree, pWork, NULL);
}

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
    bool active = fldLocalGetStatusBit3();
    if (active)
    {
        fldLocalAnimHitUpdate((fldMainWork_t *)pWork, false);
        return gfdTaskStartCore((gfdTask *)pWork->pCallback, "fld_subject_mode", 8, 0, 0, 0, (s32 (*)(gfdTask *, f32))fldSubjectModeUpdate, NULL, NULL, NULL, NULL);
    }
    fldPCSetSubjectMode((gfdTask *)pWork->pCallback, bSubject & 1);
    return NULL;
}

#else
#ifdef NON_MATCHING
// 27/44 words differ
gfdTask *fldSubjectModeSet(char bSubject)
{
    gfdTask *pResult = NULL;
    gfdTask *pTask = fldLocalGetFieldTask();
    if (pTask != NULL)
    {
        gfdTask_tag_48_t *pWork = pTask->workData;
        if (pWork != NULL)
        {
            fldEnemyResetStateAll((gfdTask *)pWork->pCallback);
            if (fldLocalGetStatusBit3())
            {
                fldLocalAnimHitUpdate((fldMainWork_t *)pWork, false);
                pResult = gfdTaskStartCore((gfdTask *)pWork->pCallback, "fld_subject_mode", 8, 0, 0, 0, (s32 (*)(gfdTask *, f32))fldSubjectModeUpdate, NULL, NULL, NULL, NULL);
            }
            else
            {
                fldPCSetSubjectMode((gfdTask *)pWork->pCallback, bSubject & 1);
            }
        }
    }
    return pResult;
}

#else
#ifdef NON_MATCHING
// 27/44 words differ
gfdTask *fldSubjectModeSet(char bSubject)
{
    gfdTask *pField = fldLocalGetFieldTask();
    if (pField != NULL) {
        gfdTask_tag_48_t *pWork = pField->workData;
        if (pWork != NULL) {
            fldEnemyResetStateAll((gfdTask *)pWork->pCallback);
            if (!fldLocalGetStatusBit3()) {
                fldPCSetSubjectMode((gfdTask *)pWork->pCallback, bSubject & 1);
                return NULL;
            }
            fldLocalAnimHitUpdate((fldMainWork_t *)pWork, false);
            return gfdTaskStartCore((gfdTask *)pWork->pCallback, "fld_subject_mode", 8, 0, 0, 0, (s32 (*)(gfdTask *, f32))fldSubjectModeUpdate, NULL, NULL, NULL, NULL);
        }
    }
    return NULL;
}

#else
#ifdef NON_MATCHING
// 27/44 words differ
gfdTask *fldSubjectModeSet(char bSubject)
{
    gfdTask *pResult = NULL;
    gfdTask *pField = fldLocalGetFieldTask();
    if (pField != NULL) {
        gfdTask_tag_48_t *pWork = (gfdTask_tag_48_t *)pField->workData;
        if (pWork != NULL) {
            fldEnemyResetStateAll((gfdTask *)pWork->pCallback);
            if (!fldLocalGetStatusBit3()) {
                fldPCSetSubjectMode((gfdTask *)pWork->pCallback, bSubject & 1);
            } else {
                fldLocalAnimHitUpdate((fldMainWork_t *)pWork, false);
                return gfdTaskStartCore((gfdTask *)pWork->pCallback, "fld_subject_mode", 8, 0, 0, 0, (s32 (*)(gfdTask *, f32))fldSubjectModeUpdate, NULL, NULL, NULL, NULL);
            }
        }
    }
    return pResult;
}

#else
#ifdef NON_MATCHING
// 27/44 words differ
gfdTask *fldSubjectModeSet(char bSubject)
{
    gfdTask *pField = fldLocalGetFieldTask();
    if (pField != NULL) {
        gfdTask_tag_48_t *pWork = (gfdTask_tag_48_t *)pField->workData;
        if (pWork != NULL) {
            fldEnemyResetStateAll((gfdTask *)pWork->pCallback);
            if (fldLocalGetStatusBit3()) {
                fldLocalAnimHitUpdate((fldMainWork_t *)pWork, false);
                return gfdTaskStartCore((gfdTask *)pWork->pCallback, "fld_subject_mode", 8, 0, 0, 0, (s32 (*)(gfdTask *, f32))fldSubjectModeUpdate, NULL, NULL, NULL, NULL);
            }
            fldPCSetSubjectMode((gfdTask *)pWork->pCallback, bSubject & 1);
        }
    }
    return NULL;
}

#else
#ifdef NON_MATCHING
// 37/44 words differ
gfdTask *fldSubjectModeSet(char bSubject)
{
    gfdTask *pTask = fldLocalGetFieldTask();
    if (pTask) {
        gfdTask_tag_48_t *pWork = (gfdTask_tag_48_t *)pTask->workData;
        if (pWork) {
            fldEnemyResetStateAll((gfdTask *)pWork->pCallback);
            if (fldLocalGetStatusBit3()) {
                fldLocalAnimHitUpdate((fldMainWork_t *)pWork, false);
                return gfdTaskStartCore((gfdTask *)pWork->pCallback, "fld_subject_mode", 8, 0, 0, 0, (s32 (*)(gfdTask *, f32))fldSubjectModeUpdate, NULL, NULL, NULL, NULL);
            }
            fldPCSetSubjectMode((gfdTask *)pWork->pCallback, bSubject & 1);
        }
    }
    return NULL;
}
#else
INCLUDE_ASM(fldSubjectModeSet);
#endif

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(fldSubjectModeUpdate);
gfdTask *fldAtdngShopEnterStart(void)
{
    gfdTask *pField = fldLocalGetFieldTask();
    if (pField == NULL) {
        return NULL;
    }
    gfdTask_tag_48_t *pData = (gfdTask_tag_48_t *)pField->workData;
    if (pData == NULL) {
        return NULL;
    }
    if (!fldLocalCheckTaskExist((gfdTask *)pData->userData, (u64)pData->pLink)) {
        RequestFadeOut(5, 10);
    }
    fldAtdngShopTaskWork *pWork = (fldAtdngShopTaskWork *)gfdMemCalloc(1, 48);
    return gfdTaskStartCore((gfdTask *)pData->pCallback, "atdng_shop_enter", 8, 0, 0, 0, (s32 (*)(gfdTask *, f32))fldMmtMapDemoUpdate, NULL, (void (*)(gfdTask *))fldAtdngShopArgFree, pWork, NULL);
}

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

gfdTask *fldAtdngShopEffStart(void)
{
    fldMementosShopEventWork *pWork = (fldMementosShopEventWork *)gfdMemCalloc(1, 72);
    return gfdTaskStartCore(NULL, "atdng_shop_eff", 8, 0, 0, 0, (s32 (*)(gfdTask *, f32))fldMementosShopEventTaskUpdate, NULL, (void (*)(gfdTask *))fldResrcTaskFree, pWork, NULL);
}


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


INCLUDE_ASM(fldLocalUpdateEplUnit);
