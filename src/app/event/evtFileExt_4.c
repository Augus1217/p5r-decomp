#include "include_asm.h"
#include "app/event/evtFileExt_4.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/event/evtFile.h"
#include "app/system/font/mesMisc.h"

INCLUDE_ASM(evtFileIsTaskEnded);
INCLUDE_ASM(evtFileSetTaskOptions);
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
INCLUDE_ASM(evtFileResetTaskState);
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
INCLUDE_ASM(evtFileSetTaskState);
#endif

INCLUDE_ASM(evtFileSetTaskHoldFlag);
INCLUDE_ASM(evtFileSetTaskAutoFlag);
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
INCLUDE_ASM(evtFileGetEndMessageResult);
#endif
