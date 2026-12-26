#include "include_asm.h"
#include "app/facility/royalDarts.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(subDartsRefsSet);
INCLUDE_ASM(subDartsInputBind);
INCLUDE_ASM(subDartsSwitchBind);
INCLUDE_ASM(subDartsObjectInit);
INCLUDE_ASM(subDartsSwitchListUpdate);
INCLUDE_ASM(subDartsViewItemsSet);
INCLUDE_ASM(subDartsHandlesRelease);
INCLUDE_ASM(subDartsMainTaskUpdate);
INCLUDE_ASM(subDartsRenderTaskDestroy);
INCLUDE_ASM(subDartsStartResrc);
INCLUDE_ASM(subDartsStart);
INCLUDE_ASM(subDartsStartFinished);
#ifdef NON_MATCHING
// 2/28 words differ
s32 subDartsFinishRequest(void)
{
    gfdTask *pTask = gfdTaskFindByName("DARTS_MAIN_TASK");
    fclDartsMain *pMain;

    if (pTask == nullptr)
    {
        return 1;
    }
    pMain = (fclDartsMain *)pTask->workData;
    if ((subDartsWipeFinished() & 1) && pMain->unk0 <= 10)
    {
        pMain->unk0 = 10;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 2/28 words differ
s32 subDartsFinishRequest(void)
{
    gfdTask *pTask = gfdTaskFindByName("DARTS_MAIN_TASK");

    if (pTask == nullptr)
    {
        return 1;
    }
    fclDartsMain *pMain = (fclDartsMain *)pTask->workData;
    if ((subDartsWipeFinished() & 1) && pMain->unk0 <= 10)
    {
        pMain->unk0 = 10;
        return 0;
    }
    return 0;
}
#else
INCLUDE_ASM(subDartsFinishRequest);
#endif

#endif

INCLUDE_ASM(subDartsPlaySetup);
INCLUDE_ASM(subDartsPlayRoundSetup);
INCLUDE_ASM(subDartsLoopCountAdd);
INCLUDE_ASM(subDartsLoopCountGet);
#ifdef NON_MATCHING
// 2/15 words differ
s32 subDartsStateIsDone(void)
{
    gfdTask *pTask = gfdTaskFindByName("DARTS_MAIN_TASK");

    return pTask == nullptr || ((fclDartsMain *)pTask->workData)->unk0 == 9;
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
s32 subDartsStateIsDone(void)
{
    gfdTask *pTask = gfdTaskFindByName("DARTS_MAIN_TASK");

    return pTask == nullptr || ((fclDartsMain *)pTask->workData)->unk0 == 9;
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
s32 subDartsStateIsDone(void)
{
    gfdTask *pTask = gfdTaskFindByName("DARTS_MAIN_TASK");

    return pTask == nullptr || ((fclDartsMain *)pTask->workData)->unk0 == 9;
}
#else
INCLUDE_ASM(subDartsStateIsDone);
#endif

#endif

#endif

INCLUDE_ASM(subDartsRoundGet);
INCLUDE_ASM(royalBilliardsGetState);
#ifdef NON_MATCHING
// 2/20 words differ
s32 subDartsCheckBust(void)
{
    gfdTask *pTask = gfdTaskFindByName("DARTS_MAIN_TASK");

    if (pTask != nullptr)
    {
        subDartsState.extraFlags = ((fclDartsMain *)pTask->workData)->isEnabled;
    }
    return subDartsState.extraFlags != 0;
}

#else
#ifdef NON_MATCHING
// 2/20 words differ
s32 subDartsCheckBust(void)
{
    gfdTask *pTask = gfdTaskFindByName("DARTS_MAIN_TASK");

    if (pTask != nullptr)
    {
        subDartsState.extraFlags = ((fclDartsMain *)pTask->workData)->isEnabled;
    }
    return subDartsState.extraFlags != 0;
}
#else
INCLUDE_ASM(subDartsCheckBust);
#endif

#endif

INCLUDE_ASM(subDartsCheckNpcFinish);
#ifdef NON_MATCHING
// 2/12 words differ
gfdTask *subDartsSetFinishMode(void)
{
    gfdTask *pTask = gfdTaskFindByName("DARTS_MAIN_TASK");

    if (pTask != nullptr)
    {
        ((fclDartsMain *)pTask->workData)->unk1d68[4] = 1;
    }
    return pTask;
}

#else
INCLUDE_ASM(subDartsSetFinishMode);
#endif

INCLUDE_ASM(royalBilliardsGetMode);
INCLUDE_ASM(royalBilliardsSetMode);
INCLUDE_ASM(subDartsGetChallengeHighRank);
INCLUDE_ASM(_ZN15gameDartsObjectD1Ev);
INCLUDE_ASM(_ZN15gameDartsObject7DestroyEv);
INCLUDE_ASM(_ZN15gameDartsObject7GetDataEv);
INCLUDE_ASM(subDartsModeMenuDraw);
INCLUDE_ASM(dartsMainUpdateTask);
INCLUDE_ASM(subDartsMainTaskDestroy);
INCLUDE_ASM(subDartsInitAimTrail);
INCLUDE_ASM(subDartsInitScoreUi);
INCLUDE_ASM(subDartsUpdateMainState);
INCLUDE_ASM(subDartsDrawMain);
INCLUDE_ASM(shdDartsCameraUpdate);
INCLUDE_ASM(subTransformMultiply);
INCLUDE_ASM(subDartsSelectCommentMessage);
INCLUDE_ASM(subDartsUpdateDartFlight);
INCLUDE_ASM(subDartsUpdateHitFlags);
INCLUDE_ASM(subDartsCalcDartLanding);
INCLUDE_ASM(subDartsUpdateScoreIntro);
INCLUDE_ASM(subDartsUpdateOrbitPos);
INCLUDE_ASM(subDartsUpdateScoreFade);
INCLUDE_ASM(subDartsCalcReactionId);
INCLUDE_ASM(subDartsInitAnimTable);
INCLUDE_ASM(subDartsUpdateScoreRowAlpha);
INCLUDE_ASM(subDartsShowCommentMessage);
INCLUDE_ASM(subDartsCheckSegmentHit);
INCLUDE_ASM(subDartsDrawPolygon);
INCLUDE_ASM(subDartsDrawTargetCell);
INCLUDE_ASM(subDartsSetRenderState);
INCLUDE_ASM(subDartsDrawFrameShape);
INCLUDE_ASM(subDartsDrawRing);
INCLUDE_ASM(subDartsDrawCircleOutline);
INCLUDE_ASM(subDartsDrawRect);
INCLUDE_ASM(fldDartsMembListInitInput);
INCLUDE_ASM(subDartsMembListCreateBinding);
INCLUDE_ASM(subDartsMembListUpdateTask);
INCLUDE_ASM(subDartsAddMembTaskDestroy);
INCLUDE_ASM(subDartsMembListStart);
INCLUDE_ASM(subDartsMembListGetResult);
INCLUDE_ASM(subDartsAddMembStart);
INCLUDE_ASM(subDartsAddMembTaskUpdate);
INCLUDE_ASM(subDartsAddMembTaskFreeWork);
INCLUDE_ASM(subDartsGetPlayerId);
INCLUDE_ASM(royalDartsInit);
s32 royalDartsEnd(void)
{
    gfdTask *pTask = (gfdTask *)subDartsAddMembTask;

    return pTask != nullptr && ((fclDartsMain *)pTask->workData)->unk0 == 1;
}

void subDartsRequestRelease(void)
{
    gfdTask *pTask = (gfdTask *)subDartsAddMembTask;

    if (pTask != nullptr)
    {
        ((fclDartsMain *)pTask->workData)->unk0 = 2;
    }
}

INCLUDE_ASM(_ZN17gameDartsMembListD1Ev);
INCLUDE_ASM(_ZN17gameDartsMembList7DestroyEv);
INCLUDE_ASM(_ZN17gameDartsMembList7GetDataEv);
INCLUDE_ASM(royalDartsUpdate);
INCLUDE_ASM(subDartsMembListTaskDestroy);
INCLUDE_ASM(subDartsMembListDrawParamUpdate);
INCLUDE_ASM(subDartsMembListDraw);
INCLUDE_ASM(subDartsMembEffectUpdate);
INCLUDE_ASM(subDartsMembListDrawEntries);
INCLUDE_ASM(subDartsMembListGetLayout);
INCLUDE_ASM(subDartsMembPickRandom);
INCLUDE_ASM(subDartsMembIsAvailable);
INCLUDE_ASM(subDartsWipeStartTaskUpdate);
INCLUDE_ASM(subDartsIrisTaskDestroy);
INCLUDE_ASM(subDartsIrisTaskUpdate);
INCLUDE_ASM(subDartsWorkFree);
#ifdef NON_MATCHING
// 12/28 words differ
void subDartsWipeStartTaskCreate(s32 mode)
{
    subDartsIrisView *pView = (subDartsIrisView *)gfdMemCalloc(1, 8);

    pView->mode = mode;
    gfdTaskStartCore(nullptr, "DARTS_WIPE_START_TASK", 2, 0, 0, 0, (s32 (*)(gfdTask *, f32))subDartsWipeStartTaskUpdate, nullptr, (void (*)(gfdTask *))subDartsIrisTaskDestroy, pView, nullptr);
}

#else
#ifdef NON_MATCHING
// 2/28 words differ
void subDartsWipeStartTaskCreate(s32 a0)
{
    subDartsIrisView *pView = (subDartsIrisView *)gfdMemCalloc(1, 8);

    pView->mode = a0;
    gfdTaskStartCore(nullptr, "DARTS_WIPE_START_TASK", 2, 0, 0, 0, (s32 (*)(gfdTask *, f32))subDartsWipeStartTaskUpdate, nullptr, (void (*)(gfdTask *))subDartsIrisTaskDestroy, pView, nullptr);
}
#else
INCLUDE_ASM(subDartsWipeStartTaskCreate);
#endif

#endif

#ifdef NON_MATCHING
// 4/32 words differ
gfdTask *subDartsWipeSetMode(s32 mode)
{
    gfdTask *pTask = gfdTaskFindByName("DARTS_WIPE_START");

    if (pTask != nullptr)
    {
        subDartsIrisView *pView = (subDartsIrisView *)pTask->workData;

        pView->mode = mode;
        pView->timer = 0.0f;
        switch (mode)
        {
        case 0:
            pView->progress = 1.0f;
            break;
        case 1:
            pView->progress = 0.0f;
            break;
        case 2:
            pView->progress = 0.0f;
            break;
        case 3:
            pView->progress = 0.0f;
            break;
        }
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 4/32 words differ
gfdTask *subDartsWipeSetMode(s32 a0)
{
    gfdTask *pTask = gfdTaskFindByName("DARTS_WIPE_START");

    if (pTask != nullptr)
    {
        subDartsIrisView *pView = (subDartsIrisView *)pTask->workData;

        pView->mode = a0;
        pView->timer = 0.0f;
        switch (a0)
        {
        case 0:
            pView->progress = 1.0f;
            break;
        case 1:
            pView->progress = 0.0f;
            break;
        case 2:
            pView->progress = 0.0f;
            break;
        case 3:
            pView->progress = 0.0f;
            break;
        }
    }
    return pTask;
}
#else
INCLUDE_ASM(subDartsWipeSetMode);
#endif

#endif

INCLUDE_ASM(subDartsWipeFinished);
#ifdef NON_MATCHING
// 2/11 words differ
gfdTask *subDartsWipeRequestEnd(void)
{
    gfdTask *pTask = gfdTaskFindByName("DARTS_WIPE_START");

    if (pTask != nullptr)
    {
        ((fclDartsMain *)pTask->workData)->unk0 = 4;
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
gfdTask *subDartsWipeRequestEnd(void)
{
    gfdTask *pTask = gfdTaskFindByName("DARTS_WIPE_START");

    if (pTask != nullptr)
    {
        ((fclDartsMain *)pTask->workData)->unk0 = 4;
    }
    return pTask;
}
#else
INCLUDE_ASM(subDartsWipeRequestEnd);
#endif

#endif

#ifdef NON_MATCHING
// 2/16 words differ
s32 subDartsWipeIsFinished(void)
{
    gfdTask *pTask = gfdTaskFindByName("DARTS_WIPE_START");

    return pTask == nullptr || ((subDartsIrisView *)pTask->workData)->timer >= 13.0f;
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
s32 subDartsWipeIsFinished(void)
{
    gfdTask *pTask = gfdTaskFindByName("DARTS_WIPE_START");

    return pTask == nullptr || ((subDartsIrisView *)pTask->workData)->timer >= 13.0f;
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
s32 subDartsWipeIsFinished(void)
{
    gfdTask *pTask = gfdTaskFindByName("DARTS_WIPE_START");

    return pTask == nullptr || ((subDartsIrisView *)pTask->workData)->timer >= 13.0f;
}
#else
INCLUDE_ASM(subDartsWipeIsFinished);
#endif

#endif

#endif

INCLUDE_ASM(subDartsIrisDraw);
INCLUDE_ASM(subTableInit);
INCLUDE_ASM(sndPtrSetClear);
