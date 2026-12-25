#include "include_asm.h"
#include "app/system/drawTask/drawTask.h"
#include "target/core/src/kernel/gfdTask.h"

#ifdef NON_MATCHING
// 15/22 words differ
void drawTaskCreate(void)
{
    gfdTaskStartCore(NULL, "drawTask", 26, 26, 0, 0, (s32 (*)(gfdTask *, f32))drawTaskUpdate, (s32 (*)(gfdTask *))drawTaskCalc, (void (*)(gfdTask *))drawTaskRelease, NULL, NULL);
}

#else
INCLUDE_ASM(drawTaskCreate);
#endif

INCLUDE_ASM(drawTaskUpdate);
INCLUDE_ASM(drawTaskCalc);
INCLUDE_ASM(drawTaskRelease);
INCLUDE_ASM(drawTaskCurrentPrio);
shdOt_t *drawTaskOT(u32 index)
{
    return (shdOt_t *)&drawTaskCallbackNodes[index];
}

#ifdef NON_MATCHING
// 15/22 words differ
void drawTaskClearCreate(void)
{
    gfdTaskStartCore(NULL, "drawTaskClear", 27, 27, 0, 0, (s32 (*)(gfdTask *, f32))drawTaskClearUpdate, (s32 (*)(gfdTask *))drawTaskClearCalc, drawTaskClearRelease, NULL, NULL);
}

#else
INCLUDE_ASM(drawTaskClearCreate);
#endif

INCLUDE_ASM(drawTaskClearUpdate);
void *drawTaskClearCalc(gfdTask *id)
{
    shdOtClear((shdOt_t *)drawTaskCallbackNodes, 97);
    return NULL;
}

INCLUDE_ASM(drawTaskClearRelease);
