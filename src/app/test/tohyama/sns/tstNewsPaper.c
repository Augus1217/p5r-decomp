#include "include_asm.h"
#include "app/test/tohyama/sns/tstNewsPaper.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/test/khFontTest_2.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(startNewsPaper);
INCLUDE_ASM(tstNewsPaperProc);
void tstNewsPaperDell(gfdTask *id)
{
    gfdMemFree(id->workData);
    sTaskID__tstNewsPaper.newsPaperBusy = 0;
}
