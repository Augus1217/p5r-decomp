#include "include_asm.h"
#include "app/field/fldEnemyExt_2.h"
#include "app/utility/utlCallback.h"
#include "app/device/nx/savedata/appSave_3.h"
#include "app/camp/cmpConfig.h"
#include "app/unknown/gfdRsdx.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/gfd.h"

#ifdef NON_MATCHING
// 13/28 words differ
void fldEnemyListTaskStart(fldEnemyListTaskStart_t *task, s64 pEntries, s32 entryCount)
{
    utlCallRecord rec;
    if ((task->flags & 1) != 0)
    {
        return;
    }
    task->pEntries = pEntries;
    task->entryCount = entryCount;
    rec.callback = (s64)&fldEnemyListTaskCallbackTarget;
    rec.isEnabled = 1;
    rec.pFunc = (s64)&fldEnemyListTaskStartCallback;
    rec.uvOffset = 0;
    utlCallbackSetAssign((fldMenuCallbackSet *)&task->callbacks, task, &rec);
    task->flags |= 1;
}

#else
#ifdef NON_MATCHING
// 13/28 words differ
void fldEnemyListTaskStart(fldEnemyListTaskStart_t *task, s64 pEntries, s32 entryCount)
{
    utlCallRecord rec;
    if ((task->flags & 1) == 0)
    {
        task->pEntries = pEntries;
        task->entryCount = entryCount;
        rec.callback = (s64)&fldEnemyListTaskCallbackTarget;
        rec.isEnabled = 1;
        rec.pFunc = (s64)&fldEnemyListTaskStartCallback;
        rec.uvOffset = 0;
        utlCallbackSetAssign((fldMenuCallbackSet *)&task->callbacks, task, &rec);
        task->flags |= 1;
    }
}
#else
INCLUDE_ASM(fldEnemyListTaskStart);
#endif

#endif

#ifdef NON_MATCHING
// 36/54 words differ
utlTaskResult fldEnemyListTaskEventProc(fldEnemyListTaskEvent *pTask, fldTaskEvent *pEvent)
{
    utlCallRecord rec;
    s32 busy;

    switch (pEvent->eventType)
    {
    case -4:
        if ((pTask->eventFlags & 1) != 0)
        {
            pTask->index = -1;
        }
        pTask->flags |= 2;
        return utlTaskResultInitFinish();
    case -3:
        return utlTaskResultInitFinish();
    case -2:
        nxSaveTaskThreadCreate((gameMenuTaskBase *)pTask);
        return utlTaskResultInitContinue();
    case 0:
        busy = appSaveTaskGetBusy((s64)pTask);
        if ((busy & 1) != 0)
        {
            rec.callback = (s64)&fldEnemyListTaskCallbackTarget;
            rec.isEnabled = 1;
            rec.pFunc = (s64)&fldEnemyListTaskEventCallback;
            rec.uvOffset = 0;
            utlCallbackSetAssign(&pTask->callbackSet, pTask, &rec);
            return utlTaskResultInitFinish();
        }
        return utlTaskResultInitContinue();
    default:
        return utlTaskResultInitContinue();
    }
}

#else
#ifdef NON_MATCHING
// 33/54 words differ
utlTaskResult fldEnemyListTaskEventProc(fldEnemyListTaskEvent *pTask, fldTaskEvent *pEvent)
{
    utlCallRecord rec;

    if (pEvent->eventType == -4)
    {
        if ((pTask->eventFlags & 1) != 0)
        {
            pTask->index = -1;
        }
        pTask->flags |= 2;
        return utlTaskResultInitFinish();
    }
    if (pEvent->eventType == -3)
    {
        return utlTaskResultInitFinish();
    }
    if (pEvent->eventType == -2)
    {
        nxSaveTaskThreadCreate((gameMenuTaskBase *)pTask);
    }
    else if (pEvent->eventType == 0 && (appSaveTaskGetBusy((s64)pTask) & 1) != 0)
    {
        rec.callback = (s64)&fldEnemyListTaskCallbackTarget;
        rec.isEnabled = 1;
        rec.pFunc = (s64)&fldEnemyListTaskEventCallback;
        rec.uvOffset = 0;
        utlCallbackSetAssign(&pTask->callbackSet, pTask, &rec);
        return utlTaskResultInitFinish();
    }
    return utlTaskResultInitContinue();
}
#else
INCLUDE_ASM(fldEnemyListTaskEventProc);
#endif

#endif

INCLUDE_ASM(fldEnemyListTaskUpdate);
INCLUDE_ASM(fldEnemyListTaskIsClosed);
#ifdef NON_MATCHING
// 60/60 words differ
typedef struct fldEnemyListTaskEntry_tag
{
    u8 unk0[0xC0];
    s32 unkC0;
    u8 pad_c4[0x1C];
} fldEnemyListTaskEntry;

s64 fldEnemyListTaskInitEntries(fldEnemyListTaskEntries *entries)
{
    fldEnemyListTaskEntry *pEntries = (fldEnemyListTaskEntry *)entries->pEntries;
    u32 handle[2];
    void *p;

    gfdDevMemSetZero(entries->pEntries, 224 * entries->entryCount);
    for (s32 i = 0; i < entries->entryCount; i++)
    {
        pEntries[i].unkC0 = 0;
    }
    appDeviceSaveHandleInit(handle, 0);
    if (p != NULL && entries->entryCount >= 1)
    {
        for (s32 i = 1; i < entries->entryCount; i++)
        {
            datSaveSlotInfoLoad(p, i, (u32 *)pEntries[i].unk0);
        }
    }
    return appDeviceSaveHandleRelease((s64)handle);
}

#else
INCLUDE_ASM(fldEnemyListTaskInitEntries);
#endif
