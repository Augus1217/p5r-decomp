#include "include_asm.h"
#include "app/field/fldEnemyExt_2.h"
#include "app/utility/utlCallback.h"
#include "app/device/nx/savedata/appSave_3.h"
#include "app/camp/cmpConfig.h"
#include "app/unknown/gfdRsdx.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

extern u8 fldEnemyListTaskStartCallback[] __attribute__((visibility("hidden")));
extern u8 fldEnemyListTaskCallbackTarget[] __attribute__((visibility("hidden")));
extern u8 fldEnemyListTaskEventCallback[] __attribute__((visibility("hidden")));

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
    rec.callback = (s64)(void *)fldEnemyListTaskCallbackTarget;
    rec.isEnabled = 1;
    rec.pFunc = (s64)(void *)fldEnemyListTaskStartCallback;
    rec.uvOffset = 0;
    utlCallbackSetAssign((fldMenuCallbackSet *)&task->callbacks, task, &rec);
    task->flags |= 1;
}

#else
INCLUDE_ASM(fldEnemyListTaskStart);
#endif

#ifdef NON_MATCHING
// 36/54 words differ
s64 fldEnemyListTaskEventProc(fldEnemyListTaskEvent *task, fldTaskEvent *evt, s64 result)
{
    s64 ret;
    utlCallRecord rec;

    s32 busy;

    switch (evt->eventType)
    {
    case -4:
        if ((task->eventFlags & 1) != 0)
        {
            task->index = -1;
        }
        task->flags |= 2;
        utlTaskResultInitFinish(result);
        break;
    case -3:
        utlTaskResultInitFinish(result);
        break;
    case -2:
        nxSaveTaskThreadCreate((gameMenuTaskBase *)task);
        utlTaskResultInitContinue(result);
        break;
    case 0:
        busy = appSaveTaskGetBusy((s64)task);
        if ((busy & 1) != 0)
        {
            rec.callback = (s64)(void *)fldEnemyListTaskCallbackTarget;
            rec.isEnabled = 1;
            rec.pFunc = (s64)(void *)fldEnemyListTaskEventCallback;
            rec.uvOffset = 0;
            utlCallbackSetAssign(&task->callbackSet, task, &rec);
            utlTaskResultInitFinish(result);
        }
        else
        {
            utlTaskResultInitContinue(result);
        }
        break;
    default:
        utlTaskResultInitContinue(result);
        break;
    }
    return ret;
}

#else
INCLUDE_ASM(fldEnemyListTaskEventProc);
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
