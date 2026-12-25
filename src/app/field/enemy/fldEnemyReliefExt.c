#include "include_asm.h"
#include "app/field/enemy/fldEnemyReliefExt.h"
#include "app/field/enemy/fldEnemyBase.h"
#include "target/core/src/kernel/gfdMemory.h"

void fldEnemyReliefSetPause(fldEmyInfo_t *pEmyInfo, char flag)
{
    fldEmyBaseAppearUnit *pUnit = (fldEmyBaseAppearUnit *)pEmyInfo;

    if (pUnit->pWork)
    {
        gfdMemFree((void *)pUnit->pWork);
        pUnit->pWork = 0;
    }
}
