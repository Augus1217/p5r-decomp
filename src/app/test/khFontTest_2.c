#include "include_asm.h"
#include "app/test/khFontTest_2.h"

s32 khFontTestIsNewsPaperTaskIdle(void)
{
    return (sTaskID__tstNewsPaper.newsPaperBusy & 1) == 0;
}

INCLUDE_ASM(khFontTestStartVoiceThiefTask);
INCLUDE_ASM(smAfterSchoolGetDataSync);
INCLUDE_ASM(khFontTestFreeVoiceThiefWork);
s32 cldNewsPaperCheckIdle(void)
{
    return (sTaskID__tstNewsPaper.voiceThiefBusy & 1) == 0;
}

INCLUDE_ASM(gfdNewsPaperReset);
INCLUDE_ASM(gfdNewsPaperPoll);
