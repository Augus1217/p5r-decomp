#include "include_asm.h"
#include "app/facility/royalDarts.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"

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
INCLUDE_ASM(subDartsFinishRequest);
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
INCLUDE_ASM(subDartsStateIsDone);
#endif

INCLUDE_ASM(subDartsRoundGet);
INCLUDE_ASM(royalBilliardsGetState);
INCLUDE_ASM(subDartsCheckBust);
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
INCLUDE_ASM(subDartsWipeStartTaskCreate);
INCLUDE_ASM(subDartsWipeSetMode);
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
INCLUDE_ASM(subDartsWipeRequestEnd);
#endif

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

INCLUDE_ASM(subDartsIrisDraw);
INCLUDE_ASM(subTableInit);
INCLUDE_ASM(sndPtrSetClear);
