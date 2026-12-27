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

INCLUDE_ASM(scrScriptProcessInitializeNop);
INCLUDE_ASM(scrCreateHandle);
INCLUDE_ASM(scrStartScriptFromData);
INCLUDE_ASM(scrCreateHandleFromData);
INCLUDE_ASM(scrStartScriptFromDataClone);
INCLUDE_ASM(scrRegistScriptFromDataIndex);
INCLUDE_ASM(scrReleaseScript);
INCLUDE_ASM(scrScriptProcessSearchHandleByName);
s32 scrScriptProcessGetStartProc(scrScriptProcessWork *pWork)
{
    return pWork->status;
}

INCLUDE_ASM(scrSearchProcedureName);
INCLUDE_ASM(scrCheckBinarySwapEndian);
INCLUDE_ASM(scrGetProcedureNums);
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
