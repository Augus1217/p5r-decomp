#include "include_asm.h"
#include "app/calendar/date/cldDate.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(cldDateDrawStart);
INCLUDE_ASM(cldDateUpdateTask);
INCLUDE_ASM(dateDrawShutdown);
INCLUDE_ASM(cldDateDrawFrame);
INCLUDE_ASM(cldDateDrawSlots);
INCLUDE_ASM(cldDateDrawIcon);
INCLUDE_ASM(cldDateDrawCursor);
INCLUDE_ASM(cldDateUpdateAnim);
INCLUDE_ASM(cldDateSetShow);
s32 cldDateIsDispOn(gfdTask *a0)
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
INCLUDE_ASM(cldDateGetDrawDispIm);
#endif

INCLUDE_ASM(cldDateDrawSetDayTime);
INCLUDE_ASM(cldDateSetVisible);
s32 cldDateIsChanged(void)
{
    cldDateAnimWork *work = (cldDateAnimWork *)pDateDrawTask->workData;

    return (work->flags & 6) != 0;
}

INCLUDE_ASM(cldDateIsTypeChanging);
INCLUDE_ASM(cldSetDateDrawShow);
INCLUDE_ASM(cldDateIsDispAllowed);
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
INCLUDE_ASM(cldDateIsOverrideOff);
#endif

INCLUDE_ASM(cldDateStartTimeChange);
INCLUDE_ASM(cldDateTaskCanRun);
INCLUDE_ASM(cldDateIsTimeChangeActive);
INCLUDE_ASM(cldDateGetTime);
INCLUDE_ASM(cldDateGetWeatherType);
INCLUDE_ASM(cldDateDrawIsFinished);
INCLUDE_ASM(cldDateRequestRefresh);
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
INCLUDE_ASM(cldTimerAdvance);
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
