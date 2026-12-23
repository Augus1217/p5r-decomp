#include "include_asm.h"
#include "app/test/kosaka/kosakaBoneTest.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(kosakaBoneTest);
INCLUDE_ASM(cmbChallengeBattleUpdate);
s64 cmbChallengeBattleTaskFinish(gfdTask *a0)
{
    appResrcFieldMngObjs *workData = (appResrcFieldMngObjs *)a0->workData;
    cmbChallengeBattleRelease(workData);
    gfdMemFree(workData);
}

INCLUDE_ASM(cmbChallengeBattleIsFinished);
INCLUDE_ASM(cmbChallengeBattleRequestEnd);
