#include "include_asm.h"
#include "app/script/scrScriptProcess.h"
#include "app/script/scrTraceCode.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/script/scrScriptProcess.h"
#include "app/script/scrTraceCode.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "lib/nn/gfx/detail.h"

void scrScriptProcessInitializeNop()
{
}

INCLUDE_ASM(scrCreateHandle);
INCLUDE_ASM(scrStartScriptFromData);
INCLUDE_ASM(scrCreateHandleFromData);
#ifdef NON_MATCHING
// 6/52 words differ
gfdTask *scrStartScriptFromDataClone(s32 priority, void *scrdata, s32 scrsize, s32 startproc)
{
    if (scrsize < 1) {
        return NULL;
    }
    scrScriptProcessBinaryHeader *pCopy = gfdMemAllocCore(scrsize);
    scrTaskWork_s *pWork;
    gfdTask *pTask;

    gfdDevMemSetZero(pCopy, scrsize);
    gfdDevMemCopy(pCopy, scrdata, scrsize);
    pWork = scrCreateHandleFromData(pCopy, startproc);
    pWork->MemHandle = pCopy;
    pTask = gfdTaskStartCore(NULL, (const char *)pWork->ProcTable + pWork->StartProc * 48, priority, 0, 1, 1, scrScriptUpdateProc, NULL, scrScriptShutdownProc, pWork, NULL);
    pWork->TaskID = pTask;
    return pWork->TaskID;
}

#else
#ifdef NON_MATCHING
// 100/124 words differ
gfdTask *scrStartScriptFromDataClone(s32 priority, void *scrdata, s32 scrsize, s32 startproc)
{
    if (scrsize < 1)
    {
        return NULL;
    }
    scrScriptProcessBinaryHeader *pCopy = (scrScriptProcessBinaryHeader *)gfdMemAllocCore(scrsize);
    gfdDevMemSetZero(pCopy, scrsize);
    gfdDevMemCopy(pCopy, scrdata, scrsize);
    scrTaskWork_s *pWork = scrCreateHandleFromData(pCopy, startproc);
    pWork->MemHandle = pCopy;
    const char *pProc = (const char *)pWork->ProcTable + pWork->StartProc * 48;
    gfdTask *pTask = gfdTaskStartCore(NULL, pProc, priority, 0, 1, 1, scrScriptUpdateProc, NULL, scrScriptShutdownProc, pWork, NULL);
    pWork->TaskID = pTask;
    return pTask;
}
#else
INCLUDE_ASM(scrStartScriptFromDataClone);
#endif

#endif

INCLUDE_ASM(scrRegistScriptFromDataIndex);
INCLUDE_ASM(scrReleaseScript);
INCLUDE_ASM(scrScriptProcessSearchHandleByName);
s32 scrScriptProcessGetStartProc(scrScriptProcessWork *pWork)
{
    return pWork->status;
}

INCLUDE_ASM(scrSearchProcedureName);
INCLUDE_ASM(scrCheckBinarySwapEndian);
#ifdef NON_MATCHING
// 21/32 words differ
s32 scrGetProcedureNums(scrScriptProcessHeader *pScript)
{
    if (pScript == NULL)
    {
        return -1;
    }
    scrCheckBinarySwapEndian((scrScriptProcessBinaryHeader *)pScript);
    s64 count = pScript->sectionCount;
    s32 result = -1;
    if (count < 1)
    {
        return result;
    }
    s64 i = 0;
    s32 *pEntry = &pScript[1].magic;
    while (pEntry[-2] != 0)
    {
        ++i;
        pEntry += 4;
        if (i >= count)
        {
            return result;
        }
    }
    return (u32)*pEntry;
}
#else
INCLUDE_ASM(scrGetProcedureNums);
#endif

INCLUDE_ASM(scrGetProcedureName);
INCLUDE_ASM(scrGetMessageDataFromData);
s64 scrScriptProcessGetTaskMessageId(gfdTask *pTask)
{
    if (pTask && (gfdTaskExist(pTask) & 1) && pTask->workData)
    {
        scrTaskWork_s *work = (scrTaskWork_s *)pTask->workData;
        return (u32)work->MessageID;
    }
    return 0xFFFFFFFE;
}

void scrSetUserData(gfdTask *id, void *p)
{
    scrTaskWork_s *work = (scrTaskWork_s *)id->workData;
    work->UserData = p;
}

INCLUDE_ASM(scrScriptProcessSetUserDataEx);
void scrScriptShutdown(gfdTask *id)
{
    scrTaskWork_s *workData = (scrTaskWork_s *)id->workData;
    if (workData)
    {
        scrReleaseScript(workData);
    }
    id->workData = NULL;
}

s32 scrRunScript(scrTaskWork_s *h)
{
    s32 result = scrTraceCode(h);
    if (result == 2)
    {
        h->Name[0] = 0;
    }
    return result;
}

#ifdef NON_MATCHING
// 4/8 words differ
s64 scrScriptUpdate(gfdTask *id, f32 deltaTime)
{
    s32 state = scrTraceCode((scrTaskWork_s *)id->workData);
    if ((state | 2) == 2)
    {
        return -1;
    }
    else
    {
        return 0;
    }
}

#else
INCLUDE_ASM(scrScriptUpdate);
#endif
