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
INCLUDE_ASM(configWrap);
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
INCLUDE_ASM(cmpCalendarCheckEnd);
INCLUDE_ASM(cmpMemoryCardStop);
INCLUDE_ASM(cmpDrawQueue);
void cmpMessageDraw(void *a1)
{
    j_cmpDrawResetStateCurrentPrio((s64)a1);
    cmpDrawFillRect(0, 0, 0, 255, 0, 0.0f, 0.0f, 0.0f, 1280.0f, 720.0f, 0.0f, 0.0f, 0.0f);
}

INCLUDE_ASM(cmpSystemMenuTaskDestroy);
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
INCLUDE_ASM(cmpCampTaskGet);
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
INCLUDE_ASM(cmpSystemTaskNotify);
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
INCLUDE_ASM(cmpSystemSeqTutorialTaskDestroy);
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
INCLUDE_ASM(cmpCampTaskResolve);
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
INCLUDE_ASM(cmpCaptureScreen);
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
