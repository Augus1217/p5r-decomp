#include "include_asm.h"
#include "app/event/evtFileExt_4.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/event/evtFile.h"
#include "app/system/font/mesMisc.h"

s32 evtFileIsTaskEnded(s64 a1)
{
    if (a1 == 0)
    {
        return 1;
    }
    return !(gfdTaskExist((gfdTask *)a1) & 1);
}

#ifdef NON_MATCHING
// 29/37 words differ
gfdTask *evtFileSetTaskOptions(gfdTask *result, char a1, char a3)
{
    if (result != NULL)
    {
        if (gfdTaskExist(result) & 1)
        {
            evtTaskWork *pWork = (evtTaskWork *)result->workData;
            if (pWork->state <= 10)
            {
                s32 hold = 0;
                s32 skip = 0;
                if (a1 & 1)
                {
                    hold = 0x10000;
                }
                if (a3 & 1)
                {
                    skip = 0x20000;
                }
                pWork->flags = skip | hold | (pWork->flags & 0xFFFCFFFF);
                return (gfdTask *)1;
            }
            return NULL;
        }
        return NULL;
    }
    return result;
}
#else
INCLUDE_ASM(evtFileSetTaskOptions);
#endif

#ifdef NON_MATCHING
// 9/17 words differ
s32 evtFileResetTaskState(gfdTask *task)
{
    if (task) {
        if (gfdTaskExist(task) & 1) {
            ((evtTaskWork *)task->workData)->state = 0;
            return (gfdTask *)1;
        }
        return NULL;
    }
    return NULL;
}

#else
#ifdef NON_MATCHING
// 9/17 words differ
s32 evtFileResetTaskState(gfdTask *task)
{
    if (task == NULL)
    {
        return 0;
    }
    if (!(gfdTaskExist(task) & 1))
    {
        return 0;
    }
    ((evtTaskWork *)task->workData)->state = 0;
    return 1;
}
#else
INCLUDE_ASM(evtFileResetTaskState);
#endif

#endif

#ifdef NON_MATCHING
// 9/17 words differ
s32 evtFileSetTaskState(gfdTask *task)
{
    if (task) {
        if (gfdTaskExist(task) & 1) {
            ((evtTaskWork *)task->workData)->state = 1;
            return (gfdTask *)1;
        }
        return NULL;
    }
    return NULL;
}

#else
#ifdef NON_MATCHING
// 9/17 words differ
s32 evtFileSetTaskState(gfdTask *task)
{
    if (task == NULL)
    {
        return 0;
    }
    if (!(gfdTaskExist(task) & 1))
    {
        return 0;
    }
    ((evtTaskWork *)task->workData)->state = 1;
    return 1;
}
#else
INCLUDE_ASM(evtFileSetTaskState);
#endif

#endif

#ifdef NON_MATCHING
// 15/24 words differ
gfdTask *evtFileSetTaskHoldFlag(gfdTask *result, bool a1)
{
    if (result != NULL)
    {
        if (gfdTaskExist(result) & 1)
        {
            evtTaskWork *pWork = (evtTaskWork *)result->workData;
            pWork->flags = (pWork->flags & 0xFEFFFFFF) | (a1 ? 0x1000000 : 0);
            result = (gfdTask *)1;
        }
        else
        {
            result = NULL;
        }
    }
    return result;
}
#else
INCLUDE_ASM(evtFileSetTaskHoldFlag);
#endif

#ifdef NON_MATCHING
// 15/24 words differ
gfdTask *evtFileSetTaskAutoFlag(gfdTask *task, bool a1)
{
    if (task == NULL)
    {
        return NULL;
    }
    if (!(gfdTaskExist(task) & 1))
    {
        return NULL;
    }
    evtTaskWork *pWork = (evtTaskWork *)task->workData;
    pWork->flags = (pWork->flags & 0xFDFFFFFF) | (a1 ? 0 : 0x2000000);
    return (gfdTask *)1;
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
