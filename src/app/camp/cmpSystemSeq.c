#include "include_asm.h"
#include "app/camp/cmpSystemSeq.h"
#include "app/camp/cmpConfig.h"
#include "app/script/cmpKey.h"
#include "app/camp/cmpDrawHelp.h"
#include "app/camp/cmpDraw.h"
#include "app/camp/cmpDrawEffect.h"
#include "app/device/storage/appMemoryCard.h"
#include "app/camp/cmpMisc.h"
#include "app/sound/soundApp.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/system/shared/shdOt.h"
#include "app/system/drawTask/drawTask.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "app/system/drawTask/drawTask.h"
#include "app/system/shared/shdOt.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/utility/utlTableInfo.h"

INCLUDE_ASM(cmpSystemSeqDrawLineStrip);
INCLUDE_ASM(cmpDrawLineupSlot);
INCLUDE_ASM(cmpDrawSlotGlow);
INCLUDE_ASM(cmpSystemSeqReleaseMeshAsync);
INCLUDE_ASM(cmpSystemSequence);
INCLUDE_ASM(cmpSystemSeqStartTutorialDefault);
#ifdef NON_MATCHING
// 1/12 words differ
gfdTask *configWrap(gfdTask *proc)
{
    if (cmpConfigIsPcMenu())
    {
        return (gfdTask *)cmpConfigCategoryMenuCreate(0, 0);
    }
    return cmpStartCampConfig(NULL, 0);
}

#else
#ifdef NON_MATCHING
// 1/12 words differ
gfdTask *configWrap(gfdTask *proc)
{
    if (cmpConfigIsPcMenu())
    {
        return (gfdTask *)cmpConfigCategoryMenuCreate(0, 0);
    }
    return cmpStartCampConfig(NULL, 0);
}
#else
INCLUDE_ASM(configWrap);
#endif

#endif

s64 cmpCampMenuDispatch(cmpCampMenu *a1)
{
    if (cmpConfigIsPcMenu())
    {
        return cmpCampMenuIsDetailClosing(a1);
    }
    return cmpCampMenuGetBusyFlag(a1);
}

s64 cmpTaskWorkIsEnabled(cmpTaskWork *work)
{
    if (cmpConfigIsPcMenu())
    {
        return cmpTaskWorkIsPcVisible(work);
    }
    return cmpTaskWorkIsFinished(work);
}

INCLUDE_ASM(cmpMemoryCardStart);
#ifdef NON_MATCHING
// 11/22 words differ
char cmpCalendarCheckEnd(gfdTask *proc)
{
    if (appMemoryCardGetResultAndAck(proc))
    {
        return 1;
    }
    shdOtAllocatePacket_ret_t *pPacket = shdOtAllocatePacket();
    pPacket->pCallback = (s64)cmpMessageDraw;
    pPacket->pData = 0;
    shdOtLink(drawTaskOT(12), pPacket);
    return 0;
}

#else
INCLUDE_ASM(cmpCalendarCheckEnd);
#endif

INCLUDE_ASM(cmpMemoryCardStop);
INCLUDE_ASM(cmpDrawQueue);
void cmpMessageDraw(void *a1)
{
    j_cmpDrawResetStateCurrentPrio((s64)a1);
    cmpDrawFillRect(0, 0, 0, 255, 0, 0.0f, 0.0f, 0.0f, 1280.0f, 720.0f, 0.0f, 0.0f, 0.0f);
}

u32 *cmpSystemMenuTaskDestroy(cmpSystemMenuTaskBase *a0)
{
    a0->vtbl = (s64)&cmpSystemMenuVtbl[2];
    utlRefCounted2 *pRef = (utlRefCounted2 *)a0->pRef;
    a0->pRef = 0;
    if (pRef)
    {
        utlRefCountedRelease(pRef);
    }
    cmpSystemMenuChild *pChild = a0->pChild;
    if (pChild)
    {
        ((void (*)(cmpSystemMenuChild *))pChild->pSlot->callback)(pChild);
    }
    utlRefCounted2 *pEvent = (utlRefCounted2 *)a0->pEvent;
    if (pEvent)
    {
        utlRefCountedRelease(pEvent);
    }
    utlRefCounted2 *pOwnerRef = (utlRefCounted2 *)a0->pOwnerRef;
    if (pOwnerRef)
    {
        utlRefCountedRelease(pOwnerRef);
    }
    utlRefCounted2 *pSource = (utlRefCounted2 *)a0->pSource;
    if (pSource)
    {
        utlRefCountedRelease(pSource);
    }
    utlRefCounted2 *pTarget = (utlRefCounted2 *)a0->pTarget;
    if (pTarget)
    {
        utlRefCountedRelease(pTarget);
    }
    utlRefCounted2 *pRef2 = (utlRefCounted2 *)a0->pRef;
    if (pRef2)
    {
        return utlRefCountedRelease(pRef2);
    }
    return NULL;
}

INCLUDE_ASM(cmpSystemMenuTaskFree);
INCLUDE_ASM(cmpMainMenuMouseWorkSetState);
INCLUDE_ASM(cmpSelectSetup);
#ifdef NON_MATCHING
// 2/18 words differ
gfdTask *cmpCampTaskGet(cmpCampTaskOwner *a0)
{
    gfdTask *task = (gfdTask *)a0->pTask;
    if (task == NULL)
    {
        task = gfdTaskFindByName("CAMP_MAIN");
        if (task != NULL)
        {
            if (task->pWork != NULL)
            {
                return (gfdTask *)task->pWork->pTaskContext;
            }
            return NULL;
        }
    }
    return task;
}

#else
#ifdef NON_MATCHING
// 2/18 words differ
gfdTask *cmpCampTaskGet(cmpCampTaskOwner *a0)
{
    gfdTask *pTask = (gfdTask *)a0->pTask;

    if (pTask == NULL)
    {
        pTask = gfdTaskFindByName("CAMP_MAIN");
        if (pTask != NULL)
        {
            gfdTask_tag_50_t *pWork = pTask->pWork;

            if (pWork == NULL)
            {
                return NULL;
            }
            return (gfdTask *)pWork->pTaskContext;
        }
    }
    return pTask;
}

#else
INCLUDE_ASM(cmpCampTaskGet);
#endif

#endif

INCLUDE_ASM(cmpButtonBindingInit);
INCLUDE_ASM(cmpSystemMenuStart);
INCLUDE_ASM(cmpMainTaskUpdate);
INCLUDE_ASM(cmpDofTaskFree);
#ifdef NON_MATCHING
// 6/13 words differ
gfdTask *cmpSystemTaskNotify()
{
    gfdTask *task = gfdTaskFindByName("CMP_SYSTEM_SIMPLE");
    if (task != NULL)
    {
        TestDrawTextCallBack((cmpMainPanelWork *)task->workData, 5);
        return (gfdTask *)soundAppPlayerPlaySingle(2);
    }
    return task;
}

#else
#ifdef NON_MATCHING
// 7/16 words differ
gfdTask *cmpSystemTaskNotify(void)
{
    gfdTask *task = gfdTaskFindByName("CMP_SYSTEM_SIMPLE");
    if (task != NULL)
    {
        TestDrawTextCallBack((cmpMainPanelWork *)task->workData, 5);
        return (gfdTask *)soundAppPlayerPlaySingle(2);
    }
    return task;
}
#else
INCLUDE_ASM(cmpSystemTaskNotify);
#endif

#endif

INCLUDE_ASM(TestDrawTextCallBack);
INCLUDE_ASM(cmpMainTaskGet);
INCLUDE_ASM(cmpStatusSkillPageDraw);
s64 cmpCampMenuEnter(void)
{
    return cmpKeyHelpUpdate(0);
}

INCLUDE_ASM(cmpSystemSeqStartTutorialFromArg);
INCLUDE_ASM(cmpCampConfigTask);
s64 cmpCampMenuRefresh(cmpCampMenu *a1)
{
    if (cmpConfigIsPcMenu())
    {
        return cmpCampMenuIsDetailClosing(a1);
    }
    return cmpCampMenuGetBusyFlag(a1);
}

s64 cmpTaskWorkIsActive(cmpTaskWork *work)
{
    if (cmpConfigIsPcMenu())
    {
        return cmpTaskWorkIsPcVisible(work);
    }
    return cmpTaskWorkIsFinished(work);
}

INCLUDE_ASM(cmpMemoryCardStartAlt);
INCLUDE_ASM(cmpMemoryCardWaitFade);
INCLUDE_ASM(cmpMemoryCardStopAlt);
bool cmpMemoryCardIsDone(gfdTask *a1)
{
    return appMemoryCardGetResultAndAck(a1) != 0;
}

INCLUDE_ASM(cmpDrawItemRender);
u32 *cmpSystemSeqTutorialTaskDestroy(cmpSystemSeqTutorialTaskBase *a0)
{
    a0->pDesc = (s64)&cmpSystemSeqTutorialDesc[2];
    utlRefCounted2 *pRefDOld = (utlRefCounted2 *)a0->pRefD;
    a0->pRefD = 0;
    if (pRefDOld)
    {
        utlRefCountedRelease(pRefDOld);
    }
    utlRefCounted2 *pRefEOld = (utlRefCounted2 *)a0->pRefE;
    a0->pRefE = 0;
    if (pRefEOld)
    {
        utlRefCountedRelease(pRefEOld);
    }
    utlRefCounted2 *pRefCOld = (utlRefCounted2 *)a0->pRefC;
    a0->pRefC = 0;
    if (pRefCOld)
    {
        utlRefCountedRelease(pRefCOld);
    }
    utlRefCounted2 *pRefBOld = (utlRefCounted2 *)a0->pRefB;
    a0->pRefB = 0;
    if (pRefBOld)
    {
        utlRefCountedRelease(pRefBOld);
    }
    utlRefCounted2 *pRefAOld = (utlRefCounted2 *)a0->pRefA;
    a0->pRefA = 0;
    if (pRefAOld)
    {
        utlRefCountedRelease(pRefAOld);
    }
    cmpSystemSeqTutorialChild *pChild = a0->pChild;
    if (pChild)
    {
        ((void (*)(cmpSystemSeqTutorialChild *))pChild->pSlot->pChild)(pChild);
    }
    utlRefCounted2 *pRefECur = (utlRefCounted2 *)a0->pRefE;
    if (pRefECur)
    {
        utlRefCountedRelease(pRefECur);
    }
    utlRefCounted2 *pRefDCur = (utlRefCounted2 *)a0->pRefD;
    if (pRefDCur)
    {
        utlRefCountedRelease(pRefDCur);
    }
    utlRefCounted2 *pRefCCur = (utlRefCounted2 *)a0->pRefC;
    if (pRefCCur)
    {
        utlRefCountedRelease(pRefCCur);
    }
    utlRefCounted2 *pRefBCur = (utlRefCounted2 *)a0->pRefB;
    if (pRefBCur)
    {
        utlRefCountedRelease(pRefBCur);
    }
    utlRefCounted2 *pLast = (utlRefCounted2 *)a0->pRefA;
    if (pLast)
    {
        return utlRefCountedRelease(pLast);
    }
    return NULL;
}

INCLUDE_ASM(cmpSystemSeqTutorialTaskFree);
INCLUDE_ASM(cmpSystemSeqInitMouseWork);
INCLUDE_ASM(cmpSystemSeqInitInput);
INCLUDE_ASM(cmpSystemSeqSetSelectItems);
INCLUDE_ASM(cmpSystemSeqSetSelectList);
INCLUDE_ASM(cmpSystemSeqInitPadNav);
INCLUDE_ASM(cmpTaskGetDrawBlock);
s64 cmpTaskGetInputBlock(s64 a1)
{
    return a1 + 40;
}

cmpListBlock *cmpTaskGetListBlock(s64 a1)
{
    return a1 + 48;
}

INCLUDE_ASM(cmpTaskGetTextBlock);
#ifdef NON_MATCHING
// 4/46 words differ
gfdTask *cmpCampTaskResolve(cmpCampTaskCache *a0)
{
    gfdTask *task = (gfdTask *)a0->pTask;
    if (task)
    {
        return task;
    }
    task = gfdTaskFindByName("CAMP_MAIN");
    if (task)
    {
        if (task->pWork)
        {
            return (gfdTask *)task->pWork->pTaskContext;
        }
        return NULL;
    }
    task = gfdTaskFindByName("CMP_SYSTEM_SIMPLE");
    if (!task)
    {
        return task;
    }
    cmpCampTaskOwner *pOwner = (cmpCampTaskOwner *)task->pWork;
    if (!pOwner)
    {
        return NULL;
    }
    gfdTask *cur = ((gfdTask *(*)(gfdTask_tag_50_t *))task->pWork->pVtbl->pGet)(task->pWork);
    if (!cur)
    {
        return cur;
    }
    while (cur != cmpMainTask)
    {
        cur = *(gfdTask **)cur;
        task = NULL;
        if (!cur)
        {
            return task;
        }
    }
    return cmpCampTaskGet(pOwner);
}

#else
INCLUDE_ASM(cmpCampTaskResolve);
#endif

INCLUDE_ASM(cmpTaskReleaseBlock);
INCLUDE_ASM(cmpSystemSeqSetTutorialList);
INCLUDE_ASM(cmpSystemSeqSetListMode);
INCLUDE_ASM(cmpSystemSeqStartTutorial);
INCLUDE_ASM(cmpCursorUpdate);
INCLUDE_ASM(cmpListTaskFree);
INCLUDE_ASM(cmpMenuIsBusy);
INCLUDE_ASM(cmpGetArgFlag);
INCLUDE_ASM(cmpTutorialListInit);
INCLUDE_ASM(cmpCaptureSetState);
#ifdef NON_MATCHING
// 34/47 words differ
s32 cmpCaptureScreen(cmpMenuDrawParamWork *a0)
{
    s32 curIdx = a0->curIdx;
    if (curIdx == 2)
    {
        return 1;
    }
    if (curIdx != 1)
    {
        if (curIdx == 0 && (cmpIsKeyHelpAllowed() & 1) != 0)
        {
            a0->curIdx++;
        }
        return 0;
    }
    s32 next;
    if (a0->mode != 0)
    {
        gfdTexture *pTexture = a0->pTexture;
        if (pTexture == NULL)
        {
            u32 width = gfdDeviceGetWidthA();
            u32 height = gfdDeviceGetHeight();
            gfdTexture *blank = gfdTextureCreateBlank(width, height, 4, 16);
            a0->pTexture = blank;
            gfdTextureSetWrap(blank, 2, 2);
            pTexture = a0->pTexture;
        }
        gfdRenderCapture(11, pTexture);
        next = a0->curIdx + 1;
    }
    else
    {
        next = 2;
    }
    a0->curIdx = next;
    return 1;
}

#else
#ifdef NON_MATCHING
// 47/51 words differ
s32 cmpCaptureScreen(cmpMenuDrawParamWork *a0)
{
    s32 curIdx = a0->curIdx;
    if (curIdx == 2)
    {
        return 1;
    }
    if (curIdx == 1)
    {
        s32 next;
        if (a0->mode)
        {
            gfdTexture *pTexture = a0->pTexture;
            if (!pTexture)
            {
                u32 width = gfdDeviceGetWidthA();
                u32 height = gfdDeviceGetHeight();
                gfdTexture *blank = gfdTextureCreateBlank(width, height, 4, 16);
                a0->pTexture = blank;
                gfdTextureSetWrap(blank, 2, 2);
                pTexture = a0->pTexture;
            }
            gfdRenderCapture(11, pTexture);
            next = a0->curIdx + 1;
        }
        else
        {
            next = 2;
        }
        a0->curIdx = next;
        return 1;
    }
    if (curIdx != 0)
    {
        return 0;
    }
    if (!(cmpIsKeyHelpAllowed() & 1))
    {
        return 0;
    }
    ++a0->curIdx;
    return 0;
}

#else
#ifdef NON_MATCHING
// 45/56 words differ
s32 cmpCaptureScreen(cmpMenuDrawParamWork *a0)
{
    s32 curIdx = a0->curIdx;

    if (curIdx == 2)
    {
        return 1;
    }
    if (curIdx == 1)
    {
        if (a0->mode != 0)
        {
            gfdTexture *pTexture = a0->pTexture;

            if (pTexture == NULL)
            {
                u32 width = gfdDeviceGetWidthA();
                u32 height = gfdDeviceGetHeight();
                gfdTexture *blank = gfdTextureCreateBlank(width, height, 4, 16);

                a0->pTexture = blank;
                gfdTextureSetWrap(blank, 2, 2);
                pTexture = a0->pTexture;
            }
            gfdRenderCapture(11, pTexture);
            a0->curIdx = a0->curIdx + 1;
        }
        else
        {
            a0->curIdx = 2;
        }
        return 1;
    }
    if (curIdx == 0 && (cmpIsKeyHelpAllowed() & 1))
    {
        a0->curIdx++;
        return 0;
    }
    return 0;
}

#else
INCLUDE_ASM(cmpCaptureScreen);
#endif

#endif

#endif

INCLUDE_ASM(cmpSetSlotPair);
INCLUDE_ASM(cmpListPageChangeEffect);
INCLUDE_ASM(cmpIsCampOpen);
void cmpListWorkFree(cmpMenuDrawParamWork *a0)
{
    cmpFreeBuffer28AndReset((cmpListBufferWork *)&a0->unk8[8]);
    if (a0->pTexture != NULL)
    {
        cmpMiscTextureRelease((s64)a0->pTexture);
        a0->pTexture = NULL;
    }
}

void cmpFreeBuffer28AndReset(cmpListBufferWork *a0)
{
    a0->bufCount = 0;
    if (a0->pBufHead != 0)
    {
        gfdMemFree((void *)a0->pBufHead);
        a0->pBufHead = 0;
    }
    a0->bufPos = 0;
    if (a0->pBufMid != 0)
    {
        gfdMemFree((void *)a0->pBufMid);
        a0->pBufMid = 0;
    }
    a0->bufFlags = 0;
    if (a0->pBufTail != 0)
    {
        gfdMemFree((void *)a0->pBufTail);
        a0->pBufTail = 0;
    }
    a0->bufMode = 0;
    if (a0->pBufAux != 0)
    {
        gfdMemFree((void *)a0->pBufAux);
        a0->pBufAux = 0;
    }
    a0->bufState = 0;
    if (a0->pBufSave != 0)
    {
        gfdMemFree((void *)a0->pBufSave);
        a0->pBufSave = 0;
    }
}

INCLUDE_ASM(cmpRunCampEntry);
INCLUDE_ASM(cmpCampCloseMenu);
INCLUDE_ASM(cmpCampOpenMenu);
INCLUDE_ASM(cmpButtonListHeadGet);
INCLUDE_ASM(cmpPartyMenuDraw);
INCLUDE_ASM(cmpDrawCampRects);
INCLUDE_ASM(cmpPartyMemberListDraw);
INCLUDE_ASM(cmpDrawSkillIcon);
INCLUDE_ASM(cmpSystemMenuUpdate);
