#include "include_asm.h"
#include "app/camp/cmpQuest.h"
#include "app/camp/cmpCalendarDay.h"
#include "app/camp/cmpDrawMenu.h"
#include "app/system/font/itfMesManager.h"
#include "app/system/shared/shdOt.h"
#include "app/system/drawTask/drawTask.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/camp/cmpDraw.h"
#include "app/camp/cmpDrawRate.h"

INCLUDE_ASM(cmpQuestCurUsualAnimUpdate);
INCLUDE_ASM(cmpQuestCalendarSetMonth);
INCLUDE_ASM(cmpCheckEndCampQuest);
INCLUDE_ASM(cmpQuestRandomPosInit);
INCLUDE_ASM(cmpQuestStateInit);
bool cmpQuestFlagTest(u8 * pFlags)
{
    return (*pFlags >> 1) & 1;
}

INCLUDE_ASM(cmpDrawInitSceneLayout);
INCLUDE_ASM(cmpDrawResetSceneLayout);
#ifdef NON_MATCHING
// 4/83 words differ
s32 cmpDrawUpdateTransition(cmpDrawTransition *pTransition)
{
    s32 a = cmpTransformParamUpdate(&pTransition->transformA, 0);
    s32 b = cmpTransformParamUpdate(&pTransition->transformB, 0);
    s32 c = cmpTransformParamUpdate(&pTransition->transformC, 0);
    s32 d = cmpTransformParamUpdate(&pTransition->transformD, 0);
    s32 e = cmpTransformParamUpdate(&pTransition->transformE, 0);
    s32 done;
    s32 fadeDone;
    f32 rate;

    rate = cmpDrawCalcRate(pTransition->timeCur, pTransition->timeBegin, pTransition->timeEnd, 0);
    pTransition->blendCur = cmpDrawCalcBlend(pTransition->blendBegin, pTransition->blendEnd, rate);
    done = 0;
    if (cmpAdvanceByFrameTime(&pTransition->timeCur, pTransition->timeEnd, 1.0f)) {
        done = a;
        done &= b;
        done &= c;
        done &= d;
        done &= e;
        pTransition->timeCur = pTransition->timeEnd;
        pTransition->blendCur = pTransition->blendEnd;
    }
    rate = cmpDrawCalcRate(pTransition->fadeTime, pTransition->fadeBegin, pTransition->fadeEnd, 0);
    pTransition->alphaCur = cmpDrawCalcBlend(pTransition->alphaBegin, pTransition->alphaEnd, rate);
    fadeDone = 0;
    if (cmpAdvanceByFrameTime(&pTransition->fadeTime, pTransition->fadeEnd, 1.0f)) {
        pTransition->fadeTime = pTransition->fadeEnd;
        pTransition->alphaCur = pTransition->alphaEnd;
        fadeDone = done;
    }
    return fadeDone & 1;
}

#else
INCLUDE_ASM(cmpDrawUpdateTransition);
#endif

INCLUDE_ASM(cmpTransformParamUpdate);
INCLUDE_ASM(cmpQuestCalendarMovePrevMonth);
INCLUDE_ASM(cmpQuestCalendarSetupDays);
INCLUDE_ASM(cmpQuestCalendarSetupHeader);
INCLUDE_ASM(cmpQuestCalendarSetupMarks);
INCLUDE_ASM(cmpQuestCalendarMoveNextMonth);
INCLUDE_ASM(cmpQuestCalendarMoveDay);
INCLUDE_ASM(cmpQuestCalendarParticleInit);
INCLUDE_ASM(cmpQuestCalendarInit);
INCLUDE_ASM(cmpPersonaMouseWorkUpdateEmpty);
u32 *cmpDestroyCampQuest(cmpCampQuestSlot *pSlot, cmpCampQuestWork *pWork)
{
    if (pSlot->slotId >= 0) {
        itfMesMngRelease(pSlot->slotId);
        pSlot->slotId = -1;
    }
    if (pWork->pValue) {
        return cmpCampQuestRelease((cmpCampQuestState *)pWork->pValue);
    }
    return NULL;
}

void cmpCampQuestDrawBack(void *)
{
}

INCLUDE_ASM(cmpCampQuestDraw);
INCLUDE_ASM(cmpQuestDraw);
void cmpCampQuestDrawLineup(void *)
{
}

INCLUDE_ASM(cmpQuestMain);
INCLUDE_ASM(cmpQuestDell);
INCLUDE_ASM(cmpStartCampQuest);
