#include "include_asm.h"
#include "app/battle/result/btlResultCounter.h"
#include "app/data/datGlobal.h"
#include "app/data/datGlobalChallenge.h"
#include "target/core/src/gfd.h"

INCLUDE_ASM(btlResultCounterUpdate);
INCLUDE_ASM(btlResultCounterUpdateRoll);
#ifdef NON_MATCHING
// 77/83 words differ
void btlResultTimerUpdate(btlGuiChallengeSlots *a0, btlGuiChallengePackage *a1)
{
    f32 elapsed = a1->elapsed;

    a0->posX = elapsed + a0->posX;
    if (a0->posX >= a0->posY) {
        a0->isReady = 0;
        a0->iconId = a0->iconNextId;
    }
    a0->slideX = elapsed + a0->slideX;
    if (a0->slideX >= a0->slideY) {
        a0->isLocked = 0;
        a0->cardId = a0->cardNextId;
    }
    a0->offsetX = elapsed + a0->offsetX;
    if (a0->offsetX >= a0->offsetY) {
        a0->isShown = 0;
        a0->rowId = a0->rowNextId;
    }
    a0->pivotX = elapsed + a0->pivotX;
    if (a0->pivotX >= a0->pivotY) {
        a0->isHit = 0;
        a0->barId = a0->barNextId;
    }
    a0->startX = elapsed + a0->startX;
    if (a0->startX >= a0->startY) {
        a0->isSkipped = 0;
        a0->bgId = a0->bgNextId;
    }
    a0->endX = elapsed + a0->endX;
    if (a0->endX >= a0->endY) {
        a0->isFinished = 0;
        a0->frameId = a0->frameNextId;
    }
    a0->dropX = elapsed + a0->dropX;
    if (a0->dropX >= a0->dropY) {
        a0->isExited = 0;
        a0->textId = a0->textNextId;
    }
    if (!a0->isReady && !a0->isLocked && !a0->isShown && !a0->isHit && !a0->isSkipped && !a0->isFinished && !a0->isExited) {
        a0->activeIdx = a0->prevActiveIdx;
        a0->activeNextIdx = a0->queuedNextIdx;
    }
}
#else
INCLUDE_ASM(btlResultTimerUpdate);
#endif

#ifdef NON_MATCHING
// 9/113 words differ
void btlResultCounterUpdateScale(btlGuiChallengeLayout *a0, btlGuiChallengePackage *a1)
{
    f32 t;

    if (a0->isDone) {
        a0->scale = 1.0f;
        return;
    }
    switch (a0->phase) {
    case 1:
        datGlobalGetChallengeValue(datGlobalGetValue(310));
        if (a0->dispAmount != a0->toAmount) {
            return;
        }
        break;
    case 2:
    case 4:
    case 6:
        a0->pulseTime = a1->elapsed + a0->pulseTime;
        gfdGetBaseFPS();
        t = a0->pulseTime / (1.0f / 6.0f);
        if (t < 0.0f) {
            a0->scale = 0.7f;
            return;
        }
        if (t > 1.0f) {
            a0->scale = 1.0f;
            break;
        }
        a0->scale = t * 0.3f + 0.7f;
        if (t < 1.0f) {
            return;
        }
        break;
    case 3:
    case 5:
        a0->pulseTime = a1->elapsed + a0->pulseTime;
        gfdGetBaseFPS();
        t = a0->pulseTime / (1.0f / 6.0f);
        if (t < 0.0f) {
            a0->scale = 1.0f;
            return;
        }
        if (t > 1.0f) {
            a0->scale = 0.7f;
            break;
        }
        a0->scale = t * -0.3f + 1.0f;
        if (t < 1.0f) {
            return;
        }
        break;
    case 7:
        a0->phase = 0;
        a0->scale = 1.0f;
        a0->isDone = 1;
        return;
    default:
        a0->pulseTime = 0.0f;
        a0->scale = 0.7f;
        return;
    }
    a0->phase = a0->phase + 1;
    a0->pulseTime = 0.0f;
}
#else
INCLUDE_ASM(btlResultCounterUpdateScale);
#endif

INCLUDE_ASM(btlResultListUpdateDelay);
INCLUDE_ASM(btlGuiChallengeResultUpdate);
INCLUDE_ASM(btlGuiPartyPanelUpdate);
