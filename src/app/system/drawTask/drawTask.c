#include "include_asm.h"
#include "app/system/drawTask/drawTask.h"
#include "target/core/src/kernel/gfdTask.h"

#ifdef NON_MATCHING
// 15/22 words differ
void drawTaskCreate(void)
{
    gfdTaskStartCore(NULL, (s64)"drawTask", 26, 26, 0, 0, (s64)drawTaskUpdate, (s64)drawTaskCalc, (s64)drawTaskRelease, 0, 0);
}
#else
INCLUDE_ASM(drawTaskCreate);
#endif

INCLUDE_ASM(drawTaskUpdate);
INCLUDE_ASM(drawTaskCalc);
INCLUDE_ASM(drawTaskRelease);
INCLUDE_ASM(drawTaskCurrentPrio);
INCLUDE_ASM(drawTaskOT);
#ifdef NON_MATCHING
// 15/22 words differ
void drawTaskClearCreate(void)
{
    gfdTaskStartCore(NULL, (s64)"drawTaskClear", 27, 27, 0, 0, (s64)drawTaskClearUpdate, (s64)drawTaskClearCalc, (s64)drawTaskClearRelease, 0, 0);
}
#else
INCLUDE_ASM(drawTaskClearCreate);
#endif

INCLUDE_ASM(drawTaskClearUpdate);
INCLUDE_ASM(drawTaskClearCalc);
INCLUDE_ASM(drawTaskClearRelease);
