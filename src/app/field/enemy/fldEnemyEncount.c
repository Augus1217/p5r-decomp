#include "include_asm.h"
#include "app/field/enemy/fldEnemyEncount.h"
#include "app/field/fldLocal.h"
#include "app/field/fldEnemy.h"

INCLUDE_ASM(fldEnemyEncountStartSingle);
INCLUDE_ASM(fldEmyEncountStart);
INCLUDE_ASM(fldEmyEncountCommandStart);
INCLUDE_ASM(fldEmyEncountCommandUpdate);
INCLUDE_ASM(fldEnemyEncountWorkFree);
INCLUDE_ASM(fldEmyEncountUpdate);
INCLUDE_ASM(fldEmyEncountShutdown);
INCLUDE_ASM(fldPSAnimUpdate);
INCLUDE_ASM(fldEnemyEncountUpdate);
INCLUDE_ASM(initUpdate);
INCLUDE_ASM(chanceInitUpdate);
INCLUDE_ASM(chanceAtkUpdate);
INCLUDE_ASM(fldEnemyEncountUpdateChase);
INCLUDE_ASM(chanceEffUpdate);
INCLUDE_ASM(chanceSyncUpdate);
INCLUDE_ASM(normalInitUpdate);
INCLUDE_ASM(normalAtkUpdate);
INCLUDE_ASM(fldEnemyEncountStartEffect);
INCLUDE_ASM(normalSyncUpdate);
INCLUDE_ASM(pinchInitUpdate);
INCLUDE_ASM(pinchAtkUpdate);
INCLUDE_ASM(fldEnemyEncountWaitCamera);
INCLUDE_ASM(pinchSyncUpdate);
INCLUDE_ASM(fldEnemyEncountBattleEnd);
INCLUDE_ASM(killInitUpdate);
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
INCLUDE_ASM(killInitUpdate_0);
#endif

INCLUDE_ASM(killSplashUpdate);
INCLUDE_ASM(killOutUpdate);
INCLUDE_ASM(killSyncUpdate);
INCLUDE_ASM(fldEnemyEncountCreatePanel);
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
INCLUDE_ASM(fldEnemyEncountWarnUpdate);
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
INCLUDE_ASM(fldEnemyEncountBlurUpdatePanel);
INCLUDE_ASM(fldEmyFootStepCreate);
INCLUDE_ASM(fldEnemySoundUpdate);
INCLUDE_ASM(fldEmyFootStepShutdown);
INCLUDE_ASM(fldLocalSetUnitSnd);
INCLUDE_ASM(fldEnemyGetSoundId);
