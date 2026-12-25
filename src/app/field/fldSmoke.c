#include "include_asm.h"
#include "app/field/fldSmoke.h"
#include "app/shared/shdPersona.h"
#include "app/field/fldEffect.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdScene.h"

#ifdef NON_MATCHING
// 43/60 words differ
s64 fldSmokeBallTaskUpdate(gfdTask *a1, f32 a2)
{
    fldSmokeBallUpdateWork *work = (fldSmokeBallUpdateWork *)a1->workData;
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
        if (work->flags < 0 || fldSmokeBallUpdateState(work, frequency * a2))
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

void fldSmokeBallTaskRelease(gfdTask *a0)
{
    fldSmokeBallEndWork *work = (fldSmokeBallEndWork *)a0->workData;

    fldSmokeBallRestoreUnit(work);
    gfdMemFree(work);
}

INCLUDE_ASM(fldUnqActionSetParam);
s32 fldUnqActionIsDone(gfdTask *a1)
{
    fldSmokeBallUpdateWork *work = (fldSmokeBallUpdateWork *)a1->workData;
    return work->flags & 1;
}

INCLUDE_ASM(fldUnqActionSetAbort);
#ifdef NON_MATCHING
// 1/4 words differ
s32 fldUnqActionIsPaused(gfdTask *a1)
{
    fldSmokeBallUpdateWork *work = (fldSmokeBallUpdateWork *)a1->workData;
    return (work->flags & 4) != 0;
}

#else
INCLUDE_ASM(fldUnqActionIsPaused);
#endif

#ifdef NON_MATCHING
// 5/6 words differ
void fldUnqActionSetPaused(gfdTask *a0, bool a1)
{
    fldSmokeBallUpdateWork *work = (fldSmokeBallUpdateWork *)a0->workData;
    u16 paused;
    if (a1 & 1)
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
INCLUDE_ASM(fldUnqActionSetPaused);
#endif

bool fldLocalCheckSmkBallEnd(gfdTask *a1)
{
    fldSmokeBallWork *work = (fldSmokeBallWork *)a1->workData;
    return !work->ballHit && work->step == 4;
}

bool fldLocalCheckSmkBall(gfdTask *a1)
{
    fldSmokeBallWork *work = (fldSmokeBallWork *)a1->workData;
    return !work->ballHit && work->step == 5;
}

INCLUDE_ASM(fldSmokeBallLoad);
bool fldSmokeBallIsReady(fldSmokeBallReadyWork *a0)
{
    if (fldEPLCheckReady(a0->pTask) & 1)
    {
        if (a0->pWaitFlags == NULL || (a0->pWaitFlags->flags & 1))
        {
            return true;
        }
    }
    return false;
}

void fldSmokeBallSetDone(fldSmokeBallWork *a0)
{
    a0->step = 1;
}

INCLUDE_ASM(fldSmokeBallUpdateState);
INCLUDE_ASM(fldSmokeBallRestoreUnit);
INCLUDE_ASM(fldWeatherStart);
INCLUDE_ASM(fldNoop_1);
void fldWeatherEnd(gfdTask *a0)
{
    gfdTask **work = (gfdTask **)a0->workData;

    gfdTaskKill(*work);
    gfdMemFree(work);
}
