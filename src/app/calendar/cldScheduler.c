#include "include_asm.h"
#include "app/calendar/cldScheduler.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/calendar/calendar.h"
#include "app/calendar/cldSceneChange.h"
#include "app/calendar/date/cldDate.h"
#include "target/core/src/gfd.h"
#include "app/shared/shdPersona.h"

void startSceneChange(void)
{
    gfdTask *pTask = gfdTaskFindByName("SceneChangeProcess");

    if (pTask)
    {
        gfdTask_tag_48_t *pWorkData = pTask->workData;
        u32 *pFlags = (u32 *)&pWorkData->flags;

        if (*pFlags == 0)
        {
            *pFlags = 1;
        }
    }
}

INCLUDE_ASM(syncSceneChange);
INCLUDE_ASM(cldSchedulerIsSceneChange);
INCLUDE_ASM(cldSchedulerInitialize);
INCLUDE_ASM(cldSchedulerStartProcess);
INCLUDE_ASM(sdlSchedulerCalc);
INCLUDE_ASM(sdlSchedulerRelease);
void cldSchedulerSetCalenderNotCall(void)
{
    gfdTask *pTask = gfdTaskFindByName("sdlScheduler");

    if (pTask)
    {
        gfdTask_tag_48_t *pWorkData = pTask->workData;
        u32 *pFlags = (u32 *)&pWorkData->pRes;

        *pFlags |= 1;
    }
}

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

s16 cldSchedulerUpdateDay(void)
{
    s16 day = cldGetCalDay();

    cldSchedulerDay = day;
    return day;
}

INCLUDE_ASM(sceneChangeProc);
INCLUDE_ASM(cldBitIsSet);
