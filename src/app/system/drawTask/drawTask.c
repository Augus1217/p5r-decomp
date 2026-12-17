#include "include_asm.h"
#include "app/system/drawTask/drawTask.h"

INCLUDE_ASM(drawTaskCreate); // void drawTaskCreate()
INCLUDE_ASM(drawTaskUpdate); // __int64 drawTaskUpdate()
INCLUDE_ASM(drawTaskCalc); // void *drawTaskCalc(gfdTask_tag *id)
INCLUDE_ASM(drawTaskRelease); // __int64 drawTaskRelease()
INCLUDE_ASM(drawTaskCurrentPrio); // unsigned int drawTaskCurrentPrio()
INCLUDE_ASM(drawTaskOT); // shdOt_tag *drawTaskOT(unsigned int index)
INCLUDE_ASM(drawTaskClearCreate); // void drawTaskClearCreate()
INCLUDE_ASM(drawTaskClearUpdate); // __int64 drawTaskClearUpdate()
INCLUDE_ASM(drawTaskClearCalc); // void *drawTaskClearCalc(gfdTask_tag *id)
INCLUDE_ASM(drawTaskClearRelease); // void drawTaskClearRelease(gfdTask_tag *id)
