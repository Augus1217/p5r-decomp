#include "include_asm.h"
#include "app/event/command/evtCmd_SCRIPT.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/event/evtFile.h"
#include "app/event/evtCommand_2.h"
#include "app/script/scrScriptProcess.h"
#include "app/shared/shdPersona.h"

#ifdef NON_MATCHING
// 9/34 words differ
char evtCommandRequest_SCRIPT(evtCommandWork_s *work)
{
    gfdTask **ppTask = *(gfdTask ***)(work + 1);
    u32 *pParam = (u32 *)work->pCommonWork->pParam;
    void *pScript = evtFileGetScriptFile(*(evtFileWork_s **)&work->CommandIndex);
    gfdTask *pTask;

    if (!pScript) {
        return 0;
    }
    evtFileSetCurrentHandle(*(evtFileWork_s **)&work->CommandIndex);
    evtCommandCommonSetCurrentWork((evtCommandCommonWork_t *)work->pCamera);
    pTask = scrStartScriptFromData(0, pScript, pParam[1]);
    *ppTask = pTask;
    work->pCamera->pScriptData = pTask->uid;
    work->pCamera->camFlags |= 8;
    work->pCamera->camFlags |= 1;
    return 1;
}

#else
#ifdef NON_MATCHING
// 11/40 words differ
char evtCommandRequest_SCRIPT(evtCommandWork_s *work)
{
    gfdTask **ppTask = *(gfdTask ***)(work + 1);
    u32 *pParam = (u32 *)work->pCommonWork->pParam;
    void *pScript = evtFileGetScriptFile(*(evtFileWork_s **)&work->CommandIndex);
    gfdTask *pTask;

    if (pScript == NULL)
    {
        return 0;
    }
    evtFileSetCurrentHandle(*(evtFileWork_s **)&work->CommandIndex);
    evtCommandCommonSetCurrentWork((evtCommandCommonWork_t *)work->pCamera);
    pTask = scrStartScriptFromData(0, pScript, pParam[1]);
    *ppTask = pTask;
    work->pCamera->pScriptData = pTask->uid;
    work->pCamera->camFlags |= 8;
    work->pCamera->camFlags |= 1;
    return 1;
}

#else
#ifdef NON_MATCHING
// 11/40 words differ
char evtCommandRequest_SCRIPT(evtCommandWork_s *work)
{
    gfdTask **ppTask;
    u32 *pParam;
    void *pScript;
    gfdTask *pTask;

    ppTask = *(gfdTask ***)(work + 1);
    pParam = (u32 *)work->pCommonWork->pParam;
    pScript = evtFileGetScriptFile(*(evtFileWork_s **)&work->CommandIndex);
    if (pScript == NULL)
    {
        return 0;
    }
    evtFileSetCurrentHandle(*(evtFileWork_s **)&work->CommandIndex);
    evtCommandCommonSetCurrentWork((evtCommandCommonWork_t *)work->pCamera);
    pTask = scrStartScriptFromData(0, pScript, pParam[1]);
    *ppTask = pTask;
    work->pCamera->pScriptData = pTask->uid;
    work->pCamera->camFlags |= 8;
    work->pCamera->camFlags |= 1;
    return 1;
}
#else
INCLUDE_ASM(evtCommandRequest_SCRIPT);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 2/13 words differ
u32 evtCommandUpdate_SCRIPT(evtCommandWork_s *work)
{
    gfdTask *pTask = **(gfdTask ***)(work + 1);

    return !pTask || (gfdTaskExist(pTask) & 1) == 0;
}

#else
u32 evtCommandUpdate_SCRIPT(evtCommandWork_s *work)
{
    gfdTask *pTask = **(gfdTask ***)(work + 1);

    if (pTask && gfdTaskExist(pTask)) {
        return 0;
    }
    return 1;
}

#endif

void evtCommandDestroy_SCRIPT(evtCommandWork_s *work)
{
    gfdTask **ppTask = *(gfdTask ***)(work + 1);

    if (*ppTask) {
        if (gfdTaskExist(*ppTask) & 1) {
            gfdTaskKill(*ppTask);
        }
        *ppTask = NULL;
    }
    evtFileSetCurrentHandle(NULL);
    evtCommandCommonSetCurrentWork(NULL);
    *(void **)&work->pCamera->pScriptData = NULL;
    work->pCamera->camFlags &= ~8;
}

INCLUDE_ASM(evtSlotClear);
