#include "include_asm.h"
#include "app/field/fldMission_3.h"
#include "app/battle/gui/btlGuiResult.h"

void fldMissionAcceFadeInit(fldMissionAcceFade *pFade, fldMissionAcceOrder *pOrder, s32 bLast)
{
    pFade->phase = 0x200000001LL;
    pFade->order = (s64)pOrder;
    pFade->enabled = 0;
    pFade->fadeTime = 0.0f;
    pFade->fadeState = 0;
    s32 (*pKeys)[2] = (s32 (*)[2])pOrder->pKeys;
    if (bLast != 0) {
        pFade->level = pKeys[pOrder->keyIndex - 1][1];
    } else {
        pFade->level = pKeys[0][1];
    }
}

#ifdef NON_MATCHING
// 5/20 words differ
void cmpFadeAnimInit(cmpFadeAnim *pAnim, cmpFadeKeyTable *pTable, s32 bLast)
{
    s32 (*pKeys)[3];
    s64 index;
    s32 startFrame;
    s32 frameCount;

    pAnim->dims = 0x200000002LL;
    pAnim->pKeyTable = (s64)pTable;
    pAnim->mode = 0;
    memset(pAnim->pad_c, 0, 8);
    pKeys = (s32 (*)[3])pTable->pKeys;
    if (bLast != 0) {
        index = pTable->keyCount - 1LL;
    } else {
        index = 0;
    }
    startFrame = pKeys[index][1];
    frameCount = pKeys[index][2];
    pAnim->startFrame = startFrame;
    pAnim->frameCount = frameCount;
    pAnim->frameIndex = 0;
    memset(pAnim->pad_2c, 0, 4);
}

#else
#ifdef NON_MATCHING
// 12/20 words differ
void cmpFadeAnimInit(cmpFadeAnim *pAnim, cmpFadeKeyTable *pTable, s32 bLast)
{
    pAnim->dims = 0x200000002LL;
    pAnim->pKeyTable = (s64)pTable;
    pAnim->mode = 0;
    memset(pAnim->pad_c, 0, sizeof(pAnim->pad_c));
    pAnim->unkc = 0;
    cmpFadeKeyFrame *pKeys = pTable->pKeys;
    s64 index = bLast ? pTable->keyCount - 1LL : 0;
    s32 startFrame = pKeys[index].startFrame;
    s32 endFrame = pKeys[index].endFrame;
    pAnim->startFrame = startFrame;
    pAnim->frameCount = endFrame;
    pAnim->frameIndex = 0;
    memset(pAnim->pad_2c, 0, sizeof(pAnim->pad_2c));
}
#else
INCLUDE_ASM(cmpFadeAnimInit);
#endif

#endif

void fldMissionAcceFadeReset(fldMissionAcceFade *pFade, s32 frames)
{
    ((s32 *)&pFade->phase)[1] = 0;
    pFade->enabled = 0;
    pFade->fadeState = 0;
    pFade->fadeTime = (f32)frames / 30.0f;
}

#ifdef NON_MATCHING
// 30/74 words differ
void fldMissionAcceSlideUpdate(fldMissionAcceSlide *pSlide, f32 dt)
{
    char found[4];
    f32 timer;

    if (pSlide->phase == 2) {
        return;
    }
    if (pSlide->phase == 1) {
        timer = pSlide->timer;
    } else {
        if (pSlide->phase != 0 || pSlide->timer + 0.0001f < pSlide->duration) {
            goto advance;
        }
        pSlide->phase = 1;
        pSlide->timer = 0.0f;
        timer = 0.0f;
    }
    if ((s32)(timer * 3000.0f) % 100 > 98) {
        timer = timer + 0.001f;
    }
    s32 frame = (s32)(timer * 30.0f);
    if (pSlide->mode == 2) {
        fldSplineKeySample((fldFadeParam *)pSlide->pOrder, frame, (fldFadeTarget *)&pSlide->slidePos, found);
        if (found[0] == 0) {
            goto advance;
        }
    } else {
        pSlide->slidePos = fldMissionAcceOrderFindKey(pSlide->pOrder, frame, found);
        if (found[0] == 0) {
            goto advance;
        }
    }
    pSlide->phase = 2;
advance:
    pSlide->timer = pSlide->timer + dt;
}

#else
#ifdef NON_MATCHING
// 30/76 words differ
void fldMissionAcceSlideUpdate(fldMissionAcceSlide *pSlide, f32 dt)
{
    char found[4];
    f32 timer;

    if (pSlide->phase == 2) {
        return;
    }
    if (pSlide->phase == 1) {
        timer = pSlide->timer;
    } else {
        if (pSlide->phase != 0 || pSlide->timer + 0.0001f < pSlide->duration) {
            goto advance;
        }
        pSlide->phase = 1;
        pSlide->timer = 0.0f;
        timer = 0.0f;
    }
    if ((s32)(timer * 3000.0f) % 100 > 98) {
        timer = timer + 0.001f;
    }
    s32 frame = (s32)(timer * 30.0f);
    if (pSlide->mode == 2) {
        fldSplineKeySample((fldFadeParam *)pSlide->pOrder, frame, (fldFadeTarget *)&pSlide->slidePos, found);
        if (found[0] == 0) {
            goto advance;
        }
    } else {
        pSlide->slidePos = fldMissionAcceOrderFindKey((fldMissionAcceOrder *)pSlide->pOrder, frame, found);
        if (found[0] == 0) {
            goto advance;
        }
    }
    pSlide->phase = 2;
advance:
    pSlide->timer = pSlide->timer + dt;
}

#else
#ifdef NON_MATCHING
// 30/76 words differ
void fldMissionAcceSlideUpdate(fldMissionAcceSlide *pSlide, f32 dt)
{
    f32 timer;
    s32 frame;
    char found[4];

    if (pSlide->phase == 2)
    {
        return;
    }
    if (pSlide->phase == 1)
    {
        timer = pSlide->timer;
    }
    else
    {
        if (pSlide->phase != 0 || pSlide->timer + 0.0001f < pSlide->duration)
        {
            goto advance;
        }
        pSlide->phase = 1;
        pSlide->timer = 0.0f;
        timer = 0.0f;
    }
    if ((s32)(timer * 3000.0f) % 100 > 98)
    {
        timer = timer + 0.001f;
    }
    frame = (s32)(timer * 30.0f);
    if (pSlide->mode == 2)
    {
        fldSplineKeySample((fldFadeParam *)pSlide->pOrder, frame, (fldFadeTarget *)&pSlide->slidePos, found);
        if (found[0] == 0)
        {
            goto advance;
        }
    }
    else
    {
        pSlide->slidePos = fldMissionAcceOrderFindKey((fldMissionAcceOrder *)pSlide->pOrder, frame, found);
        if (found[0] == 0)
        {
            goto advance;
        }
    }
    pSlide->phase = 2;
advance:
    pSlide->timer = pSlide->timer + dt;
}

#else
#ifdef NON_MATCHING
// 70/76 words differ
void fldMissionAcceSlideUpdate(fldMissionAcceSlide *pSlide, f32 dt)
{
    char found[4];
    f32 timer;
    s32 frame;
    s32 phase = pSlide->phase;

    if (phase == 2) {
        return;
    }
    if (phase == 1) {
        timer = pSlide->timer;
    } else {
        if (phase != 0 || pSlide->timer + 0.0001f < pSlide->duration) {
            pSlide->timer = pSlide->timer + dt;
            return;
        }
        pSlide->phase = 1;
        pSlide->timer = 0.0f;
        timer = 0.0f;
    }
    frame = fldTimeToFrame30(timer);
    if (pSlide->mode == 2) {
        fldSplineKeySample((fldFadeParam *)pSlide->pOrder, frame, (fldFadeTarget *)&pSlide->slidePos, found);
        if (found[0] != 0) {
            pSlide->phase = 2;
        }
    } else {
        pSlide->slidePos = fldMissionAcceOrderFindKey(pSlide->pOrder, frame, found);
        if (found[0] != 0) {
            pSlide->phase = 2;
        }
    }
    pSlide->timer = pSlide->timer + dt;
}

#else
#ifdef NON_MATCHING
// 69/76 words differ
void fldMissionAcceSlideUpdate(fldMissionAcceSlide *pSlide, f32 dt)
{
    char found[4];
    f32 timer;

    if (pSlide->phase == 2)
    {
        return;
    }
    if (pSlide->phase == 1)
    {
        timer = pSlide->timer;
    }
    else
    {
        if (pSlide->phase != 0 || pSlide->timer + 0.0001f < pSlide->duration)
        {
            pSlide->timer = pSlide->timer + dt;
            return;
        }
        pSlide->phase = 1;
        pSlide->timer = 0.0f;
        timer = 0.0f;
    }
    if ((s32)(timer * 3000.0f) % 100 > 98)
    {
        timer = timer + 0.001f;
    }
    s32 frame = (s32)(timer * 30.0f);
    if (pSlide->mode == 2)
    {
        fldSplineKeySample((fldFadeParam *)pSlide->pOrder, frame, (fldFadeTarget *)&pSlide->slidePos, found);
        if (found[0])
        {
            pSlide->phase = 2;
        }
    }
    else
    {
        pSlide->slidePos = fldMissionAcceOrderFindKey(pSlide->pOrder, frame, found);
        if (found[0])
        {
            pSlide->phase = 2;
        }
    }
    pSlide->timer = pSlide->timer + dt;
}

#else
#ifdef NON_MATCHING
// 41/76 words differ
void fldMissionAcceSlideUpdate(fldMissionAcceSlide *pSlide, f32 dt)
{
    char found[4];
    f32 timer;

    if (pSlide->phase != 2) {
        if (pSlide->phase == 1) {
            timer = pSlide->timer;
        } else {
            if (pSlide->phase != 0 || !(pSlide->timer + 0.0001f >= pSlide->duration)) {
                goto advance;
            }
            pSlide->phase = 1;
            pSlide->timer = 0.0f;
            timer = 0.0f;
        }
        if ((s32)(timer * 3000.0f) % 100 > 98) {
            timer = timer + 0.001f;
        }
        s32 frame = (s32)(timer * 30.0f);
        if (pSlide->mode == 2) {
            fldSplineKeySample((fldFadeParam *)pSlide->pOrder, frame, (fldFadeTarget *)&pSlide->slidePos, found);
            if (found[0] != 0) {
                goto done;
            }
            goto advance;
        } else {
            pSlide->slidePos = fldMissionAcceOrderFindKey(pSlide->pOrder, frame, found);
            if (found[0] == 0) {
                goto advance;
            }
        }
done:
        pSlide->phase = 2;
advance:
        pSlide->timer = pSlide->timer + dt;
    }
}
#else
INCLUDE_ASM(fldMissionAcceSlideUpdate);
#endif

#endif

#endif

#endif

#endif

#endif

s32 fldTimeToFrame30(f32 time)
{
    if ((s32)(time * 3000.0f) % 100 > 98) {
        time = time + 0.001f;
    }
    return (s32)(time * 30.0f);
}

INCLUDE_ASM(fldSplineKeySample);
INCLUDE_ASM(fldMissionAcceFadeFindKey);
INCLUDE_ASM(fldMissionAcceOrderFindKey);
bool fldMissionAcceSlideIsEnd(fldMissionAcceSlide *pSlide)
{
    return pSlide->phase == 2;
}

bool fldMissionAcceSlideIsStart(fldMissionAcceSlide *pSlide)
{
    return pSlide->phase == 0;
}

#ifdef NON_MATCHING
// 8/9 words differ
void fldTweenResetAll(fldMissionAcceTween *pTween)
{
    pTween->state = 2;
    pTween->stepNo = 0;
    pTween->phase = 0;
    pTween->isReversed = 0;
    pTween->isActive = 0;
    pTween->curY = 0.0f;
    pTween->tweenDur = 0.0f;
    pTween->tweenTime = 0.0f;
    pTween->tweenElapsed = 0.0f;
    pTween->easeT = 0.0f;
    pTween->startX = 0.0f;
    pTween->endX = 0.0f;
    pTween->curX = 0.0f;
    pTween->unk2c[0] = 0;
    pTween->unk2c[1] = 0;
    pTween->unk2c[2] = 0;
    pTween->unk2c[3] = 0;
    pTween->startY = 0.0f;
    pTween->unk34[0] = 0;
    pTween->unk34[1] = 0;
    pTween->unk34[2] = 0;
    pTween->unk34[3] = 0;
    pTween->endY = 0.0f;
    pTween->unk3c[0] = 0;
    pTween->unk3c[1] = 0;
    pTween->unk3c[2] = 0;
    pTween->unk3c[3] = 0;
}

#else
#ifdef NON_MATCHING
// 8/12 words differ
void fldTweenResetAll(fldMissionAcceTween *pTween)
{
    pTween->state = 2;
    pTween->stepNo = 0;
    pTween->phase = 0;
    pTween->isReversed = 0;
    pTween->isActive = 0;
    pTween->curY = 0.0f;
    pTween->tweenDur = 0.0f;
    pTween->tweenTime = 0.0f;
    pTween->tweenElapsed = 0.0f;
    pTween->easeT = 0.0f;
    pTween->startX = 0.0f;
    pTween->endX = 0.0f;
    pTween->curX = 0.0f;
    pTween->unk2c[0] = 0;
    pTween->unk2c[1] = 0;
    pTween->unk2c[2] = 0;
    pTween->unk2c[3] = 0;
    pTween->startY = 0.0f;
    pTween->unk34[0] = 0;
    pTween->unk34[1] = 0;
    pTween->unk34[2] = 0;
    pTween->unk34[3] = 0;
    pTween->endY = 0.0f;
    pTween->unk3c[0] = 0;
    pTween->unk3c[1] = 0;
    pTween->unk3c[2] = 0;
    pTween->unk3c[3] = 0;
}

#else
#ifdef NON_MATCHING
// 8/12 words differ
void fldTweenResetAll(fldMissionAcceTween *pTween)
{
    pTween->state = 2;
    pTween->stepNo = 0;
    pTween->phase = 0;
    pTween->isReversed = 0;
    pTween->isActive = 0;
    pTween->curY = 0.0f;
    pTween->tweenDur = 0.0f;
    pTween->tweenTime = 0.0f;
    pTween->tweenElapsed = 0.0f;
    pTween->easeT = 0.0f;
    pTween->startX = 0.0f;
    pTween->endX = 0.0f;
    pTween->curX = 0.0f;
    pTween->startY = 0.0f;
    pTween->endY = 0.0f;
    pTween->unk2c[0] = 0;
    pTween->unk2c[1] = 0;
    pTween->unk2c[2] = 0;
    pTween->unk2c[3] = 0;
    pTween->unk34[0] = 0;
    pTween->unk34[1] = 0;
    pTween->unk34[2] = 0;
    pTween->unk34[3] = 0;
    pTween->unk3c[0] = 0;
    pTween->unk3c[1] = 0;
    pTween->unk3c[2] = 0;
    pTween->unk3c[3] = 0;
}

#else
#ifdef NON_MATCHING
// 8/12 words differ
void fldTweenResetAll(fldMissionAcceTween *pTween)
{
    pTween->state = 2;
    pTween->stepNo = 0;
    pTween->phase = 0;
    pTween->isReversed = 0;
    pTween->isActive = 0;
    pTween->tweenDur = 0.0f;
    pTween->tweenTime = 0.0f;
    pTween->tweenElapsed = 0.0f;
    pTween->easeT = 0.0f;
    pTween->startX = 0.0f;
    pTween->endX = 0.0f;
    pTween->curX = 0.0f;
    memset(pTween->unk2c, 0, sizeof(pTween->unk2c));
    pTween->startY = 0.0f;
    memset(pTween->unk34, 0, sizeof(pTween->unk34));
    pTween->endY = 0.0f;
    memset(pTween->unk3c, 0, sizeof(pTween->unk3c));
    pTween->curY = 0.0f;
}

#else
#ifdef NON_MATCHING
// 9/12 words differ
void fldTweenResetAll(fldMissionAcceTween *pTween)
{
    pTween->state = 2;
    pTween->stepNo = 0;
    pTween->phase = 0;
    pTween->isReversed = 0;
    pTween->isActive = 0;
    pTween->curY = 0.0f;
    pTween->tweenDur = 0.0f;
    pTween->tweenTime = 0.0f;
    pTween->tweenElapsed = 0.0f;
    pTween->easeT = 0.0f;
    pTween->startX = 0.0f;
    pTween->endX = 0.0f;
    pTween->curX = 0.0f;
    pTween->startY = 0.0f;
    pTween->endY = 0.0f;
}

#else
#ifdef NON_MATCHING
// 8/12 words differ
void fldTweenResetAll(fldMissionAcceTween *pTween)
{
    pTween->state = 2;
    pTween->stepNo = 0;
    pTween->phase = 0;
    pTween->isReversed = 0;
    pTween->isActive = 0;
    pTween->curY = 0.0f;
    pTween->tweenDur = 0.0f;
    pTween->tweenTime = 0.0f;
    pTween->tweenElapsed = 0.0f;
    pTween->easeT = 0.0f;
    pTween->startX = 0.0f;
    pTween->endX = 0.0f;
    pTween->curX = 0.0f;
    memset(pTween->unk2c, 0, sizeof(pTween->unk2c));
    pTween->startY = 0.0f;
    memset(pTween->unk34, 0, sizeof(pTween->unk34));
    pTween->endY = 0.0f;
    memset(pTween->unk3c, 0, sizeof(pTween->unk3c));
}
#else
INCLUDE_ASM(fldTweenResetAll);
#endif

#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 9/12 words differ
void royalAwardUpdate(gameTweenValue *pTween, f32 initValue)
{
    pTween->kind = 2;
    pTween->count = 0;
    pTween->easeId = 0;
    pTween->valueXY[0] = initValue;
    pTween->valueXY[1] = initValue;
    pTween->value = initValue;
    pTween->pTarget = 0;
    pTween->pCallback = 0;
    pTween->timeLeft = 0;
}

#else
#ifdef NON_MATCHING
// 1/12 words differ
void royalAwardUpdate(gameTweenValue *pTween, f32 initValue)
{
    pTween->kind = 2;
    memset(pTween->unk4, 0, sizeof(pTween->unk4));
    pTween->count = 0;
    pTween->easeId = 0;
    memset(pTween->unk2c, 0, sizeof(pTween->unk2c));
    pTween->valueXY[0] = initValue;
    pTween->valueXY[1] = initValue;
    pTween->value = initValue;
    pTween->pTarget = 0;
    memset(pTween->unk18, 0, sizeof(pTween->unk18));
    pTween->pCallback = 0;
    pTween->timeLeft = 0;
}

#else
#ifdef NON_MATCHING
// 9/12 words differ
void royalAwardUpdate(gameTweenValue *pTween, f32 initValue)
{
    pTween->kind = 2;
    pTween->count = 0;
    pTween->easeId = 0;
    pTween->valueXY[0] = initValue;
    pTween->valueXY[1] = initValue;
    pTween->value = initValue;
    pTween->pTarget = 0;
    pTween->pCallback = 0;
    pTween->timeLeft = 0;
}

#else
void royalAwardUpdate(gameTweenValue *pTween, f32 initValue)
{
    pTween->kind = 2;
    memset(pTween->unk4, 0, sizeof(pTween->unk4));
    pTween->count = 0;
    pTween->easeId = 0;
    pTween->valueXY[0] = 0.0f;
    pTween->valueXY[1] = 0.0f;
    pTween->value = 0.0f;
    memset(pTween->unk2c, 0, sizeof(pTween->unk2c));
    pTween->valueXY[0] = initValue;
    pTween->valueXY[1] = initValue;
    pTween->value = initValue;
    pTween->pTarget = 0;
    memset(pTween->unk18, 0, sizeof(pTween->unk18));
    pTween->pCallback = 0;
    pTween->timeLeft = 0;
}

#endif

#endif

#endif

#ifdef NON_MATCHING
// 18/21 words differ
void fldTweenRecordCopy(fldTweenRecord *pRecord, u32 *pValues)
{
    pRecord->state = 2;
    pRecord->count = 0;
    pRecord->param = 0;
    pRecord->isActive = 1;
    pRecord->pNext = 0;
    pRecord->pPrev = 0;
    pRecord->pData = 0;
    pRecord->valA = pValues[0];
    pRecord->valB = pValues[1];
    pRecord->valC = pValues[0];
    pRecord->valD = pValues[1];
    pRecord->valE = pValues[0];
    pRecord->param = pValues[1];
}

#else
#ifdef NON_MATCHING
// 19/24 words differ
void fldTweenRecordCopy(fldTweenRecord *pRecord, u32 *pValues)
{
    pRecord->state = 2;
    pRecord->count = 0;
    pRecord->param = 0;
    pRecord->isActive = 1;
    pRecord->pNext = 0;
    pRecord->pPrev = 0;
    pRecord->pData = 0;
    pRecord->valA = pValues[0];
    pRecord->valB = pValues[1];
    pRecord->valC = pValues[0];
    pRecord->valD = pValues[1];
    pRecord->valE = pValues[0];
    pRecord->param = pValues[1];
}

#else
#ifdef NON_MATCHING
// 9/24 words differ
void fldTweenRecordCopy(fldTweenRecord *pRecord, u32 *pValues)
{
    pRecord->state = 2;
    memset(pRecord->unk4, 0, sizeof(pRecord->unk4));
    pRecord->count = 0;
    pRecord->param = 0;
    pRecord->isActive = 1;
    pRecord->pNext = 0;
    pRecord->pPrev = 0;
    pRecord->pData = 0;
    memset(pRecord->unk28, 0, sizeof(pRecord->unk28));
    pRecord->valA = pValues[0];
    pRecord->valB = pValues[1];
    pRecord->valC = pValues[0];
    pRecord->valD = pValues[1];
    pRecord->valE = pValues[0];
    pRecord->param = pValues[1];
}

#else
#ifdef NON_MATCHING
// 19/24 words differ
void fldTweenRecordCopy(fldTweenRecord *pRecord, u32 *pValues)
{
    pRecord->state = 2;
    pRecord->count = 0;
    pRecord->param = 0;
    pRecord->isActive = 1;
    pRecord->pNext = 0;
    pRecord->pPrev = 0;
    pRecord->pData = 0;
    pRecord->valA = pValues[0];
    pRecord->valB = pValues[1];
    pRecord->valC = pValues[0];
    pRecord->valD = pValues[1];
    pRecord->valE = pValues[0];
    pRecord->param = pValues[1];
}

#else
#ifdef NON_MATCHING
// 9/24 words differ
void fldTweenRecordCopy(fldTweenRecord *pRecord, u32 *pValues)
{
    pRecord->state = 2;
    memset(pRecord->unk4, 0, sizeof(pRecord->unk4));
    pRecord->isActive = 0;
    pRecord->count = 0;
    pRecord->param = 0;
    pRecord->isActive = 1;
    pRecord->pNext = 0;
    pRecord->pPrev = 0;
    pRecord->pData = 0;
    memset(pRecord->unk28, 0, sizeof(pRecord->unk28));
    pRecord->valA = 0;
    pRecord->valB = 0;
    pRecord->valC = 0;
    pRecord->valD = 0;
    pRecord->valE = 0;
    pRecord->valA = pValues[0];
    pRecord->valB = pValues[1];
    pRecord->valC = pValues[0];
    pRecord->valD = pValues[1];
    pRecord->valE = pValues[0];
    pRecord->param = pValues[1];
}
#else
INCLUDE_ASM(fldTweenRecordCopy);
#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(cmpTweenInit);
INCLUDE_ASM(fldMissionAcceTweenInit);
INCLUDE_ASM(btlMissionAcceTweenUpdate);
#ifdef NON_MATCHING
// 7/7 words differ
void btlLerpVec2(btlPointF *pOut, btlPointF *pFrom, btlPointF *pTo, f32 t)
{
    f32 y = pFrom->y;
    f32 y2 = pTo->y;
    f32 x = pFrom->x + (pTo->x - pFrom->x) * t;

    pOut->x = x;
    pOut->y = y + (y2 - y) * t;
}

#else
#ifdef NON_MATCHING
// 8/12 words differ
void btlLerpVec2(btlPointF *pOut, btlPointF *pFrom, btlPointF *pTo, f32 t)
{
    f32 y = pFrom->y;
    f32 endY = pTo->y;

    pOut->x = pFrom->x + (pTo->x - pFrom->x) * t;
    pOut->y = y + (endY - y) * t;
}

#else
#ifdef NON_MATCHING
// 8/12 words differ
void btlLerpVec2(btlPointF *pOut, btlPointF *pFrom, btlPointF *pTo, f32 t)
{
    f32 fromX = pFrom->x;
    f32 fromY = pFrom->y;
    f32 toX = pTo->x;
    f32 toY = pTo->y;

    pOut->x = fromX + (toX - fromX) * t;
    pOut->y = fromY + (toY - fromY) * t;
}

#else
#ifdef NON_MATCHING
// 13/16 words differ
void btlLerpVec2(btlPointF *pOut, btlPointF *pFrom, btlPointF *pTo, f32 t)
{
    f32 fromX = pFrom->x;
    f32 fromY = pFrom->y;
    f32 toX = pTo->x;
    f32 toY = pTo->y;
    f32 x = fromX + (toX - fromX) * t;
    f32 y = fromY + (toY - fromY) * t;
    pOut->x = x;
    pOut->y = y;
}

#else
#ifdef NON_MATCHING
// 8/12 words differ
void btlLerpVec2(btlPointF *pOut, btlPointF *pFrom, btlPointF *pTo, f32 t)
{
    f32 x = pFrom->x + (pTo->x - pFrom->x) * t;
    f32 y = pFrom->y + (pTo->y - pFrom->y) * t;
    pOut->x = x;
    pOut->y = y;
}
#else
INCLUDE_ASM(btlLerpVec2);
#endif

#endif

#endif

#endif

#endif

bool btlMenuIsStateSelect(s32 *pState)
{
    return *pState == 1;
}

bool btlMenuIsStateConfirm(s32 *pState)
{
    return *pState == 2;
}

bool btlMenuIsStateIdle(s32 *pState)
{
    return *pState == 0;
}

f32 btlGetActiveValue(btlTweenValue *pTween)
{
    if (pTween->active)
    {
        return pTween->value;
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
