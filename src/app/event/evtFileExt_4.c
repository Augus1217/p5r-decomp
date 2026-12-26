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

#ifdef NON_MATCHING
// 23/40 words differ
s32 evtFileSetTaskOptions(gfdTask *pTask, bool hold, bool skip)
{
    if (pTask == NULL)
    {
        return 0;
    }
    if (!(gfdTaskExist(pTask) & 1))
    {
        return 0;
    }
    evtTaskWork *pWork = (evtTaskWork *)pTask->workData;
    if (pWork->limit > 10)
    {
        return 0;
    }
    pWork->flags = (skip ? 0x20000 : 0) | (hold ? 0x10000 : 0) | (pWork->flags & 0xFFFCFFFF);
    return 1;
}

#else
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

#endif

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

#ifdef NON_MATCHING
// 9/17 words differ
bool evtFileResetTaskState(gfdTask *pTask)
{
    return evtFileSetTaskStateValue(pTask, 0);
}

#else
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

#endif

#ifdef NON_MATCHING
// 9/17 words differ
bool evtFileSetTaskState(gfdTask *pTask)
{
    return evtFileSetTaskStateValue(pTask, 1);
}

#else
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

#endif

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
// 26/31 words differ
s32 evtFileGetEndMessageResult(gfdTask *pTask)
{
    evtTaskWork *work;
    u32 id;
    if (pTask && (gfdTaskExist(pTask) & 1) && (gfdTaskExist(pTask) & 1)
        && (work = (evtTaskWork *)pTask->workData, (work->flags & 2)) && work
        && (id = evtFileGetMessageID(work->pEvtFile), !(id & 0x80))) {
        return mesMiscGetMessageId(id);
    }
    return -1;
}

#else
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
#ifdef NON_MATCHING
// 3/24 words differ
s32 evtFileGetEndMessageResult(gfdTask *pTask)
{
    if (pTask != NULL && gfdTaskExist(pTask) && gfdTaskExist(pTask))
    {
        evtTaskWork *pWork = (evtTaskWork *)pTask->workData;
        if (!((u8)pWork->flags & 2))
        {
            return -1;
        }
        if (pWork == NULL)
        {
            return -1;
        }
        s32 id = evtFileGetMessageID(pWork->pEvtFile);
        if (id & 0x80)
        {
            return -1;
        }
        return mesMiscGetMessageId(id);
    }
    return -1;
}

#else
#ifdef NON_MATCHING
// 3/24 words differ
s32 evtFileGetEndMessageResult(gfdTask *pTask)
{
    evtTaskWork *pWork;
    s32 id;

    if (pTask == NULL || !gfdTaskExist(pTask) || !gfdTaskExist(pTask))
    {
        return -1;
    }
    pWork = (evtTaskWork *)pTask->workData;
    if (!(pWork->flags & 2))
    {
        return -1;
    }
    if (pWork == NULL)
    {
        return -1;
    }
    id = evtFileGetMessageID(pWork->pEvtFile);
    if (id & 0x80)
    {
        return -1;
    }
    return mesMiscGetMessageId(id);
}

#else
#ifdef NON_MATCHING
// 3/24 words differ
s32 evtFileGetEndMessageResult(gfdTask *pTask)
{
    if (pTask != NULL && (gfdTaskExist(pTask) & 1) && (gfdTaskExist(pTask) & 1))
    {
        evtTaskWork *pWork = (evtTaskWork *)pTask->workData;
        u8 flags = pWork->flags;
        if ((flags & 2) && pWork != NULL)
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

#endif

#endif

#endif

#endif
