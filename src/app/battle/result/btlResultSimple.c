#include "include_asm.h"
#include "app/battle/result/btlResultSimple.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(btlResultSimpleStart);
INCLUDE_ASM(btlResultSimpleUpdate);
void btlResultSimpleShutdown(gfdTask *a0)
{
    gfdTask_tag_48_t *workData = a0->workData;

    *(s32 *)&workData->pRes = 4;
    gfdMemFree(workData);
}

INCLUDE_ASM(btlResultSimpleCheckExist);
