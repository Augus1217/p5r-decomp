#include "include_asm.h"
#include "app/field/enemy/fldEnemyEncount.h"
#include "app/field/fldLocal.h"
#include "app/field/fldEnemy.h"
#include "app/field/fldEffect.h"
#include "app/field/fldUnit.h"
#include "app/field/fldMisc.h"
#include "app/field/enemy/fldEnemyEncountPanel.h"
#include "app/graphics/camera/camShake.h"
#include "app/shared/shdPersona.h"
#include "app/field/fldMain.h"
#include "app/field/panel/fldPanel.h"
#include "app/pad/padManager.h"

INCLUDE_ASM(fldEnemyEncountStartSingle);
INCLUDE_ASM(fldEmyEncountStart);
INCLUDE_ASM(fldEmyEncountCommandStart);
INCLUDE_ASM(fldEmyEncountCommandUpdate);
INCLUDE_ASM(fldEnemyEncountWorkFree);
INCLUDE_ASM(fldEmyEncountUpdate);
INCLUDE_ASM(fldEmyEncountShutdown);
INCLUDE_ASM(fldPSAnimUpdate);
void fldEnemyEncountUpdate(fldEnemyEncountTaskWork *pWork)
{
    fldLocalPCWork *pPC = (fldLocalPCWork *)pWork->pOwner->pUnit;
    appResrcUnit **ppResrc = (appResrcUnit **)&pPC->unit;
    if (fldLocalGetStatusBit3())
    {
        if (!(fldEPLCheckReady((gfdTask *)pWork->hEpl)))
            return;
        fldEPLStart((gfdTask *)pWork->hEpl);
        fldLocalSetPauseFlag(false);
        fldLocalReloadPC(pPC, 0);
        fldUnitSetResrc(ppResrc, 10, 420, 0);
    }
    pWork->state = 2;
}


INCLUDE_ASM(initUpdate);
INCLUDE_ASM(chanceInitUpdate);
INCLUDE_ASM(chanceAtkUpdate);
INCLUDE_ASM(fldEnemyEncountUpdateChase);
INCLUDE_ASM(chanceEffUpdate);
void chanceSyncUpdate(fldEnemyEncountStartWork *pWork, f32 deltaTime)
{
    fldLocalPCWork *pPC;
    fldUnit_t *pPCUnit;
    f32 timer;

    pPC = (fldLocalPCWork *)pWork->hParent->workData;
    pPCUnit = (fldUnit_t *)&pPC->unit;
    timer = pWork->timer + deltaTime;
    pWork->timer = timer;
    if (timer >= 0.0f && fldLocalCheckTaskExist(pWork->pEPLTask, pWork->uidB) && !(fldEPLCheckRun(pWork->pEPLTask) & 1)) {
        _VmathVector3 scale;
        scale.x = 2.0f;
        scale.y = 2.0f;
        scale.z = 2.0f;
        fldEPLSetScale(pWork->pEPLTask, &scale);
        fldEPLStart(pWork->pEPLTask);
    }
    if (fldUnitCheckAnimEnd(pPCUnit)) {
        s16 state;
        if (pWork->rank == 6) {
            fldEnemyEncountUpdateCapture(pWork->pCapture);
            if (fldLocalCheckTaskRun(pWork->pBattleTask, pWork->uidA) & 1) {
                fldRingBufRelease(pWork->pBattleTask, false);
            }
            state = 17;
        } else {
            fldUnitSetStateFlushImd(pPCUnit, 25);
            state = 15;
        }
        pWork->state = state;
    }
}

INCLUDE_ASM(normalInitUpdate);
INCLUDE_ASM(normalAtkUpdate);
INCLUDE_ASM(fldEnemyEncountStartEffect);
void normalSyncUpdate(fldEnemyEncountStartWork *pWork, f32 deltaTime)
{
    fldLocalPCWork *pPC = (fldLocalPCWork *)pWork->hParent->workData;
    fldUnit_t *pPCUnit = (fldUnit_t *)&pPC->unit;
    fldUnitSetForcePosition(pWork->pUnit, (_VmathVector3 *)&pWork->unkd0[128]);
    fldUnitSetStateFlushImd(pPCUnit, 29);
    pWork->state = 15;
}

INCLUDE_ASM(pinchInitUpdate);
INCLUDE_ASM(pinchAtkUpdate);
INCLUDE_ASM(fldEnemyEncountWaitCamera);
INCLUDE_ASM(pinchSyncUpdate);
INCLUDE_ASM(fldEnemyEncountBattleEnd);
#ifdef NON_MATCHING
// 4/24 words differ
void killInitUpdate(fldEnemyEncountStartWork *pWork, f32 deltaTime)
{
    fldLocalPCWork *pPC = (fldLocalPCWork *)pWork->hParent->workData;
    fldUnit_t *pEnemyUnit = pWork->pUnit;
    fldUnitSetAnimSpeed((fldUnit_t *)&pPC->unit, 0.0f);
    fldUnitSetAnimSpeed(pEnemyUnit, 0.0f);
    camShakeStartEx();
    pWork->timer = 0.0f;
    pWork->state = 18;
}

#else
void killInitUpdate(fldEnemyEncountStartWork *pWork, f32 deltaTime)
{
    fldUnit_t *pPCUnit = (fldUnit_t *)&((fldLocalPCWork *)pWork->hParent->workData)->unit;
    fldUnit_t *pEnemyUnit = pWork->pUnit;

    fldUnitSetAnimSpeed(pPCUnit, 0.0f);
    fldUnitSetAnimSpeed(pEnemyUnit, 0.0f);
    camShakeStartEx();
    pWork->timer = 0.0f;
    pWork->state = 18;
}

#endif

#ifdef NON_MATCHING
// 3/19 words differ
appResrcUnit *killInitUpdate_0(fldEnemyEncountKill *pEnemyEncountKill, f32 deltaTime)
{
    f32 time = pEnemyEncountKill->stateTime + deltaTime;
    appResrcUnit *result = pEnemyEncountKill->pParam->pResrc;
    pEnemyEncountKill->stateTime = time;
    if (!(time < 0.0f))
    {
        result = appResrcFieldMngSetNpcFrequency(result, 0.0f);
        pEnemyEncountKill->stateTime = 0.0f;
        pEnemyEncountKill->state = 19;
    }
    return result;
}

#else
appResrcUnit *killInitUpdate_0(fldEnemyEncountKill *pEnemyEncountKill, f32 deltaTime)
{
    appResrcUnit *pResrc = pEnemyEncountKill->pParam->pResrc;
    f32 time = pEnemyEncountKill->stateTime + deltaTime;

    pEnemyEncountKill->stateTime = time;
    if (time < 0.0f)
    {
        return pResrc;
    }
    pResrc = appResrcFieldMngSetNpcFrequency(pResrc, 0.0f);
    pEnemyEncountKill->stateTime = 0.0f;
    pEnemyEncountKill->state = 19;
    return pResrc;
}

#endif

INCLUDE_ASM(killSplashUpdate);
INCLUDE_ASM(killOutUpdate);
INCLUDE_ASM(killSyncUpdate);
#ifdef NON_MATCHING
// 14/40 words differ
void fldEnemyEncountCreatePanel(fldEnemyEncountSearch *pSearch)
{
    fldEnemyEncountPanel *pPanel = (fldEnemyEncountPanel *)pSearch->pParam->pPanel;
    gfdTask *pTask;

    if (!fldEnemyEncountCheckNoPanel()) {
        return;
    }
    pTask = fldEnemyEncountStartWarning(pPanel);
    pSearch->pTarget = (s64)pTask;
    if (pTask != NULL) {
        pSearch->targetUid = pTask->uid;
        pSearch->state = 23;
    } else {
        pSearch->state = 36;
    }
}

#else
#ifdef NON_MATCHING
// 2/24 words differ
void fldEnemyEncountCreatePanel(fldEnemyEncountSearch *pSearch)
{
    fldEnemyEncountPanel *pPanel = (fldEnemyEncountPanel *)pSearch->pParam->pPanel;
    if (fldEnemyEncountCheckNoPanel())
    {
        gfdTask *pTask = fldEnemyEncountStartWarning(pPanel);
        pSearch->pTarget = (s64)pTask;
        if (pTask)
        {
            pSearch->targetUid = pTask->uid;
            pSearch->state = 23;
        }
        else
        {
            pSearch->state = 36;
        }
    }
}

#else
#ifdef NON_MATCHING
// 2/24 words differ
void fldEnemyEncountCreatePanel(fldEnemyEncountSearch *pSearch)
{
    fldEnemyEncountPanel *pPanel = (fldEnemyEncountPanel *)pSearch->pParam->pPanel;

    if (fldEnemyEncountCheckNoPanel()) {
        gfdTask *pTask = fldEnemyEncountStartWarning(pPanel);
        pSearch->pTarget = (s64)pTask;
        if (pTask != NULL) {
            pSearch->targetUid = pTask->uid;
            pSearch->state = 23;
        } else {
            pSearch->state = 36;
        }
    }
}

#else
#ifdef NON_MATCHING
// 2/24 words differ
void fldEnemyEncountCreatePanel(fldEnemyEncountSearch *pSearch)
{
    fldEnemyEncountPanel *pPanel = (fldEnemyEncountPanel *)pSearch->pParam->pPanel;

    if (fldEnemyEncountCheckNoPanel()) {
        gfdTask *pTask = fldEnemyEncountStartWarning(pPanel);
        pSearch->pTarget = (s64)pTask;
        if (pTask != NULL) {
            pSearch->targetUid = pTask->uid;
            pSearch->state = 23;
        } else {
            pSearch->state = 36;
        }
    }
}
#else
INCLUDE_ASM(fldEnemyEncountCreatePanel);
#endif

#endif

#endif

#endif

char fldEnemyEncountWaitUpdate(fldEnemyEncountWait *pWait)
{
    char result = fldLocalCheckTaskRun((gfdTask *)pWait->pTask, pWait->taskId);
    if ((result & 1) == 0)
        pWait->state = 36;
    return result;
}

INCLUDE_ASM(fldEnemyEncountStartBattleCamera);
INCLUDE_ASM(fldEnemyEncountBattleSyncUpdate);
INCLUDE_ASM(fldEnemyEncountStartBattleEffect);
void fldEnemyEncountWarnUpdate(fldEnemyEncountWarn *pWarn, f32 deltaTime)
{
    _VmathVector3 scale;
    f32 timer = pWarn->timer + deltaTime;
    fldLocalPCWork *pPC = (fldLocalPCWork *)pWarn->pParam->pTask;
    fldUnit_t *pUnit = (fldUnit_t *)pWarn->pUnit;
    fldUnit_t *pPCUnit;
    s16 mode;
    f32 speed;

    pWarn->timer = timer;
    if (timer >= 0.0f && (fldLocalCheckTaskExist((gfdTask *)pWarn->pEplTask, pWarn->checkId) & 1) &&
        !(fldEPLCheckRun((gfdTask *)pWarn->pEplTask) & 1))
    {
        scale.x = 2.0f;
        scale.y = 2.0f;
        scale.z = 2.0f;
        fldEPLSetScale((gfdTask *)pWarn->pEplTask, &scale);
        fldEPLStart((gfdTask *)pWarn->pEplTask);
    }
    fldUnitTranslationKeyUpdate(pUnit, deltaTime);
    mode = pWarn->mode;
    timer = pWarn->timer;
    if (mode == 6)
    {
        if (timer < 1.0f / 6.0f)
            return;
    }
    else
    {
        pPCUnit = (fldUnit_t *)&pPC->unit;
        speed = fldCalcRateAcc(timer, 1.0f / 6.0f, 2.0f / 3.0f) * 0.9f + 0.1f;
        fldUnitSetAnimSpeed(pPCUnit, speed);
        fldUnitSetAnimSpeed(pUnit, speed);
        if (pWarn->timer < 2.0f / 3.0f)
            return;
        if (pWarn->mode != 6)
        {
            fldUnitSetStateImd(pPCUnit, 16);
            pWarn->state = 15;
            return;
        }
    }
    fldEnemyEncountUpdateCapture((fldEnemyCaptureLink *)pWarn->pCapture);
    if (fldLocalCheckTaskRun((gfdTask *)pWarn->pTask, pWarn->taskId) & 1)
        fldRingBufRelease((gfdTask *)pWarn->pTask, 0);
    pWarn->state = 17;
}

fldEnemyEncountCtrl *fldEnemyEncountReset(fldEnemyEncountCtrl *pCtrl)
{
    pCtrl->timer = 0;
    pCtrl->state = 29;
    return pCtrl;
}

INCLUDE_ASM(fldEnemyEncountRadialBlurUpdate);
INCLUDE_ASM(fldEnemyEncountUpdateBattleStart);
INCLUDE_ASM(fldEnemyEncountBattleInitUpdate);
INCLUDE_ASM(fldScnChangeLMapRender);
INCLUDE_ASM(fldEnemyEncountPrepareBattle);
INCLUDE_ASM(fldEnemyEncountFadeUpdate);
INCLUDE_ASM(fldEnemyEncountFinish);
INCLUDE_ASM(loadEPL);
INCLUDE_ASM(fldEnemyEncountUpdateCount);
#ifdef NON_MATCHING
// 27/48 words differ
void fldEnemyEncountBlurUpdatePanel(fldEnemyEncountBlur *pBlur)
{
    fldEnemyEncountBlurTable *pTable = pBlur->pEntry->pTable;
    gfdTask *pPanel = (gfdTask *)pTable->pPanel;

    if (!(pBlur->unk208[0] & 0x20)) {
        fldPanelMessage *pMsg = (fldPanelMessage *)fldUnitGetSavePosition(pBlur->pUnit);
        fldPanelSetMessageSe(pPanel, 12, 0, pMsg, true);
        if (sprInputCheckAnyHold(0, 4096) & 1) {
            *(u16 *)pBlur->unk208 |= 0x20;
            fldPanelSetVisibleImd((gfdTask *)pTable->pPanel, 0);
        }
    } else {
        fldPanelSetMessage((gfdTask *)pTable->pPanel, 0, 0, NULL);
    }
}
#else
INCLUDE_ASM(fldEnemyEncountBlurUpdatePanel);
#endif

INCLUDE_ASM(fldEmyFootStepCreate);
INCLUDE_ASM(fldEnemySoundUpdate);
INCLUDE_ASM(fldEmyFootStepShutdown);
INCLUDE_ASM(fldLocalSetUnitSnd);
INCLUDE_ASM(fldEnemyGetSoundId);
