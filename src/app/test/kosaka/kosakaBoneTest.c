#include "include_asm.h"
#include "app/test/kosaka/kosakaBoneTest.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(kosakaBoneTest);
INCLUDE_ASM(cmbChallengeBattleUpdate);
s64 cmbChallengeBattleTaskFinish(gfdTask *pTask)
{
    appResrcFieldMngObjs *workData = (appResrcFieldMngObjs *)pTask->workData;
    cmbChallengeBattleRelease(workData);
    gfdMemFree(workData);
}

INCLUDE_ASM(cmbChallengeBattleIsFinished);
INCLUDE_ASM(cmbChallengeBattleRequestEnd);
