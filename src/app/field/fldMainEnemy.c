#include "include_asm.h"
#include "app/field/fldMainEnemy.h"
#include "app/field/fldEmy_4.h"
#include "app/field/enemy/fldEnemyBase.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(fldMainSummonUpdate);
INCLUDE_ASM(fldMainIconJobEnd);
INCLUDE_ASM(fldEnemyEncountGetStateLock);
INCLUDE_ASM(fldEmyBaseApproachInit);
INCLUDE_ASM(fldEnemyEncountChaseTimerUpdate);
INCLUDE_ASM(fldMainSummonReset);
INCLUDE_ASM(fldEnemyEncountGetStateChase);
INCLUDE_ASM(fldEnemyEncountInitMoveDir);
INCLUDE_ASM(fldEnemyWanderRun);
INCLUDE_ASM(fldMainSummonEnd);
INCLUDE_ASM(fldEnemyEncountGetStateArea);
INCLUDE_ASM(fldEmyBaseCreate);
void fldEnemyRareTerm(fldEmyInfo_t *pEmyInfo)
{
    fldEmyBaseAppearUnit *pUnit = (fldEmyBaseAppearUnit *)pEmyInfo;

    if (pUnit->pWork)
    {
        gfdMemFree((void *)pUnit->pWork);
        pUnit->pWork = 0;
    }
}

INCLUDE_ASM(fldMainIsBusy);
INCLUDE_ASM(fldEnemyReliefCheckLeaveMode);
INCLUDE_ASM(fldEmyAltCheckSearchFsmState);
INCLUDE_ASM(fldMainNoop);
void fldEnemyTaskReleaseWithFlag(void *a1, char a2)
{
    fldEmyBaseAppearUnit *pUnit = (fldEmyBaseAppearUnit *)a1;

    fldEmyBaseReleaseTask((fldEmyBaseTask *)pUnit->pWork, a2 & 1);
}

void fldMainSetVectors(fldMainSetVectorsTask *a0, u32 *a1, u32 *a2)
{
    fldEmyBaseAppearState *pWork = (fldEmyBaseAppearState *)a0->pWork;

    pWork->rotX = a1[0];
    pWork->rotY = a1[1];
    pWork->rotZ = a1[2];
    pWork->scaleX = a2[0];
    pWork->scaleY = a2[1];
    pWork->scaleZ = a2[2];
}

INCLUDE_ASM(fldMainCheckWaitEnd);
INCLUDE_ASM(fldEnemyEnterPath);
INCLUDE_ASM(j_fldEmyBasePathRun);
INCLUDE_ASM(fldEnemyExitPath);
INCLUDE_ASM(j_fldEmyBasePathTrans);
INCLUDE_ASM(fldMainClearState);
INCLUDE_ASM(fldEnemyUpdateIcon);
INCLUDE_ASM(fldMainIgnore);
