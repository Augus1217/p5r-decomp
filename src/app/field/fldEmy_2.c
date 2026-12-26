#include "include_asm.h"
#include "app/field/fldEmy_2.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdTask.h"

void fldDebugDungeonViewerShutdown(gfdTask *id)
{
    if (fldLocalCheckTaskExist((gfdTask *)id->renderFunc, (u64)id->name.string) & 1) {
        gfdTaskKill((gfdTask *)id->renderFunc);
    }
    id->renderFunc = NULL;
    id->name.string = NULL;
}

void fldEmyBaseSetSummonFlag(fldEmyBaseSummon *pSummon)
{
    pSummon->flags |= 8;
}

void fldEmyBaseSetTimer(fldEnemyWait *pEnemy, f32 timer)
{
    pEnemy->timerCount = 0;
    pEnemy->timer = timer;
}

void fldEmyBaseSetSummonLife(fldEmyBaseSummonLife *pSummon, f32 life)
{
    pSummon->life = life;
}
