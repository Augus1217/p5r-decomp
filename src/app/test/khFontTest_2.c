#include "include_asm.h"
#include "app/test/khFontTest_2.h"

#ifdef NON_MATCHING
// 1/5 words differ
s32 khFontTestIsNewsPaperTaskIdle(void)
{
    return !(sTaskID__tstNewsPaper & 1);
}
#else
INCLUDE_ASM(khFontTestIsNewsPaperTaskIdle);
#endif

INCLUDE_ASM(khFontTestStartVoiceThiefTask);
INCLUDE_ASM(smAfterSchoolGetDataSync);
INCLUDE_ASM(khFontTestFreeVoiceThiefWork);
s32 cldNewsPaperCheckIdle(void)
{
    return (sTaskID__tstNewsPaper & 0x100) == 0;
}

INCLUDE_ASM(gfdNewsPaperReset);
INCLUDE_ASM(gfdNewsPaperPoll);
