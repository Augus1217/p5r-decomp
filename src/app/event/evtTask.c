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
s32 evtFileIsGameTaskReady(void)
{
    evtTaskWork *pWork = NULL;

    if (evtTaskUid != 0)
    {
        pWork = (evtTaskWork *)gfdTaskFindByUID(evtTaskUid)->workData;
    }
    if (pWork != NULL && (evtFileIsValidHandle(pWork->pEvtFile) & 1) && (pWork->flags & 4))
    {
        return 1;
    }
    return 0;
}

#endif

#ifdef NON_MATCHING
// 27/40 words differ
s32 evtTaskGetEventIdOpt(u32 *pMajorId, u32 *pMinorId)
{
    s32 result = evtTaskUid;
    if (evtTaskUid != 0)
    {
        gfdTask_tag_48_t *work = gfdTaskFindByUID(evtTaskUid)->workData;
        if (work != NULL && (evtFileIsValidHandle((evtFileWork_s *)work->pAux) & 1))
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

#else
INCLUDE_ASM(evtTaskGetEventIdOpt);
#endif

#ifdef NON_MATCHING
// 8/10 words differ
bool evtTaskIsReady(void)
{
    return (evtTaskUid != 0) & (evtCtrlPauseFlag != 0);
}

#else
#ifdef NON_MATCHING
// 8/10 words differ
bool evtTaskIsReady(void)
{
    bool hasTask = evtTaskUid != 0;
    bool paused = evtCtrlPauseFlag != 0;
    return hasTask & paused;
}

#else
#ifdef NON_MATCHING
// 8/12 words differ
bool evtTaskIsReady(void)
{
    return evtTaskUid != 0 && evtCtrlPauseFlag != 0;
}

#else
INCLUDE_ASM(evtTaskIsReady);
#endif

#endif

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

#endif

#ifdef NON_MATCHING
// 9/20 words differ
s32 evtTaskCheckEplFlag(void)
{
    if (evtTaskUid != 0) {
        gfdTask *task = gfdTaskFindByUID(evtTaskUid);
        gfdTask_tag_48_t *pWorkData = task->workData;
        if (pWorkData != NULL && pWorkData->pageNum == 2) {
            return datGetFlag(0x500000E1);
        }
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 9/20 words differ
s32 evtTaskCheckEplFlag(void)
{
    if (evtTaskUid != 0)
    {
        evtTaskWork *pWork = (evtTaskWork *)gfdTaskFindByUID(evtTaskUid)->workData;
        if (pWork != NULL && pWork->state == 2)
        {
            return datGetFlag(0x500000E1);
        }
    }
    return 0;
}

#else
INCLUDE_ASM(evtTaskCheckEplFlag);
#endif

#endif

INCLUDE_ASM(evtTaskSetEvtActive);
INCLUDE_ASM(checkEventViewer);
INCLUDE_ASM(evtTaskSetFastForward);
#ifdef NON_MATCHING
// 18/40 words differ
void evtTaskSetEnableCtrlKey(char bEnable)
{
    if (evtTaskUid != 0)
    {
        gfdTask_tag_48_t *work = gfdTaskFindByUID(evtTaskUid)->workData;
        if (work != NULL && (work->isActive & 1) != 0)
        {
            datSetFlag(1342177507, (bEnable & 1) == 0);
        }
        if (evtTaskUid != 0)
        {
            work = gfdTaskFindByUID(evtTaskUid)->workData;
            if (work != NULL && work->pageNum == 2)
            {
                if ((bEnable & 1) == 0)
                {
                    fldScriptSetEvtActive();
                }
                else
                {
                    evtTaskUpdateEplFlag();
                }
                datSetFlag(1342177506, (bEnable & 1) == 0);
            }
        }
    }
}

#else
INCLUDE_ASM(evtTaskSetEnableCtrlKey);
#endif

#ifdef NON_MATCHING
// 24/38 words differ
s32 evtTaskGetEventId(u32 *pMajorId, u32 *pMinorId)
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
    *pMajorId = (u16)evtFileGetMajorID((evtFileWork_s *)work->pAux);
    *pMinorId = (u16)evtFileGetMinorID((evtFileWork_s *)work->pAux);
    return 1;
}

#else
#ifdef NON_MATCHING
// 25/56 words differ
s32 evtTaskGetEventId(u32 *pMajorId, u32 *pMinorId)
{
    s32 result = 0;

    if (evtTaskUid != 0)
    {
        evtTaskWork *pWork = (evtTaskWork *)gfdTaskFindByUID(evtTaskUid)->workData;
        if (pWork == NULL || (evtFileIsValidHandle(pWork->pEvtFile) & 1) == 0)
        {
            return 0;
        }
        *pMajorId = (u16)evtFileGetMajorID(pWork->pEvtFile);
        *pMinorId = (u16)evtFileGetMinorID(pWork->pEvtFile);
        result = 1;
    }
    return result;
}

#else
INCLUDE_ASM(evtTaskGetEventId);
#endif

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
#ifdef NON_MATCHING
// 5/13 words differ
gfdTask *evtTaskSetExitFlag(void)
{
    gfdTask *task = gfdTaskFindByUID(s_TaskID);
    if (task != NULL && gfdTaskExist(task))
    {
        gfdTask_tag_48_t *work = task->workData;
        if ((work->field_434 & 0x40000) == 0)
        {
            work->field_434 |= 0x40000;
        }
    }
    return task;
}

#else
INCLUDE_ASM(evtTaskSetExitFlag);
#endif

INCLUDE_ASM(evtTaskNoopUpdate);
INCLUDE_ASM(evtTaskReturnZero);
INCLUDE_ASM(evtTaskNoopRender);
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
#ifdef NON_MATCHING
// 2/12 words differ
bool evtTaskIsActive(void)
{
    return gfdTaskFindByName(evtTaskName) != NULL;
}

#else
INCLUDE_ASM(evtTaskIsActive);
#endif

bool evtTaskGetFlag(void)
{
    return datGetFlag(0x5000010E);
}


INCLUDE_ASM(evtTaskSetViewerIds);
#ifdef NON_MATCHING
// 5/21 words differ
gfdTask *evtTaskGetViewerIds(s32 *eventId, s32 *eventIndex)
{
    gfdTask *task;
    gfdTask_tag_48_t *work;
    s32 *ids;

    *eventId = -1;
    *eventIndex = -1;
    task = gfdTaskFindByName(evtTaskName);
    if (task != NULL)
    {
        work = task->workData;
        if (work != NULL)
        {
            ids = (s32 *)&work->pRef;
            *eventId = ids[0];
            *eventIndex = ids[1];
        }
    }
    return task;
}

#else
INCLUDE_ASM(evtTaskGetViewerIds);
#endif

INCLUDE_ASM(evtTaskCheckHeaderType);
INCLUDE_ASM(evtTaskResetEventState);
#ifdef NON_MATCHING
// 41/41 words differ
void evtCtrlSetPause(evtCtrlPauseTargetContext *pCtrlPauseTargetContext, bool bPause, bool bMovie)
{
    f32 frequency = 1.0f;
    if ((bPause & 1) != 0)
    {
        frequency = 0.0f;
    }
    gfdSceneSetFrequency((gfdScene *)gfdRenderGetState(0), frequency);
    evtCtrlSetSoundPause(bPause & 1);
    fldSndWork *snd = (fldSndWork *)appResrcFieldMngGet();
    if (snd != NULL)
    {
        fldSndGroupSetPause(snd, bPause & 1);
    }
    evtLetterBoxRequestIn(bPause & 1);
    u64 handle = evtCtrlGetLocalData((evtCtrlCommand *)pCtrlPauseTargetContext->pCmd)->handle;
    if (handle != 0)
    {
        gfdTask *task = gfdTaskFindByUID(handle);
        if (task != NULL)
        {
            gfdTaskSetFlag(task, 1, bPause & 1);
        }
    }
    evtCtrlSetMoviePause((evtCtrlCommand *)pCtrlPauseTargetContext->pCmd, bPause & 1, bMovie & 1);
    evtCtrlPauseFlag = bPause & 1;
}

#else
#ifdef NON_MATCHING
// 43/48 words differ
void evtCtrlSetPause(evtCtrlPauseTargetContext *pCtrlPauseTargetContext, bool bPause, bool bMovie)
{
    char bSound = bPause & 1;
    f32 frequency;
    if ((bPause & 1) != 0)
    {
        frequency = 0.0f;
    }
    else
    {
        frequency = 1.0f;
    }
    gfdSceneSetFrequency((gfdScene *)gfdRenderGetState(0), frequency);
    evtCtrlSetSoundPause(bSound);
    fldSndWork *snd = (fldSndWork *)appResrcFieldMngGet();
    if (snd != NULL)
    {
        fldSndGroupSetPause(snd, bPause & 1);
    }
    bPause &= 1;
    evtLetterBoxRequestIn(bPause);
    u64 handle = evtCtrlGetLocalData((evtCtrlCommand *)pCtrlPauseTargetContext->pCmd)->handle;
    if (handle != 0)
    {
        gfdTask *task = gfdTaskFindByUID(handle);
        if (task != NULL)
        {
            gfdTaskSetFlag(task, 1, bPause);
        }
    }
    evtCtrlSetMoviePause((evtCtrlCommand *)pCtrlPauseTargetContext->pCmd, bPause, bMovie & 1);
    evtCtrlPauseFlag = bPause;
}

#else
#ifdef NON_MATCHING
// 43/48 words differ
void evtCtrlSetPause(evtCtrlPauseTargetContext *pCtrlPauseTargetContext, bool bPause, bool bMovie)
{
    fldSndWork *pSnd;
    u64 handle;
    gfdTask *pTask;
    char bSoundPause = bPause & 1;
    f32 frequency = bSoundPause ? 0.0f : 1.0f;

    gfdSceneSetFrequency((gfdScene *)gfdRenderGetState(0), frequency);
    evtCtrlSetSoundPause(bSoundPause);
    pSnd = (fldSndWork *)appResrcFieldMngGet();
    if (pSnd) {
        fldSndGroupSetPause(pSnd, bPause & 1);
    }
    evtLetterBoxRequestIn(bPause & 1);
    handle = evtCtrlGetLocalData((evtCtrlCommand *)pCtrlPauseTargetContext->pCmd)->handle;
    if (handle) {
        pTask = gfdTaskFindByUID(handle);
        if (pTask) {
            gfdTaskSetFlag(pTask, 1, bPause & 1);
        }
    }
    evtCtrlSetMoviePause((evtCtrlCommand *)pCtrlPauseTargetContext->pCmd, bPause & 1, bMovie & 1);
    evtCtrlPauseFlag = bPause & 1;
}

#else
#ifdef NON_MATCHING
// 41/48 words differ
void evtCtrlSetPause(evtCtrlPauseTargetContext *pCtrlPauseTargetContext, bool bPause, bool bMovie)
{
    f32 frequency = bPause ? 0.0f : 1.0f;
    fldSndWork *pSnd;
    u64 handle;
    gfdTask *pTask;

    gfdSceneSetFrequency((gfdScene *)gfdRenderGetState(0), frequency);
    evtCtrlSetSoundPause(bPause);
    pSnd = (fldSndWork *)appResrcFieldMngGet();
    if (pSnd != NULL) {
        fldSndGroupSetPause(pSnd, bPause);
    }
    evtLetterBoxRequestIn(bPause);
    handle = evtCtrlGetLocalData((evtCtrlCommand *)pCtrlPauseTargetContext->pCmd)->handle;
    if (handle != 0) {
        pTask = gfdTaskFindByUID(handle);
        if (pTask != NULL) {
            gfdTaskSetFlag(pTask, 1, bPause);
        }
    }
    evtCtrlSetMoviePause((evtCtrlCommand *)pCtrlPauseTargetContext->pCmd, bPause, bMovie);
    evtCtrlPauseFlag = bPause;
}
#else
INCLUDE_ASM(evtCtrlSetPause);
#endif

#endif

#endif

#endif
