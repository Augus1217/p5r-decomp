#include "include_asm.h"
#include "app/field/anim/fldAnimCtrl.h"
#include "app/resource/resrcApp.h"
#include "target/core/src/animation/gfdAnimationController.h"
#include "app/resource/resrcApp.h"

INCLUDE_ASM(fldAnimCtrlInit);
u64 *fldAnimCtrlInitResrc(u64 * pSlot, appResrcUnit * pResrcUnit)
{
    *pSlot = (void *)pResrcUnit;
}

void fldAnimCtrlSetUserData(fldAnimCtrlUserState *pAnimCtrlUserState, s64 userState)
{
    pAnimCtrlUserState->userState = userState;
}

s64 fldAnimCtrlSetPriority(fldAnimCtrlSlot *pAnimCtrlSlot, s16 slotId)
{
    pAnimCtrlSlot->slotId = slotId;
    return (s64)pAnimCtrlSlot;
}

bool fldAnimCtrlSetState(fldAnimCtrl_t *pAnimCtrl, u16 state)
{
    if (pAnimCtrl->state == state)
    {
        return (pAnimCtrl->ctrlFlags >> 1) & 1;
    }
    pAnimCtrl->kepState = pAnimCtrl->state;
    u16 flags = pAnimCtrl->ctrlFlags & ~1;
    pAnimCtrl->state = state;
    pAnimCtrl->ctrlFlags = flags;
    return true;
}

u16 fldAnimCtrlGetState(fldAnimCtrl_t *pAnimCtrl)
{
    return pAnimCtrl->state;
}

INCLUDE_ASM(fldAnimCtrlSetMoveRatioSlot);
bool fldAnimCtrlUpdate(fldAnimCtrl_t *pAnimCtrl)
{
    if (!pAnimCtrl) {
        return false;
    }
    fldAnimCtrlEntry *pEntries = pAnimCtrl->pSlotTable;
    if (pEntries) {
        if (pAnimCtrl->animSeq >= 0 && fldAnimCtrlUpdateStateTime(pAnimCtrl, &pEntries[pAnimCtrl->animSeq])) {
            pAnimCtrl->ctrlFlags &= ~8;
            return true;
        }
        for (u32 i = 0; i < pAnimCtrl->slotNum; i++, pEntries++) {
            if (i != pAnimCtrl->animSeq && fldAnimCtrlUpdateStateTime(pAnimCtrl, pEntries)) {
                pAnimCtrl->animSeq = i;
                pAnimCtrl->ctrlFlags |= 8;
                return true;
            }
        }
    }
    return false;
}

#ifdef NON_MATCHING
// 32/76 words differ
bool fldAnimCtrlUpdateStateTime(fldAnimCtrl_t *pAnimCtrl, fldAnimCtrlEntry *pEntry)
{
    if (pAnimCtrl->state != pEntry->id) {
        return false;
    }
    if (pEntry->kepState != 0xFFFF && pAnimCtrl->kepState != pEntry->kepState) {
        return false;
    }
    if (pEntry->condAnimId == -2) {
        if (pAnimCtrl->animID == pEntry->animId) {
            return false;
        }
    } else if (pEntry->condAnimId != -1 && pAnimCtrl->animID != pEntry->condAnimId) {
        return false;
    }
    if (pAnimCtrl->cbFunc) {
        if (!pAnimCtrl->cbFunc(pAnimCtrl->cbArg, pEntry->cbArgA)) {
            return false;
        }
        if (!pAnimCtrl->cbFunc(pAnimCtrl->cbArg, pEntry->cbArgB)) {
            return false;
        }
    }
    f32 blendTime = pEntry->blendFrames / 30.0f;
    pAnimCtrl->animID = pEntry->animId;
    pAnimCtrl->animFlags = pEntry->flags & 1;
    pAnimCtrl->animSpeed = 1.0f;
    pAnimCtrl->animBlendType = pEntry->blendType;
    pAnimCtrl->animBlendTime = blendTime;
    pAnimCtrl->animSpeed = pEntry->speedPct / 100.0f;
    pAnimCtrl->animEndOffset = pEntry->endOffsetFrames / 30.0f;
    pAnimCtrl->cbKind = pEntry->cbKind;
    pAnimCtrl->animMode = pEntry->animMode;
    return true;
}

#else
INCLUDE_ASM(fldAnimCtrlUpdateStateTime);
#endif

#ifdef NON_MATCHING
// 60/92 words differ
s32 fldAnimCtrlSetFromTable(fldAnimCtrl_t *pAnimCtrl)
{
    fldAnimCtrlEntry *pTable;
    s32 animNo;
    s32 loopFlag;
    u32 loopBit;
    s32 result;
    u32 i;
    u32 count;
    fldAnimCtrlEntry *pEntry;

    if (pAnimCtrl == NULL)
    {
        return -1;
    }
    pTable = pAnimCtrl->pSlotTable;
    result = -1;
    if (pTable != NULL)
    {
        animNo = appResrcAnimationGetNumber((appResrcUnit *)pAnimCtrl->pRes, pAnimCtrl->resAnimIdx) + pAnimCtrl->slotOffset;
        loopFlag = appResrcAnimationCheckLoop((appResrcUnit *)pAnimCtrl->pRes, pAnimCtrl->resAnimIdx);
        loopBit = loopFlag & 1;
        count = pAnimCtrl->slotNum;
        if (animNo < 0 || count == 0)
        {
            goto notFound;
        }
        i = 0;
        pEntry = pTable;
        while (animNo != pEntry->animId || loopBit != (pEntry->flags & 1))
        {
            i++;
            pEntry++;
            if (count == i)
            {
                goto notFound;
            }
        }
        if (pAnimCtrl->animSeq == i)
        {
            return pAnimCtrl->state;
        }
        pAnimCtrl->animBlendTime = pEntry->blendFrames / 30.0f;
        pAnimCtrl->animID = pEntry->animId;
        pAnimCtrl->animFlags = pEntry->flags & 1;
        pAnimCtrl->animSpeed = 1.0f;
        pAnimCtrl->animBlendType = pEntry->blendType;
        result = pEntry->id;
        pAnimCtrl->state = result;
        pAnimCtrl->animSpeed = pEntry->speedPct / 100.0f;
        pAnimCtrl->animEndOffset = pEntry->endOffsetFrames / 30.0f;
        pAnimCtrl->cbKind = pEntry->cbKind;
        pAnimCtrl->animSeq = i;
        pAnimCtrl->animMode = pEntry->animMode;
        if (pEntry->flags & 1)
        {
            pAnimCtrl->ctrlFlags &= ~1;
        }
        else
        {
            pAnimCtrl->ctrlFlags |= 1;
        }
        return result;
notFound:
        pAnimCtrl->state = 0;
        pAnimCtrl->animID = -1;
        pAnimCtrl->animSeq = -1;
        pAnimCtrl->ctrlFlags &= ~1;
    }
    return result;
}
#else
INCLUDE_ASM(fldAnimCtrlSetFromTable);
#endif

#ifdef NON_MATCHING
// 22/48 words differ
s32 fldAnimCtrlFindEntryID(fldAnimCtrl_t *pAnimCtrl)
{
    fldAnimCtrlEntry *pTable;
    s32 animNo;
    s32 loopFlag;
    s32 i;
    s32 count;

    if (pAnimCtrl == NULL)
    {
        return -1;
    }
    pTable = pAnimCtrl->pSlotTable;
    if (pTable == NULL)
    {
        return -1;
    }
    animNo = appResrcAnimationGetNumber((appResrcUnit *)pAnimCtrl->pRes, pAnimCtrl->resAnimIdx) + pAnimCtrl->slotOffset;
    loopFlag = appResrcAnimationCheckLoop((appResrcUnit *)pAnimCtrl->pRes, pAnimCtrl->resAnimIdx);
    if (animNo < 0)
    {
        return -1;
    }
    count = pAnimCtrl->slotNum;
    if (count == 0)
    {
        return -1;
    }
    i = 0;
    do
    {
        if (animNo == pTable[i].animId && (loopFlag & 1) == (pTable[i].flags & 1))
        {
            return pAnimCtrl->pSlotTable[i].id;
        }
        i++;
    } while (--count != 0);
    return -1;
}
#else
INCLUDE_ASM(fldAnimCtrlFindEntryID);
#endif

#ifdef NON_MATCHING
// 17/24 words differ
s32 fldAnimCtrlGetEntryValue(fldAnimCtrl_t *pAnimCtrl, s32 id)
{
    fldAnimCtrlEntry *pEntry;
    u32 count;
    u32 i;
    s32 result;

    if (pAnimCtrl == NULL || (pEntry = pAnimCtrl->pSlotTable) == NULL || (count = pAnimCtrl->slotNum) == 0)
    {
        return -1;
    }
    i = 0;
    result = -1;
    do
    {
        if (pEntry->id == id)
        {
            result = pEntry->animId;
            if (pEntry->flags & 1)
            {
                return result;
            }
        }
        i++;
        pEntry++;
    } while (i < count);
    return result;
}
#else
INCLUDE_ASM(fldAnimCtrlGetEntryValue);
#endif

bool fldAnimCtrlGetStateFlag(fldAnimCtrl_t *pAnimCtrl)
{
    if (pAnimCtrl) {
        return (pAnimCtrl->ctrlFlags >> 3) & 1;
    }
    return 0;
}

INCLUDE_ASM(setAnimation);
char fldAnimCtrlCalcParamRatio(fldAnimCtrl_t *pAnimCtrl, f32 deltaTime)
{
    if (!pAnimCtrl) {
        return 0;
    }
    if (!pAnimCtrl->evalFunc && !pAnimCtrl->evalFuncAlt) {
        return 0;
    }
    f32 time = appResrcAnimationGetCurrentTime((appResrcUnit *)pAnimCtrl->pRes, pAnimCtrl->resAnimIdx);
    f32 duration = appResrcAnimationGetDuration((appResrcUnit *)pAnimCtrl->pRes, pAnimCtrl->resAnimIdx);
    if (pAnimCtrl->evalFunc) {
        pAnimCtrl->cbResult = ((f32 (*)(s64, u8, f32, f32))pAnimCtrl->evalFunc)(pAnimCtrl->cbArg, pAnimCtrl->cbKind, time, duration);
    }
    if (pAnimCtrl->evalFuncAlt) {
        pAnimCtrl->cbWeight = ((f32 (*)(s64, u8, f32, f32))pAnimCtrl->evalFuncAlt)(pAnimCtrl->cbArg, pAnimCtrl->cbKind, time, duration);
    }
    return 1;
}

s64 fldAnimCtrlSetMoveRatio(fldAnimCtrl_t *pAnimCtrl, f32 ratio)
{
    if (pAnimCtrl) {
        pAnimCtrl->cbResult = ratio;
    }
    return (s64)pAnimCtrl;
}

s64 fldAnimCtrlSetRotRatio(fldAnimCtrl_t *pAnimCtrl, f32 ratio)
{
    if (pAnimCtrl) {
        pAnimCtrl->cbWeight = ratio;
    }
    return (s64)pAnimCtrl;
}

s32 fldAnimCtrlGetCondID(fldAnimCtrlCondition *pAnimCtrlCondition)
{
    if (pAnimCtrlCondition) {
        return pAnimCtrlCondition->flags;
    }
    return 0;
}

s32 fldAnimCtrlGetAnimID(fldAnimCtrl_t *pAnimCtrl)
{
    if (pAnimCtrl) {
        return pAnimCtrl->animID;
    }
    return 0;
}

f32 fldAnimCtrlGetCondScale(fldAnimCtrlCondParam *pAnimCtrlCondParam)
{
    if (pAnimCtrlCondParam) {
        return pAnimCtrlCondParam->threshold;
    }
    return 0.0f;
}

s32 fldAnimCtrlGetMoveKind(fldAnimCtrl_t *pAnimCtrl)
{
    if (pAnimCtrl) {
        return pAnimCtrl->cbKind;
    }
    return 0;
}

s32 fldAnimCtrlGetRotKind(fldAnimCtrl_t *pAnimCtrl)
{
    if (pAnimCtrl) {
        return pAnimCtrl->animMode;
    }
    return 0;
}

INCLUDE_ASM(fldAnimCtrlSetMulSpeed);
f32 fldAnimCtrlGetSpeed(fldAnimCtrlSpeed *pAnimCtrlSpeed)
{
    if (pAnimCtrlSpeed) {
        return pAnimCtrlSpeed->speed;
    }
    return 0.0f;
}

char fldAnimCtrlCheckLock(fldAnimCtrl_t *pAnimCtrl)
{
    if (pAnimCtrl) {
        return (pAnimCtrl->ctrlFlags & 3) == 1;
    }
    return 0;
}

bool fldAnimCtrlCheckAnimationEnd(fldAnimCtrl_t *pAnimCtrl)
{
    if (!pAnimCtrl) {
        return true;
    }
    if (pAnimCtrl->animEndOffset > 0.0f) {
        f32 time = appResrcAnimationGetCurrentTime((appResrcUnit *)pAnimCtrl->pRes, pAnimCtrl->resAnimIdx);
        return time >= appResrcAnimationGetDuration((appResrcUnit *)pAnimCtrl->pRes, pAnimCtrl->resAnimIdx) - pAnimCtrl->animEndOffset;
    }
    return appResrcAnimationCheckEnd((appResrcUnit *)pAnimCtrl->pRes, pAnimCtrl->resAnimIdx);
}


s32 fldAnimCtrlGetTrackSlotCount(fldAnimCtrl_t *pAnimCtrl)
{
    if (pAnimCtrl) {
        gfdAnimController *pCtrl = appResrcGetAnimCtrl((appResrcUnit *)pAnimCtrl->pRes);
        if (pCtrl) {
            return fldGetBitONCount((u16)pCtrl->track[pAnimCtrl->resAnimIdx].slotMask);
        }
    }
    return 0;
}

INCLUDE_ASM(fldAnimCtrlCalcTranslation);
