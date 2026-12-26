#include "include_asm.h"
#include "app/facility/combine/fclCmb.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/shared/shdPersona.h"
#include "app/data/datGlobal.h"
#include "app/field/fldMain.h"
#include "app/resource/resrcApp.h"

INCLUDE_ASM(evtTaskPushEntry);
bool evtTaskIsEntryFull(evtTaskCombine *pTaskCombine)
{
    return pTaskCombine->pList->readyCount > 3;
}

bool evtTaskIsDone(gfdTask *task)
{
    if (gfdTaskExist(task) & 1)
    {
        return ((evtTaskCombine *)task)->pList->readyCount == 5;
    }
    return true;
}


INCLUDE_ASM(evtTaskStartCombineAct);
INCLUDE_ASM(evtTaskUpdateCombine);
INCLUDE_ASM(fclCmbTaskFree);
#ifdef NON_MATCHING
// 15/30 words differ
gfdTask *fclCmbPrepareStart(u32 id)
{
    u32 *pWork = static_cast<u32 *>(gfdMemAllocCore(24));
    gfdDevMemSetZero(pWork, 24);
    *pWork = id;
    return gfdTaskStartCore(nullptr, "fclCmbActPrepare", 14, 0, 0, 0, (s32 (*)(gfdTask *, f32))fclCmbPrepareUpdate, nullptr, (void (*)(gfdTask *))fclCmbPrepareFree, pWork, nullptr);
}

#else
#ifdef NON_MATCHING
// 15/30 words differ
gfdTask *fclCmbPrepareStart(u32 id)
{
    u32 *pWork = static_cast<u32 *>(gfdMemAllocCore(24));

    gfdDevMemSetZero(pWork, 24);
    *pWork = id;
    return gfdTaskStartCore(nullptr, "fclCmbActPrepare", 14, 0, 0, 0, (s32 (*)(gfdTask *, f32))fclCmbPrepareUpdate, nullptr, (void (*)(gfdTask *))fclCmbPrepareFree, pWork, nullptr);
}

#else
#ifdef NON_MATCHING
// 15/30 words differ
gfdTask *fclCmbPrepareStart(u32 id)
{
    u32 *pWork = static_cast<u32 *>(gfdMemAllocCore(24));

    gfdDevMemSetZero(pWork, 24);
    *pWork = id;
    return gfdTaskStartCore(nullptr, "fclCmbActPrepare", 14, 0, 0, 0, reinterpret_cast<s32 (*)(gfdTask *, f32)>(fclCmbPrepareUpdate), nullptr, reinterpret_cast<void (*)(gfdTask *)>(fclCmbPrepareFree), pWork, nullptr);
}

#else
#ifdef NON_MATCHING
// 2/32 words differ
gfdTask *fclCmbPrepareStart(u32 id)
{
    u32 *pWork = static_cast<u32 *>(gfdMemAllocCore(24));

    gfdDevMemSetZero(pWork, 24);
    *pWork = id;
    return gfdTaskStartCore(nullptr, "fclCmbActPrepare", 14, 0, 0, 0, reinterpret_cast<s32 (*)(gfdTask *, f32)>(fclCmbPrepareUpdate), nullptr, reinterpret_cast<void (*)(gfdTask *)>(fclCmbPrepareFree), pWork, nullptr);
}
#else
INCLUDE_ASM(fclCmbPrepareStart);
#endif

#endif

#endif

#endif

INCLUDE_ASM(fclCmbPrepareUpdate);
INCLUDE_ASM(fclCmbPrepareFree);
s32 fclCmbTaskGetIndex(fclCmbTaskRef *pCmbTaskRef)
{
    if (!pCmbTaskRef || !(gfdTaskExist((gfdTask *)pCmbTaskRef) & 1))
    {
        return -1;
    }
    return *pCmbTaskRef->pIndex;
}


#ifdef NON_MATCHING
// 11/19 words differ
s32 fclCmbTaskGetState(gfdTask *task)
{
    if (task != nullptr) {
        if (gfdTaskExist(task) & 1) {
            return ((evtTaskCombine *)task)->pList->entries[0] <= 2 ? 1 : 2;
        }
        return 0;
    }
    return 0;
}

#else
INCLUDE_ASM(fclCmbTaskGetState);
#endif

#ifdef NON_MATCHING
// 18/21 words differ
gfdTask *fclCombineTaskSetReadyFlag(gfdTask *result)
{
    if (result != nullptr) {
        if (gfdTaskExist(result) & 1) {
            evtTaskCombineList *pList = ((evtTaskCombine *)result)->pList;

            if (pList->entries[8] == 0) {
                pList->entries[8] = 1;
            }
        }
    }
    return result;
}

#else
INCLUDE_ASM(fclCombineTaskSetReadyFlag);
#endif

#ifdef NON_MATCHING
// 2/3 words differ
gfdTask *fclCmbPrepareTaskFind(void)
{
    return gfdTaskFindByName("fclCmbActPrepare");
}

#else
#ifdef NON_MATCHING
// 2/3 words differ
gfdTask *fclCmbPrepareTaskFind(void)
{
    return gfdTaskFindByName("fclCmbActPrepare");
}

#else
INCLUDE_ASM(fclCmbPrepareTaskFind);
#endif

#endif

#ifdef NON_MATCHING
// 12/15 words differ
gfdTask *fclCmbTaskSetDone(gfdTask *task)
{
    if (task != nullptr) {
        if (gfdTaskExist(task) & 1) {
            ((evtTaskCombine *)task)->pList->entries[9] = 1;
        }
    }
    return task;
}

#else
INCLUDE_ASM(fclCmbTaskSetDone);
#endif

INCLUDE_ASM(evtFileCmbActUpdate);
INCLUDE_ASM(evtViewerShutdownTask);
INCLUDE_ASM(fclCmbItemMenuCreate);
INCLUDE_ASM(_ZN11gameDataSetD1Ev);
INCLUDE_ASM(_ZN11gameDataSetD0Ev);
