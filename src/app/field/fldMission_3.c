#include "include_asm.h"
#include "app/field/fldMission_3.h"
#include "app/battle/gui/btlGuiResult.h"

void fldMissionAcceFadeInit(fldMissionAcceFade *a0, fldMissionAcceOrder *a1, s32 a2)
{
    a0->phase = 0x200000001LL;
    a0->order = (s64)a1;
    a0->enabled = 0;
    a0->fadeTime = 0.0f;
    a0->fadeState = 0;
    s32 (*pKeys)[2] = (s32 (*)[2])a1->pKeys;
    if (a2 != 0) {
        a0->level = pKeys[a1->keyIndex - 1][1];
    } else {
        a0->level = pKeys[0][1];
    }
}

INCLUDE_ASM(cmpFadeAnimInit);
void fldMissionAcceFadeReset(fldMissionAcceFade *a0, s32 a1)
{
    ((s32 *)&a0->phase)[1] = 0;
    a0->enabled = 0;
    a0->fadeState = 0;
    a0->fadeTime = (f32)a1 / 30.0f;
}

#ifdef NON_MATCHING
// 30/74 words differ
void fldMissionAcceSlideUpdate(fldMissionAcceSlide *a0, f32 a1)
{
    char found[4];
    f32 timer;

    if (a0->phase == 2) {
        return;
    }
    if (a0->phase == 1) {
        timer = a0->timer;
    } else {
        if (a0->phase != 0 || a0->timer + 0.0001f < a0->duration) {
            goto advance;
        }
        a0->phase = 1;
        a0->timer = 0.0f;
        timer = 0.0f;
    }
    if ((s32)(timer * 3000.0f) % 100 > 98) {
        timer = timer + 0.001f;
    }
    s32 frame = (s32)(timer * 30.0f);
    if (a0->mode == 2) {
        fldSplineKeySample((fldFadeParam *)a0->pOrder, frame, (fldFadeTarget *)&a0->slidePos, found);
        if (found[0] == 0) {
            goto advance;
        }
    } else {
        a0->slidePos = fldMissionAcceOrderFindKey((fldMissionAcceOrder *)a0->pOrder, frame, found);
        if (found[0] == 0) {
            goto advance;
        }
    }
    a0->phase = 2;
advance:
    a0->timer = a0->timer + a1;
}

#else
#ifdef NON_MATCHING
// 30/76 words differ
void fldMissionAcceSlideUpdate(fldMissionAcceSlide *a0, f32 a1)
{
    char found[4];
    f32 timer;

    if (a0->phase == 2) {
        return;
    }
    if (a0->phase == 1) {
        timer = a0->timer;
    } else {
        if (a0->phase != 0 || a0->timer + 0.0001f < a0->duration) {
            goto advance;
        }
        a0->phase = 1;
        a0->timer = 0.0f;
        timer = 0.0f;
    }
    if ((s32)(timer * 3000.0f) % 100 > 98) {
        timer = timer + 0.001f;
    }
    s32 frame = (s32)(timer * 30.0f);
    if (a0->mode == 2) {
        fldSplineKeySample((fldFadeParam *)a0->pOrder, frame, (fldFadeTarget *)&a0->slidePos, found);
        if (found[0] == 0) {
            goto advance;
        }
    } else {
        a0->slidePos = fldMissionAcceOrderFindKey((fldMissionAcceOrder *)a0->pOrder, frame, found);
        if (found[0] == 0) {
            goto advance;
        }
    }
    a0->phase = 2;
advance:
    a0->timer = a0->timer + a1;
}
#else
INCLUDE_ASM(fldMissionAcceSlideUpdate);
#endif

#endif

s32 fldTimeToFrame30(f32 a1)
{
    if ((s32)(a1 * 3000.0f) % 100 > 98) {
        a1 = a1 + 0.001f;
    }
    return (s32)(a1 * 30.0f);
}

INCLUDE_ASM(fldSplineKeySample);
INCLUDE_ASM(fldMissionAcceFadeFindKey);
INCLUDE_ASM(fldMissionAcceOrderFindKey);
bool fldMissionAcceSlideIsEnd(fldMissionAcceSlide *a0)
{
    return a0->phase == 2;
}

bool fldMissionAcceSlideIsStart(fldMissionAcceSlide *a0)
{
    return a0->phase == 0;
}

#ifdef NON_MATCHING
// 8/9 words differ
void fldTweenResetAll(fldMissionAcceTween *a0)
{
    a0->state = 2;
    a0->stepNo = 0;
    a0->phase = 0;
    a0->isReversed = 0;
    a0->isActive = 0;
    a0->curY = 0.0f;
    a0->tweenDur = 0.0f;
    a0->tweenTime = 0.0f;
    a0->tweenElapsed = 0.0f;
    a0->easeT = 0.0f;
    a0->startX = 0.0f;
    a0->endX = 0.0f;
    a0->curX = 0.0f;
    a0->unk2c[0] = 0;
    a0->unk2c[1] = 0;
    a0->unk2c[2] = 0;
    a0->unk2c[3] = 0;
    a0->startY = 0.0f;
    a0->unk34[0] = 0;
    a0->unk34[1] = 0;
    a0->unk34[2] = 0;
    a0->unk34[3] = 0;
    a0->endY = 0.0f;
    a0->unk3c[0] = 0;
    a0->unk3c[1] = 0;
    a0->unk3c[2] = 0;
    a0->unk3c[3] = 0;
}

#else
#ifdef NON_MATCHING
// 8/12 words differ
void fldTweenResetAll(fldMissionAcceTween *a0)
{
    a0->state = 2;
    a0->stepNo = 0;
    a0->phase = 0;
    a0->isReversed = 0;
    a0->isActive = 0;
    a0->curY = 0.0f;
    a0->tweenDur = 0.0f;
    a0->tweenTime = 0.0f;
    a0->tweenElapsed = 0.0f;
    a0->easeT = 0.0f;
    a0->startX = 0.0f;
    a0->endX = 0.0f;
    a0->curX = 0.0f;
    a0->unk2c[0] = 0;
    a0->unk2c[1] = 0;
    a0->unk2c[2] = 0;
    a0->unk2c[3] = 0;
    a0->startY = 0.0f;
    a0->unk34[0] = 0;
    a0->unk34[1] = 0;
    a0->unk34[2] = 0;
    a0->unk34[3] = 0;
    a0->endY = 0.0f;
    a0->unk3c[0] = 0;
    a0->unk3c[1] = 0;
    a0->unk3c[2] = 0;
    a0->unk3c[3] = 0;
}
#else
INCLUDE_ASM(fldTweenResetAll);
#endif

#endif

#ifdef NON_MATCHING
// 9/12 words differ
void royalAwardUpdate(gameTweenValue *a0, f32 a1)
{
    a0->kind = 2;
    a0->flags = 0;
    a0->count = 0;
    a0->easeId = 0;
    a0->valueXY = 0;
    a0->unk2c[0] = 0;
    a0->unk2c[1] = 0;
    a0->unk2c[2] = 0;
    a0->unk2c[3] = 0;
    ((f32 *)&a0->valueXY)[0] = a1;
    ((f32 *)&a0->valueXY)[1] = a1;
    a0->value = a1;
    a0->pTarget = 0;
    a0->pCallback = 0;
    a0->timeLeft = 0;
}

#else
INCLUDE_ASM(royalAwardUpdate);
#endif

#ifdef NON_MATCHING
// 18/21 words differ
void fldTweenRecordCopy(fldTweenRecord *a0, u32 *a1)
{
    a0->state = 2;
    a0->count = 0;
    a0->param = 0;
    a0->isActive = 1;
    a0->pNext = 0;
    a0->pPrev = 0;
    a0->pData = 0;
    a0->valA = a1[0];
    a0->valB = a1[1];
    a0->valC = a1[0];
    a0->valD = a1[1];
    a0->valE = a1[0];
    a0->param = a1[1];
}

#else
INCLUDE_ASM(fldTweenRecordCopy);
#endif

INCLUDE_ASM(cmpTweenInit);
INCLUDE_ASM(fldMissionAcceTweenInit);
INCLUDE_ASM(btlMissionAcceTweenUpdate);
#ifdef NON_MATCHING
// 7/7 words differ
void btlLerpVec2(btlPointF *a1, btlPointF *a2, btlPointF *a3, f32 a4)
{
    f32 y = a2->y;
    f32 y2 = a3->y;
    f32 x = a2->x + (a3->x - a2->x) * a4;

    a1->x = x;
    a1->y = y + (y2 - y) * a4;
}

#else
INCLUDE_ASM(btlLerpVec2);
#endif

bool btlMenuIsStateSelect(s32 *a1)
{
    return *a1 == 1;
}

bool btlMenuIsStateConfirm(s32 *a1)
{
    return *a1 == 2;
}

bool btlMenuIsStateIdle(s32 *a1)
{
    return *a1 == 0;
}

f32 btlGetActiveValue(btlTweenValue *a0)
{
    if (a0->active)
    {
        return a0->value;
    }
    return 0.0f;
}

INCLUDE_ASM(btlWrapIndex);
f32 *fldTimeAccumulate(f32 *result, f32 delta)
{
    f32 time = *result + delta;

    if (time > 90000000.0f)
    {
        time = 86400.0f;
    }
    *result = time;
    return result;
}
