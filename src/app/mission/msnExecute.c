#include "include_asm.h"
#include "app/mission/msnExecute.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/system/drawTask/drawTask.h"
#include "app/system/shared/shdOt.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

INCLUDE_ASM(msnExecuteStart);
INCLUDE_ASM(msnExecuteProc);
void msnExecuteDell(gfdTask *id)
{
    msnExecuteDrawWork *workData = (msnExecuteDrawWork *)id->workData;
    gfdTextureRelease(workData->pTex);
    gfdMemFree(workData);
}

#ifdef NON_MATCHING
// 2/12 words differ
void endMsnExecute(void)
{
    gfdTask *task = gfdTaskFindByName(msnExecuteTaskName[0]);
    if (task != NULL)
    {
        msnExecuteDrawWork *work = (msnExecuteDrawWork *)task->workData;
        work->flags |= 2;
    }
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
void endMsnExecute(void)
{
    gfdTask *task = gfdTaskFindByName(*msnExecuteTaskName);
    if (task) {
        msnExecuteDrawWork *work = (msnExecuteDrawWork *)task->workData;
        work->flags = work->flags | 2;
    }
}

#else
INCLUDE_ASM(endMsnExecute);
#endif

#endif

INCLUDE_ASM(checkMsnExecute);
INCLUDE_ASM(msnExecuteRenderCallback);
