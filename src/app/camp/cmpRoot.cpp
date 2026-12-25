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
INCLUDE_ASM(cmpRootWorkTryAcquire);
s32 cmpRootNoopTrue()
{
    return 1;
}

void cmpMiscMessageRelease(cmpRootCursorMoveWork *a0)
{
    cmpMiscTexReadFree(&a0->texRef);
    if ((s8)a0->mesId >= 0)
    {
        itfMesMngRelease(a0->mesId);
        a0->mesId = -1;
    }
}

INCLUDE_ASM(cmpSkillPageDraw);
INCLUDE_ASM(cmpSkillDetailDraw);
INCLUDE_ASM(cmpRootTaskWorkRelease);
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
INCLUDE_ASM(cmpRootGetEventState);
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
INCLUDE_ASM(cmpPadSyncCampRoot);
s32 cmpRootGetEndFlag(cmpRootEndState *a0)
{
    return a0->endFlag;
}

s32 cmpRootCursorStep(cmpRootCursorRing *a0, s32 a1)
{
    s32 idx = a0->cursorIndex + a1;
    s32 count = a0->ringCount;
    if (idx >= count)
    {
        idx = idx % count;
    }
    else if (idx < 0)
    {
        idx += (1 - idx / count) * count;
    }
    a0->cursorIndex = idx;
    return a0->ringList[idx];
}

void cmpRootPanelFree(cmpRootPanelWork *a0, cmpRootPanelRef *a1)
{
    if (a1->pRes)
    {
        s64 res = a1->pRes;
        a1->pRes = 0;
        utlRefCountedRelease((utlRefCounted2 *)res);
    }
    if (a0->pHandleTop)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pHandleTop);
        a0->pHandleTop = 0;
    }
    if (a0->pHandleMid)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pHandleMid);
        a0->pHandleMid = 0;
    }
    if (a0->pHandleLow)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pHandleLow);
        a0->pHandleLow = 0;
    }
    if (a0->pHandleLeft)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pHandleLeft);
        a0->pHandleLeft = 0;
    }
    if (a0->pHandleRight)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pHandleRight);
        a0->pHandleRight = 0;
    }
    if (a0->pHandleHead)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pHandleHead);
        a0->pHandleHead = 0;
    }
    if (a0->pHandleTail)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pHandleTail);
        a0->pHandleTail = 0;
    }
    if (a0->pHandleIcon)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pHandleIcon);
        a0->pHandleIcon = 0;
    }
    if (a0->pHandleText)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pHandleText);
        a0->pHandleText = 0;
    }
    if (a0->pHandleSide)
    {
        j_gfdTaskKill_0((gfdTask *)a0->pHandleSide);
        a0->pHandleSide = 0;
    }
    if (a0->pHandleSub)
    {
        j_gfdMemFree_0(a0->pHandleSub);
        a0->pHandleSub = 0;
    }
    if (a0->pHandleFoot)
    {
        cmpMiscTextureRelease(a0->pHandleFoot);
        a0->pHandleFoot = 0;
    }
}

void cmpRootStatusShow(cmpRootStatusHost *a0, char a1, char a2)
{
    cmpPersonaStatusPanelSetShow(a0->pPanel, 1);
    fldPanelEntryInit(a0->pPanel, a1, a2);
    fldPanelEntryReset(a0->pPanel, 3);
    a0->isPending = 1;
}

bool cmpRootStatusPoll(cmpRootStatusHost *a0)
{
    bool updated = fldPanelEntryUpdate(a0->pPanel);
    if (updated)
    {
        a0->isPending = 0;
    }
    return updated;
}

INCLUDE_ASM(cmpChgCursorCampRoot);
INCLUDE_ASM(cmpRootObjectInit);
INCLUDE_ASM(cmpRootObjectDestroy);
INCLUDE_ASM(cmpCampRootDrawCursor);
INCLUDE_ASM(cmpSkillDrawNumber);
INCLUDE_ASM(cmpRootGridDraw);
INCLUDE_ASM(cmpRootAnimSetup);
INCLUDE_ASM(cmpRootPanelAnimStepSet);
#ifdef NON_MATCHING
// 1/59 words differ
u32 *cmpRootInitStateRelease(cmpRootInitState *a0)
{
    s64 pObj = (s64)&cmpSkillObjTable[2];
    a0->pRootObj = pObj;
    if (a0->pRootRes)
    {
        utlRefCountedRelease((utlRefCounted2 *)a0->pRootRes);
    }
    a0->pSeqObj = pObj;
    if (a0->pSeqRes)
    {
        utlRefCountedRelease((utlRefCounted2 *)a0->pSeqRes);
    }
    a0->pPanelObj = pObj;
    if (a0->pPanelRes)
    {
        utlRefCountedRelease((utlRefCounted2 *)a0->pPanelRes);
    }
    a0->pTailObj = pObj;
    if (a0->pTailRes)
    {
        utlRefCountedRelease((utlRefCounted2 *)a0->pTailRes);
    }
    a0->pRowObj = pObj;
    if (a0->pRowRes)
    {
        utlRefCountedRelease((utlRefCounted2 *)a0->pRowRes);
    }
    a0->pSlotObj = pObj;
    if (a0->pSlotRes)
    {
        utlRefCountedRelease((utlRefCounted2 *)a0->pSlotRes);
    }
    a0->pPageObj = pObj;
    if (a0->pPageRes)
    {
        utlRefCountedRelease((utlRefCounted2 *)a0->pPageRes);
    }
    a0->pMenuObj = pObj;
    if (a0->pMenuRes)
    {
        utlRefCountedRelease((utlRefCounted2 *)a0->pMenuRes);
    }
    a0->pItemObj = pObj;
    if (a0->pItemRes)
    {
        utlRefCountedRelease((utlRefCounted2 *)a0->pItemRes);
    }
    a0->pSkillObj = pObj;
    if (a0->pSkillRes)
    {
        return utlRefCountedRelease(a0->pSkillRes);
    }
    return 0;
}
#else
INCLUDE_ASM(cmpRootInitStateRelease);
#endif

INCLUDE_ASM(_ZN17gameRootInitStateD1Ev);
INCLUDE_ASM(cmpRootInitStateDelete);
INCLUDE_ASM(cmpGoToPalaceInit);
INCLUDE_ASM(cmpRootSequence);
