#include "include_asm.h"
#include "app/community/cmmEvent.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"
#include "app/camp/cmpDrawRate.h"
#include "app/utility/utlTableInfo.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(cmmEventPoemInputSetup);
INCLUDE_ASM(cmmEventTaskStart);
#ifdef NON_MATCHING
// 4/11 words differ
s32 cmmEventCheckTaskExist(void)
{
    gfdTask *task;
    if (cmmEventTaskUid && (task = gfdTaskFindByUID(cmmEventTaskUid)) != NULL) {
        return gfdTaskExist(task);
    }
    return 0;
}

#else
INCLUDE_ASM(cmmEventCheckTaskExist);
#endif

INCLUDE_ASM(royalCampCardTexUpdate);
INCLUDE_ASM(cmmEventTaskDrawNull);
INCLUDE_ASM(cmmEventTaskEnd);
INCLUDE_ASM(cmmEventPoemTaskStart);
s32 cmmEventPoemIsRunning(void)
{
    return cmmEventPoemTaskUid != 0;
}

INCLUDE_ASM(cmmEventPoemTaskUpdate);
INCLUDE_ASM(cmmEventPoemTaskDestroy);
gfdTask *cmmEventPoemRequestFadeOut(void)
{
    gfdTask *task = NULL;

    if (cmmEventPoemTaskUid) {
        task = gfdTaskFindByUID(cmmEventPoemTaskUid);
        if (task && task->workData) {
            task->workData->result |= 0x10000;
        }
    }
    return task;
}

gfdTask *cmmEventPoemRequestStart(void)
{
    gfdTask *task = NULL;

    if (cmmEventPoemTaskUid) {
        task = gfdTaskFindByUID(cmmEventPoemTaskUid);
        if (task && task->workData) {
            task->workData->result |= 0x20000;
        }
    }
    return task;
}

gfdTask *btlMainTaskSetFlag(void)
{
    gfdTask *task = NULL;

    if (cmmEventPoemTaskUid) {
        task = gfdTaskFindByUID(cmmEventPoemTaskUid);
        if (task && task->workData) {
            task->workData->result |= 0x40000;
        }
    }
    return task;
}

INCLUDE_ASM(cmmTimeWarpStart);
INCLUDE_ASM(cmmTimeWarpCheckExist);
INCLUDE_ASM(cmmTimeWarpUpdate);
INCLUDE_ASM(cmmTimeWarpDrawNull);
INCLUDE_ASM(cmmMiscEndModelTask);
INCLUDE_ASM(cmmMiscStartEventIntrgIn);
INCLUDE_ASM(cmmMiscIsEventIntrgInActive);
INCLUDE_ASM(cmmTimeWarp2Update);
INCLUDE_ASM(cmmTimeWarp2DrawNull);
INCLUDE_ASM(cmmMiscEndEventIntrgIn);
INCLUDE_ASM(cmmEventOpenUpdate);
INCLUDE_ASM(cmmEventRankUpUpdate);
INCLUDE_ASM(cmmEventRankMaxUpdate);
INCLUDE_ASM(cmmEventReverseUpdate);
INCLUDE_ASM(cmmEventUprightUpdate);
INCLUDE_ASM(cmmEventBrokenUpdate);
INCLUDE_ASM(cmmEventOpenLongUpdate);
INCLUDE_ASM(cmmEventUpdateEffectEnd);
#ifdef NON_MATCHING
// 5/77 words differ
s32 cmmEventUpdateEffectFlags(cmmEventOpenWork *a0)
{
    f32 timer = a0->timer;
    s32 frame = (s32)__builtin_roundf(timer * 30.0f);
    s32 flags;

    if (frame > 62) {
        return 1;
    }
    flags = a0->workFlags;
    if (frame >= 47 && !(flags & 1)) {
        if (!(a0->fadeTimer < 0.0f)) {
            a0->fadeTimer = timer;
        }
        flags |= 1;
        a0->workFlags = flags;
    }
    if (frame > 47 && !(flags & 2)) {
        if (!(a0->posTimer < 0.0f)) {
            a0->posTimer = timer;
        }
        if (!(a0->scaleTimer < 0.0f)) {
            a0->scaleTimer = timer;
        }
        flags |= 6;
        a0->workFlags = flags;
    }
    if (frame >= 49 && !(flags & 8)) {
        if (!(a0->alphaTimer < 0.0f)) {
            a0->alphaTimer = timer;
        }
        a0->workFlags = flags | 8;
    }
    cmmEventUpdateKeyframe((cmmEventKeyframe *)&a0->pFadeStart, timer);
    cmmEventUpdateKeyframe((cmmEventKeyframe *)&a0->pPosStart, timer);
    cmmEventUpdateKeyframe((cmmEventKeyframe *)&a0->pScaleStart, timer);
    cmmEventUpdateKeyframe((cmmEventKeyframe *)&a0->pAlphaStart, timer);
    return 0;
}
#else
INCLUDE_ASM(cmmEventUpdateEffectFlags);
#endif

#ifdef NON_MATCHING
// 23/35 words differ
void cmmEventUpdateKeyframe(cmmEventKeyframe *a0, f32 a1)
{
    f32 rate = cmpDrawCalcRate(a1 - a0->startTime, 0.0f, a0->duration, a0->curveType);
    cmmEventKeyEnd *pStart = (cmmEventKeyEnd *)a0->pStart;
    cmmEventKeyEnd *pEnd = a0->pEnd;

    if (rate <= 0.0f) {
        a0->x = pStart->x;
        a0->y = pStart->y;
        a0->z = pStart->z;
        a0->w = pStart->w;
    } else if (rate >= 1.0f) {
        a0->x = pEnd->x;
        a0->y = pEnd->y;
        a0->z = pEnd->z;
        a0->w = pEnd->w;
    } else {
        a0->x = pStart->x + rate * (pEnd->x - pStart->x);
        a0->y = pStart->y + rate * (pEnd->y - pStart->y);
        a0->z = pStart->z + rate * (pEnd->z - pStart->z);
        a0->w = pStart->w + rate * (pEnd->w - pStart->w);
    }
}
#else
INCLUDE_ASM(cmmEventUpdateKeyframe);
#endif
