#include "include_asm.h"
#include "app/test/horinouchi/khFontTest.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"
#include "app/resource/resrcApp.h"
#include "app/field/fldMain.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/test/fclChallenge.h"
#include "app/utility/utlTableInfo.h"
#include "app/field/fldScr.h"
#include "app/facility/combine/fclCmb_3.h"

INCLUDE_ASM(subMedalSetDrawParam);
INCLUDE_ASM(subMedalSetExtraParam);
INCLUDE_ASM(fldMedalTaskSetState);
INCLUDE_ASM(subMedalResetSlots);
INCLUDE_ASM(subMypalaceMedalSetCount);
INCLUDE_ASM(fldMyPalaceMedalSetDelta);
INCLUDE_ASM(itfMedalTaskStartCount);
INCLUDE_ASM(subMypalaceMedalResetAnim);
void fldMedalTaskRequestEnd(void)
{
    gfdTask *task = gfdTaskFindByName("myp_medal");
    if (task && (gfdTaskExist(task) & 1))
        ((fldMyPalaceMedalTask *)task->workData)->isFinished = 1;
}


INCLUDE_ASM(fldMenuCalcDigitOffset);
INCLUDE_ASM(fldMypNpcUnreadTaskStart);
bool subFindUnreadTask(void)
{
    gfdTask *task = gfdTaskFindByName("myp_npc_unread");
    if (task) {
        return gfdTaskExist(task);
    }
    return false;
}

INCLUDE_ASM(subNpcUnreadSetFlag);
INCLUDE_ASM(fldNpcMypalaceUpdate);
INCLUDE_ASM(fldNpcHoldTaskDestroy);
INCLUDE_ASM(subNpcUnreadSetMode);
INCLUDE_ASM(subNpcUnreadClearMode);
INCLUDE_ASM(subAreaEnterDraw);
INCLUDE_ASM(subAreaListUpdate);
INCLUDE_ASM(subAreaDrawHint);
INCLUDE_ASM(khFontTestMouseWorkRelease);
u32 *khRefPairArrayAssign(khFontTestSwitchSlotSet *pDst, fclChallengeSelBindingSource *pSrc)
{
    utlRefCounted2 *pRef;
    utlRefCounted2 *pOld;

    pDst->flagA = pSrc->kind;
    pRef = (utlRefCounted2 *)pSrc->pRefObj;
    if (pRef && pRef->isAttached)
    {
        __atomic_fetch_add(&pRef->refCount, 1, __ATOMIC_SEQ_CST);
    }
    pOld = (utlRefCounted2 *)pDst->pSlotA;
    pDst->pSlotA = (s64)pRef;
    if (pOld)
    {
        utlRefCountedRelease(pOld);
    }
    pDst->flagB = pSrc->kind;
    pRef = (utlRefCounted2 *)pSrc->pRefObj;
    if (pRef && pRef->isAttached)
    {
        __atomic_fetch_add(&pRef->refCount, 1, __ATOMIC_SEQ_CST);
    }
    pOld = (utlRefCounted2 *)pDst->pSlotB;
    pDst->pSlotB = (s64)pRef;
    if (pOld)
    {
        utlRefCountedRelease(pOld);
    }
    pDst->flagC = pSrc->kind;
    pRef = (utlRefCounted2 *)pSrc->pRefObj;
    if (pRef && pRef->isAttached)
    {
        __atomic_fetch_add(&pRef->refCount, 1, __ATOMIC_SEQ_CST);
    }
    pOld = (utlRefCounted2 *)pDst->pSlotC;
    pDst->pSlotC = (s64)pRef;
    if (pOld)
    {
        utlRefCountedRelease(pOld);
    }
    pDst->flagD = pSrc->kind;
    pRef = (utlRefCounted2 *)pSrc->pRefObj;
    if (pRef && pRef->isAttached)
    {
        __atomic_fetch_add(&pRef->refCount, 1, __ATOMIC_SEQ_CST);
    }
    pOld = (utlRefCounted2 *)pDst->pSlotD;
    pDst->pSlotD = (s64)pRef;
    if (pOld)
    {
        utlRefCountedRelease(pOld);
    }
    pDst->flagE = pSrc->kind;
    pRef = (utlRefCounted2 *)pSrc->pRefObj;
    if (pRef && pRef->isAttached)
    {
        __atomic_fetch_add(&pRef->refCount, 1, __ATOMIC_SEQ_CST);
    }
    pOld = (utlRefCounted2 *)pDst->pSlotE;
    pDst->pSlotE = (s64)pRef;
    if (pOld)
    {
        return utlRefCountedRelease(pOld);
    }
    return nullptr;
}

INCLUDE_ASM(khFontTestMouseWorkSetState);
INCLUDE_ASM(khFontTestMouseWorkInitTwoItemMenu);
INCLUDE_ASM(khFontTestMouseWorkBindSwitches);
INCLUDE_ASM(khFontTestMouseWorkInitSixItemMenu);
INCLUDE_ASM(khFontTestMouseWorkInitSelectMenu);
INCLUDE_ASM(khPalaceMakerCreateInputA);
INCLUDE_ASM(khPalaceMakerCreateInputB);
INCLUDE_ASM(khPalaceMakerCreateInputC);
INCLUDE_ASM(khPalaceMakerCreateDpadBindings);
INCLUDE_ASM(khFontTestUpdateColorSet);
INCLUDE_ASM(khPalaceMakerSetKeyhelpPos);
INCLUDE_ASM(khPalaceMakerCreateSelectView);
INCLUDE_ASM(khPalaceMakerCreateSelectItems);
INCLUDE_ASM(khPalaceMakerAddSwitchBindings);
INCLUDE_ASM(khFontCreateTest);
INCLUDE_ASM(khFontTestCreate);
INCLUDE_ASM(fontTestMain);
INCLUDE_ASM(fontTestDell);
INCLUDE_ASM(fclScript_START_PALACE_MAKER);
INCLUDE_ASM(khFontTestReleaseMembers);
u32 *khFontTestDestroy(khFontTestObject *pObj)
{
    u32 *result = khFontTestReleaseMembers(pObj);
    if (pObj)
        return pObj->pOwner->pItem->pFunc(pObj->pOwner, pObj);
    return result;
}

INCLUDE_ASM(khFontTestGetInstance);
INCLUDE_ASM(khFontTestInitParticles);
INCLUDE_ASM(khFontTestInitMenuTimers);
INCLUDE_ASM(khFontTestInitSlideRanges);
INCLUDE_ASM(chatMessWindowInit);
INCLUDE_ASM(khFontTestBuildItemLists);
INCLUDE_ASM(khFontTestUpdateParticles);
INCLUDE_ASM(khFontTestDrawPanel);
INCLUDE_ASM(khFontTestDrawMenu);
INCLUDE_ASM(khFontTestHasPurchasableItem);
INCLUDE_ASM(khFontTestHasNewItem);
INCLUDE_ASM(khFontTestUpdatePreviewItem);
INCLUDE_ASM(khFontTestUpdateCamera);
INCLUDE_ASM(khFontTestUpdateFadeTimers);
INCLUDE_ASM(khFontTestUpdateMedalTimers);
INCLUDE_ASM(khFontTestUpdateSlotTimers);
INCLUDE_ASM(khFontTestUpdateShakeTimers);
INCLUDE_ASM(khFontTestUpdateTabInput);
INCLUDE_ASM(khFontTestHandleMenuInput);
INCLUDE_ASM(khFontTestUpdateScrollAnim);
INCLUDE_ASM(khFontTestSelectItem);
INCLUDE_ASM(khFontTestDrawMedalPoly);
INCLUDE_ASM(cmpPanelDrawMedalWindow);
INCLUDE_ASM(cmpPanelDrawListWindow);
INCLUDE_ASM(khFontTestDrawMedalMask);
INCLUDE_ASM(cmpDrawPolyMaskBlend);
INCLUDE_ASM(khFontTestDrawRotatedMessage);
INCLUDE_ASM(khFontTestDrawItemList);
INCLUDE_ASM(khFontTestDrawItemDetail);
INCLUDE_ASM(khFontTestDrawRotatedLabel);
INCLUDE_ASM(khFontTestDrawMypPalaceMaker);
INCLUDE_ASM(fclWeaponOrnamentDraw);
INCLUDE_ASM(evtCmdTableStartModelRotate);
INCLUDE_ASM(royalMypalaceCreateMakerModelTask);
INCLUDE_ASM(royalMypalaceUpdateMakerModelTask);
INCLUDE_ASM(khFontTestDestroyMakerModelTask);
INCLUDE_ASM(khFontTestPreviewSetItemId);
bool khFontTestIsMakerModelIdle(khFontTestPreviewObject *pPreview)
{
    return (pPreview->pData[1].flags & 1) == 0;
}

#ifdef NON_MATCHING
// 4/5 words differ
void khFontTestPreviewSetEndFlag(khFontTestPreviewObject *pObj, bool bEnd)
{
    pObj->pData[1].flags = pObj->pData[1].flags & 0xFFFFFFEF | (bEnd ? 16 : 0);
}

#else
void khFontTestPreviewSetEndFlag(khFontTestPreviewObject *pObj, bool bEnd)
{
    khFontTestPreviewData *pData = &pObj->pData[1];
    u32 flags = pData->flags & ~16;
    u32 flag = bEnd ? 16 : 0;
    pData->flags = flags | flag;
}

#endif

INCLUDE_ASM(khFontTestPreviewSetFlipFlag);
INCLUDE_ASM(khFontTestIsRotateEnabled);
INCLUDE_ASM(khFontTestPreviewSetVisible);
INCLUDE_ASM(khFontTestPreviewUpdateSlide);
INCLUDE_ASM(khFontTestPreviewUpdateCamera);
INCLUDE_ASM(khFontTestPreviewIsVisible);
INCLUDE_ASM(khFontTestDetachMakerModel);
INCLUDE_ASM(_ZN17royalMypalaceNodeD1Ev);
INCLUDE_ASM(_ZN17royalMypalaceNodeD0Ev);
s64 fldResrcUnitRemoveTaskUpdate(gfdTask *pTask)
{
    appResrcUnit *pUnit = (appResrcUnit *)pTask->workData;
    if ((pUnit->stat & 1) == 0)
        return 0;
    appResrcRemoveAsync(pUnit);
    return -1;
}

INCLUDE_ASM(fldMatrixMultiply4x4);
INCLUDE_ASM(subModelPairCreate);
bool subModelPairIsReady(fclModelPair *pPair)
{
    fclRefObject *pOwner;

    if (pPair->pRefObject && !(pPair->pRefObject->flags & 1))
    {
        return false;
    }
    pOwner = (fclRefObject *)pPair->pOwner;
    if (pOwner && !(pOwner->flags & 1))
    {
        return false;
    }
    return true;
}

void subModelPairFree(appResrcUnit **ppUnits)
{
    if (ppUnits[0])
    {
        appResrcDetachMesh(ppUnits[0]);
        appResrcDetachNode(ppUnits[0]);
        fldMainDetachPlayerScene(1);
    }
    if (ppUnits[1])
    {
        appResrcDetachMesh(ppUnits[1]);
        appResrcDetachNode(ppUnits[1]);
        appResrcCameraReetSceneDeffault(0);
    }
    if (ppUnits[0])
    {
        appResrcRemoveAsync(ppUnits[0]);
    }
    if (ppUnits[1])
    {
        appResrcRemoveAsync(ppUnits[1]);
    }
    gfdMemFree(ppUnits);
}
