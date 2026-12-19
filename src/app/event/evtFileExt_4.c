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
gfdTask *evtFileResetTaskState(gfdTask *task)
{
    if (task) {
        if (gfdTaskExist(task) & 1) {
            task->workData->pageNum = 0;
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
gfdTask *evtFileSetTaskState(gfdTask *task)
{
    if (task) {
        if (gfdTaskExist(task) & 1) {
            task->workData->pageNum = 1;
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
    gfdTask_tag_48_t *work;
    u32 id;
    if (a1 && (gfdTaskExist(a1) & 1) && (gfdTaskExist(a1) & 1)
        && (work = a1->workData, (work->field_434 & 2)) && work
        && (id = evtFileGetMessageID((evtFileWork_s *)work->pAux), !(id & 0x80))) {
        return mesMiscGetMessageId(id);
    }
    return -1;
}

#else
INCLUDE_ASM(evtFileGetEndMessageResult);
#endif
