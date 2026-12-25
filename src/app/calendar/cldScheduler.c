#include "include_asm.h"
#include "app/calendar/cldScheduler.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/calendar/calendar.h"
#include "app/calendar/cldSceneChange.h"
#include "app/calendar/date/cldDate.h"
#include "target/core/src/gfd.h"
#include "app/shared/shdPersona.h"

#ifdef NON_MATCHING
// 2/15 words differ
void startSceneChange(void)
{
    gfdTask *pTask = gfdTaskFindByName("SceneChangeProcess");

    if (pTask)
    {
        u32 *pFlags = (u32 *)&pTask->workData->flags;

        if (*pFlags == 0)
        {
            *pFlags = 1;
        }
    }
}
#else
INCLUDE_ASM(startSceneChange);
#endif

INCLUDE_ASM(syncSceneChange);
INCLUDE_ASM(cldSchedulerIsSceneChange);
INCLUDE_ASM(cldSchedulerInitialize);
INCLUDE_ASM(cldSchedulerStartProcess);
INCLUDE_ASM(sdlSchedulerCalc);
INCLUDE_ASM(sdlSchedulerRelease);
#ifdef NON_MATCHING
// 2/12 words differ
void cldSchedulerSetCalenderNotCall(void)
{
    gfdTask *pTask = gfdTaskFindByName("sdlScheduler");

    if (pTask)
    {
        u32 *pFlags = (u32 *)&pTask->workData->pRes;

        *pFlags |= 1;
    }
}
#else
INCLUDE_ASM(cldSchedulerSetCalenderNotCall);
#endif

#ifdef NON_MATCHING
// 2/13 words differ
void cldSchedulerKillProcess(void)
{
    gfdTask *pTask = gfdTaskFindByName("sdlScheduler");

    if (pTask)
    {
        gfdTask_tag_48_t *pWork = pTask->workData;

        gfdTaskKill(pTask);
        pWork->pWorkPart = NULL;
    }
}
#else
INCLUDE_ASM(cldSchedulerKillProcess);
#endif

s16 cldSchedulerUpdateDay(void)
{
    s16 day = cldGetCalDay();

    cldSchedulerDay = day;
    return day;
}

INCLUDE_ASM(sceneChangeProc);
INCLUDE_ASM(cldBitIsSet);
