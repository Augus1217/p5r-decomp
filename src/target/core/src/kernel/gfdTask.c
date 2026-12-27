#include "include_asm.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/core/src/utility/gfdName.h"

INCLUDE_ASM(gfdTaskStartCore);
INCLUDE_ASM(gfdTaskKill);
#ifdef NON_MATCHING
// 38/40 words differ
bool gfdTaskExist(gfdTask *id)
{
    gfdTask *pTask;

    if (id->state == 1 || id->state == 3) {
        if (id->state == 1) {
            pTask = (gfdTask *)appResrcSysBase->gfdTaskActiveHead;
        } else {
            pTask = (gfdTask *)appResrcSysBase->gfdTaskListHead;
        }
        while (pTask != NULL) {
            if (pTask->uid == id->uid) {
                return true;
            }
            pTask = (gfdTask *)pTask->idle.prev;
        }
    } else if (id->state == 2) {
        pTask = (gfdTask *)appResrcSysBase->gfdTaskActiveTail;
        while (pTask != NULL) {
            if (pTask->uid == id->uid) {
                return true;
            }
            pTask = (gfdTask *)pTask->update.prev;
        }
    }
    return false;
}
#else
INCLUDE_ASM(gfdTaskExist);
#endif

#ifdef NON_MATCHING
// 2/28 words differ
gfdTask *gfdTaskFindByName(const char *pName)
{
    gfdGlobal *pSys = appResrcSysBase;
    gfdTask *pTask;

    for (pTask = (gfdTask *)pSys->gfdTaskActiveTail; pTask != NULL; pTask = (gfdTask *)pTask->update.prev) {
        if (gfdNameCompareString(&pTask->name, pName) == 0) {
            return pTask;
        }
    }
    for (pTask = (gfdTask *)pSys->gfdTaskActiveHead; pTask != NULL; pTask = (gfdTask *)pTask->idle.prev) {
        if (gfdNameCompareString(&pTask->name, pName) == 0) {
            return pTask;
        }
    }
    return NULL;
}
#else
INCLUDE_ASM(gfdTaskFindByName);
#endif

gfdTask *gfdTaskFindByUID(u64 uid)
{
    gfdTask *pTask;

    for (pTask = (gfdTask *)appResrcSysBase->gfdTaskActiveTail; pTask != NULL; pTask = (gfdTask *)pTask->update.prev) {
        if (pTask->uid == uid) {
            return pTask;
        }
    }
    for (pTask = (gfdTask *)appResrcSysBase->gfdTaskActiveHead; pTask != NULL; pTask = (gfdTask *)pTask->idle.prev) {
        if (pTask->uid == uid) {
            return pTask;
        }
    }
    return NULL;
}

INCLUDE_ASM(gfdTaskReleaseFinished);
INCLUDE_ASM(gfdTaskUpdate);
INCLUDE_ASM(gfdTaskRunAll);
#ifdef NON_MATCHING
// 2/16 words differ
void gfdTaskInitialize(void)
{
    gfdGlobal *pSys = appResrcSysBase;

    gfdDevMemSetZero(&pSys->gfdFrameCounter, 0xA0);
    gfdMutexInitialize((u32 *)&pSys->pad2C98[8]);
}
#else
INCLUDE_ASM(gfdTaskInitialize);
#endif

INCLUDE_ASM(gfdTaskRelease);
u32 gfdTaskGetState(gfdTask *pTask)
{
    return pTask->state;
}

s32 gfdSystemIsReady(void)
{
    return (appResrcSysBase->gfdFrameCounter & 5) == 1;
}

#ifdef NON_MATCHING
// 3/9 words differ
gfdTask *gfdTaskSetFlag(gfdTask *result, s32 flag, char bSet)
{
    if (bSet & 1) {
        result->flags |= flag;
    } else {
        result->flags &= ~flag;
    }
    return result;
}

#else
INCLUDE_ASM(gfdTaskSetFlag);
#endif
