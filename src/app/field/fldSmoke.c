#include "include_asm.h"
#include "app/field/fldSmoke.h"
#include "app/shared/shdPersona.h"
#include "app/field/fldEffect.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdScene.h"
#include "app/field/fldLocal.h"
#include "app/field/fldLocal_3.h"
#include "app/field/fldUnit.h"
#include "app/resource/resrcApp.h"
#include "app/field/fldResource.h"

#ifdef NON_MATCHING
// 43/60 words differ
s64 fldSmokeBallTaskUpdate(gfdTask *pTask, f32 dt)
{
    fldSmokeBallUpdateWork *work = (fldSmokeBallUpdateWork *)pTask->workData;
    f32 frequency = gfdSceneGetFrequency(gfdRenderGetState(0));
    switch (work->step)
    {
    case 0:
        fldSmokeBallLoad((fldSmokeBallInitWork *)work);
        work->step = 1;
        // fallthrough
    case 1:
        if (!(work->flags & 1))
        {
            if (!fldSmokeBallIsReady((fldSmokeBallReadyWork *)work))
            {
                return 0;
            }
            work->flags |= 1;
        }
        if (!(work->flags & 2))
        {
            return 0;
        }
        work->step = 2;
        // fallthrough
    case 2:
        fldSmokeBallSetDone((fldSmokeBallWork *)work);
        work->step = 3;
        // fallthrough
    case 3:
        if (work->flags < 0 || fldSmokeBallUpdateState(work, frequency * dt))
        {
            return 0;
        }
        work->step = 4;
        // fallthrough
    case 4:
        fldSmokeBallRestoreUnit((fldSmokeBallEndWork *)work);
        return -1;
    default:
        return 0;
    }
}

#else
INCLUDE_ASM(fldSmokeBallTaskUpdate);
#endif

void fldSmokeBallTaskRelease(gfdTask *pTask)
{
    fldSmokeBallEndWork *work = (fldSmokeBallEndWork *)pTask->workData;

    fldSmokeBallRestoreUnit(work);
    gfdMemFree(work);
}

INCLUDE_ASM(fldUnqActionSetParam);
s32 fldUnqActionIsDone(gfdTask *pTask)
{
    fldSmokeBallUpdateWork *work = (fldSmokeBallUpdateWork *)pTask->workData;
    return work->flags & 1;
}

INCLUDE_ASM(fldUnqActionSetAbort);
#ifdef NON_MATCHING
// 1/4 words differ
s32 fldUnqActionIsPaused(gfdTask *pTask)
{
    fldSmokeBallUpdateWork *work = (fldSmokeBallUpdateWork *)pTask->workData;
    return (work->flags & 4) != 0;
}

#else
#ifdef NON_MATCHING
// 1/4 words differ
s32 fldUnqActionIsPaused(gfdTask *pTask)
{
    fldSmokeBallUpdateWork *work = (fldSmokeBallUpdateWork *)pTask->workData;
    return ((u16)work->flags >> 2) & 1;
}

#else
INCLUDE_ASM(fldUnqActionIsPaused);
#endif

#endif

#ifdef NON_MATCHING
// 5/6 words differ
void fldUnqActionSetPaused(gfdTask *pTask, bool bPaused)
{
    fldSmokeBallUpdateWork *work = (fldSmokeBallUpdateWork *)pTask->workData;
    u16 paused;
    if (bPaused & 1)
    {
        paused = 0;
    }
    else
    {
        paused = 0x8000;
    }
    u16 flags = work->flags & 0x7FFF;
    work->flags = paused | flags;
}

#else
void fldUnqActionSetPaused(gfdTask *pTask, bool bPaused)
{
    fldSmokeBallUpdateWork *work = (fldSmokeBallUpdateWork *)pTask->workData;
    u16 paused = bPaused ? 0 : 0x8000;
    work->flags = (work->flags & 0x7FFF) | paused;
}

#endif

bool fldLocalCheckSmkBallEnd(gfdTask *pTask)
{
    fldSmokeBallWork *work = (fldSmokeBallWork *)pTask->workData;
    return !work->ballHit && work->step == 4;
}

bool fldLocalCheckSmkBall(gfdTask *pTask)
{
    fldSmokeBallWork *work = (fldSmokeBallWork *)pTask->workData;
    return !work->ballHit && work->step == 5;
}

INCLUDE_ASM(fldSmokeBallLoad);
bool fldSmokeBallIsReady(fldSmokeBallReadyWork *pWork)
{
    if (fldEPLCheckReady(pWork->pTask))
    {
        if (pWork->pWaitFlags == NULL || (pWork->pWaitFlags->flags & 1))
        {
            return true;
        }
    }
    return false;
}

void fldSmokeBallSetDone(fldSmokeBallWork *pWork)
{
    pWork->step = 1;
}

INCLUDE_ASM(fldSmokeBallUpdateState);
#ifdef NON_MATCHING
// 3/68 words differ
void fldSmokeBallRestoreUnit(fldSmokeBallEndWork *pWork)
{
    appResrcUnit *pResrc;

    if (fldLocalCheckTaskExist((gfdTask *)pWork->pTask, pWork->taskUid))
    {
        fldEPLRelease((gfdTask *)pWork->pTask);
        pWork->taskUid = 0;
        pWork->pTask = 0;
    }
    if (pWork->flags & 1)
    {
        fldLocalPCWork *pPC = (fldLocalPCWork *)((gfdTask *)pWork->pSummon)->workData;
        fldUnit_t *pDst = (fldUnit_t *)&pPC->unit;
        fldUnit_t *pSrc = (fldUnit_t *)&pWork->unit;

        fldLocalResrcCopyPoseAnim(pDst->pRes, pSrc->pRes);
        fldUnitDetachScene(pDst, true);
        fldUnitSetStateImd(pDst, fldUnitGetState(pSrc));
        fldUnitAttachPhysics(pDst);
        fldUnitSetForcePosition(pDst, appResrcGetTranslateNode((appResrcUnit *)pWork->pResrc));
        fldUnitSetForceRotation(pDst, appResrcGetRotateNode((appResrcUnit *)pWork->pResrc));
        fldResourceGetSlotEx((gfdTask *)pPC->pTask, 0, 0);
        fldUnitRelease(pSrc);
        fldUnitReleaseResources((fldUnitReleaseWork *)pSrc);
        pWork->flags &= ~1;
    }
    pResrc = (appResrcUnit *)pWork->pResrc;
    if (pResrc != NULL)
    {
        fldResourceReleaseRes(pResrc);
        pWork->pResrc = 0;
    }
}

#else
void fldSmokeBallRestoreUnit(fldSmokeBallEndWork *pWork)
{
    if (fldLocalCheckTaskExist((gfdTask *)pWork->pTask, pWork->taskUid))
    {
        fldEPLRelease((gfdTask *)pWork->pTask);
        pWork->taskUid = 0;
        pWork->pTask = 0;
    }
    if (pWork->flags & 1)
    {
        fldLocalPCWork *pPC = (fldLocalPCWork *)((gfdTask *)pWork->pSummon)->workData;
        fldUnit_t *pDst = (fldUnit_t *)&pPC->unit;
        fldUnit_t *pSrc = (fldUnit_t *)&pWork->unit;

        fldLocalResrcCopyPoseAnim(pDst->pRes, pSrc->pRes);
        fldUnitDetachScene(pDst, true);
        fldUnitSetStateImd(pDst, fldUnitGetState(pSrc));
        fldUnitAttachPhysics(pDst);
        fldUnitSetForcePosition(pDst, appResrcGetTranslateNode((appResrcUnit *)pWork->pResrc));
        fldUnitSetForceRotation(pDst, appResrcGetRotateNode((appResrcUnit *)pWork->pResrc));
        fldResourceGetSlotEx((gfdTask *)pPC->pTask, 0, 0);
        fldUnitRelease(pSrc);
        fldUnitReleaseResources((fldUnitReleaseWork *)pSrc);
        *(u16 *)&pWork->flags &= ~1;
    }
    if (pWork->pResrc != 0)
    {
        fldResourceReleaseRes((appResrcUnit *)pWork->pResrc);
        pWork->pResrc = 0;
    }
}

#endif

INCLUDE_ASM(fldWeatherStart);
s64 fldNoop_1()
{
    return 0;
}

void fldWeatherEnd(gfdTask *pTask)
{
    gfdTask **work = (gfdTask **)pTask->workData;

    gfdTaskKill(*work);
    gfdMemFree(work);
}
