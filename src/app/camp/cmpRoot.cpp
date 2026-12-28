#include "include_asm.h"
#include "app/camp/cmpRoot.h"
#include "app/camp/cmpSet.h"
#include "app/system/font/itfMesManager.h"
#include "app/field/fldMain.h"
#include "app/data/datGlobal.h"
#include "app/utility/utlTableInfo.h"
#include "app/camp/cmpUi.h"
#include "app/camp/cmpMisc.h"
#include "app/camp/cmpDrawCamp.h"

INCLUDE_ASM(cmpRootReturnTitleMenuInit);
INCLUDE_ASM(cmpCursorMoveToIndex);
INCLUDE_ASM(cmpCursorMoveToIndexNoAnim);
INCLUDE_ASM(cmpRootTaskCreate);
INCLUDE_ASM(cmpRootTaskUpdate);
INCLUDE_ASM(cmpMiscMessageTaskDestroy);
INCLUDE_ASM(cmpRootIsReady);
INCLUDE_ASM(cmpRootIsDone);
INCLUDE_ASM(cmpRootCursorMoveWorkInit);
INCLUDE_ASM(cmpRootWorkSetState);
#ifdef NON_MATCHING
// 7/12 words differ
s32 cmpRootWorkTryAcquire(cmpRootCursorMoveWork *pWork)
{
    s32 phase = pWork->phase;

    if (phase == 1)
    {
        return 1;
    }
    if (phase)
    {
        return 0;
    }
    pWork->phase = 1;
    return 1;
}

#else
INCLUDE_ASM(cmpRootWorkTryAcquire);
#endif

s32 cmpRootNoopTrue()
{
    return 1;
}

void cmpMiscMessageRelease(cmpRootCursorMoveWork *pWork)
{
    cmpMiscTexReadFree(&pWork->texRef);
    if ((s8)pWork->mesId >= 0)
    {
        itfMesMngRelease(pWork->mesId);
        pWork->mesId = -1;
    }
}

INCLUDE_ASM(cmpSkillPageDraw);
INCLUDE_ASM(cmpSkillDetailDraw);
u32 *cmpRootTaskWorkRelease(cmpRootTaskWork *pWork)
{
    pWork->pVtable = (s64)&cmpRootTaskTable[2];
    if (pWork->pRef)
    {
        return utlRefCountedRelease(pWork->pRef);
    }
    return nullptr;
}

INCLUDE_ASM(cmpRootTaskWorkDelete);
INCLUDE_ASM(cmpRootCursorMoveUpdate);
#ifdef NON_MATCHING
// 29/33 words differ
s32 cmpRootGetEventState(void)
{
    if (!((s64)fldMainGetFieldStatus() & 1))
    {
        if (datGetFlag(0x50000014) || datGetFlag(0x50000015) || datGetFlag(0x50000016))
        {
            return 0xFFFF;
        }
        return 0xFFFE;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 30/94 words differ
s32 cmpRootGetEventState(void)
{
    if (!((s64)fldMainGetFieldStatus() & 1))
    {
        if (datGetFlag(0x50000014) || datGetFlag(0x50000015) || datGetFlag(0x50000016))
        {
            return 0xFFFF;
        }
        return 0xFFFE;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 26/94 words differ
s32 cmpRootGetEventState(void)
{
    s32 i;

    if ((s64)fldMainGetFieldStatus() & 1)
    {
        return 0;
    }
    for (i = 0; i < 3; i++)
    {
        if (datGetFlag(0x50000014 + i))
        {
            return 0xFFFF;
        }
    }
    return 0xFFFE;
}
#else
INCLUDE_ASM(cmpRootGetEventState);
#endif

#endif

#endif

INCLUDE_ASM(cmpRootObjectConstruct);
INCLUDE_ASM(cmpRootTopMenuInit);
INCLUDE_ASM(cmpRootMenuGetRef);
INCLUDE_ASM(cmpInitCampRoot);
INCLUDE_ASM(cmpRootUpdate);
INCLUDE_ASM(cmpRootDrawSprites);
INCLUDE_ASM(cmpCampRootDraw);
INCLUDE_ASM(cmpRootDrawIcons);
INCLUDE_ASM(cmpRootDraw);
INCLUDE_ASM(cmpChgActionCampRoot);
INCLUDE_ASM(cmpRootDrawMenuIcon);
INCLUDE_ASM(cmpRootDrawPageStamps);
INCLUDE_ASM(cmpChgCursorDrawSet);
#ifdef NON_MATCHING
// 40/44 words differ
char cmpPadSyncCampRoot(_cmp_root_draw_type *pRoot)
{
    if (pRoot->mode != 3)
    {
        if ((cmpSeqBaseSync(&pRoot->seqMainBase) & 1) && (cmpSeqBaseSync((_cmpSeqBase_t *)&pRoot->seqMain) & 1) &&
            (cmpSeqBaseSync((_cmpSeqBase_t *)&pRoot->seqSide) & 1) &&
            (cmpSeqBaseSync((_cmpSeqBase_t *)&pRoot->seqBack) & 1) && (cmpSeqBaseSync(&pRoot->seqFrontBase) & 1) &&
            (cmpSeqBaseSync((_cmpSeqBase_t *)&pRoot->seqFront) & 1) && (cmpSeqBaseSync(&pRoot->seqBackBase) & 1))
        {
            return cmpSeqBaseSync(&pRoot->seqSideBase);
        }
        return 0;
    }
    return 1;
}

#else
INCLUDE_ASM(cmpPadSyncCampRoot);
#endif

s32 cmpRootGetEndFlag(cmpRootEndState *pState)
{
    return pState->endFlag;
}

s32 cmpRootCursorStep(cmpRootCursorRing *pRing, s32 delta)
{
    s32 idx = pRing->cursorIndex + delta;
    s32 count = pRing->ringCount;
    if (idx >= count)
    {
        idx = idx % count;
    }
    else if (idx < 0)
    {
        idx += (1 - idx / count) * count;
    }
    pRing->cursorIndex = idx;
    return pRing->ringList[idx];
}

void cmpRootPanelFree(cmpRootPanelWork *pWork, cmpRootPanelRef *pRef)
{
    if (pRef->pRes)
    {
        s64 res = pRef->pRes;
        pRef->pRes = 0;
        utlRefCountedRelease((utlRefCounted2 *)res);
    }
    if (pWork->pHandleTop)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)pWork->pHandleTop);
        pWork->pHandleTop = 0;
    }
    if (pWork->pHandleMid)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)pWork->pHandleMid);
        pWork->pHandleMid = 0;
    }
    if (pWork->pHandleLow)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)pWork->pHandleLow);
        pWork->pHandleLow = 0;
    }
    if (pWork->pHandleLeft)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)pWork->pHandleLeft);
        pWork->pHandleLeft = 0;
    }
    if (pWork->pHandleRight)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)pWork->pHandleRight);
        pWork->pHandleRight = 0;
    }
    if (pWork->pHandleHead)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)pWork->pHandleHead);
        pWork->pHandleHead = 0;
    }
    if (pWork->pHandleTail)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)pWork->pHandleTail);
        pWork->pHandleTail = 0;
    }
    if (pWork->pHandleIcon)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)pWork->pHandleIcon);
        pWork->pHandleIcon = 0;
    }
    if (pWork->pHandleText)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)pWork->pHandleText);
        pWork->pHandleText = 0;
    }
    if (pWork->pHandleSide)
    {
        j_gfdTaskKill_0((gfdTask *)pWork->pHandleSide);
        pWork->pHandleSide = 0;
    }
    if (pWork->pHandleSub)
    {
        j_gfdMemFree_0(pWork->pHandleSub);
        pWork->pHandleSub = 0;
    }
    if (pWork->pHandleFoot)
    {
        cmpMiscTextureRelease(pWork->pHandleFoot);
        pWork->pHandleFoot = 0;
    }
}

void cmpRootStatusShow(cmpRootStatusHost *pHost, s32 index, s32 mode)
{
    cmpPersonaStatusPanelSetShow(pHost->pPanel, 1);
    fldPanelEntryInit(pHost->pPanel, index, mode);
    fldPanelEntryReset(pHost->pPanel, 3);
    pHost->isPending = 1;
}

bool cmpRootStatusPoll(cmpRootStatusHost *pHost)
{
    bool updated = fldPanelEntryUpdate(pHost->pPanel);
    if (updated)
    {
        pHost->isPending = 0;
    }
    return updated;
}

INCLUDE_ASM(cmpChgCursorCampRoot);
u32 *cmpRootObjectInit(cmpRootObject *pObj)
{
    pObj->pGameData = (s64)&cmpRootDataTable[2];
    cmpRootInitStateRelease((cmpRootInitState *)&pObj->pAnim);
    if (pObj->pRes)
    {
        return utlRefCountedRelease(pObj->pRes);
    }
    return nullptr;
}

INCLUDE_ASM(cmpRootObjectDestroy);
INCLUDE_ASM(cmpCampRootDrawCursor);
INCLUDE_ASM(cmpSkillDrawNumber);
INCLUDE_ASM(cmpRootGridDraw);
INCLUDE_ASM(cmpRootAnimSetup);
INCLUDE_ASM(cmpRootPanelAnimStepSet);
#ifdef NON_MATCHING
// 1/59 words differ
u32 *cmpRootInitStateRelease(cmpRootInitState *pState)
{
    s64 pObj = (s64)&cmpSkillObjTable[2];
    pState->pRootObj = pObj;
    if (pState->pRootRes)
    {
        utlRefCountedRelease((utlRefCounted2 *)pState->pRootRes);
    }
    pState->pSeqObj = pObj;
    if (pState->pSeqRes)
    {
        utlRefCountedRelease((utlRefCounted2 *)pState->pSeqRes);
    }
    pState->pPanelObj = pObj;
    if (pState->pPanelRes)
    {
        utlRefCountedRelease((utlRefCounted2 *)pState->pPanelRes);
    }
    pState->pTailObj = pObj;
    if (pState->pTailRes)
    {
        utlRefCountedRelease((utlRefCounted2 *)pState->pTailRes);
    }
    pState->pRowObj = pObj;
    if (pState->pRowRes)
    {
        utlRefCountedRelease((utlRefCounted2 *)pState->pRowRes);
    }
    pState->pSlotObj = pObj;
    if (pState->pSlotRes)
    {
        utlRefCountedRelease((utlRefCounted2 *)pState->pSlotRes);
    }
    pState->pPageObj = pObj;
    if (pState->pPageRes)
    {
        utlRefCountedRelease((utlRefCounted2 *)pState->pPageRes);
    }
    pState->pMenuObj = pObj;
    if (pState->pMenuRes)
    {
        utlRefCountedRelease((utlRefCounted2 *)pState->pMenuRes);
    }
    pState->pItemObj = pObj;
    if (pState->pItemRes)
    {
        utlRefCountedRelease((utlRefCounted2 *)pState->pItemRes);
    }
    pState->pSkillObj = pObj;
    if (pState->pSkillRes)
    {
        return utlRefCountedRelease(pState->pSkillRes);
    }
    return nullptr;
}

#else
#ifdef NON_MATCHING
// 1/59 words differ
u32 *cmpRootInitStateRelease(cmpRootInitState *pState)
{
    s64 pObj = (s64)&cmpSkillObjTable[2];

    pState->pRootObj = pObj;
    if (pState->pRootRes)
    {
        utlRefCountedRelease((utlRefCounted2 *)pState->pRootRes);
    }
    pState->pSeqObj = pObj;
    if (pState->pSeqRes)
    {
        utlRefCountedRelease((utlRefCounted2 *)pState->pSeqRes);
    }
    pState->pPanelObj = pObj;
    if (pState->pPanelRes)
    {
        utlRefCountedRelease((utlRefCounted2 *)pState->pPanelRes);
    }
    pState->pTailObj = pObj;
    if (pState->pTailRes)
    {
        utlRefCountedRelease((utlRefCounted2 *)pState->pTailRes);
    }
    pState->pRowObj = pObj;
    if (pState->pRowRes)
    {
        utlRefCountedRelease((utlRefCounted2 *)pState->pRowRes);
    }
    pState->pSlotObj = pObj;
    if (pState->pSlotRes)
    {
        utlRefCountedRelease((utlRefCounted2 *)pState->pSlotRes);
    }
    pState->pPageObj = pObj;
    if (pState->pPageRes)
    {
        utlRefCountedRelease((utlRefCounted2 *)pState->pPageRes);
    }
    pState->pMenuObj = pObj;
    if (pState->pMenuRes)
    {
        utlRefCountedRelease((utlRefCounted2 *)pState->pMenuRes);
    }
    pState->pItemObj = pObj;
    if (pState->pItemRes)
    {
        utlRefCountedRelease((utlRefCounted2 *)pState->pItemRes);
    }
    pState->pSkillObj = pObj;
    if (pState->pSkillRes)
    {
        return utlRefCountedRelease(pState->pSkillRes);
    }
    return nullptr;
}

#else
INCLUDE_ASM(cmpRootInitStateRelease);
#endif

#endif

INCLUDE_ASM(_ZN17gameRootInitStateD1Ev);
INCLUDE_ASM(cmpRootInitStateDelete);
INCLUDE_ASM(cmpGoToPalaceInit);
INCLUDE_ASM(cmpRootSequence);
