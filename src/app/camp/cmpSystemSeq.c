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

s64 cmpCampMenuDispatch(cmpCampMenu *pMenu)
{
    if (cmpConfigIsPcMenu())
    {
        return cmpCampMenuIsDetailClosing(pMenu);
    }
    return cmpCampMenuGetBusyFlag(pMenu);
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
char cmpCalendarCheckEnd(gfdTask *proc)
{
    if (appMemoryCardGetResultAndAck(proc))
    {
        return 1;
    }
    shdOtAllocatePacket_ret_t *pPacket = shdOtAllocatePacket();
    pPacket->pCallback = (s64)cmpMessageDraw;
    pPacket->pDrawArg = NULL;
    shdOtLink(drawTaskOT(12), pPacket);
    return 0;
}

#endif

INCLUDE_ASM(cmpMemoryCardStop);
INCLUDE_ASM(cmpDrawQueue);
void cmpMessageDraw(void *a1)
{
    j_cmpDrawResetStateCurrentPrio();
    cmpDrawFillRect(0, 0, 0, 255, 0, 0.0f, 0.0f, 0.0f, 1280.0f, 720.0f, 0.0f, 0.0f, 0.0f);
}

u32 *cmpSystemMenuTaskDestroy(cmpSystemMenuTaskBase *pTask)
{
    pTask->vtbl = (s64)&cmpSystemMenuVtbl[2];
    utlRefCounted2 *pRef = (utlRefCounted2 *)pTask->pRef;
    pTask->pRef = 0;
    if (pRef)
    {
        utlRefCountedRelease(pRef);
    }
    cmpSystemMenuChild *pChild = pTask->pChild;
    if (pChild)
    {
        ((void (*)(cmpSystemMenuChild *))pChild->pSlot->callback)(pChild);
    }
    utlRefCounted2 *pEvent = (utlRefCounted2 *)pTask->pEvent;
    if (pEvent)
    {
        utlRefCountedRelease(pEvent);
    }
    utlRefCounted2 *pOwnerRef = (utlRefCounted2 *)pTask->pOwnerRef;
    if (pOwnerRef)
    {
        utlRefCountedRelease(pOwnerRef);
    }
    utlRefCounted2 *pSource = (utlRefCounted2 *)pTask->pSource;
    if (pSource)
    {
        utlRefCountedRelease(pSource);
    }
    utlRefCounted2 *pTarget = (utlRefCounted2 *)pTask->pTarget;
    if (pTarget)
    {
        utlRefCountedRelease(pTarget);
    }
    utlRefCounted2 *pRef2 = (utlRefCounted2 *)pTask->pRef;
    if (pRef2)
    {
        return utlRefCountedRelease(pRef2);
    }
    return NULL;
}

INCLUDE_ASM(cmpSystemMenuTaskFree);
INCLUDE_ASM(cmpMainMenuMouseWorkSetState);
INCLUDE_ASM(cmpSelectSetup);
gfdTask *cmpCampTaskGet(cmpCampTaskOwner *pOwner)
{
    gfdTask *task = (gfdTask *)pOwner->pTask;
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
#ifdef NON_MATCHING
// 7/16 words differ
gfdTask *cmpSystemTaskNotify(void)
{
    gfdTask *pTask = gfdTaskFindByName("CMP_SYSTEM_SIMPLE");

    if (pTask == NULL)
    {
        return NULL;
    }
    TestDrawTextCallBack((cmpMainPanelWork *)pTask->workData, 5);
    return (gfdTask *)soundAppPlayerPlaySingle(2);
}
#else
INCLUDE_ASM(cmpSystemTaskNotify);
#endif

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
s64 cmpCampMenuRefresh(cmpCampMenu *pMenu)
{
    if (cmpConfigIsPcMenu())
    {
        return cmpCampMenuIsDetailClosing(pMenu);
    }
    return cmpCampMenuGetBusyFlag(pMenu);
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
bool cmpMemoryCardIsDone(gfdTask *pTask)
{
    return appMemoryCardGetResultAndAck(pTask) != 0;
}

INCLUDE_ASM(cmpDrawItemRender);
u32 *cmpSystemSeqTutorialTaskDestroy(cmpSystemSeqTutorialTaskBase *pTask)
{
    pTask->pDesc = (s64)&cmpSystemSeqTutorialDesc[2];
    utlRefCounted2 *pRefDOld = (utlRefCounted2 *)pTask->pRefD;
    pTask->pRefD = 0;
    if (pRefDOld)
    {
        utlRefCountedRelease(pRefDOld);
    }
    utlRefCounted2 *pRefEOld = (utlRefCounted2 *)pTask->pRefE;
    pTask->pRefE = 0;
    if (pRefEOld)
    {
        utlRefCountedRelease(pRefEOld);
    }
    utlRefCounted2 *pRefCOld = (utlRefCounted2 *)pTask->pRefC;
    pTask->pRefC = 0;
    if (pRefCOld)
    {
        utlRefCountedRelease(pRefCOld);
    }
    utlRefCounted2 *pRefBOld = (utlRefCounted2 *)pTask->pRefB;
    pTask->pRefB = 0;
    if (pRefBOld)
    {
        utlRefCountedRelease(pRefBOld);
    }
    utlRefCounted2 *pRefAOld = (utlRefCounted2 *)pTask->pRefA;
    pTask->pRefA = 0;
    if (pRefAOld)
    {
        utlRefCountedRelease(pRefAOld);
    }
    cmpSystemSeqTutorialChild *pChild = pTask->pChild;
    if (pChild)
    {
        ((void (*)(cmpSystemSeqTutorialChild *))pChild->pSlot->pChild)(pChild);
    }
    utlRefCounted2 *pRefECur = (utlRefCounted2 *)pTask->pRefE;
    if (pRefECur)
    {
        utlRefCountedRelease(pRefECur);
    }
    utlRefCounted2 *pRefDCur = (utlRefCounted2 *)pTask->pRefD;
    if (pRefDCur)
    {
        utlRefCountedRelease(pRefDCur);
    }
    utlRefCounted2 *pRefCCur = (utlRefCounted2 *)pTask->pRefC;
    if (pRefCCur)
    {
        utlRefCountedRelease(pRefCCur);
    }
    utlRefCounted2 *pRefBCur = (utlRefCounted2 *)pTask->pRefB;
    if (pRefBCur)
    {
        utlRefCountedRelease(pRefBCur);
    }
    utlRefCounted2 *pLast = (utlRefCounted2 *)pTask->pRefA;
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
s64 cmpTaskGetInputBlock(s64 base)
{
    return base + 40;
}

cmpListBlock *cmpTaskGetListBlock(s64 base)
{
    return base + 48;
}

INCLUDE_ASM(cmpTaskGetTextBlock);
#ifdef NON_MATCHING
// 4/46 words differ
gfdTask *cmpCampTaskResolve(cmpCampTaskCache *pCache)
{
    gfdTask *task = (gfdTask *)pCache->pTask;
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
#ifdef NON_MATCHING
// 16/50 words differ
gfdTask *cmpCampTaskResolve(cmpCampTaskCache *pCache)
{
    gfdTask *task = (gfdTask *)pCache->pTask;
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
s32 cmpCaptureScreen(cmpMenuDrawParamWork *pWork)
{
    s32 curIdx = pWork->curIdx;
    if (curIdx == 2)
    {
        return 1;
    }
    if (curIdx != 1)
    {
        if (curIdx == 0 && (cmpIsKeyHelpAllowed() & 1) != 0)
        {
            pWork->curIdx++;
        }
        return 0;
    }
    s32 next;
    if (pWork->mode != 0)
    {
        gfdTexture *pTexture = pWork->pTexture;
        if (pTexture == NULL)
        {
            u32 width = gfdDeviceGetWidthA();
            u32 height = gfdDeviceGetHeight();
            gfdTexture *blank = gfdTextureCreateBlank(width, height, 4, 16);
            pWork->pTexture = blank;
            gfdTextureSetWrap(blank, 2, 2);
            pTexture = pWork->pTexture;
        }
        gfdRenderCapture(11, pTexture);
        next = pWork->curIdx + 1;
    }
    else
    {
        next = 2;
    }
    pWork->curIdx = next;
    return 1;
}

#else
#ifdef NON_MATCHING
// 47/51 words differ
s32 cmpCaptureScreen(cmpMenuDrawParamWork *pWork)
{
    s32 curIdx = pWork->curIdx;
    if (curIdx == 2)
    {
        return 1;
    }
    if (curIdx == 1)
    {
        s32 next;
        if (pWork->mode)
        {
            gfdTexture *pTexture = pWork->pTexture;
            if (!pTexture)
            {
                u32 width = gfdDeviceGetWidthA();
                u32 height = gfdDeviceGetHeight();
                gfdTexture *blank = gfdTextureCreateBlank(width, height, 4, 16);
                pWork->pTexture = blank;
                gfdTextureSetWrap(blank, 2, 2);
                pTexture = pWork->pTexture;
            }
            gfdRenderCapture(11, pTexture);
            next = pWork->curIdx + 1;
        }
        else
        {
            next = 2;
        }
        pWork->curIdx = next;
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
    ++pWork->curIdx;
    return 0;
}

#else
#ifdef NON_MATCHING
// 45/56 words differ
s32 cmpCaptureScreen(cmpMenuDrawParamWork *pWork)
{
    s32 curIdx = pWork->curIdx;

    if (curIdx == 2)
    {
        return 1;
    }
    if (curIdx == 1)
    {
        if (pWork->mode != 0)
        {
            gfdTexture *pTexture = pWork->pTexture;

            if (pTexture == NULL)
            {
                u32 width = gfdDeviceGetWidthA();
                u32 height = gfdDeviceGetHeight();
                gfdTexture *blank = gfdTextureCreateBlank(width, height, 4, 16);

                pWork->pTexture = blank;
                gfdTextureSetWrap(blank, 2, 2);
                pTexture = pWork->pTexture;
            }
            gfdRenderCapture(11, pTexture);
            pWork->curIdx = pWork->curIdx + 1;
        }
        else
        {
            pWork->curIdx = 2;
        }
        return 1;
    }
    if (curIdx == 0 && (cmpIsKeyHelpAllowed() & 1))
    {
        pWork->curIdx++;
        return 0;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 35/56 words differ
s32 cmpCaptureScreen(cmpMenuDrawParamWork *pWork)
{
    s32 idx = pWork->curIdx;
    if (idx == 2)
    {
        return 1;
    }
    if (idx != 1)
    {
        if (idx == 0 && (cmpIsKeyHelpAllowed() & 1))
        {
            pWork->curIdx++;
        }
        return 0;
    }
    s32 next;
    if (pWork->mode)
    {
        gfdTexture *pTexture = pWork->pTexture;
        if (!pTexture)
        {
            u32 width = gfdDeviceGetWidthA();
            u32 height = gfdDeviceGetHeight();
            gfdTexture *pBlank = gfdTextureCreateBlank(width, height, 4, 16);
            pWork->pTexture = pBlank;
            gfdTextureSetWrap(pBlank, 2, 2);
            pTexture = pWork->pTexture;
        }
        gfdRenderCapture(11, pTexture);
        next = pWork->curIdx + 1;
    }
    else
    {
        next = 2;
    }
    pWork->curIdx = next;
    return 1;
}

#else
#ifdef NON_MATCHING
// 41/56 words differ
s32 cmpCaptureScreen(cmpMenuDrawParamWork *pWork)
{
    switch (pWork->curIdx)
    {
    case 0:
        if (cmpIsKeyHelpAllowed() & 1)
        {
            pWork->curIdx++;
        }
        return 0;
    case 1:
        if (pWork->mode)
        {
            gfdTexture *pTexture = pWork->pTexture;
            if (!pTexture)
            {
                u32 width = gfdDeviceGetWidthA();
                u32 height = gfdDeviceGetHeight();
                gfdTexture *pBlank = gfdTextureCreateBlank(width, height, 4, 16);
                pWork->pTexture = pBlank;
                gfdTextureSetWrap(pBlank, 2, 2);
                pTexture = pWork->pTexture;
            }
            gfdRenderCapture(11, pTexture);
            pWork->curIdx++;
        }
        else
        {
            pWork->curIdx = 2;
        }
        return 1;
    case 2:
        return 1;
    }
    return 0;
}

#else
INCLUDE_ASM(cmpCaptureScreen);
#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(cmpSetSlotPair);
INCLUDE_ASM(cmpListPageChangeEffect);
bool cmpIsCampOpen(cmpMenuDrawParamWork *pWork)
{
    return (pWork->field_1c & 2) == 0;
}

void cmpListWorkFree(cmpMenuDrawParamWork *pWork)
{
    cmpFreeBuffer28AndReset((cmpListBufferWork *)&pWork->unk8[8]);
    if (pWork->pTexture != NULL)
    {
        cmpMiscTextureRelease((s64)pWork->pTexture);
        pWork->pTexture = NULL;
    }
}

void cmpFreeBuffer28AndReset(cmpListBufferWork *pWork)
{
    pWork->bufCount = 0;
    if (pWork->pBufHead != 0)
    {
        gfdMemFree((void *)pWork->pBufHead);
        pWork->pBufHead = 0;
    }
    pWork->bufPos = 0;
    if (pWork->pBufMid != 0)
    {
        gfdMemFree((void *)pWork->pBufMid);
        pWork->pBufMid = 0;
    }
    pWork->bufFlags = 0;
    if (pWork->pBufTail != 0)
    {
        gfdMemFree((void *)pWork->pBufTail);
        pWork->pBufTail = 0;
    }
    pWork->bufMode = 0;
    if (pWork->pBufAux != 0)
    {
        gfdMemFree((void *)pWork->pBufAux);
        pWork->pBufAux = 0;
    }
    pWork->bufState = 0;
    if (pWork->pBufSave != 0)
    {
        gfdMemFree((void *)pWork->pBufSave);
        pWork->pBufSave = 0;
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
