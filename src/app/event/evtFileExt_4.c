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
INCLUDE_ASM(evtFileSetTaskOptions);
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
INCLUDE_ASM(evtFileResetTaskState);
#endif

#ifdef NON_MATCHING
// 9/17 words differ
bool evtFileSetTaskState(gfdTask *pTask)
{
    return evtFileSetTaskStateValue(pTask, 1);
}
#else
INCLUDE_ASM(evtFileSetTaskState);
#endif

#ifdef NON_MATCHING
// 15/24 words differ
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
#else
INCLUDE_ASM(evtFileSetTaskHoldFlag);
#endif

#ifdef NON_MATCHING
// 15/24 words differ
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
#else
INCLUDE_ASM(evtFileSetTaskAutoFlag);
#endif

#ifdef NON_MATCHING
// 26/31 words differ
s32 evtFileGetEndMessageResult(gfdTask *a1)
{
    evtTaskWork *work;
    u32 id;
    if (a1 && (gfdTaskExist(a1) & 1) && (gfdTaskExist(a1) & 1)
        && (work = (evtTaskWork *)a1->workData, (work->flags & 2)) && work
        && (id = evtFileGetMessageID(work->pEvtFile), !(id & 0x80))) {
        return mesMiscGetMessageId(id);
    }
    return -1;
}

#else
#ifdef NON_MATCHING
// 3/24 words differ
s32 evtFileGetEndMessageResult(gfdTask *a1)
{
    if (a1 != NULL && (gfdTaskExist(a1) & 1) && (gfdTaskExist(a1) & 1))
    {
        evtTaskWork *pWork = (evtTaskWork *)a1->workData;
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

#endif
