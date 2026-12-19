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

void fldEmyBaseSetSummonFlag(fldEmyBaseSummon *a0)
{
    a0->flags |= 8;
}

s64 fldEmyBaseSetTimer(fldEnemyWait *a0, f32 a1)
{
    a0->timerCount = 0;
    a0->timer = a1;
    return (s64)a0;
}

s64 fldEmyBaseSetSummonLife(fldEmyBaseSummonLife *a0, f32 a1)
{
    a0->life = a1;
    return (s64)a0;
}
