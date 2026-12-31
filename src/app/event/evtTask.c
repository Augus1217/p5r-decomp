#include "include_asm.h"
#include "app/event/evtTask.h"
#include "app/data/datGlobal.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"
#include "app/event/evtFile.h"
#include "app/kernel/sequence.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/script/scrTraceCode.h"
#include "app/field/fldScriptCtrl.h"
#include "app/event/evtSound.h"
#include "app/resource/resrcApp.h"
#include "app/field/appResrc.h"
#include "app/event/evtLetterBox.h"
#include "app/event/evtCtrl.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdScene.h"
#include "app/event/evtEditor.h"
#include "app/event/evtCtrl.h"
#include "app/event/evtLetterBox.h"
#include "app/event/evtSound.h"
#include "app/field/appResrc.h"
#include "app/resource/resrcApp.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdScene.h"
#include "app/event/evtFileExt_4.h"

#ifdef NON_MATCHING
// 32/52 words differ
bool evtTaskCreate(gfdTask *a_ParentTaskID, s32 a_FileMajorNo, s32 a_FileMinorNo)
{
    char path[1024];
    gfdTask *pFound = gfdTaskFindByUID(s_TaskID);
    gfdTask *pTask;
    evtTaskWork *pWork;

    if (pFound != NULL && gfdTaskExist(pFound)) {
        return false;
    }
    gfdDevMemSetZero(path, sizeof(path));
    if (evtFileUpdateEvtFilePath(path, a_FileMajorNo, a_FileMinorNo)) {
        pTask = evtTaskCreateFromPath(a_ParentTaskID, path, 1);
        if (pTask != NULL) {
            pWork = (evtTaskWork *)pTask->workData;
            pWork->fileMajorNo = a_FileMajorNo;
            pWork->fileMinorNo = a_FileMinorNo;
            pWork->flags &= ~0x40000000;
            if (s_TaskID == 0) {
                pWork = (evtTaskWork *)pTask->workData;
                if (pWork != NULL) {
                    pWork->flags |= 0x10000000;
                    s_TaskID = pTask->uid;
                }
            }
            return true;
        }
    }
    return false;
}

#else
INCLUDE_ASM(evtTaskCreate);
#endif

bool evtFileGetGameTaskEndFlag(void)
{
    gfdTask *pTask = gfdTaskFindByUID(s_TaskID);

    if (pTask == NULL) {
        return false;
    }
    if (!gfdTaskExist(pTask)) {
        return false;
    }
    return (((evtTaskWork *)pTask->workData)->flags >> 1) & 1;
}

s32 evtFileIsGameTaskReady(void)
{
    evtTaskWork *pWork = NULL;

    if (evtTaskUid != 0)
    {
        pWork = (evtTaskWork *)gfdTaskFindByUID(evtTaskUid)->workData;
    }
    if (pWork != NULL && evtFileIsValidHandle(pWork->pEvtFile) && (pWork->flags & 4))
    {
        return 1;
    }
    return 0;
}


s32 evtTaskGetEventIdOpt(u32 *pMajorId, u32 *pMinorId)
{
    s32 result = evtTaskUid;
    if (evtTaskUid != 0)
    {
        gfdTask_tag_48_t *work = gfdTaskFindByUID(evtTaskUid)->workData;
        if (work != NULL && evtFileIsValidHandle((evtFileWork_s *)work->pAux))
        {
            if (pMajorId != NULL)
            {
                *pMajorId = (u16)evtFileGetMajorID((evtFileWork_s *)work->pAux);
            }
            if (pMinorId != NULL)
            {
                *pMinorId = (u16)evtFileGetMinorID((evtFileWork_s *)work->pAux);
            }
            result = 1;
        }
        else
        {
            result = 0;
        }
    }
    return result;
}


#ifdef NON_MATCHING
// 8/12 words differ
bool evtTaskIsReady(void)
{
    return evtTaskUid != 0 && evtCtrlPauseFlag != 0;
}

#else
INCLUDE_ASM(evtTaskIsReady);
#endif

INCLUDE_ASM(evtTaskSetFlag);
gfdTask *evtTaskSetPauseFlag(bool on)
{
    gfdTask *pTask = NULL;

    if (evtTaskUid != 0)
    {
        pTask = gfdTaskFindByUID(evtTaskUid);
        evtTaskWork *pWork = (evtTaskWork *)pTask->workData;
        if (pWork != NULL)
        {
            if (on)
            {
                if ((pWork->flags & 0x4000000) == 0)
                {
                    pWork->flags |= 0x4000000;
                }
            }
            else
            {
                if ((pWork->flags & 0x4000000) != 0)
                {
                    pWork->flags &= ~0x4000000;
                }
            }
        }
    }
    return pTask;
}


bool evtTaskCheckEplFlag(void)
{
    if (evtTaskUid != 0) {
        gfdTask *task = gfdTaskFindByUID(evtTaskUid);
        gfdTask_tag_48_t *pWorkData = task->workData;
        if (pWorkData != NULL && pWorkData->pageNum == 2) {
            return datGetFlag(0x500000E1);
        }
    }
    return false;
}


INCLUDE_ASM(evtTaskSetEvtActive);
INCLUDE_ASM(checkEventViewer);
INCLUDE_ASM(evtTaskSetFastForward);
void evtTaskSetEnableCtrlKey(bool bEnable)
{
    if (evtTaskUid != 0)
    {
        gfdTask_tag_48_t *work = gfdTaskFindByUID(evtTaskUid)->workData;
        if (work != NULL && (work->isActive & 1) != 0)
        {
            datSetFlag(1342177507, !bEnable);
        }
        if (evtTaskUid != 0)
        {
            work = gfdTaskFindByUID(evtTaskUid)->workData;
            if (work != NULL && work->pageNum == 2)
            {
                if (!bEnable)
                {
                    fldScriptSetEvtActive();
                }
                else
                {
                    evtTaskUpdateEplFlag();
                }
                datSetFlag(1342177506, !bEnable);
            }
        }
    }
}


s32 evtTaskGetEventId(u32 *pMajorId, u32 *pMinorId)
{
    gfdTask_tag_48_t *work;

    if (evtTaskUid == 0) {
        return 0;
    }
    work = gfdTaskFindByUID(evtTaskUid)->workData;
    if (work != NULL && !evtFileIsValidHandle((evtFileWork_s *)work->pAux)) {
        return 0;
    }
    if (work == NULL) {
        return 0;
    }
    *pMajorId = (u16)evtFileGetMajorID((evtFileWork_s *)work->pAux);
    *pMinorId = (u16)evtFileGetMinorID((evtFileWork_s *)work->pAux);
    return 1;
}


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
#ifdef NON_MATCHING
// 77/124 words differ
void evtTaskLocalCreateFromPath(evtTaskLocalRequest *pRequest, char *pFilePath)
{
    char path[1024];
    gfdTask *pFound;
    gfdTask *pTask;
    gfdTask *pNew;
    evtTaskWork *pWork;
    s32 majorNo;
    s32 minorNo;

    if (pRequest == NULL) {
        return;
    }
    pFound = gfdTaskFindByUID(s_TaskID);
    if (pFound != NULL && gfdTaskExist(pFound)) {
        pWork = (evtTaskWork *)gfdTaskFindByUID(s_TaskID)->workData;
        if (pWork->fileMajorNo != pRequest->majorNo || pWork->fileMinorNo != pRequest->minorNo) {
            return;
        }
        pFound = gfdTaskFindByUID(s_TaskID);
        if (pFound == NULL || !gfdTaskExist(pFound)) {
            return;
        }
        pWork = (evtTaskWork *)pFound->workData;
        pWork->eventArg = 0;
        if (!(pWork->flags & 0x100004)) {
            pWork->flags |= 0x100000;
        }
        return;
    }
    majorNo = pRequest->majorNo;
    minorNo = pRequest->minorNo;
    if (pRequest->bCreateFromPath != 0) {
        pFound = gfdTaskFindByUID(s_TaskID);
        if (pFound != NULL && gfdTaskExist(pFound)) {
            return;
        }
        gfdDevMemSetZero(path, sizeof(path));
        if (!evtFileUpdateEvtFilePath(path, majorNo, minorNo)) {
            return;
        }
        pNew = evtTaskCreateFromPath(NULL, path, 1);
        if (pNew == NULL) {
            return;
        }
        pWork = (evtTaskWork *)pNew->workData;
        pWork->fileMajorNo = majorNo;
        pWork->fileMinorNo = minorNo;
        pWork->flags |= 0x40000000;
        if (s_TaskID == 0) {
            pWork = (evtTaskWork *)pNew->workData;
            if (pWork != NULL) {
                pWork->flags |= 0x10000000;
                s_TaskID = pNew->uid;
            }
        }
    } else {
        if (!evtTaskCreate(NULL, majorNo, minorNo)) {
            return;
        }
    }
    pTask = gfdTaskFindByUID(s_TaskID);
    pFound = gfdTaskFindByUID(s_TaskID);
    if (pFound != NULL && gfdTaskExist(pFound)) {
        pWork = (evtTaskWork *)pFound->workData;
        pWork->eventArg = 0;
        if (!(pWork->flags & 0x100004)) {
            pWork->flags |= 0x100000;
        }
    }
    if (pTask != NULL && pRequest->bAfterFlag != 0 && gfdTaskExist(pTask)) {
        pWork = (evtTaskWork *)pTask->workData;
        if (!(pWork->flags & 0x80020)) {
            pWork->flags |= 0x80000;
        }
    }
}
#else
INCLUDE_ASM(evtTaskLocalCreateFromPath);
#endif
bool evtTaskGetTask(void)
{
    gfdTask *pTask = gfdTaskFindByUID(s_TaskID);

    if (pTask == NULL) {
        return false;
    }
    return gfdTaskExist(pTask);
}

void evtTaskSetExitFlag(void)
{
    gfdTask *pTask = gfdTaskFindByUID(s_TaskID);

    if (pTask != NULL && gfdTaskExist(pTask)) {
        evtTaskWork *pWork = (evtTaskWork *)pTask->workData;

        if ((pWork->flags & 0x40000) == 0) {
            pWork->flags |= 0x40000;
        }
    }
}


void evtTaskNoopUpdate(s64)
{
}

INCLUDE_ASM(evtTaskReturnZero);
void evtTaskNoopRender(s64)
{
}

s32 evtTaskCommand_CALL_EVENT(void)
{
    s32 timer = scrGetScriptTimer();
    if (timer == 0)
    {
        s32 major = scrGetIntPara(0);
        s32 minor = scrGetIntPara(1);
        struct
        {
            s32 major;
            s32 minor;
            s16 pad;
        } data;
        gfdDevMemSetZero(&data, 12);
        data.major = major;
        data.minor = minor;
        data.pad = 0;
        callSequence(7, &data, 12, 15);
    }
    else if (timer >= 2)
    {
        return sequenceGetCurrentNum() == -1;
    }
    return 0;
}

s64 cmmCommand_CALL_EVENT_TEST()
{
    return 1;
}

INCLUDE_ASM(cmmCommand_CALL_EVENT_PREPARE);
INCLUDE_ASM(evtTaskCheckEventInTable);
bool evtTaskIsActive(void)
{
    return gfdTaskFindByName(evtTaskName) != NULL;
}


bool evtTaskGetFlag(void)
{
    return datGetFlag(0x5000010E);
}


gfdTask *evtTaskSetViewerIds(s32 eventId, s32 eventIndex)
{
    gfdTask *pTask = gfdTaskFindByName(evtTaskName);

    if (pTask != NULL) {
        evtTaskWork *pWork = (evtTaskWork *)pTask->workData;

        if (pWork != NULL) {
            pWork->eventId = eventId;
            pWork->eventIndex = eventIndex;
        }
    }
    return pTask;
}

gfdTask *evtTaskGetViewerIds(s32 *eventId, s32 *eventIndex)
{
    gfdTask *task;
    evtTaskWork *work;

    *eventId = -1;
    *eventIndex = -1;
    task = gfdTaskFindByName(evtTaskName);
    if (task != NULL)
    {
        work = task->workData;
        if (work != NULL)
        {
            *eventId = work->eventId;
            *eventIndex = work->eventIndex;
        }
    }
    return task;
}


bool evtTaskCheckHeaderType(void)
{
    gfdTask *pTask = gfdTaskFindByName(evtTaskName);
    bool result = false;

    if (pTask != NULL) {
        evtTaskWork *pWork = (evtTaskWork *)pTask->workData;

        if (evtFileIsValidHandle(pWork->pEvtFile)) {
            result = evtFileGetHeaderType(pWork->pEvtFile) > 1;
        }
    }
    return result;
}

INCLUDE_ASM(evtTaskResetEventState);
#ifdef NON_MATCHING
// 38/48 words differ
void evtCtrlSetPause(evtCtrlPauseTargetContext *pCtrlPauseTargetContext, char bPause, char bMovie)
{
    char bState;
    f32 frequency;
    fldSndWork *pSnd;
    u64 handle;
    gfdTask *pTask;

    bState = bPause & 1;
    if (bState != 0) {
        frequency = 0.0f;
    } else {
        frequency = 1.0f;
    }
    gfdSceneSetFrequency(gfdRenderGetState(0), frequency);
    evtCtrlSetSoundPause(bState);
    pSnd = appResrcFieldMngGet();
    if (pSnd != NULL) {
        fldSndGroupSetPause(pSnd, bPause & 1);
    }
    evtLetterBoxRequestIn(bPause & 1);
    handle = evtCtrlGetLocalData((evtCtrlCommand *)pCtrlPauseTargetContext->pCmd)->handle;
    if (handle != 0) {
        pTask = gfdTaskFindByUID(handle);
        if (pTask != NULL) {
            gfdTaskSetFlag(pTask, 1, bPause & 1);
        }
    }
    evtCtrlSetMoviePause((evtCtrlCommand *)pCtrlPauseTargetContext->pCmd, bPause & 1, bMovie & 1);
    evtCtrlPauseFlag = bPause & 1;
}

#else
INCLUDE_ASM(evtCtrlSetPause);
#endif
