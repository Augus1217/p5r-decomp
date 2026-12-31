#include "include_asm.h"
#include "app/event/evtFileExt_4.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/event/evtFile.h"
#include "app/system/font/mesMisc.h"

s32 evtFileIsTaskEnded(gfdTask *pTask)
{
    if (pTask == NULL)
    {
        return 1;
    }
    return !(gfdTaskExist(pTask) & 1);
}

s32 evtFileSetTaskOptions(gfdTask *pTask, bool hold, bool skip)
{
    if (pTask != NULL)
    {
        if (!gfdTaskExist(pTask))
        {
            return 0;
        }
        evtTaskWork *pWork = (evtTaskWork *)pTask->workData;
        if (pWork->limit > 10)
        {
            return 0;
        }
        pWork->flags = (pWork->flags & 0xFFFCFFFF) | (hold ? 0x10000 : 0) | (skip ? 0x20000 : 0);
        return 1;
    }
    return 0;
}


#ifdef NON_MATCHING
static bool evtFileSetTaskStateValue(gfdTask *pTask, s32 state)
{
    if (pTask == NULL)
    {
        return false;
    }
    if (!(gfdTaskExist(pTask) & 1))
    {
        return false;
    }
    ((evtTaskWork *)pTask->workData)->state = state;
    return true;
}

#endif

bool evtFileResetTaskState(gfdTask *pTask)
{
    if (pTask != NULL)
    {
        if (!gfdTaskExist(pTask))
        {
            return false;
        }
        ((evtTaskWork *)pTask->workData)->state = 0;
        return true;
    }
    return false;
}


bool evtFileSetTaskState(gfdTask *pTask)
{
    if (pTask != NULL)
    {
        if (!gfdTaskExist(pTask))
        {
            return false;
        }
        ((evtTaskWork *)pTask->workData)->state = 1;
        return true;
    }
    return false;
}


bool evtFileSetTaskHoldFlag(gfdTask *pTask, bool enable)
{
    if (pTask == NULL)
    {
        return false;
    }
    if (!(gfdTaskExist(pTask) & 1))
    {
        return false;
    }
    evtTaskWork *pWork = (evtTaskWork *)pTask->workData;
    pWork->flags = (pWork->flags & 0xFEFFFFFF) | (enable ? 0x1000000 : 0);
    return true;
}

bool evtFileSetTaskAutoFlag(gfdTask *pTask, bool enable)
{
    if (pTask == NULL)
    {
        return false;
    }
    if (!(gfdTaskExist(pTask) & 1))
    {
        return false;
    }
    evtTaskWork *pWork = (evtTaskWork *)pTask->workData;
    pWork->flags = (pWork->flags & 0xFDFFFFFF) | (enable ? 0 : 0x2000000);
    return true;
}

#ifdef NON_MATCHING
// 3/24 words differ
s32 evtFileGetEndMessageResult(gfdTask *pTask)
{
    if (pTask != NULL && (gfdTaskExist(pTask) & 1) && (gfdTaskExist(pTask) & 1))
    {
        evtTaskWork *pWork = (evtTaskWork *)pTask->workData;
        if (((u8)pWork->flags & 2) && pWork != NULL)
        {
            s32 id = evtFileGetMessageID(pWork->pEvtFile);
            if (!(id & 0x80))
            {
                return mesMiscGetMessageId(id);
            }
        }
    }
    return -1;
}

#else
INCLUDE_ASM(evtFileGetEndMessageResult);
#endif
