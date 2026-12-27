#include "include_asm.h"
#include "app/calendar/date/cldDate.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "app/graphics/sprite/sprMainEx.h"
#include "app/calendar/calendar.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(cldDateDrawStart);
INCLUDE_ASM(cldDateUpdateTask);
void dateDrawShutdown(gfdTask *id)
{
    gfdTask_tag_48_t *work = id->workData;

    cldDateUpdatePanels((cldDateMainWork *)work);
    if (work->scrollPos != 0)
    {
        gfdTextureReleaseInside((gfdName *)work->scrollPos);
        work->scrollPos = 0;
    }
    gfdMemFree(work);
    pDateDrawTask = NULL;
}

INCLUDE_ASM(cldDateDrawFrame);
INCLUDE_ASM(cldDateDrawSlots);
#ifdef NON_MATCHING
// 49/58 words differ
s32 cldDateDrawIcon(cldIconWork *pWork)
{
    if (cldGetTodayTotal(pWork->totalDay) & 1)
    {
        return 1;
    }
    if (cldGetMonthLength(pWork->totalDay) & 1)
    {
        return 3;
    }
    if (cldGetYear(pWork->totalDay) & 1)
    {
        return 4;
    }
    if (cldGetMonth(pWork->totalDay) & 1)
    {
        return 5;
    }
    if (cldGetDay(pWork->totalDay) & 1)
    {
        return 6;
    }
    if (cldGetWeekday(pWork->totalDay) & 1)
    {
        return 7;
    }
    return -(~cldChkDayStartToEnd(pWork->totalDay, 3, 15, 3, 15) & 1);
}

#else
#ifdef NON_MATCHING
// 49/60 words differ
s32 cldDateDrawIcon(cldIconWork *pWork)
{
    s32 icon;

    if (cldGetTodayTotal(pWork->totalDay) & 1) {
        icon = 1;
    } else if (cldGetMonthLength(pWork->totalDay) & 1) {
        icon = 3;
    } else if (cldGetYear(pWork->totalDay) & 1) {
        icon = 4;
    } else if (cldGetMonth(pWork->totalDay) & 1) {
        icon = 5;
    } else if (cldGetDay(pWork->totalDay) & 1) {
        icon = 6;
    } else if (cldGetWeekday(pWork->totalDay) & 1) {
        icon = 7;
    } else {
        icon = -(~cldChkDayStartToEnd(pWork->totalDay, 3, 15, 3, 15) & 1);
    }
    return icon;
}
#else
INCLUDE_ASM(cldDateDrawIcon);
#endif

#endif

INCLUDE_ASM(cldDateDrawCursor);
INCLUDE_ASM(cldDateUpdateAnim);
INCLUDE_ASM(cldDateSetShow);
s32 cldDateIsDispOn(gfdTask *pTask)
{
    cldDateAnimWork *work = (cldDateAnimWork *)pDateDrawTask->workData;

    return work->flags & 1;
}

#ifdef NON_MATCHING
// 1/6 words differ
char cldDateGetDrawDispIm(void)
{
    cldDateAnimWork *work = (cldDateAnimWork *)pDateDrawTask->workData;
    s32 flags = work->flags;

    return flags & 1;
}

#else
#ifdef NON_MATCHING
// 1/6 words differ
char cldDateGetDrawDispIm(void)
{
    cldDateAnimWork *work = (cldDateAnimWork *)pDateDrawTask->workData;

    return work->flags & 1;
}

#else
INCLUDE_ASM(cldDateGetDrawDispIm);
#endif

#endif

INCLUDE_ASM(cldDateDrawSetDayTime);
INCLUDE_ASM(cldDateSetVisible);
s32 cldDateIsChanged(void)
{
    cldDateAnimWork *work = (cldDateAnimWork *)pDateDrawTask->workData;

    return (work->flags & 6) != 0;
}

s32 cldDateIsTypeChanging(void)
{
    cldDateAnimWork *work = (cldDateAnimWork *)pDateDrawTask->workData;

    return (work->flags & 0x178) != 0;
}

INCLUDE_ASM(cldSetDateDrawShow);
#ifdef NON_MATCHING
// 2/42 words differ
s32 cldDateIsDispAllowed(void)
{
    cldDateAnimWork *work = (cldDateAnimWork *)pDateDrawTask->workData;

    if (datGetFlag(0x50000014))
    {
        return 0;
    }
    if (datGetFlag(0x50000015))
    {
        return 0;
    }
    if (datGetFlag(0x50000016))
    {
        return 0;
    }
    if (datGetFlag(0x40000026))
    {
        return 0;
    }
    return (work->flags & 0x2000) != 0;
}

#else
s32 cldDateIsDispAllowed(void)
{
    cldIconWork *pWork = (cldIconWork *)pDateDrawTask->workData;

    if (datGetFlag(0x50000014)) {
        return 0;
    }
    if (datGetFlag(0x50000015)) {
        return 0;
    }
    if (datGetFlag(0x50000016)) {
        return 0;
    }
    if (datGetFlag(0x40000026)) {
        return 0;
    }
    return (pWork->subFlags & 0x20) != 0;
}

#endif

INCLUDE_ASM(cldDateSnapshotState);
INCLUDE_ASM(cldDateRefreshState);
INCLUDE_ASM(cldDateDrawNumbers);
INCLUDE_ASM(cldDateStartRoll);
#ifdef NON_MATCHING
// 3/7 words differ
s32 cldDateIsOverrideOff(void)
{
    cldDateAnimWork *work = (cldDateAnimWork *)pDateDrawTask->workData;

    return !(work->flags & 0x20);
}

#else
#ifdef NON_MATCHING
// 3/7 words differ
s32 cldDateIsOverrideOff(void)
{
    cldDateAnimWork *work = (cldDateAnimWork *)pDateDrawTask->workData;

    return (work->flags & 0x20) == 0;
}

#else
INCLUDE_ASM(cldDateIsOverrideOff);
#endif

#endif

INCLUDE_ASM(cldDateStartTimeChange);
INCLUDE_ASM(cldDateTaskCanRun);
s32 cldDateIsTimeChangeActive(void)
{
    return gfdTaskFindByName("Time Change Effect") != NULL;
}

#ifdef NON_MATCHING
// 1/5 words differ
s32 cldDateGetTime(void)
{
    gfdTask_tag_48_t *pWorkData = pDateDrawTask->workData;
    return pWorkData->field_2a8;
}

#else
INCLUDE_ASM(cldDateGetTime);
#endif

INCLUDE_ASM(cldDateGetWeatherType);
INCLUDE_ASM(cldDateDrawIsFinished);
void cldDateRequestRefresh(void)
{
    if (pDateDrawTask != NULL)
    {
        cldDateAnimWork *work = (cldDateAnimWork *)pDateDrawTask->workData;

        work->flags |= 0x800;
    }
}

INCLUDE_ASM(cldDateSetFakeDate);
INCLUDE_ASM(cldDateUpdateSlots);
INCLUDE_ASM(cldDateChangeDispTaskExit);
INCLUDE_ASM(scrCommand_FAKE_DATE_SET);
INCLUDE_ASM(scrCommand_FAKE_DATE_RESET);
INCLUDE_ASM(cldDateUpdateCursor);
INCLUDE_ASM(cldDrawWeekLabels);
INCLUDE_ASM(cldDateInitEntry);
INCLUDE_ASM(cldDateSpawnRandom);
INCLUDE_ASM(cldDateTickTimer);
INCLUDE_ASM(cldOrbitUpdate);
INCLUDE_ASM(cldSpriteDraw);
INCLUDE_ASM(cldParticleInit);
INCLUDE_ASM(cldDateTickTimerAlt);
bool cldTimerAdvance(cldTimer *pTimer, f32 deltaTime)
{
    f32 t = pTimer->elapsed + deltaTime;

    pTimer->elapsed = t;
    return t > 1.3333334f;
}

INCLUDE_ASM(cldEffectDraw);
INCLUDE_ASM(cldDateRunCallback);
INCLUDE_ASM(cldPulseDraw);
INCLUDE_ASM(cldSparkleDraw);
INCLUDE_ASM(cldClockDraw);
INCLUDE_ASM(cldTimerInit);
INCLUDE_ASM(cldTimerUpdate);
INCLUDE_ASM(cldDecoDrawRight);
INCLUDE_ASM(cldDecoDrawLeft);
INCLUDE_ASM(cldSignDraw);
INCLUDE_ASM(cldGlowDraw);
INCLUDE_ASM(cldKeyframeSample);
INCLUDE_ASM(cldSparkInit);
INCLUDE_ASM(cldPathStep);
