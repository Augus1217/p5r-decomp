#include "include_asm.h"
#include "app/camp/cmpSystemSeq.h"
#include "app/camp/cmpConfig.h"
#include "app/script/cmpKey.h"
#include "app/camp/cmpDrawHelp.h"
#include "app/camp/cmpDraw.h"
#include "app/camp/cmpDrawEffect.h"

INCLUDE_ASM(cmpSystemSeqDrawLineStrip);
INCLUDE_ASM(cmpDrawLineupSlot);
INCLUDE_ASM(cmpDrawSlotGlow);
INCLUDE_ASM(cmpSystemSeqReleaseMeshAsync);
INCLUDE_ASM(cmpSystemSequence);
INCLUDE_ASM(cmpSystemSeqStartTutorialDefault);
INCLUDE_ASM(configWrap);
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
INCLUDE_ASM(cmpMessageDraw);
INCLUDE_ASM(cmpSystemMenuTaskDestroy);
INCLUDE_ASM(cmpSystemMenuTaskFree);
INCLUDE_ASM(cmpMainMenuMouseWorkSetState);
INCLUDE_ASM(cmpSelectSetup);
INCLUDE_ASM(cmpCampTaskGet);
INCLUDE_ASM(cmpButtonBindingInit);
INCLUDE_ASM(cmpSystemMenuStart);
INCLUDE_ASM(cmpMainTaskUpdate);
INCLUDE_ASM(cmpDofTaskFree);
INCLUDE_ASM(cmpSystemTaskNotify);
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
INCLUDE_ASM(cmpMemoryCardIsDone);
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
INCLUDE_ASM(cmpCaptureScreen);
INCLUDE_ASM(cmpSetSlotPair);
INCLUDE_ASM(cmpListPageChangeEffect);
INCLUDE_ASM(cmpIsCampOpen);
INCLUDE_ASM(cmpListWorkFree);
INCLUDE_ASM(cmpFreeBuffer28AndReset);
INCLUDE_ASM(cmpRunCampEntry);
INCLUDE_ASM(cmpCampCloseMenu);
INCLUDE_ASM(cmpCampOpenMenu);
INCLUDE_ASM(cmpButtonListHeadGet);
INCLUDE_ASM(cmpPartyMenuDraw);
INCLUDE_ASM(cmpDrawCampRects);
INCLUDE_ASM(cmpPartyMemberListDraw);
INCLUDE_ASM(cmpDrawSkillIcon);
INCLUDE_ASM(cmpSystemMenuUpdate);
