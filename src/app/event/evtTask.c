#include "include_asm.h"
#include "app/event/evtTask.h"
#include "app/data/datGlobal.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"
#include "app/event/evtFile.h"
#include "app/kernel/sequence.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

INCLUDE_ASM(evtTaskCreate);
INCLUDE_ASM(evtFileGetGameTaskEndFlag);
#ifdef NON_MATCHING
// 1/22 words differ
s32 evtFileIsGameTaskReady(void)
{
    gfdTask_tag_48_t *work;

    if (evtTaskUid != 0) {
        work = gfdTaskFindByUID(evtTaskUid)->workData;
        if (work != NULL && (evtFileIsValidHandle((evtFileWork_s *)work->pAux) & 1) && (work->field_434 & 4)) {
            return 1;
        }
        return 0;
    }
    return 0;
}
#else
INCLUDE_ASM(evtFileIsGameTaskReady);
#endif

INCLUDE_ASM(evtTaskGetEventIdOpt);
#ifdef NON_MATCHING
// 8/10 words differ
bool evtTaskIsReady(void)
{
    return (evtTaskUid != 0) & (evtCtrlPauseFlag != 0);
}
#else
INCLUDE_ASM(evtTaskIsReady);
#endif

INCLUDE_ASM(evtTaskSetFlag);
#ifdef NON_MATCHING
// 5/5 words differ
gfdTask *evtTaskSetPauseFlag(bool on)
{
    gfdTask *task;
    gfdTask_tag_48_t *work;

    if (evtTaskUid == 0) {
        return NULL;
    }
    task = gfdTaskFindByUID(evtTaskUid);
    work = task->workData;
    if (work != NULL) {
        if (on) {
            work->field_434 |= 0x4000000;
        } else {
            work->field_434 &= ~0x4000000;
        }
    }
    return task;
}
#else
INCLUDE_ASM(evtTaskSetPauseFlag);
#endif

#ifdef NON_MATCHING
// 9/20 words differ
s32 evtTaskCheckEplFlag(void)
{
    if (evtTaskUid != 0) {
        gfdTask *task = gfdTaskFindByUID(evtTaskUid);
        if (task->workData != NULL && task->workData->pageNum == 2) {
            return datGetFlag(0x500000E1);
        }
    }
    return 0;
}
#else
INCLUDE_ASM(evtTaskCheckEplFlag);
#endif

INCLUDE_ASM(evtTaskSetEvtActive);
INCLUDE_ASM(checkEventViewer);
INCLUDE_ASM(evtTaskSetFastForward);
INCLUDE_ASM(evtTaskSetEnableCtrlKey);
#ifdef NON_MATCHING
// 24/38 words differ
s32 evtTaskGetEventId(u32 *a1, u32 *a2)
{
    gfdTask_tag_48_t *work;

    if (evtTaskUid == 0) {
        return 0;
    }
    work = gfdTaskFindByUID(evtTaskUid)->workData;
    if (work != NULL && (evtFileIsValidHandle((evtFileWork_s *)work->pAux) & 1) == 0) {
        return 0;
    }
    if (work == NULL) {
        return 0;
    }
    *a1 = (u16)evtFileGetMajorID((evtFileWork_s *)work->pAux);
    *a2 = (u16)evtFileGetMinorID((evtFileWork_s *)work->pAux);
    return 1;
}
#else
INCLUDE_ASM(evtTaskGetEventId);
#endif

void evtTaskCallSequence(s32 id, s32 arg)
{
    struct {
        s32 id;
        s32 arg;
        s16 flags;
    } data;

    gfdDevMemSetZero(&data, 12);
    data.id = id;
    data.arg = arg;
    data.flags = 0;
    callSequence(7, &data, 12, 15);
}

INCLUDE_ASM(evtTaskCallSequenceEx);
INCLUDE_ASM(evtTaskLocalCreateFromPath);
INCLUDE_ASM(evtTaskGetTask);
INCLUDE_ASM(evtTaskSetExitFlag);
INCLUDE_ASM(evtTaskNoopUpdate);
INCLUDE_ASM(evtTaskReturnZero);
INCLUDE_ASM(evtTaskNoopRender);
INCLUDE_ASM(evtTaskCommand_CALL_EVENT);
s64 cmmCommand_CALL_EVENT_TEST()
{
    return 1;
}

INCLUDE_ASM(cmmCommand_CALL_EVENT_PREPARE);
INCLUDE_ASM(evtTaskCheckEventInTable);
INCLUDE_ASM(evtTaskIsActive);
bool evtTaskGetFlag(void)
{
    return datGetFlag(0x5000010E);
}


INCLUDE_ASM(evtTaskSetViewerIds);
INCLUDE_ASM(evtTaskGetViewerIds);
INCLUDE_ASM(evtTaskCheckHeaderType);
INCLUDE_ASM(evtTaskResetEventState);
INCLUDE_ASM(evtCtrlSetPause);
