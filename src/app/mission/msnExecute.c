#include "include_asm.h"
#include "app/mission/msnExecute.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/system/drawTask/drawTask.h"
#include "app/system/shared/shdOt.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

#ifdef NON_MATCHING
// 11/44 words differ
gfdTask *msnExecuteStart(void)
{
    gfdTask *pTask = gfdTaskFindByName(msnExecuteTaskName[0]);
    msnExecuteDrawWork *pWork;

    if (pTask == NULL)
    {
        pWork = (msnExecuteDrawWork *)gfdMemAllocCore(24);
        pTask = gfdTaskStartCore(NULL, msnExecuteTaskName[0], 3, 0, 0, 0, msnExecuteProc, NULL, msnExecuteDell, pWork, NULL);
        gfdDevMemSet(pWork, 0, 24);
        pWork->flags |= 1;
        pWork->state = 0;
    }
    return pTask;
}
#else
INCLUDE_ASM(msnExecuteStart);
#endif

#ifdef NON_MATCHING
// 56/72 words differ
s64 msnExecuteProc(gfdTask *pTask, f32 deltaTime)
{
    msnExecuteDrawWork *pWork = (msnExecuteDrawWork *)pTask->workData;
    shdOtAllocatePacket_ret_t *pPacket;
    s32 result = -1;
    s32 nextState;
    s16 flags;
    s16 mode;

    switch (pWork->state)
    {
    case 0:
        nextState = 1;
        break;
    case 1:
        pWork->pTex = gfdTextureCreateAsyncFromFile("test/zeal_tex/tex_9187.dds", 1, 0);
        nextState = 2;
        break;
    case 2:
        if (gfdTextureCheckPrepared(pWork->pTex))
        {
            pWork->state = 3;
            flags = pWork->flags;
            mode = pWork->mode;
            if ((flags & 1) == 0 || (mode & 2) != 0)
            {
                pWork->cnt = 0;
                pWork->flags = flags | 1;
                pWork->mode = mode | 1;
            }
        }
        return 0;
    case 3:
        pPacket = shdOtAllocatePacket();
        pPacket->pCallback = (s64)msnExecuteRenderCallback;
        pPacket->pDrawArg = pWork;
        shdOtLink(drawTaskOT(33), pPacket);
        if ((pWork->flags & 2) == 0)
        {
            return 0;
        }
        nextState = 4;
        break;
    case 4:
        return result;
    default:
        return 0;
    }
    pWork->state = nextState;
    return 0;
}
#else
INCLUDE_ASM(msnExecuteProc);
#endif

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
INCLUDE_ASM(endMsnExecute);
#endif

INCLUDE_ASM(checkMsnExecute);
INCLUDE_ASM(msnExecuteRenderCallback);
