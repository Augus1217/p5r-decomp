#include "include_asm.h"
#include "app/community/cmmGolf.h"
#include "app/graphics/sprite/sprMain.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(cmmGolfButtonEventStart);
INCLUDE_ASM(cmmGolfButtonEventUpdate);
s64 cmmGolfButtonTaskDestroy(gfdTask *pTask)
{
    cmmGolfButtonDrawWork *work = (cmmGolfButtonDrawWork *)pTask->workData;

    sprDestroyHandle__((sprWork_s *)work->pSprWork);
    work->pSprWork = 0;
    gfdMemFree(work);
    cmmGolfButtonTask = NULL;
}

#ifdef NON_MATCHING
// 5/10 words differ
s32 cmmGolfButtonEventGetState(void)
{
    s32 state = 1;

    if (!cmmGolfButtonSucceeded)
    {
        state = -1;
    }
    if (cmmGolfButtonTask)
    {
        state = 0;
    }
    return state;
}

#else
#ifdef NON_MATCHING
// 5/10 words differ
s32 cmmGolfButtonEventGetState(void)
{
    s32 state = -1;

    if (cmmGolfButtonSucceeded)
    {
        state = 1;
    }
    if (cmmGolfButtonTask)
    {
        state = 0;
    }
    return state;
}
#else
INCLUDE_ASM(cmmGolfButtonEventGetState);
#endif

#endif

INCLUDE_ASM(cmmGolfButtonEventDraw);
