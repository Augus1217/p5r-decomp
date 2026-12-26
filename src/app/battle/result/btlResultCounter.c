#include "include_asm.h"
#include "app/battle/result/btlResultCounter.h"
#include "app/data/datGlobal.h"
#include "app/data/datGlobalChallenge.h"
#include "target/core/src/gfd.h"

INCLUDE_ASM(btlResultCounterUpdate);
INCLUDE_ASM(btlResultCounterUpdateRoll);
#ifdef NON_MATCHING
// 77/83 words differ
void btlResultTimerUpdate(btlGuiChallengeSlots *pSlots, btlGuiChallengePackage *pPackage)
{
    f32 elapsed = pPackage->elapsed;

    pSlots->posX = elapsed + pSlots->posX;
    if (pSlots->posX >= pSlots->posY) {
        pSlots->isReady = 0;
        pSlots->iconId = pSlots->iconNextId;
    }
    pSlots->slideX = elapsed + pSlots->slideX;
    if (pSlots->slideX >= pSlots->slideY) {
        pSlots->isLocked = 0;
        pSlots->cardId = pSlots->cardNextId;
    }
    pSlots->offsetX = elapsed + pSlots->offsetX;
    if (pSlots->offsetX >= pSlots->offsetY) {
        pSlots->isShown = 0;
        pSlots->rowId = pSlots->rowNextId;
    }
    pSlots->pivotX = elapsed + pSlots->pivotX;
    if (pSlots->pivotX >= pSlots->pivotY) {
        pSlots->isHit = 0;
        pSlots->barId = pSlots->barNextId;
    }
    pSlots->startX = elapsed + pSlots->startX;
    if (pSlots->startX >= pSlots->startY) {
        pSlots->isSkipped = 0;
        pSlots->bgId = pSlots->bgNextId;
    }
    pSlots->endX = elapsed + pSlots->endX;
    if (pSlots->endX >= pSlots->endY) {
        pSlots->isFinished = 0;
        pSlots->frameId = pSlots->frameNextId;
    }
    pSlots->dropX = elapsed + pSlots->dropX;
    if (pSlots->dropX >= pSlots->dropY) {
        pSlots->isExited = 0;
        pSlots->textId = pSlots->textNextId;
    }
    if (!pSlots->isReady && !pSlots->isLocked && !pSlots->isShown && !pSlots->isHit && !pSlots->isSkipped && !pSlots->isFinished && !pSlots->isExited) {
        pSlots->activeIdx = pSlots->prevActiveIdx;
        pSlots->activeNextIdx = pSlots->queuedNextIdx;
    }
}
#else
INCLUDE_ASM(btlResultTimerUpdate);
#endif

#ifdef NON_MATCHING
// 9/113 words differ
void btlResultCounterUpdateScale(btlGuiChallengeLayout *pLayout, btlGuiChallengePackage *pPackage)
{
    f32 t;

    if (pLayout->isDone) {
        pLayout->scale = 1.0f;
        return;
    }
    switch (pLayout->phase) {
    case 1:
        datGlobalGetChallengeValue(datGlobalGetValue(310));
        if (pLayout->dispAmount != pLayout->toAmount) {
            return;
        }
        break;
    case 2:
    case 4:
    case 6:
        pLayout->pulseTime = pPackage->elapsed + pLayout->pulseTime;
        gfdGetBaseFPS();
        t = pLayout->pulseTime / (1.0f / 6.0f);
        if (t < 0.0f) {
            pLayout->scale = 0.7f;
            return;
        }
        if (t > 1.0f) {
            pLayout->scale = 1.0f;
            break;
        }
        pLayout->scale = t * 0.3f + 0.7f;
        if (t < 1.0f) {
            return;
        }
        break;
    case 3:
    case 5:
        pLayout->pulseTime = pPackage->elapsed + pLayout->pulseTime;
        gfdGetBaseFPS();
        t = pLayout->pulseTime / (1.0f / 6.0f);
        if (t < 0.0f) {
            pLayout->scale = 1.0f;
            return;
        }
        if (t > 1.0f) {
            pLayout->scale = 0.7f;
            break;
        }
        pLayout->scale = t * -0.3f + 1.0f;
        if (t < 1.0f) {
            return;
        }
        break;
    case 7:
        pLayout->phase = 0;
        pLayout->scale = 1.0f;
        pLayout->isDone = 1;
        return;
    default:
        pLayout->pulseTime = 0.0f;
        pLayout->scale = 0.7f;
        return;
    }
    pLayout->phase = pLayout->phase + 1;
    pLayout->pulseTime = 0.0f;
}
#else
INCLUDE_ASM(btlResultCounterUpdateScale);
#endif

INCLUDE_ASM(btlResultListUpdateDelay);
INCLUDE_ASM(btlGuiChallengeResultUpdate);
INCLUDE_ASM(btlGuiPartyPanelUpdate);
