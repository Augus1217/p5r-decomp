#include "include_asm.h"
#include "app/field/fldEnvAnimation.h"

s64 appResrcEvaIsRequestPending(void)
{
    return 0;
}

s64 appResrcEvaIsRequestDone(void)
{
    return 0;
}

s32 appResrcEvaIsUpdateReady()
{
    return 1;
}

void fldEvaFree(fldEvaData_t *)
{
}

s64 appResrcEvaHasNoError(void)
{
    return 0;
}
