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
s64 cmmEventTaskDrawNull(void)
{
    return 0;
}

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
            gfdTask_tag_48_t *pWorkData = task->workData;
            pWorkData->result |= 0x10000;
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
            gfdTask_tag_48_t *pWorkData = task->workData;
            pWorkData->result |= 0x20000;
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
            gfdTask_tag_48_t *pWorkData = task->workData;
            pWorkData->result |= 0x40000;
        }
    }
    return task;
}

INCLUDE_ASM(cmmTimeWarpStart);
INCLUDE_ASM(cmmTimeWarpCheckExist);
INCLUDE_ASM(cmmTimeWarpUpdate);
s64 cmmTimeWarpDrawNull(void)
{
    return 0;
}

INCLUDE_ASM(cmmMiscEndModelTask);
INCLUDE_ASM(cmmMiscStartEventIntrgIn);
INCLUDE_ASM(cmmMiscIsEventIntrgInActive);
INCLUDE_ASM(cmmTimeWarp2Update);
s64 cmmTimeWarp2DrawNull(void)
{
    return 0;
}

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
s32 cmmEventUpdateEffectFlags(cmmEventOpenWork *pWork)
{
    f32 timer = pWork->timer;
    s32 frame = (s32)__builtin_roundf(timer * 30.0f);
    s32 flags;

    if (frame > 62) {
        return 1;
    }
    flags = pWork->workFlags;
    if (frame >= 47 && !(flags & 1)) {
        if (!(pWork->fadeTimer < 0.0f)) {
            pWork->fadeTimer = timer;
        }
        flags |= 1;
        pWork->workFlags = flags;
    }
    if (frame > 47 && !(flags & 2)) {
        if (!(pWork->posTimer < 0.0f)) {
            pWork->posTimer = timer;
        }
        if (!(pWork->scaleTimer < 0.0f)) {
            pWork->scaleTimer = timer;
        }
        flags |= 6;
        pWork->workFlags = flags;
    }
    if (frame >= 49 && !(flags & 8)) {
        if (!(pWork->alphaTimer < 0.0f)) {
            pWork->alphaTimer = timer;
        }
        pWork->workFlags = flags | 8;
    }
    cmmEventUpdateKeyframe((cmmEventKeyframe *)&pWork->pFadeStart, timer);
    cmmEventUpdateKeyframe((cmmEventKeyframe *)&pWork->pPosStart, timer);
    cmmEventUpdateKeyframe((cmmEventKeyframe *)&pWork->pScaleStart, timer);
    cmmEventUpdateKeyframe((cmmEventKeyframe *)&pWork->pAlphaStart, timer);
    return 0;
}

#else
s32 cmmEventUpdateEffectFlags(cmmEventOpenWork *pWork)
{
    f32 timer;
    s32 frame;
    s32 flags;

    timer = pWork->timer;
    frame = (s32)__builtin_roundf(timer * 30.0f);
    if (frame > 62)
    {
        return 1;
    }
    flags = pWork->workFlags;
    if (frame >= 47 && (flags & 1) == 0)
    {
        if (!(pWork->fadeTimer < 0.0f))
        {
            pWork->fadeTimer = timer;
        }
        flags |= 1;
        pWork->workFlags = flags;
    }
    if (frame > 47 && (flags & 2) == 0)
    {
        if (!(pWork->posTimer < 0.0f))
        {
            pWork->posTimer = timer;
        }
        if (!(pWork->scaleTimer < 0.0f))
        {
            pWork->scaleTimer = timer;
        }
        flags |= 6;
        pWork->workFlags = flags;
    }
    if (frame >= 49 && (flags & 8) == 0)
    {
        if (!(pWork->alphaTimer < 0.0f))
        {
            pWork->alphaTimer = timer;
        }
        pWork->workFlags = flags | 8;
    }
    cmmEventUpdateKeyframe((cmmEventKeyframe *)&pWork->pFadeStart, timer);
    cmmEventUpdateKeyframe((cmmEventKeyframe *)&pWork->pPosStart, timer);
    cmmEventUpdateKeyframe((cmmEventKeyframe *)&pWork->pScaleStart, timer);
    cmmEventUpdateKeyframe((cmmEventKeyframe *)&pWork->pAlphaStart, timer);
    return 0;
}

#endif

#ifdef NON_MATCHING
// 23/35 words differ
f32 cmmEventUpdateKeyframe(cmmEventKeyframe *pKeyframe, f32 time)
{
    f32 rate = cmpDrawCalcRate(time - pKeyframe->startTime, 0.0f, pKeyframe->duration, pKeyframe->curveType);
    cmmEventKeyEnd *pStart = (cmmEventKeyEnd *)pKeyframe->pStart;
    cmmEventKeyEnd *pEnd = pKeyframe->pEnd;

    if (rate <= 0.0f) {
        pKeyframe->x = pStart->x;
        pKeyframe->y = pStart->y;
        pKeyframe->z = pStart->z;
        pKeyframe->w = pStart->w;
    } else if (rate >= 1.0f) {
        pKeyframe->x = pEnd->x;
        pKeyframe->y = pEnd->y;
        pKeyframe->z = pEnd->z;
        pKeyframe->w = pEnd->w;
    } else {
        pKeyframe->x = pStart->x + rate * (pEnd->x - pStart->x);
        pKeyframe->y = pStart->y + rate * (pEnd->y - pStart->y);
        pKeyframe->z = pStart->z + rate * (pEnd->z - pStart->z);
        pKeyframe->w = pStart->w + rate * (pEnd->w - pStart->w);
    }
}

#else
#ifdef NON_MATCHING
// 2/64 words differ
f32 cmmEventUpdateKeyframe(cmmEventKeyframe *pKey, f32 time)
{
    f32 rate;
    f32 startX;
    f32 endX;
    cmmEventKeyEnd *pStart;
    cmmEventKeyEnd *pEnd;

    rate = cmpDrawCalcRate(time - pKey->startTime, 0.0f, pKey->duration, pKey->curveType);
    pStart = (cmmEventKeyEnd *)pKey->pStart;
    startX = pStart->x;
    if (rate <= 0.0f)
    {
        pKey->x = startX;
        pKey->y = pStart->y;
        pKey->z = pStart->z;
        pKey->w = pStart->w;
    }
    else
    {
        pEnd = pKey->pEnd;
        endX = pEnd->x;
        if (rate >= 1.0f)
        {
            pKey->x = endX;
            pKey->y = pEnd->y;
            pKey->z = pEnd->z;
            pKey->w = pEnd->w;
        }
        else
        {
            pKey->x = startX + rate * (endX - startX);
            pKey->y = pStart->y + rate * (pEnd->y - pStart->y);
            pKey->z = pStart->z + rate * (pEnd->z - pStart->z);
            pKey->w = pStart->w + rate * (pEnd->w - pStart->w);
        }
    }
}

#else
f32 cmmEventUpdateKeyframe(cmmEventKeyframe *pKey, f32 time)
{
    f32 rate = cmpDrawCalcRate(time - pKey->startTime, 0.0f, pKey->duration, pKey->curveType);
    cmmEventKeyEnd *pStart = (cmmEventKeyEnd *)pKey->pStart;
    f32 x = pStart->x;
    if (rate <= 0.0f) {
        pKey->x = x;
        pKey->y = pStart->y;
        pKey->z = pStart->z;
        pKey->w = pStart->w;
    } else {
        cmmEventKeyEnd *pEnd = pKey->pEnd;
        f32 endX = pEnd->x;
        if (rate >= 1.0f) {
            pKey->x = endX;
            pKey->y = pEnd->y;
            pKey->z = pEnd->z;
            pKey->w = pEnd->w;
        } else {
            pKey->x = x + rate * (endX - x);
            pKey->y = pStart->y + rate * (pEnd->y - pStart->y);
            pKey->z = pStart->z + rate * (pEnd->z - pStart->z);
            pKey->w = pStart->w + rate * (pEnd->w - pStart->w);
        }
    }
    return rate;
}

#endif

#endif
