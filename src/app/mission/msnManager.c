#include "include_asm.h"
#include "app/mission/msnManager.h"
#include "app/utility/utlList.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/shared/shdPersona.h"
#include "app/script/scrTraceCode.h"

void msnManagerCreateTask(gfdTask *pParent)
{
    utlListWork_s **pWork;
    gfdTask *pTask;

    if (gfdTaskFindByUID(s_TaskUID__msnManager) == NULL)
    {
        pWork = (utlListWork_s **)gfdMemAllocCore(8);
        if (pWork != NULL)
        {
            gfdDevMemSetZero(pWork, 8);
            pTask = gfdTaskStartCore(pParent, "MissionManager", 19, 0, 0, 0, (s32 (*)(gfdTask *, f32))msnManagerUpdateTask, NULL, msnManagerShutdownTask, pWork, NULL);
            if (pTask != NULL)
            {
                s_TaskUID__msnManager = pTask->uid;
                *pWork = utlListCreateHandle();
            }
        }
    }
}

INCLUDE_ASM(msnManagerUpdateTask);
void msnManagerShutdownTask(gfdTask *a_TaskID)
{
    utlListWork_s **workData = (utlListWork_s **)a_TaskID->workData;
    utlListDestroyHandle__(*workData);
    *workData = NULL;
    gfdMemFree(workData);
}

s32 msnScript_MISSION_START()
{
    scrGetIntPara(0);
    return 1;
}

#ifdef NON_MATCHING
// 1/40 words differ
s32 msnScript_MISSION_START_SYNC(void)
{
    s32 missionId;
    utlListWork_s **pWork;
    utlListNodeWork_s *pNode;
    utlListNodeGetData_ret_t *pData;

    missionId = scrGetIntPara(0);
    pWork = (utlListWork_s **)gfdTaskFindByUID(s_TaskUID__msnManager)->workData;
    if (pWork == NULL)
    {
        return 1;
    }
    pNode = utlListGetNodeHead(*pWork);
    if (pNode == NULL)
    {
        return 1;
    }
    while (1)
    {
        if (missionId == (s32)(s64)utlListNodeGetData(pNode)->pOps)
        {
            break;
        }
        pNode = utlListNodeGetNext(pNode);
        if (pNode == NULL)
        {
            return 1;
        }
    }
    pData = utlListNodeGetData(pNode);
    return pData == NULL || ((s32 *)&pData->pOps)[1] == 2;
}

#else
INCLUDE_ASM(msnScript_MISSION_START_SYNC);
#endif

s32 msnScript_MISSION_END()
{
    scrGetIntPara(0);
    return 1;
}

INCLUDE_ASM(msnScript_MISSION_SCRIPT_EXEC);
