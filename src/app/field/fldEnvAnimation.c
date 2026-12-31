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

bool appResrcEvaIsUpdateReady(appResrcModelData *pModel, s32 flag)
{
    return 1;
}

void fldEvaFree(fldEvaData_t *)
{
}

gfdTask *appResrcEvaHasNoError(s64 unused, appResrcModelData *pModel)
{
    return NULL;
}
