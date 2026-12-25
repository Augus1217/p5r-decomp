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
bool evtTaskIsEntryFull(evtTaskCombine *a0)
{
    return a0->pList->readyCount > 3;
}

#ifdef NON_MATCHING
// 9/17 words differ
bool evtTaskIsDone(gfdTask *task)
{
    if (gfdTaskExist(task) & 1)
    {
        return ((evtTaskCombine *)task)->pList->readyCount == 5;
    }
    return true;
}
#else
INCLUDE_ASM(evtTaskIsDone);
#endif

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
INCLUDE_ASM(fclCmbPrepareStart);
#endif

INCLUDE_ASM(fclCmbPrepareUpdate);
INCLUDE_ASM(fclCmbPrepareFree);
#ifdef NON_MATCHING
// 8/16 words differ
s32 fclCmbTaskGetIndex(fclCmbTaskRef *a0)
{
    if (!a0 || !(gfdTaskExist((gfdTask *)a0) & 1))
    {
        return -1;
    }
    return *a0->pIndex;
}
#else
INCLUDE_ASM(fclCmbTaskGetIndex);
#endif

INCLUDE_ASM(fclCmbTaskGetState);
INCLUDE_ASM(fclCombineTaskSetReadyFlag);
INCLUDE_ASM(fclCmbPrepareTaskFind);
INCLUDE_ASM(fclCmbTaskSetDone);
INCLUDE_ASM(evtFileCmbActUpdate);
INCLUDE_ASM(evtViewerShutdownTask);
INCLUDE_ASM(fclCmbItemMenuCreate);
INCLUDE_ASM(_ZN11gameDataSetD1Ev);
INCLUDE_ASM(_ZN11gameDataSetD0Ev);
