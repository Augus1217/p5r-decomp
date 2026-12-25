#include "include_asm.h"
#include "app/mission/msnWindow.h"
#include "app/shared/shdPersona.h"
#include "app/graphics/sprite/sprMain.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "app/mission/fldOption.h"
#include "app/test/horinouchi/khFontTest.h"
#include "app/camp/cmpDrawMoney.h"
#include "lib/nn/gfx/detail.h"

INCLUDE_ASM(msnWindowTaskStart);
INCLUDE_ASM(msnWindowTaskUpdate);
INCLUDE_ASM(msnWindowTaskExit);
INCLUDE_ASM(msnWindowTaskCheckExist);
INCLUDE_ASM(_ZN14gameProcOptionD1Ev);
INCLUDE_ASM(_ZN14gameProcOptionD0Ev);
INCLUDE_ASM(_ZN14gameProcOption7GetInfoEv);
INCLUDE_ASM(msnWindowTaskDraw);
INCLUDE_ASM(msnWindowDrawBackground);
INCLUDE_ASM(msnWindowDrawNameFrame);
INCLUDE_ASM(msnWindowDrawIcon);
INCLUDE_ASM(mypAwardAnnounceStart);
INCLUDE_ASM(mypAwardScheduleUpdate);
INCLUDE_ASM(fldOptionUpdateUnlockFlags);
INCLUDE_ASM(royalMypalaceInfoUpdate);
void subAwardAnnounceTaskExit(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWork = pTask->workData;
    sprWork_s *pSprite = (sprWork_s *)pWork->pRes;

    if (pSprite) {
        sprDestroyHandle__(pSprite);
        pWork->pRes = nullptr;
    }
    gfdMemFree(pWork);
}

INCLUDE_ASM(subAwardAnnounceCheckExist);
#ifdef NON_MATCHING
// 2/16 words differ
void subAwardAnnounceSetPause(void)
{
    gfdTask *task = gfdTaskFindByName("myp_award_announce");

    if (task && (gfdTaskExist(task) & 1)) {
        *((u8 *)&task->workData->pLink + 4) = 1;
    }
}

#else
INCLUDE_ASM(subAwardAnnounceSetPause);
#endif

#ifdef NON_MATCHING
// 1/7 words differ
void mypAwardAnnounceStop(void)
{
    mypAwardScheduleUpdate();
    fldOptionUpdateUnlockFlags();
    fldOptionSetFlagBit2(0);
}

#else
INCLUDE_ASM(mypAwardAnnounceStop);
#endif

INCLUDE_ASM(subMypCheckIdNotListed);
INCLUDE_ASM(subAwardAnnounceDraw);
INCLUDE_ASM(subSetPausedFlag);
void subMarkTaskDone(void)
{
    gfdTask_tag_48_t *workData;

    if (subFieldTask && (gfdTaskExist(subFieldTask) & 1)) {
        workData = subFieldTask->workData;
        if (*(s32 *)&workData->flags == 5) {
            workData->unk134[1] = 1;
        }
    }
}

INCLUDE_ASM(awardAddProgress);
INCLUDE_ASM(scrCommand_AWARD_REQUEST);
INCLUDE_ASM(subMypalaceAwardInfoUpdateTask);
void subAwardGetTaskDestroy(gfdTask *pTask)
{
    subAwardGetView *pView = (subAwardGetView *)pTask->workData;

    gfdTextureReleaseInside((gfdName *)pView->pTexture);
    if (pView->pSprite) {
        sprDestroyHandle__((sprWork_s *)pView->pSprite);
        pView->pSprite = 0;
    }
    gfdMemFree(pView);
}

INCLUDE_ASM(subAwardGetDraw);
INCLUDE_ASM(subAwardViewerMouseWorkInit);
