#include "include_asm.h"
#include "app/system/drawTask/drawTask.h"
#include "target/core/src/kernel/gfdTask.h"

void drawTaskCreate(void)
{
    gfdTaskStartCore(NULL, "drawTask", 26, 26, 0, 0, (s32 (*)(gfdTask *, f32))drawTaskUpdate, (s32 (*)(gfdTask *))drawTaskCalc, (void (*)(gfdTask *))drawTaskRelease, NULL, NULL);
}


s64 drawTaskUpdate()
{
    return 0;
}

INCLUDE_ASM(drawTaskCalc);
INCLUDE_ASM(drawTaskRelease);
u32 drawTaskCurrentPrio(void)
{
    return sCurrentOT;
}

shdOt_t *drawTaskOT(u32 index)
{
    return (shdOt_t *)&drawTaskCallbackNodes[index];
}

void drawTaskClearCreate(void)
{
    gfdTaskStartCore(NULL, "drawTaskClear", 27, 27, 0, 0, (s32 (*)(gfdTask *, f32))drawTaskClearUpdate, (s32 (*)(gfdTask *))drawTaskClearCalc, drawTaskClearRelease, NULL, NULL);
}


s64 drawTaskClearUpdate()
{
    return 0;
}

void *drawTaskClearCalc(gfdTask *id)
{
    shdOtClear((shdOt_t *)drawTaskCallbackNodes, 97);
    return NULL;
}

void drawTaskClearRelease()
{
}
