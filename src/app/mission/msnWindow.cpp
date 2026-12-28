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
#include "app/field/fldProcOption.h"
#include "app/utility/utlTableInfo.h"
#include "app/kernel/fldInput_2.h"

INCLUDE_ASM(msnWindowTaskStart);
INCLUDE_ASM(msnWindowTaskUpdate);
INCLUDE_ASM(msnWindowTaskExit);
s32 msnWindowTaskCheckExist(void)
{
    return gfdTaskFindByName(msnWindowTaskName) != nullptr;
}

inline void gameProcOption::operator delete(void *p)
{
    utlAllocator *pAllocator = static_cast<gameProcOption *>(p)->m_pAllocator;
    pAllocator->Free(p);
}

gameProcOption::~gameProcOption()
{
    if (m_pRefB != nullptr)
    {
        utlRefCountedRelease(m_pRefB);
    }
    if (m_pRefA != nullptr)
    {
        utlRefCountedRelease(m_pRefA);
    }
}

// D0 is emitted with the D1 definition
void *gameProcOption::GetInfo()
{
    return &gameProcOptionName;
}

INCLUDE_ASM(msnWindowTaskDraw);
INCLUDE_ASM(msnWindowDrawBackground);
INCLUDE_ASM(msnWindowDrawNameFrame);
#ifdef NON_MATCHING
// 72/96 words differ
void msnWindowDrawIcon(msnWindowDrawWork *pWork, f32 offsetX, f32 offsetY)
{
    sprWork_s *pSpr;
    f32 rad = pWork->angle * 0.017453292f;
    f32 posX = pWork->posX;
    f32 posY = pWork->posY;
    s32 spriteId;
    f32 baseAngle;
    f32 width;
    f32 height;

    j_sinf_got(rad);
    j_cosf_got(pWork->angle * 0.017453292f);
    if (pWork->bgId == 0) {
        spriteId = 9;
        baseAngle = 0.0f;
    } else {
        spriteId = pWork->bgId == 1 ? 8 : 10;
        baseAngle = pWork->bgId == 1 ? 0.0f : -90.0f;
    }
    pSpr = (sprWork_s *)pWork->pSpr;
    sprMainSelectSpriteReset(pSpr, spriteId);
    width = sprGetTexWidth((sprWork_s *)pWork->pSpr);
    height = sprGetTexHeight((sprWork_s *)pWork->pSpr) * 0.5f;
    cmpMiscSpriteDraw((sprWork_s *)pWork->pSpr, spriteId, 255, 255, 255, 255,
        (offsetX + 640.0f + posX) - (width * 0.5f) / 1.5f,
        (offsetY + 337.0f + posY) - height / 1.5f,
        0.0f, 1.0f, 1.0f,
        (width * 0.5f) / 1.5f, height / 1.5f,
        (baseAngle + pWork->offset) + pWork->angle);
}

#else
INCLUDE_ASM(msnWindowDrawIcon);
#endif

INCLUDE_ASM(mypAwardAnnounceStart);
INCLUDE_ASM(mypAwardScheduleUpdate);
INCLUDE_ASM(fldOptionUpdateUnlockFlags);
INCLUDE_ASM(royalMypalaceInfoUpdate);
void subAwardAnnounceTaskExit(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWork = static_cast<gfdTask_tag_48_t *>(pTask->workData);
    sprWork_s *pSprite = (sprWork_s *)pWork->pRes;

    if (pSprite) {
        sprDestroyHandle__(pSprite);
        pWork->pRes = nullptr;
    }
    gfdMemFree(pWork);
}

NOINLINE bool subAwardAnnounceCheckExist(void)
{
    gfdTask *task = gfdTaskFindByName("myp_award_announce");

    if (task) {
        return gfdTaskExist(task);
    }
    return false;
}

void subAwardAnnounceSetPause(void)
{
    gfdTask *task = gfdTaskFindByName("myp_award_announce");

    if (task && (gfdTaskExist(task) & 1)) {
        gfdTask_tag_48_t *pWorkData = static_cast<gfdTask_tag_48_t *>(task->workData);
        *((u8 *)&pWorkData->pLink + 4) = 1;
    }
}


void mypAwardAnnounceStop(void)
{
    mypAwardScheduleUpdate();
    fldOptionUpdateUnlockFlags();
    fldOptionSetFlagBit2(0);
}


INCLUDE_ASM(subMypCheckIdNotListed);
INCLUDE_ASM(subAwardAnnounceDraw);
void subSetPausedFlag(void)
{
    bool found = subFindUnreadTask();

    if (found) {
        return;
    }
    found = subAwardAnnounceCheckExist();
    if (found) {
        return;
    }
    if (subFieldTask) {
        found = gfdTaskExist(subFieldTask);
        if (found) {
            gfdTask_tag_48_t *pWorkData = static_cast<gfdTask_tag_48_t *>(subFieldTask->workData);
            pWorkData->unk134[2] = 1;
        }
    }
}

void subMarkTaskDone(void)
{
    gfdTask_tag_48_t *workData;

    if (subFieldTask && (gfdTaskExist(subFieldTask) & 1)) {
        gfdTask_tag_48_t *pWorkData = static_cast<gfdTask_tag_48_t *>(subFieldTask->workData);
        workData = pWorkData;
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
