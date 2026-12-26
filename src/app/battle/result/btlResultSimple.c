#include "include_asm.h"
#include "app/battle/result/btlResultSimple.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdTask.h"

INCLUDE_ASM(btlResultSimpleStart);
INCLUDE_ASM(btlResultSimpleUpdate);
void btlResultSimpleShutdown(gfdTask *pTask)
{
    gfdTask_tag_48_t *workData = pTask->workData;

    *(s32 *)&workData->pRes = 4;
    gfdMemFree(workData);
}

#ifdef NON_MATCHING
// 2/12 words differ
char btlResultSimpleCheckExist(void)
{
    return gfdTaskFindByName("btlResult personaGet task") != NULL;
}
#else
INCLUDE_ASM(btlResultSimpleCheckExist);
#endif
