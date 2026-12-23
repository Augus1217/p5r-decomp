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
s32 cmpDrawUpdateTransition(cmpDrawTransition *a0)
{
    s32 a = cmpTransformParamUpdate(&a0->transformA, 0);
    s32 b = cmpTransformParamUpdate(&a0->transformB, 0);
    s32 c = cmpTransformParamUpdate(&a0->transformC, 0);
    s32 d = cmpTransformParamUpdate(&a0->transformD, 0);
    s32 e = cmpTransformParamUpdate(&a0->transformE, 0);
    s32 done;
    s32 fadeDone;
    f32 rate;

    rate = cmpDrawCalcRate(a0->timeCur, a0->timeBegin, a0->timeEnd, 0);
    a0->blendCur = cmpDrawCalcBlend(a0->blendBegin, a0->blendEnd, rate);
    done = 0;
    if (cmpAdvanceByFrameTime(&a0->timeCur, a0->timeEnd, 1.0f)) {
        done = a;
        done &= b;
        done &= c;
        done &= d;
        done &= e;
        a0->timeCur = a0->timeEnd;
        a0->blendCur = a0->blendEnd;
    }
    rate = cmpDrawCalcRate(a0->fadeTime, a0->fadeBegin, a0->fadeEnd, 0);
    a0->alphaCur = cmpDrawCalcBlend(a0->alphaBegin, a0->alphaEnd, rate);
    fadeDone = 0;
    if (cmpAdvanceByFrameTime(&a0->fadeTime, a0->fadeEnd, 1.0f)) {
        a0->fadeTime = a0->fadeEnd;
        a0->alphaCur = a0->alphaEnd;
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
u32 *cmpDestroyCampQuest(cmpCampQuestSlot *a0, cmpCampQuestWork *a1)
{
    if (a0->slotId >= 0) {
        itfMesMngRelease(a0->slotId);
        a0->slotId = -1;
    }
    if (a1->pValue) {
        return cmpCampQuestRelease((cmpCampQuestState *)a1->pValue);
    }
    return NULL;
}

INCLUDE_ASM(cmpCampQuestDrawBack);
INCLUDE_ASM(cmpCampQuestDraw);
INCLUDE_ASM(cmpQuestDraw);
INCLUDE_ASM(cmpCampQuestDrawLineup);
INCLUDE_ASM(cmpQuestMain);
INCLUDE_ASM(cmpQuestDell);
INCLUDE_ASM(cmpStartCampQuest);
