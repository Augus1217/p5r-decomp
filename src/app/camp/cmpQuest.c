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
#include "target/core/src/kernel/gfdTask.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/script/scrTraceCode.h"
#include "target/core/src/math/gfdMath.h"

s32 cmpQuestCurUsualAnimUpdate(cmpQuestAnim *pAnim)
{
    f32 scale = 0.0f;
    f32 rate = cmpDrawCalcRate(pAnim->time, 0.0f, pAnim->duration, 1);

    if (pAnim->flags & 0x10) {
        *(f32 *)&pAnim->alpha = cmpDrawCalcBlend(-10.0f, 0.0f, rate);
        pAnim->scale = scale;
    } else if (pAnim->flags & 0x20) {
        pAnim->alpha = 0;
        scale = cmpDrawCalcBlend(10.0f, 0.0f, rate);
        pAnim->scale = scale;
    }
    if (!cmpAdvanceByFrameTime(&pAnim->time, pAnim->duration, 1.0f)) {
        return 0;
    }
    pAnim->alpha = 0;
    pAnim->scale = 0.0f;
    return 1;
}

INCLUDE_ASM(cmpQuestCalendarSetMonth);
INCLUDE_ASM(cmpCheckEndCampQuest);
void cmpQuestRandomPosInit(cmpCampScene *pScene)
{
    f32 rate;
    f32 t;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656613e-10f;
    if (rate >= 1.0f)
    {
        t = 0.99999f;
    }
    else
    {
        t = rate + 0.0f;
    }
    pScene->blendLeft = cmpDrawCalcBlend(-39.0f, -58.0f, t);
    pScene->blendTop = cmpDrawCalcBlend(3.0f, -17.0f, t);

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656613e-10f;
    if (rate >= 1.0f)
    {
        t = 0.99999f;
    }
    else
    {
        t = rate + 0.0f;
    }
    pScene->blendRight = cmpDrawCalcBlend(373.0f, 421.0f, t);
    pScene->blendBottom = cmpDrawCalcBlend(-47.0f, -67.0f, t);

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656613e-10f;
    if (rate >= 1.0f)
    {
        t = 0.99999f;
    }
    else
    {
        t = rate + 0.0f;
    }
    pScene->blendMid = cmpDrawCalcBlend(8.0f, -10.0f, t);
    pScene->blendSide = cmpDrawCalcBlend(213.0f, 231.0f, t);

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656613e-10f;
    if (rate >= 1.0f)
    {
        t = 0.99999f;
    }
    else
    {
        t = rate + 0.0f;
    }
    pScene->blendMin = cmpDrawCalcBlend(455.0f, 485.0f, t);
    pScene->blendMax = cmpDrawCalcBlend(149.0f, 174.0f, t);
}

INCLUDE_ASM(cmpQuestStateInit);
bool cmpQuestFlagTest(u8 * pFlags)
{
    return (*pFlags >> 1) & 1;
}

#ifdef NON_MATCHING
// 59/84 words differ
void cmpDrawInitSceneLayout(cmpDrawSceneInit *a0)
{
    a0->timer = 0;
    a0->fadeDur = 1084227584;
    a0->curVal = a0->baseVal;
    a0->sizeX = 1146126336;
    a0->curPos = a0->startPos;
    a0->minPos = -1016922112;
    a0->scale = 0x3F80000000000000LL;
    a0->moveSpd = 1086324736;
    a0->alphaCur = a0->alphaBase;
    a0->rotSpd = 1146945536;
    a0->scaleCur = a0->scaleBase;
    a0->rotMin = -1023410176;
    a0->scaleLimit = 0x4000000000000000LL;
    a0->dropSpd = 1088421888;
    a0->offCur = a0->offBase;
    a0->offLimit = 1147486208;
    a0->timeCur = a0->timeBase;
    a0->waitTime = 1122238464;
    a0->zoomLimit = 0x4000000000000000LL;
    a0->zoomSpd = 1088421888;
    a0->spinCur = a0->spinBase;
    a0->spinSpd = 1146863616;
    a0->fovCur = a0->fovBase;
    a0->fovSpd = 1133019136;
    a0->blurAmt = 0x4080000000000000LL;
    a0->blurSpd = 1092616192;
    a0->distCur = a0->distBase;
    a0->distMax = 1146011648;
    a0->vertCur = a0->vertBase;
    a0->vertMax = 1140162560;
    a0->stateFrom = 0.0f;
    a0->field_1b40 = 3.0f;
    a0->stateDur = 1084227584;
    a0->stateCur = 0;
    a0->stateNext = 0;
    a0->blendAmt = 1065353216;
    a0->shakeAmt = 0x40C0000000000000LL;
    a0->shakeSpd = 1091567616;
    a0->frameIdx = 0;
    a0->loopCount = 0;
    a0->loopMax = 1140457472;
}

#else
INCLUDE_ASM(cmpDrawInitSceneLayout);
#endif

#ifdef NON_MATCHING
// 43/80 words differ
void cmpDrawResetSceneLayout(cmpDrawSceneReset *pScene)
{
    pScene->timer = 0x4040000000000000LL;
    *(f32 *)&pScene->fadeDur = 7.0f;
    *(f32 *)&pScene->sizeX = 736.0f;
    pScene->scale = 0x4000000000000000LL;
    *(f32 *)&pScene->moveSpd = 6.0f;
    pScene->alphaCur = pScene->alphaBase;
    pScene->scaleCur = pScene->scaleBase;
    *(f32 *)&pScene->rotSpd = 786.0f;
    *(f32 *)&pScene->rotMin = 108.0f;
    pScene->scaleLimit = 0x3F80000000000000LL;
    pScene->zoomLimit = 0x3F80000000000000LL;
    pScene->spinCur = pScene->spinBase;
    pScene->fovCur = pScene->fovBase;
    *(f32 *)&pScene->spinSpd = 799.0f;
    pScene->curVal = pScene->baseVal;
    pScene->offCur = pScene->offBase;
    pScene->timeCur = pScene->timeBase;
    *(f32 *)&pScene->offLimit = 837.0f;
    *(f32 *)&pScene->waitTime = 335.0f;
    *(f32 *)&pScene->fovSpd = 494.0f;
    *(f32 *)&pScene->blurSpd = 4.0f;
    pScene->distCur = pScene->distBase;
    *(f32 *)&pScene->minPos = 9.0f;
    pScene->curPos = pScene->startPos;
    *(f32 *)&pScene->dropSpd = 5.0f;
    *(f32 *)&pScene->zoomSpd = 5.0f;
    pScene->vertCur = pScene->vertBase;
    *(f32 *)&pScene->distMax = 707.0f;
    *(f32 *)&pScene->vertMax = 891.0f;
    pScene->blurAmt = 0;
    ((cmpDrawSceneInit *)pScene)->stateFrom = 0;
    ((cmpDrawSceneInit *)pScene)->field_1b40 = 0;
    pScene->stateDur = 0x40000000;
    pScene->stateNext = pScene->stateCur;
    *(f32 *)&pScene->shakeSpd = 3.0f;
    pScene->blendAmt = 0;
    pScene->shakeAmt = 0;
    pScene->loopCount = pScene->frameIdx;
    pScene->unk1c74 = 0;
}

#else
INCLUDE_ASM(cmpDrawResetSceneLayout);
#endif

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

#ifdef NON_MATCHING
// 79/88 words differ
s32 cmpTransformParamUpdate(cmpTransformParam *pParam, char mode)
{
    f32 rate;
    fldVec2Dir dir;
    s32 type;

    switch (mode) {
    case 0:
        rate = cmpDrawCalcRate(pParam->elapsed, pParam->rate, pParam->duration + -2.0f, 0);
        dir.x = pParam->endA - pParam->startA;
        dir.y = pParam->endB - pParam->startB;
        itfVec2Normalize(&dir, &dir);
        dir.x = dir.x * 10.0f;
        dir.y = dir.y * 10.0f;
        pParam->valueA = cmpDrawCalcBlend(pParam->startA, dir.x + pParam->endA, rate);
        pParam->valueB = cmpDrawCalcBlend(pParam->startB, pParam->endB + dir.y, rate);
        break;
    case 2:
        type = 2;
        goto blend;
    case 1:
        type = 1;
    blend:
        rate = cmpDrawCalcRate(pParam->elapsed, pParam->rate, pParam->duration, type);
        pParam->valueA = cmpDrawCalcBlend(pParam->startA, pParam->endA, rate);
        pParam->valueB = cmpDrawCalcBlend(pParam->startB, pParam->endB, rate);
        pParam->valueC = cmpDrawCalcBlend(pParam->startC, pParam->endC, rate);
        break;
    }
    if (!cmpAdvanceByFrameTime(&pParam->elapsed, pParam->duration, 1.0f)) {
        return 0;
    }
    pParam->elapsed = pParam->duration;
    pParam->valueA = pParam->endA;
    pParam->valueB = pParam->endB;
    pParam->valueC = pParam->endC;
    return 1;
}

#else
INCLUDE_ASM(cmpTransformParamUpdate);
#endif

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
#ifdef NON_MATCHING
// 7/50 words differ
gfdTask *cmpStartCampQuest(gfdTask *id)
{
    gfdTask *pTask;
    void *pWork;

    if (scrGetScriptTimer()) {
        if (!(((u8 *)gfdTaskFindByName("CMP_CALENDAR_PROC")->workData)[2] & 2)) {
            return NULL;
        }
        pTask = gfdTaskFindByName("CMP_CALENDAR_PROC");
        if (pTask) {
            gfdTaskKill(pTask);
        }
        return (gfdTask *)1;
    }
    pWork = gfdMemCalloc(1, 8016);
    gfdDevMemSet(pWork, 0, 8016);
    gfdTaskStartCore(NULL, "CMP_CALENDAR_PROC", 15, 0, 0, 0, (s32 (*)(gfdTask *, f32))cmpQuestMain, NULL, (void (*)(gfdTask *))cmpQuestDell, pWork, NULL);
    return NULL;
}

#else
INCLUDE_ASM(cmpStartCampQuest);
#endif
