#include "include_asm.h"
#include "app/facility/royalDarts.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/utility/utlTableInfo.h"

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
s32 subDartsStartFinished(void)
{
    return gfdTaskFindByName("DARTS_SATRT_TASK") == nullptr;
}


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
    if ((subDartsWipeFinished() & 1) && pMain->state <= 10)
    {
        pMain->state = 10;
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
    if ((subDartsWipeFinished() & 1) && pMain->state <= 10)
    {
        pMain->state = 10;
        return 0;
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
    if ((subDartsWipeFinished() & 1) && pMain->state <= 10)
    {
        pMain->state = 10;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 24/68 words differ
s32 subDartsFinishRequest(void)
{
    gfdTask *pTask = gfdTaskFindByName("DARTS_MAIN_TASK");

    if (pTask == nullptr)
    {
        return 1;
    }
    fclDartsMain *pMain = (fclDartsMain *)pTask->workData;
    if (!(subDartsWipeFinished() & 1) || pMain->state > 10)
    {
        return 0;
    }
    pMain->state = 10;
    return 0;
}

#else
s32 subDartsFinishRequest(void)
{
    gfdTask *pTask = gfdTaskFindByName("DARTS_MAIN_TASK");

    if (pTask == nullptr)
    {
        return 1;
    }
    fclDartsMain *pMain = (fclDartsMain *)pTask->workData;
    if ((subDartsWipeFinished() & 1) && pMain->state <= 10)
    {
        pMain->state = 10;
        return 0;
    }
    return 0;
}

#endif

#endif

#endif

#endif

INCLUDE_ASM(subDartsPlaySetup);
gfdTask *subDartsPlayRoundSetup(s32 gameKind, s32 subId, s32 rank)
{
    gfdTask *pTask = gfdTaskFindByName("DARTS_MAIN_TASK");

    subDartsPlayStarted[0] = 1;
    if (pTask != nullptr)
    {
        fclDartsMain *pMain = (fclDartsMain *)pTask->workData;

        if (rank == 0)
        {
            s32 kind = 0;

            if (gameKind == 701)
            {
                kind = 6;
            }
            if (gameKind == 501)
            {
                kind = 3;
            }
            subDartsPlayKind = kind;
        }
        pMain->polyParts = gameKind;
        pMain->unk2b0 = gameKind;
        pMain->unk2b4 = subId;
        pMain->mode = rank;
        pMain->unk1c98 = gameKind;
        pMain->frameCount = gameKind;
    }
    return pTask;
}

void subDartsLoopCountAdd(void)
{
    gfdTask *pTask = gfdTaskFindByName("DARTS_MAIN_TASK");

    if (pTask != nullptr) {
        gfdTask_tag_48_t *pWorkData = static_cast<gfdTask_tag_48_t *>(pTask->workData);
        pWorkData->rowNum++;
    }
}


s32 subDartsLoopCountGet(void)
{
    gfdTask *pTask = gfdTaskFindByName("DARTS_MAIN_TASK");

    if (pTask == nullptr)
    {
        return 0;
    }
    gfdTask_tag_48_t *pWorkData = static_cast<gfdTask_tag_48_t *>(pTask->workData);
    return pWorkData->rowNum;
}


s32 subDartsStateIsDone(void)
{
    gfdTask *pTask = gfdTaskFindByName("DARTS_MAIN_TASK");

    return pTask == nullptr || ((fclDartsMain *)pTask->workData)->state == 9;
}


s32 subDartsRoundGet(void)
{
    gfdTask *pTask = gfdTaskFindByName("DARTS_MAIN_TASK");

    if (pTask == nullptr)
    {
        return 0;
    }
    return ((fclDartsMain *)pTask->workData)->polyParts;
}


INCLUDE_ASM(royalBilliardsGetState);
s32 subDartsCheckBust(void)
{
    gfdTask *pTask = gfdTaskFindByName("DARTS_MAIN_TASK");

    if (pTask != nullptr)
    {
        subDartsState.extraFlags = ((fclDartsMain *)pTask->workData)->isEnabled;
    }
    return subDartsState.extraFlags != 0;
}


bool subDartsCheckNpcFinish(s32 npc)
{
    gfdTask *pTask = gfdTaskFindByName("DARTS_MAIN_TASK");

    if (pTask == nullptr)
    {
        return false;
    }
    return (s32)SUB_DARTS_NPC_FINISH_SCORES[((fclDartsMain *)pTask->workData)->aimRing] >= npc;
}

gfdTask *subDartsSetFinishMode(void)
{
    gfdTask *pTask = gfdTaskFindByName("DARTS_MAIN_TASK");

    if (pTask != nullptr)
    {
        ((fclDartsMain *)pTask->workData)->unk1d68[4] = 1;
    }
    return pTask;
}


INCLUDE_ASM(royalBilliardsGetMode);
INCLUDE_ASM(royalBilliardsSetMode);
s32 subDartsGetChallengeHighRank(void)
{
    gfdTask *pTask = gfdTaskFindByName("DARTS_MAIN_TASK");

    if (pTask == nullptr)
    {
        return 0;
    }
    s32 flags = ((fclDartsMain *)pTask->workData)->flags;
    s32 rank = (flags >> 5) & 1;
    if (flags & 0x40)
    {
        rank = 2;
    }
    if (flags & 0x100)
    {
        rank = 3;
    }
    if (flags & 0x80)
    {
        rank = 4;
    }
    if (flags & 0x200)
    {
        rank = 5;
    }
    return rank;
}


gameDartsObject::~gameDartsObject()
{
    if (m_pRefNinth)
    {
        utlRefCountedRelease((utlRefCounted2 *)m_pRefNinth);
    }
    if (m_pRefEighth)
    {
        utlRefCountedRelease((utlRefCounted2 *)m_pRefEighth);
    }
    if (m_pRefSeventh)
    {
        utlRefCountedRelease((utlRefCounted2 *)m_pRefSeventh);
    }
    if (m_pRefSixth)
    {
        utlRefCountedRelease((utlRefCounted2 *)m_pRefSixth);
    }
    if (m_pRefFifth)
    {
        utlRefCountedRelease((utlRefCounted2 *)m_pRefFifth);
    }
    if (m_pRefFourth)
    {
        utlRefCountedRelease((utlRefCounted2 *)m_pRefFourth);
    }
    if (m_pRefThird)
    {
        utlRefCountedRelease((utlRefCounted2 *)m_pRefThird);
    }
    if (m_pRefSecond)
    {
        utlRefCountedRelease((utlRefCounted2 *)m_pRefSecond);
    }
    if (m_pRefFirst)
    {
        utlRefCountedRelease((utlRefCounted2 *)m_pRefFirst);
    }
    if (m_pItem)
    {
        utlRefCountedRelease((utlRefCounted2 *)m_pItem);
    }
    s64 count = m_pTail;
    if (count)
    {
        utlRefCounted2 **pRefs = (utlRefCounted2 **)m_pHead - 1;
        do
        {
            utlRefCounted2 *pRef = pRefs[count--];
            if (pRef)
            {
                utlRefCountedRelease(pRef);
            }
        } while (count);
    }
    s32 flags = m_flags;
    m_pTail = 0;
    if (flags >= 0)
    {
        if (m_pFieldList && m_pHead)
        {
            ((void (*)(fldDartsObjectFieldList *, s64))m_pFieldList->unk0->unk18)(m_pFieldList, m_pHead);
        }
        m_pHead = 0;
        *(s64 *)&m_flags = 0x80000000;
    }
}

void gameDartsObject::Destroy()
{
    this->~gameDartsObject();
    if (this != nullptr)
    {
        ((void (*)(gameDartsObjectOwner *, gameDartsObject *))m_pOwner->pSlot->fnGetObject)(m_pOwner, this);
    }
}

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
#ifdef NON_MATCHING
// 2/12 words differ
s32 subDartsMembListGetResult(void)
{
    gfdTask *pTask = gfdTaskFindByName("DARTS_MEMB_LIST_DRAW");
    s32 result = *subDartsMembListResult;

    return pTask != nullptr ? -1 : result;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
s32 subDartsMembListGetResult(void)
{
    gfdTask *pTask = gfdTaskFindByName("DARTS_MEMB_LIST_DRAW");
    s32 result = *subDartsMembListResult;

    return pTask != nullptr ? -1 : result;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
s32 subDartsMembListGetResult(void)
{
    gfdTask *pTask = gfdTaskFindByName("DARTS_MEMB_LIST_DRAW");
    s32 result = *subDartsMembListResult;

    return pTask != nullptr ? -1 : result;
}
#else
INCLUDE_ASM(subDartsMembListGetResult);
#endif

#endif

#endif

INCLUDE_ASM(subDartsAddMembStart);
INCLUDE_ASM(subDartsAddMembTaskUpdate);
INCLUDE_ASM(subDartsAddMembTaskFreeWork);
INCLUDE_ASM(subDartsGetPlayerId);
INCLUDE_ASM(royalDartsInit);
s32 royalDartsEnd(void)
{
    gfdTask *pTask = (gfdTask *)subDartsAddMembTask;

    return pTask != nullptr && ((fclDartsMain *)pTask->workData)->state == 1;
}

void subDartsRequestRelease(void)
{
    gfdTask *pTask = (gfdTask *)subDartsAddMembTask;

    if (pTask != nullptr)
    {
        ((fclDartsMain *)pTask->workData)->state = 2;
    }
}

gameDartsMembList::~gameDartsMembList()
{
    if (m_pRefLast)
    {
        utlRefCountedRelease((utlRefCounted2 *)m_pRefLast);
    }
    if (m_pRefThird)
    {
        utlRefCountedRelease((utlRefCounted2 *)m_pRefThird);
    }
    if (m_pRefSecond)
    {
        utlRefCountedRelease((utlRefCounted2 *)m_pRefSecond);
    }
    if (m_pRefFirst)
    {
        utlRefCountedRelease((utlRefCounted2 *)m_pRefFirst);
    }
    if (m_pItem)
    {
        utlRefCountedRelease((utlRefCounted2 *)m_pItem);
    }
    s64 count = m_pCursor;
    if (count)
    {
        utlRefCounted2 **pRefs = (utlRefCounted2 **)m_pItems - 1;
        do
        {
            utlRefCounted2 *pRef = pRefs[count--];
            if (pRef)
            {
                utlRefCountedRelease(pRef);
            }
        } while (count);
    }
    s32 flags = m_flags;
    m_pCursor = 0;
    if (flags >= 0)
    {
        if (m_pFieldList && m_pItems)
        {
            ((void (*)(fldDartsMembFieldList *, s64))m_pFieldList->unk0->unk18)(m_pFieldList, m_pItems);
        }
        m_pItems = 0;
        *(s64 *)&m_flags = 0x80000000;
    }
}

void gameDartsMembList::Destroy()
{
    this->~gameDartsMembList();
    if (this != nullptr)
    {
        ((void (*)(gameDartsMembListOwner *, gameDartsMembList *))m_pOwner->pSlot->fnGetList)(m_pOwner, this);
    }
}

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
void subDartsWipeStartTaskCreate(s32 mode)
{
    subDartsIrisView *pView = (subDartsIrisView *)gfdMemCalloc(1, 8);

    pView->mode = mode;
    gfdTaskStartCore(nullptr, "DARTS_WIPE_START_TASK", 2, 0, 0, 0, (s32 (*)(gfdTask *, f32))subDartsWipeStartTaskUpdate, nullptr, (void (*)(gfdTask *))subDartsIrisTaskDestroy, pView, nullptr);
}

#else
#ifdef NON_MATCHING
// 2/28 words differ
void subDartsWipeStartTaskCreate(s32 mode)
{
    subDartsIrisView *pView = (subDartsIrisView *)gfdMemCalloc(1, 8);

    pView->mode = mode;
    gfdTaskStartCore(nullptr, "DARTS_WIPE_START_TASK", 2, 0, 0, 0, (s32 (*)(gfdTask *, f32))subDartsWipeStartTaskUpdate, nullptr, (void (*)(gfdTask *))subDartsIrisTaskDestroy, pView, nullptr);
}

#else
#ifdef NON_MATCHING
// 2/28 words differ
void subDartsWipeStartTaskCreate(s32 mode)
{
    subDartsIrisView *pView = (subDartsIrisView *)gfdMemCalloc(1, 8);

    pView->mode = mode;
    gfdTaskStartCore(nullptr, "DARTS_WIPE_START_TASK", 2, 0, 0, 0, (s32 (*)(gfdTask *, f32))subDartsWipeStartTaskUpdate, nullptr, (void (*)(gfdTask *))subDartsIrisTaskDestroy, pView, nullptr);
}

#else
#ifdef NON_MATCHING
// 2/28 words differ
void subDartsWipeStartTaskCreate(s32 mode)
{
    subDartsIrisView *pView = (subDartsIrisView *)gfdMemCalloc(1, 8);

    pView->mode = mode;
    gfdTaskStartCore(nullptr, "DARTS_WIPE_START_TASK", 2, 0, 0, 0, (s32 (*)(gfdTask *, f32))subDartsWipeStartTaskUpdate, nullptr, (void (*)(gfdTask *))subDartsIrisTaskDestroy, pView, nullptr);
}

#else
#ifdef NON_MATCHING
// 2/28 words differ
void subDartsWipeStartTaskCreate(s32 mode)
{
    subDartsIrisView *pView = (subDartsIrisView *)gfdMemCalloc(1, 8);

    pView->mode = mode;
    gfdTaskStartCore(nullptr, "DARTS_WIPE_START_TASK", 2, 0, 0, 0, (s32 (*)(gfdTask *, f32))subDartsWipeStartTaskUpdate, nullptr, (void (*)(gfdTask *))subDartsIrisTaskDestroy, pView, nullptr);
}
#else
INCLUDE_ASM(subDartsWipeStartTaskCreate);
#endif

#endif

#endif

#endif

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
// 16/32 words differ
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
        case 2:
        case 3:
            pView->progress = 0.0f;
            break;
        default:
            break;
        }
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 2/32 words differ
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
// 2/32 words differ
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
INCLUDE_ASM(subDartsWipeSetMode);
#endif

#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 2/12 words differ
s32 subDartsWipeFinished(void)
{
    return gfdTaskFindByName("DARTS_WIPE_START") == nullptr;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
s32 subDartsWipeFinished(void)
{
    return gfdTaskFindByName("DARTS_WIPE_START_TASK") == nullptr;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
s32 subDartsWipeFinished(void)
{
    return gfdTaskFindByName("DARTS_WIPE_START") == nullptr;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
s32 subDartsWipeFinished(void)
{
    return gfdTaskFindByName("DARTS_WIPE_START") == nullptr;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
s32 subDartsWipeFinished(void)
{
    return gfdTaskFindByName("DARTS_WIPE_START") == nullptr;
}

#else
INCLUDE_ASM(subDartsWipeFinished);
#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 2/11 words differ
gfdTask *subDartsWipeRequestEnd(void)
{
    gfdTask *pTask = gfdTaskFindByName("DARTS_WIPE_START");

    if (pTask != nullptr)
    {
        ((fclDartsMain *)pTask->workData)->state = 4;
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
        ((fclDartsMain *)pTask->workData)->state = 4;
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 3/12 words differ
gfdTask *subDartsWipeRequestEnd(void)
{
    gfdTask *pTask = gfdTaskFindByName("DARTS_WIPE_START");

    if (pTask != nullptr)
    {
        ((subDartsIrisView *)pTask->workData)->unk0[0] = 4;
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
        ((fclDartsMain *)pTask->workData)->state = 4;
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
        ((subDartsIrisView *)pTask->workData)->state = 4;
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
        ((subDartsIrisView *)pTask->workData)->state = 4;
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
        ((subDartsIrisView *)pTask->workData)->state = 4;
    }
    return pTask;
}
#else
INCLUDE_ASM(subDartsWipeRequestEnd);
#endif

#endif

#endif

#endif

#endif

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
#ifdef NON_MATCHING
// 2/16 words differ
s32 subDartsWipeIsFinished(void)
{
    gfdTask *pTask = gfdTaskFindByName("DARTS_WIPE_START");

    return pTask == nullptr || ((subDartsIrisView *)pTask->workData)->timer >= 13.0f;
}

#else
#ifdef NON_MATCHING
// 3/16 words differ
s32 subDartsWipeIsFinished(void)
{
    gfdTask *pTask = gfdTaskFindByName("DARTS_WIPE_START");

    return pTask == nullptr || ((subDartsIrisView *)pTask->workData)->progress >= 13.0f;
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
s32 subDartsWipeIsFinished(void)
{
    gfdTask *pTask = gfdTaskFindByName("DARTS_WIPE_START");

    if (pTask == nullptr)
    {
        return 1;
    }
    return ((subDartsIrisView *)pTask->workData)->timer >= 13.0f;
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
s32 subDartsWipeIsFinished(void)
{
    gfdTask *pTask = gfdTaskFindByName("DARTS_WIPE_START");

    if (pTask == nullptr)
    {
        return 1;
    }
    return ((subDartsIrisView *)pTask->workData)->timer >= 13.0f;
}
#else
INCLUDE_ASM(subDartsWipeIsFinished);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(subDartsIrisDraw);
INCLUDE_ASM(subTableInit);
INCLUDE_ASM(sndPtrSetClear);
