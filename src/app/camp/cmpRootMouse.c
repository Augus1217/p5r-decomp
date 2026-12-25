#include "include_asm.h"
#include "app/camp/cmpRootMouse.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"
#include "app/camp/cmpSet.h"

INCLUDE_ASM(cmpRootTaskRun);
INCLUDE_ASM(cmpKeyHelpMouseWorkInit);
u64 *cmpPersonaMouseWorkRelease(cmpTaskRefHolder *a0)
{
    a0->pVtbl = (s64)&cmpKeyHelpMouseVtblInfo[2];
    cmpRefObject *pObj = (cmpRefObject *)((gfdTask *)a0->pRef)->workData;
    if (pObj)
    {
        pObj->refFlags = 1;
    }
    return (u64 *)&a0->pVtbl;
}

INCLUDE_ASM(cmpPersonaMouseWorkDestroy);
INCLUDE_ASM(cmpTaskRefGetChild);
#ifdef NON_MATCHING
// 10/12 words differ
gfdTask *cmpMainGetWork(cmpMainTask_t *a0)
{
    gfdTask *pTask = (gfdTask *)a0;
    if (!pTask)
    {
        pTask = gfdTaskFindByName("CAMP_MAIN");
    }
    return pTask ? (gfdTask *)pTask->pWork : pTask;
}

#else
#ifdef NON_MATCHING
// 10/16 words differ
gfdTask *cmpMainGetWork(cmpMainTask_t *a0)
{
    gfdTask *pTask;
    if (a0)
    {
        return (gfdTask *)a0->pWork;
    }
    pTask = gfdTaskFindByName("CAMP_MAIN");
    if (pTask)
    {
        pTask = (gfdTask *)pTask->pWork;
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 9/16 words differ
gfdTask *cmpMainGetWork(cmpMainTask_t *a0)
{
    gfdTask *pTask = (gfdTask *)a0;

    if (!pTask)
    {
        pTask = gfdTaskFindByName("CAMP_MAIN");
        if (!pTask)
        {
            return pTask;
        }
    }
    return (gfdTask *)pTask->pWork;
}
#else
INCLUDE_ASM(cmpMainGetWork);
#endif

#endif

#endif

INCLUDE_ASM(cmpRootSetRect);
INCLUDE_ASM(cmpRootInit);
INCLUDE_ASM(cmpRootSetAlphaThunk);
INCLUDE_ASM(cmpRootDrawBackPages);
INCLUDE_ASM(cmpRootDrawPages);
INCLUDE_ASM(cmpPersonaPageDraw);
INCLUDE_ASM(cmpMainDrawKeyHelpFlag);
INCLUDE_ASM(cmpRootUpdateFade);
